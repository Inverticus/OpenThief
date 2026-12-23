#!/usr/bin/env python3
"""Clean files: matched functions rewritten as readable game code, one system at a time.

    python tools/agent/clean.py task <ID>                      # a task's functions, units and size
    python tools/agent/clean.py find <address|name> ...        # what an address, class or name is called now
    python tools/agent/clean.py name <plan.json> --task <ID>   # register names with their evidence
    python tools/agent/clean.py asm <address> | field <offset> # read the exe; script classes with a member there
    python tools/agent/clean.py check <file.cpp> ...           # compile and compare every function with the exe
    python tools/agent/clean.py submit <ID> <file.cpp> ... [--partial]   # check, then hand the files over
    python tools/agent/clean.py rename <old> <new> --why ".."  # a better name, in every clean file (Class::Member)
    python tools/agent/clean.py unname <address> [<name>]      # take a wrong entry out of the registry
    python tools/agent/clean.py status                         # tasks handed over
    python tools/agent/clean.py land [--dry-run]               # lead: move the functions out of their old units

A match proves that a function compiles to the game's bytes, not that anyone can read it: a class used to be
spread over a file per few functions, each with its own copy of every class it used and names after addresses.
A clean file is the same code as the game's source had it: src/Game/<System>/<Class>.cpp, with each class
declared once in include/Game/<System>/<Class>.h, and a `// FUNCTION: 0x<ADDRESS>` line before each function
(plus the decorated name only for one the compiler writes itself, `??_G`).

`check` takes nothing on trust: each function is compared with the exe byte by byte, literals and exception
tables by value, and every function or global it names must be the one at that address. A name symbols.txt does
not give the address must be registered first (`name`), with the evidence for it; an address has one name in
all clean files. Old units keep the old names, which stay aliases in symbols.txt, so renaming breaks nobody.

State is in build/agent/clean/ (names.json, tasks.json, submitted/); `land` writes the names and their evidence
to config/<version>/names.txt.
"""
import argparse
import collections
import contextlib
import hashlib
import io
import json
import os
import re
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from pathlib import Path
from typing import Dict, List, Optional, Set, Tuple

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

import coff  # noqa: E402
import integrate  # noqa: E402
import verify  # noqa: E402
from common import (FUNCTION_MARKER, Lock, Project, atomic_write, demangle, fmt_addr, is_placeholder,  # noqa: E402
                    qualified_name, read_json, symbolslib)

SYSTEMS = ("AI", "Animation", "Audio", "Camera", "Conversation", "Core", "Input", "Inventory", "Physics", "Player",
           "Rendering", "Triggers", "UI", "World")
PLACEHOLDER = re.compile(r"\b(?:(?:FUN|DAT|LAB|PTR)_[0-9a-fA-F]{8}\w*|(?!Unwind)[A-Za-z]\w*?_[0-9A-Fa-f]{8}\w*"
                         r"|Virtual\d+|(?:Unknown|Field|Param|Arg)_?[0-9A-F]+[a-z]?|(?:Unknown|Pad)[0-9A-F]{2,})\b")
PADDING = re.compile(r"^\s*(?:char|unsigned char|BYTE)\s+(?:Unknown|Pad)\w*\s*\[[^\]]+\]\s*;", re.M)
SPECIAL = re.compile(r"^\?\?(?:[01_]|\$)|^__ehhandler|^\$|^__real@")
BANNED = [(re.compile(r"\b(?:__asm|_emit|__declspec\s*\(\s*naked)"), "inline assembly"),
          (re.compile(r"\bgoto\b"), "goto"),
          (re.compile(r"^\s*#\s*pragma\s+(?!once|pack|warning)", re.M), "a code generation pragma"),
          (re.compile(r"^\s*virtual [^;]*\bVirtual\d+\(\);\s*\n(?:\s*virtual [^;]*\bVirtual\d+\(\);\s*\n){2}", re.M),
           "rows of VirtualN(): use UNKNOWN_VIRTUALS(first, count) from Core/VTable.h"),
          (re.compile(r"\(\s*(?:char|BYTE|unsigned char)\s*\*\s*\)\s*\w+\s*\+\s*(?:0x)?\d"), "pointer plus offset: "
           "declare the field")]


def norm(name: str) -> str:
    """A name without what demangling adds to it: `cArray<struct X>::Add` and `cArray<X>::Add` are one."""
    return re.sub(r"\s+", "", re.sub(r"\b(?:struct|class|enum|union) ", "", name))


class State:
    def __init__(self, p: Project):
        self.p = p
        self.dir = p.state_dir("clean")
        self.names_path = self.dir / "names.json"

    def lock(self) -> Lock:
        return Lock(self.dir / "names.lock", stale=120, wait=60)

    def names(self) -> dict:
        got = read_json(self.names_path, {}) or {}
        return {"symbols": got.get("symbols", {}), "classes": got.get("classes", {})}

    def save(self, names: dict) -> None:
        atomic_write(self.names_path, json.dumps(names, indent=1, sort_keys=True))

    def tasks(self) -> dict:
        return read_json(self.dir / "tasks.json", {}) or {}

    def submitted(self) -> Dict[str, dict]:
        d = self.dir / "submitted"
        return {f.stem: read_json(f, {}) for f in sorted(d.glob("*.json"))} if d.is_dir() else {}


class CleanCheck(verify._Check):
    """The gate's rules for names: an address answers to its names in symbols.txt and to the registered one."""
    registry: dict = {}
    registry_index: Dict[str, Set[str]] = {}
    unregistered: Dict[int, str] = {}
    addresses: Dict[str, int] = {}

    def _names(self, address: int) -> Set[str]:
        names = self.v.names_at(address)
        cache = self.v.__dict__.setdefault("_qualified", {})
        if address not in cache:
            dem = demangle(self.p, names)
            cache[address] = {norm(qualified_name(n, dem.get(n, ""))) for n in names}
        return cache[address]

    def allowed(self, address: int, name: str) -> Optional[str]:
        qualified = norm(qualified_name(name, self.dem.get(name, "")))
        known = self.p.by_name.get(name)
        if known is not None and known.address != address and not SPECIAL.match(name):
            return f"{qualified} is at {fmt_addr(known.address)}, the game uses {fmt_addr(address)} here"
        entry = self.registry["symbols"].get(fmt_addr(address))
        if entry:
            registered = {norm(n) for n in entry["names"]}
            if qualified in registered or SPECIAL.match(name):
                return None
            # the source says the registered name, which tools/cc.py turned into the first one symbols.txt has
            if known is not None and is_placeholder(qualified.split("::")[-1]) and registered & self._names(address):
                return None
            return f"{fmt_addr(address)} is registered as {' / '.join(entry['names'])}, not {qualified}: use that " \
                   f"name (its header: clean.py find {entry['names'][0]})"
        if SPECIAL.match(name) or qualified in self._names(address) \
                or qualified.split("::")[-1].lower().endswith(f"_{address:08x}"):
            return None
        others = self.registry_index.get(qualified)
        if others and fmt_addr(address) not in others:
            return f"{qualified} is registered for {', '.join(sorted(others))}; the game uses {fmt_addr(address)} here " \
                   f"(an overload? register it with \"overload\" as third item)"
        # not registered yet: one address, one name all the same
        said = self.unregistered.setdefault(address, qualified)
        there = self.addresses.setdefault(qualified, address)
        if said != qualified:
            return f"the game uses {fmt_addr(address)} here, which these files call {said}, not {qualified}"
        if there != address:
            return f"{qualified} is {fmt_addr(there)} elsewhere in these files; the game uses {fmt_addr(address)} here"
        return None

    def name_rule(self, base, tname, name, is_func):
        problem = self.allowed(base, name)
        if problem:
            return problem
        return self.bind(base, tname or f"DAT_{base:08x}", name, "function" if is_func else "data", "clean")

    def bind(self, base, tname, name, kind, status):
        # overloads and folded functions share an address: it has a binding for each name
        if not any(b.addr == base and b.name == name for b in self.res.bindings):
            b = verify.Binding(base, tname, name, kind, status)
            self.by_addr[base] = b
            self.res.bindings.append(b)
        return None

    def own_name(self):
        problem = self.allowed(self.address, self.res.symbol)
        if problem:
            self.res.problems.append(problem)


def definitions(text: str) -> Dict[int, Tuple[str, str]]:
    """{address: (decorated name on the marker or '', qualified name of the definition after it)}"""
    out = {}
    for m in FUNCTION_MARKER.finditer(text):
        rest = text[m.end():m.end() + 1500]
        rest = re.sub(r"^(?:\s*//[^\n]*\n|\s+)*", "", rest)
        d = re.match(r"[^{;]*?((?:\w+(?:<[^>{;]*>)?::)*(?:operator\(\)|operator[^(\w]{1,4}|operator [^(]{1,40}|~?\w+))\s*\(",
                     rest)
        out[int(m.group(1), 16)] = (m.group(2).strip().split(" ")[0] if m.group(2).strip() else "",
                                    norm(d.group(1)) if d else "")
    return out


def lint(text: str) -> List[str]:
    return [f"contains {what}" for pattern, what in BANNED if pattern.search(text)]


def placeholders(text: str) -> List[str]:
    """The names after addresses and offsets a text still uses (unknown bytes of a layout do not count)."""
    bare = PADDING.sub("", re.sub(r"//[^\n]*", "", text))
    return PLACEHOLDER.findall(bare)


def check_file(p: Project, v: verify.Verifier, path: Path, work: Path, part: Tuple[int, int] = (0, 1)) -> dict:
    """The file's functions against the exe; `part` (i, n) takes every n-th of them, for n processes to share."""
    text = path.read_text(encoding="utf-8")
    out = {"file": path, "text": text, "problems": lint(text), "results": {}, "log": ""}
    wanted = definitions(text)
    if not wanted:
        out["problems"].append("no `// FUNCTION: 0x...` lines")
        return out
    obj_path = work / (path.stem + ".obj")
    first = min(wanted)
    ok, log = p.compile(path.resolve(), obj_path, p.cflags_for(first))
    if not ok:
        out["log"] = log
        return out
    obj = coff.Coff.load(obj_path)
    defined = [s.name for s in obj.functions() if s.external]
    dem = demangle(p, defined)
    by_qualified = collections.defaultdict(list)
    for name in defined:
        by_qualified[norm(qualified_name(name, dem.get(name, "")))].append(name)
    for address, (decorated, qualified) in list(wanted.items())[part[0]::part[1]]:
        # tools/cc.py gives a function its address's name in symbols.txt, whatever the source calls it
        candidates = [decorated] if decorated else by_qualified.get(qualified, []) \
            + [n for n in v.names_at(address) if n in defined]
        if not candidates and re.search(r"\boperator\w", qualified):  # a conversion: `const char*` or `char const *`
            owner = qualified.split("operator")[0]
            candidates = [n for q, ns in by_qualified.items() if re.match(re.escape(owner) + r"operator\w", q) for n in ns]
        best = None
        for symbol in dict.fromkeys(candidates):
            res = v.run(address, None, work / f"{address:08X}", symbol=symbol, compiled=obj_path)
            if best is None or res.score > best.score or (res.match and not best.match):
                best = res
            if res.match:
                break
        if best is None:
            out["problems"].append(f"{fmt_addr(address)}: the compiled file defines no {decorated or qualified or '?'}")
        else:
            out["results"][address] = best
    return out


def two_places(results: List[dict]) -> List[Tuple[dict, str]]:
    """A decorated name is one function or variable: those that these files use for two addresses. For constructors
    and destructors, which need no registering, the usual cause is a class between the two that the source leaves
    out; for the rest, an overload that the source calls with the wrong arguments."""
    seen: Dict[str, int] = {res.symbol: a for r in results for a, res in r["results"].items() if res.match}
    out = []
    for r in results:
        for a, res in r["results"].items():
            for b in res.bindings:
                if b.name.startswith("?") and not b.name.startswith("??_C@") and b.kind in ("function", "data") \
                        and seen.setdefault(b.name, b.addr) != b.addr:
                    hint = " (is a class between the two missing?)" if re.match(r"\?\?[01]", b.name) else ""
                    out.append((r, f"{fmt_addr(a)}: {b.name} is at {fmt_addr(seen[b.name])}, the game uses "
                                   f"{fmt_addr(b.addr)} here{hint}"))
    return out


def verifier(p: Project, state: State) -> verify.Verifier:
    names = state.names()
    CleanCheck.registry = names
    CleanCheck.registry_index = collections.defaultdict(set)
    for a, e in names["symbols"].items():
        for n in e["names"]:
            CleanCheck.registry_index[norm(n)].add(a)
    CleanCheck.unregistered, CleanCheck.addresses = {}, {}
    verify._Check = CleanCheck
    return verify.Verifier(p)


JOBS = int(os.environ.get("T3_JOBS", 4))
OTHERS_JOBS = max(JOBS, min(16, (os.cpu_count() or 8) // 2))  # for the check only one hand-over runs at a time


PART = 30  # functions: more are shared out over processes, since comparing is Python and holds one core


def check_files(p: Project, v: verify.Verifier, parts: List[Tuple[Path, Tuple[int, int]]]) -> List[dict]:
    v.names_at(0)
    p.by_name, p.by_addr  # noqa: B018 - filled before the threads start
    work = Path(tempfile.mkdtemp(prefix="clean-", dir=p.state_dir("tmp")))
    with ThreadPoolExecutor(min(4, max(1, len(parts)))) as ex:
        return list(ex.map(lambda x: check_file(p, v, x[1][0], work / f"{x[0]}-{x[1][0].stem}", x[1][1]), enumerate(parts)))


def check_part(job: Tuple[str, List[Tuple[Path, Tuple[int, int]]]]) -> Tuple[List[dict], Dict[int, str]]:
    p = Project(job[0])
    return check_files(p, verifier(p, State(p)), job[1]), CleanCheck.unregistered


def clean_files(p: Project) -> List[Path]:
    return [f.resolve() for d in (p.include_dir, p.src_dir) for s in SYSTEMS
            for f in sorted((d / "Game" / s).rglob("*")) if f.suffix in (".h", ".cpp")]


def handed_over(p: Project, state: State) -> List[Path]:
    """The clean sources that count: landed in this round or an earlier one, or handed over by a task."""
    landed = {(p.src_dir / u.source).resolve() for u in p.units() if not u.auto}
    given = {(p.root / f).resolve() for r in state.submitted().values() for f in r.get("files", {})}
    return [f for f in clean_files(p) if f.suffix == ".cpp" and f in landed | given]


class Holds:
    """What each clean file and its headers were when all its functions last matched: a hand-over compiles only the
    files of others that something changed for since, and says what."""

    def __init__(self, p: Project, state: State):
        self.p, self.dir, self.sums = p, state.dir / "holds", {}
        self.known: Dict[Path, List[Path]] = {}  # what includes() has read: files as they were when this was made

    def sum(self, f: Path) -> str:
        if f not in self.sums:
            self.sums[f] = hashlib.sha1(f.read_bytes()).hexdigest() if f.is_file() else ""
        return self.sums[f]

    def record_path(self, f: Path) -> Path:
        return self.dir / (f.resolve().relative_to(self.p.src_dir).as_posix().replace("/", "~") + ".json")

    def now(self, f: Path) -> Dict[str, str]:
        return {x.relative_to(self.p.root).as_posix(): self.sum(x) for x in {f.resolve()} | includes(self.p, f.resolve(), self.known)
                if self.p.root in x.parents}

    def changed(self, f: Path) -> List[str]:
        was, now = read_json(self.record_path(f), {}) or {}, self.now(f)
        return sorted(k for k in was.keys() | now.keys() if was.get(k) != now.get(k))

    def record(self, f: Path, now: Dict[str, str]) -> None:
        self.dir.mkdir(exist_ok=True)
        atomic_write(self.record_path(f), json.dumps(now, indent=0, sort_keys=True))
        self.record_path(f).with_suffix(".bad").unlink(missing_ok=True)

    def record_bad(self, f: Path, log: str, registry: dict) -> None:
        """Why the file does not hold, which stands until it, a header, or the name of an address in `log` changes."""
        self.dir.mkdir(exist_ok=True)
        names = {a: registry.get(a, {}).get("names") for a in sorted(set(re.findall(r"0x[0-9A-F]{8}", log)))}
        atomic_write(self.record_path(f).with_suffix(".bad"),
                     json.dumps({"files": self.now(f), "names": names, "log": log}, indent=0, sort_keys=True))

    def bad(self, f: Path, registry: dict) -> str:
        """The log of the file's last check, if that failed and nothing it depends on has changed since."""
        was = read_json(self.record_path(f).with_suffix(".bad"), None)
        if not was or was["files"] != self.now(f) or \
                any(registry.get(a, {}).get("names") != n for a, n in was["names"].items()):
            return ""
        return was["log"]


def holds(r: dict) -> bool:
    return not r["log"] and not r["problems"] and all(x.match for x in r["results"].values())


def run_checks(p: Project, state: State, paths: List[Path], jobs: int = JOBS) -> List[dict]:
    seen = Holds(p, state)
    before = {f: seen.now(f) for f in paths if f.is_file() and p.src_dir in f.resolve().parents}
    size = {f: len(FUNCTION_MARKER.findall(f.read_text(encoding="utf-8"))) if f.is_file() else 0 for f in paths}
    shares = [(f, (i, n)) for f in paths for n in [max(1, -(-size[f] // PART))] for i in range(n)]
    jobs = min(jobs, sum(size.values()) // PART)
    if jobs > 1:
        with ProcessPoolExecutor(jobs) as ex:
            parts = list(ex.map(check_part, [(p.version, shares[i::jobs]) for i in range(jobs)]))
        verifier(p, state)
        got = [r for part, _ in parts for r in part]
        for _, unregistered in parts:
            CleanCheck.unregistered.update(unregistered)
    else:
        got = check_files(p, verifier(p, state), shares)
    whole: Dict[Path, dict] = {}
    for r in got:  # a file's parts make one result again
        first = whole.setdefault(r["file"], r)
        if first is not r:
            first["results"].update(r["results"])
            first["problems"] += [x for x in r["problems"] if x not in first["problems"]]
            first["log"] = first["log"] or r["log"]
    results = [whole[f] for f in paths]
    for r, problem in two_places(results):
        r["problems"].append(problem)
    unnamed = CleanCheck.unregistered
    for r in results:
        if holds(r) and r["file"] in before and not any(
                a in unnamed or any(b.addr in unnamed for b in res.bindings) for a, res in r["results"].items()):
            seen.record(r["file"], before[r["file"]])
    return results


def report(p: Project, results: List[dict], quiet: bool = False) -> bool:
    good = True
    for r in results:
        rel = r["file"].name
        if r["log"]:
            print(f"{rel}: does not compile\n" + "\n".join(r["log"].splitlines()[:25]))
            good = False
            continue
        matched = sum(res.match for res in r["results"].values())
        for a, res in sorted(r["results"].items()):
            if res.match:
                continue
            good = False
            print(f"-- {fmt_addr(a)} {qualified_name(res.symbol, res.demangled)}: {res.score:.1f}%")
            print("\n".join(["   ! " + x for x in res.problems] + verify.render(res, limit=30)))
        for x in r["problems"]:
            good = False
            print(f"{rel}: {x}")
        left = placeholders(r["text"])
        print(f"{rel}: {matched} of {len(r['results'])} functions identical to the game; {len(left)} placeholder names"
              + (f" ({', '.join(k for k, _ in collections.Counter(left).most_common(8))})" if left and not quiet else ""))
    if CleanCheck.unregistered:
        good = False
        print(f"{len(CleanCheck.unregistered)} names are not registered (clean.py name):")
        for a, n in sorted(CleanCheck.unregistered.items()):
            print(f"   {fmt_addr(a)} {n}")
    return good


def cmd_task(p: Project, state: State, args) -> int:
    task = state.tasks().get(args.id)
    if not task:
        sys.exit(f"no task {args.id}")
    print(f"{args.id}: {task['title']}\nfunctions {len(task['functions'])}, units {len(task['units'])}")
    names = state.names()["symbols"]
    done = {a: f for f in clean_files(p) if f.suffix == ".cpp" for a in definitions(f.read_text(encoding="utf-8"))}
    for a, unit in task["functions"].items():
        f = p.by_addr.get(int(a, 16))
        dem = demangle(p, [f.name]) if f else {}
        entry = names.get(a)
        print(f"  {a} {f.size if f else 0:5}  {qualified_name(f.name, dem.get(f.name, '')) if f else '?':<56} {unit}"
              + (f"  -> {entry['names'][0]}" if entry else "")
              + (f"  (already in {done[int(a, 16)].relative_to(p.src_dir).as_posix()})" if int(a, 16) in done else ""))
    if task.get("near"):
        print("clean files with functions between or next to these: " + ", ".join(task["near"]))
    print("evidence (source, strings, callers, callees):\n  .venv/Scripts/python tools/agent/classinfo.py --units "
          + ",".join(task["units"]) + " --max-lines 400")
    return 0


def cmd_find(p: Project, state: State, args) -> int:
    names = state.names()
    texts = {f: f.read_text(encoding="utf-8", errors="replace") for f in clean_files(p)}
    for q in args.query:
        shown = False
        address = f"0x{int(m.group(1), 16):08X}" if (m := re.fullmatch(r"(?:0x|FUN_|DAT_)?([0-9A-Fa-f]{8})", q)) else None
        for a, e in names["symbols"].items():
            if a == address or any(q in (n, norm(n), n.split("::")[-1], n.split("::")[0]) for n in e["names"]):
                print(f"{a} = {' / '.join(e['names'])}   ({e['why']}; {e['by']})")
                shown = True
        for old, e in names["classes"].items():
            if q in (old, e["name"]):
                print(f"class {old} = {e['name']}   ({e['why']}; {e['by']})")
                q, shown = e["name"], True
        for f, t in texts.items():
            if f.suffix == ".h" and re.search(rf"^(?:class|struct|enum)\s+{re.escape(q)}\b[^;]*$", t, re.M):
                print(f"{q} is declared in {f.relative_to(p.include_dir).as_posix()}")
                shown = True
        if address:
            f = p.by_addr.get(int(address, 16))
            if f and f.address == int(address, 16):
                every = [s.name for s in p.symbols if s.address == f.address]
                dem = demangle(p, every)
                print(f"{address} in symbols.txt: " + ", ".join(sorted({qualified_name(n, dem.get(n, '')) for n in every})))
                shown = True
        if not shown:
            print(f"{q}: nothing registered")
    return 0


def said_by_symbols(p: Project, v: verify.Verifier, address: int) -> List[str]:
    """The names an address has in symbols.txt, without placeholders and what the compiler writes itself."""
    names = [n for n in v.names_at(address) if not SPECIAL.match(n)]
    dem = demangle(p, names)
    got = {qualified_name(n, dem.get(n, "")) for n in names}
    return sorted(n for n in got if n and not re.search(r"_10[0-9A-Fa-f]{6}\b|\bVirtual\d+$", n)
                  and not is_placeholder(n.split("::")[-1]))


def cmd_name(p: Project, state: State, args) -> int:
    plan = json.loads(Path(args.plan).read_text(encoding="utf-8"))
    v = verifier(p, state)
    said = 0
    with state.lock():
        names = state.names()
        taken = {norm(n): a for a, e in names["symbols"].items() for n in e["names"]}
        classes = {e["name"]: old for old, e in names["classes"].items()}
        for key, value in plan.items():
            name, why = (value[0], value[1]) if isinstance(value, list) else (value.get("name"), value.get("evidence"))
            also = value[2] if isinstance(value, list) and len(value) > 2 else ""
            if not name or not why or len(why) < 8:
                print(f"{key}: give a name and its evidence")
                continue
            m = re.fullmatch(r"(?:0x|FUN_|DAT_)([0-9A-Fa-f]{8})", key)
            if m:
                a = f"0x{int(m.group(1), 16):08X}"
                e = names["symbols"].get(a)
                if taken.get(norm(name), a) != a and also != "overload":
                    print(f"{key}: {name} is already {taken[norm(name)]} (a wrong entry of yours: `clean.py unname`; "
                          f"another function of that name with other arguments: add \"overload\" as third item)")
                elif e and norm(name) not in map(norm, e["names"]) and also != "folded":
                    print(f"{key}: already registered as {e['names'][0]} by {e['by']} ({e['why']}); use it, or "
                          f"`clean.py rename` with a better reason")
                elif e and norm(name) in map(norm, e["names"]):
                    print(f"{key}: {name} was registered by {e['by']} already, with its evidence ({e['why']}): not changed")
                else:
                    if not e:
                        have = [n for n in said_by_symbols(p, v, int(a, 16)) if norm(n) != norm(name)]
                        if have:
                            print(f"{key}: symbols.txt calls it {' / '.join(have)}: clean files that use that name stop "
                                  f"matching unless you register it too (third item \"folded\")")
                    e = names["symbols"].setdefault(a, {"names": [], "why": why, "by": args.task})
                    if norm(name) not in map(norm, e["names"]):
                        e["names"].append(name)
                    taken[norm(name)] = a
                    said += 1
            else:
                e = names["classes"].get(key)
                if e:
                    print(f"{key}: already named {e['name']} by {e['by']} ({e['why']}); " + (
                        "not changed" if e["name"] == name else "use it"))
                else:
                    if name in classes and classes[name] != key:
                        print(f"{key}: {name} is also {classes[name]} (recorded: one class with two placeholders)")
                    names["classes"][key] = {"name": name, "why": why, "by": args.task}
                    classes.setdefault(name, key)
                    said += 1
        state.save(names)
    print(f"{said} of {len(plan)} registered")
    return 0


def cmd_check(p: Project, state: State, args) -> int:
    return 0 if report(p, run_checks(p, state, list(dict.fromkeys(Path(f).resolve() for f in args.files)))) else 1


def includes(p: Project, path: Path, known: Optional[Dict[Path, List[Path]]] = None) -> Set[Path]:
    """The headers a file includes, and theirs. `known` keeps what each file says for the next call: hundreds of
    files share the same headers."""
    known = {} if known is None else known
    seen: Set[Path] = set()
    todo = [path]
    while todo:
        f = todo.pop()
        if f not in known:
            known[f] = []
            for i in re.findall(r'^\s*#\s*include\s+"([^"]+)"', f.read_text(encoding="utf-8", errors="replace"), re.M):
                h = next((x for x in ((base / i).resolve() for base in (p.include_dir, f.parent)) if x.is_file()), None)
                if h is not None:
                    known[f].append(h)
        new = [h for h in known[f] if h not in seen]
        seen.update(new)
        todo += new
    return seen


def broken_now(p: Project, state: State, others: List[Path]) -> Dict[Path, str]:
    """Those of the files that do not hold, with the log of their check. What failed before, and nobody has touched
    since, is not compiled again."""
    seen, registry = Holds(p, state), state.names()["symbols"]
    changed = [f for f in others if f.is_file() and seen.changed(f)]
    broken = {f: log for f in changed for log in [seen.bad(f, registry)] if log}
    todo = [f for f in changed if f not in broken]
    for r in run_checks(p, state, todo, OTHERS_JOBS) if todo else []:
        if not holds(r):
            out = io.StringIO()
            unnamed, CleanCheck.unregistered = CleanCheck.unregistered, {}
            with contextlib.redirect_stdout(out):
                report(p, [r])
            CleanCheck.unregistered = unnamed
            broken[r["file"]] = out.getvalue()
            seen.record_bad(r["file"], out.getvalue(), registry)
    return broken


def cmd_submit(p: Project, state: State, args) -> int:
    task = state.tasks().get(args.id)
    if not task:
        sys.exit(f"no task {args.id}")
    paths = list(dict.fromkeys(Path(f).resolve() for f in args.files))
    for f in paths:
        rel = f.relative_to(p.src_dir).parts
        if len(rel) < 3 or rel[0] != "Game" or rel[1] not in SYSTEMS:
            sys.exit(f"{f.name}: clean files go to src/Game/<System>/, System one of {', '.join(SYSTEMS)}")
    results = run_checks(p, state, paths)
    there = {a: f for f in clean_files(p) if f.suffix == ".cpp" and f not in paths
             for a in definitions(f.read_text(encoding="utf-8"))}
    for r in results:
        r["problems"] += [f"{fmt_addr(a)} is also in {there[a].relative_to(p.src_dir).as_posix()}: keep one"
                          for a in r["results"] if a in there]
    mine: Dict[int, str] = {}
    for r in results:
        r["problems"] += [f"{fmt_addr(a)} is also in {mine[a]}: keep one" for a in r["results"] if a in mine]
        mine.update((a, r["file"].name) for a in r["results"])
    good = report(p, results, quiet=True)
    done = {a for r in results for a, res in r["results"].items() if res.match}
    left = {fmt_addr(p.parse_addr(a)) for a in args.left.split(",") if a.strip()}
    missing = [a for a in task["functions"] if int(a, 16) not in done and a not in left]
    if args.partial:
        left |= set(missing)
    elif missing:
        print(f"{len(missing)} of the task's functions are in no file (clean them, or --left them): "
              + ", ".join(missing[:20]))
        good = False
    if not good:
        print("NOT handed over: fix the above first")
        return 1
    # the clean files handed over before that use a header of this task's: do they still hold? Another agent may be in
    # the middle of an edit, so what does not is tried again once it changed
    known: Dict[Path, List[Path]] = {}
    used = {h for f in paths for h in includes(p, f, known)}
    others = [f for f in handed_over(p, state) if f not in paths and used & includes(p, f, known)]
    broken: Dict[Path, str] = {}
    for wait in (0, 20, 40):
        time.sleep(wait)
        # one hand-over at a time, with more processes: the next one finds these files checked
        with Lock(state.dir / "others.lock", stale=1200, wait=1500):
            before, broken = broken, broken_now(p, state, others)
        if not broken or args.not_mine or broken == before:  # the last: nobody is working on it
            break
    if broken:
        registry, seen = state.names()["symbols"], Holds(p, state)
        print(f"{len(broken)} files handed over before do not hold any more:")
        yours: Set[str] = set()
        for f, log in broken.items():
            print(log.rstrip())
            print(f"{f.name}: changed since it last did: {', '.join(seen.changed(f)) or 'only registered names'}")
            yours |= {a for x in re.findall(r"0x[0-9A-F]{8} is registered as .*|is registered for .*", log)
                      for a in re.findall(r"0x[0-9A-F]{8}", x) if registry.get(a, {}).get("by") == args.id}
        if yours:
            print(f"NOT handed over: your names for {', '.join(sorted(yours))} caused this. Take them back "
                  f"(`clean.py unname`), or add the name those files use as \"folded\" if both are right.")
            return 1
        if not args.not_mine:
            print("NOT handed over: fix what your edits caused. If none of these changes is yours, run this again with "
                  "--not-mine.")
            return 1
    record = {"task": args.id, "at": time.time(), "left": sorted(left), "files": {}, "placeholders": 0}
    for r in results:
        rel = r["file"].relative_to(p.root).as_posix()
        record["files"][rel] = sorted(fmt_addr(a) for a in r["results"])
        record["placeholders"] += len(placeholders(r["text"]))
    headers = {h for f in paths for h in includes(p, f, known) if h.parent.name in SYSTEMS and h.parent.parent.name == "Game"}
    record["placeholders"] += sum(len(placeholders(h.read_text(encoding="utf-8"))) for h in headers)
    (state.dir / "submitted").mkdir(exist_ok=True)
    atomic_write(state.dir / "submitted" / f"{args.id}.json", json.dumps(record, indent=1))
    print(f"handed over: {len(done)} functions in {len(paths)} files, {len(left)} left, "
          f"{record['placeholders']} placeholder names")
    return 0


def cmd_asm(p: Project, state: State, args) -> int:
    """A function of the exe, its calls and globals named: to see what a field or an unmatched callee is."""
    import struct
    import iced_x86 as x86
    address = p.parse_addr(args.address)
    end, _ = p.code_extent(address)
    names = state.names()["symbols"]
    image = verify.TargetImage(p)
    code = image.view(address, end - address).data

    def label(a: int) -> str:
        e = names.get(fmt_addr(a))
        if e:
            return e["names"][0]
        s = p.by_addr.get(a)
        return qualified_name(s.name, demangle(p, [s.name]).get(s.name, "")) if s and s.address == a else ""

    out = x86.Formatter(x86.FormatterSyntax.INTEL)
    out.hex_prefix, out.hex_suffix = "0x", ""
    for i in x86.Decoder(32, bytes(code), ip=address):
        refs = [i.near_branch_target] if i.is_call_near or i.is_jmp_near else []
        refs += [i.memory_displacement] if i.memory_base == x86.Register.NONE and i.memory_displacement else []
        refs += [i.immediate(k) for k in range(i.op_count) if i.op_kind(k) == x86.OpKind.IMMEDIATE32]
        notes = [label(r) for r in dict.fromkeys(refs) if not address <= r < end]
        for r in refs:  # a literal: its text or its value
            v = image.view(r, 8) if p.by_addr.get(r) or 0x10E47000 <= r < 0x10F00000 else None
            if v is not None and i.mnemonic not in (x86.Mnemonic.CALL, x86.Mnemonic.JMP):
                raw = image.view(r, 48)
                s = bytes(raw.data).split(b"\0")[0] if raw is not None else b""
                if len(s) > 3 and all(32 <= c < 127 for c in s):
                    notes.append(repr(s.decode()))
                elif i.memory_size in (x86.MemorySize.FLOAT32, x86.MemorySize.FLOAT64):
                    wide = i.memory_size == x86.MemorySize.FLOAT64
                    notes.append(f"{struct.unpack_from('<d' if wide else '<f', bytes(v.data))[0]:g}")
        print(f"{i.ip:08X}  {out.format(i):<46} {'; ' + ', '.join(n for n in notes if n) if any(notes) else ''}".rstrip())
    return 0


def cmd_field(p: Project, state: State, args) -> int:
    """The members of the game's script classes at an offset: a large unknown structure is often one of them."""
    offset = int(args.offset, 16)
    for f in sorted(p.include_dir.glob("*/*Classes.h")):
        owner = ""
        for line in f.read_text(encoding="utf-8").splitlines():
            m = re.match(r"^class (\w+)", line)
            owner = m.group(1) if m else owner
            if re.search(rf"//\s*0x0*{offset:X}\b", line) and "slot" not in line:
                print(f"{owner:<28} {line.strip()}   ({f.relative_to(p.include_dir).as_posix()})")
    return 0


CLASS_HEAD = re.compile(r"^[ \t]*(?:template\s*<[^>{;]*>\s*)?(?:class|struct)\s+(\w+)\s*(?::\s*([^{;()]+?))?\s*\{", re.M)
METHOD_HEAD = re.compile(r"^(?![ \t/#}])[^;{}()=]*?\b(\w+)(?:<[^>{;]*>)?::~?\w+\s*\([^;{}]*\)[^;{}]*\{", re.M)


def closing(text: str, start: int) -> int:
    """The end of the block whose `{` is at `start`, comments and strings skipped."""
    depth = 0
    for m in re.compile(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'|[{}]", re.S).finditer(text, start):
        depth += {"{": 1, "}": -1}.get(m.group(), 0)
        if depth == 0:
            return m.end()
    return len(text)


def class_bodies(text: str) -> List[Tuple[str, List[str], int, int]]:
    """(class, its bases, start and end of its body) for each class a text defines."""
    return [(m.group(1), re.findall(r"\w+", re.sub(r"\b(?:public|protected|private|virtual)\b|<[^>]*>", "", m.group(2) or "")),
             m.end() - 1, closing(text, m.end() - 1)) for m in CLASS_HEAD.finditer(text)]


def rename_member(texts: Dict[Path, str], owner: str, old: str, new: str,
                  sees=lambda f: None) -> Tuple[Dict[Path, str], List[str]]:
    """The texts with a member of one class renamed, and the uses that may be another class's member of that name.

    The member is the owner's, and the same virtual function or field in its bases and derived classes. `sees`
    gives the files whose declarations a file has before it."""
    where: Dict[str, List[Path]] = collections.defaultdict(list)
    bases: Dict[str, Set[str]] = collections.defaultdict(set)
    says: Set[str] = set()
    declared = re.compile(rf"(?<![.>:\w]){re.escape(old)}\s*[(;\[,=:]")
    for f, t in texts.items():
        for name, up, a, b in class_bodies(t):
            where[name].append(f)
            bases[name] |= set(up)
            if declared.search(re.sub(r"//[^\n]*", "", t[a:b])):
                says.add(name)
    family, todo = {owner}, [owner]
    while todo:  # up and down the class tree, through classes that do not repeat the declaration
        c = todo.pop()
        near = bases[c] | {x for x, up in bases.items() if c in up}
        todo += near - family
        family |= near
    rivals = says - family
    out, unsure = dict(texts), []
    word = re.compile(rf"\b{re.escape(old)}\b")
    for f, t in texts.items():
        if not word.search(t):
            continue
        inside = [(a, b) for name, _, a, b in class_bodies(t) if name in family]
        methods = [(m.group(1), m.end() - 1, closing(t, m.end() - 1)) for m in METHOD_HEAD.finditer(t)]
        inside += [(a, b) for name, a, b in methods if name in family]
        theirs = [(a, b) for name, a, b in methods if name in rivals]
        theirs += [(a, b) for name, _, a, b in class_bodies(t) if name in rivals]
        seen = sees(f)
        contested = any(seen is None or set(where[c]) & seen or f in where[c] for c in rivals)
        reaches = seen is None or f in where[owner] or bool(set(where[owner]) & seen)

        def swap(m: "re.Match[str]") -> str:
            before = t[max(0, m.start() - 200):m.start()].rstrip()
            if t.rfind("//", t.rfind("\n", 0, m.start()) + 1, m.start()) >= 0:
                return new if any(a <= m.start() < b for a, b in inside) and not contested else old
            q = re.search(r"(\w+)(?:<[^<>]*>)?\s*::\s*~?$", before)
            if q:
                return new if q.group(1) in family else old
            if re.search(r"(?:\.|->)$", before) and not re.search(r"\bthis\s*->$", before):
                if not contested:
                    return new if reaches else old
            elif any(a <= m.start() < b for a, b in inside):
                return new
            elif not reaches or any(a <= m.start() < b for a, b in theirs):
                return old
            line = t.count("\n", 0, m.start())
            unsure.append(f"{f.name}:{line + 1}: {t.splitlines()[line].strip()}")
            return old

        out[f] = word.sub(swap, t)
    return out, unsure


def cmd_rename(p: Project, state: State, args) -> int:
    old, new = args.old.split("::")[-1], args.new.split("::")[-1]
    if not re.fullmatch(r"~?\w+", new):
        sys.exit(f"{new} is not an identifier")
    owner = args.old.split("::")[0] if "::" in args.old else ""
    to = args.new.split("::")[0] if "::" in args.new else owner
    with state.lock():
        names = state.names()
        texts = {f: f.read_text(encoding="utf-8") for f in clean_files(p)}
        members = {n for t in texts.values() for n, _, a, b in class_bodies(t)
                   if re.search(rf"(?<![.>:\w]){re.escape(old)}\s*[(;\[]", re.sub(r"//[^\n]*", "", t[a:b]))} if not owner else set()
        if members:
            sys.exit(f"{old} is a member of {', '.join(sorted(members)[:8])}: say whose, as Class::{old}")
        touched = 0
        for e in list(names["symbols"].values()):
            for i, n in enumerate(e["names"]):
                parts = n.split("::")
                if (parts[-1] == old and owner and parts[0] == owner) or (not owner and old in (parts[0], parts[-1])):
                    if owner:
                        parts[0], parts[-1] = to, new
                    e["names"][i] = "::".join(parts if owner else [new if x == old else x for x in parts])
                    e["why"] = args.why
                    touched += 1
        for e in names["classes"].values():
            if e["name"] == old and not owner:
                e["name"], e["why"] = new, args.why
                touched += 1
        unsure: List[str] = []
        if owner and to != owner:
            print(f"the registered name moved to {to}: move its declaration and its uses yourself")
            out = texts
        elif owner:
            known: Dict[Path, List[Path]] = {}
            out, unsure = rename_member(texts, owner, old, new, lambda f: includes(p, f, known))
        else:
            guard = (f"_{old.upper()}_H", f"_{new.upper()}_H")
            out = {f: re.sub(rf"\b{re.escape(old)}\b", new, t).replace(*guard) for f, t in texts.items()}
        files, moved = [], {}
        for f, t in texts.items():
            u = out[f]
            if u != t:
                atomic_write(f, u)
            if not owner and f.stem == old:  # a class's own files go by its name
                target = f.with_name(new + f.suffix)
                if target.exists():
                    print(f"{target.name} exists already: merge {f.name} into it")
                else:
                    f.rename(target)
                    moved[f.relative_to(p.root).as_posix()] = target.relative_to(p.root).as_posix()
                    f = target
            if u != t:
                files.append(f)
        if moved:
            for task, r in state.submitted().items():
                if set(r.get("files", {})) & set(moved):
                    r["files"] = {moved.get(k, k): v for k, v in r["files"].items()}
                    atomic_write(state.dir / "submitted" / f"{task}.json", json.dumps(r, indent=1))
        state.save(names)
    print(f"{touched} names and {len(files)} files changed" + "".join(f"\n{a} is now {b}" for a, b in moved.items()))
    if unsure:
        print(f"other classes have a {old} too; left as they are, change those that are {owner}'s by hand:")
        print("\n".join("   " + x for x in unsure[:40]))
    units = [f for f in files if f.suffix == ".cpp"]
    return 0 if not units or report(p, run_checks(p, state, units), quiet=True) else 1


def cmd_unname(p: Project, state: State, args) -> int:
    """Take a wrong entry out of the registry: its address or placeholder is free to be named again."""
    with state.lock():
        names = state.names()
        m = re.fullmatch(r"(?:0x|FUN_|DAT_)([0-9A-Fa-f]{8})", args.key)
        kind, key = ("symbols", f"0x{int(m.group(1), 16):08X}") if m else ("classes", args.key)
        e = names[kind].get(key)
        if not e:
            sys.exit(f"{args.key}: nothing registered")
        have = e["names"] if m else [e["name"]]
        rest = [n for n in have if args.name and norm(n) != norm(args.name)]
        if len(rest) == len(have):
            sys.exit(f"{args.key} is registered as {' / '.join(have)}, not {args.name}")
        if rest:
            e["names"] = rest
        else:
            del names[kind][key]
        state.save(names)
    print(f"{args.key}: {' / '.join(n for n in have if n not in rest)} taken out"
          + (f"; still {' / '.join(rest)}" if rest else ""))
    return 0


def cmd_status(p: Project, state: State, args) -> int:
    tasks, done = state.tasks(), state.submitted()
    for t, task in tasks.items():
        r = done.get(t)
        n = sum(len(x) for x in r["files"].values()) if r else 0
        print(f"{t:6} {len(task['functions']):4} functions  " + (f"handed over {n}, left {len(r['left'])}, "
              f"placeholders {r['placeholders']}" if r else "open") + f"   {task['title']}")
    names = state.names()
    print(f"names: {len(names['symbols'])} functions and globals, {len(names['classes'])} classes")
    clean = clean_files(p)
    texts = [f.read_text(encoding="utf-8") for f in clean]
    print(f"clean files: {len(clean)}, {sum(t.count(chr(10)) for t in texts)} lines, "
          f"{sum(len(FUNCTION_MARKER.findall(t)) for t in texts)} functions, "
          f"{sum(len(placeholders(t)) for t in texts)} placeholder names")
    return 0


def cmd_land(p: Project, state: State, args) -> int:
    done = state.submitted()
    paths = handed_over(p, state)
    missing = {f for r in done.values() for f in r["files"] if not (p.root / f).is_file()}
    if missing:
        print("handed over, but gone: " + ", ".join(sorted(missing)))
    if not paths:
        print("nothing to land")
        return 0
    results = run_checks(p, state, paths)
    if not report(p, results, quiet=True):
        sys.exit("not landed: the files above do not hold")
    declared = {u.source: u for u in p.units() if not u.auto}
    where = p.integrated()
    splits = p.splits_txt.read_text(encoding="utf-8")
    text_x = p.text_x_range()
    moved: Dict[int, str] = {}
    eh: Dict[int, List[Tuple[int, int]]] = {}
    for r in results:
        source = r["file"].relative_to(p.src_dir).as_posix()
        for a, res in r["results"].items():
            if a in moved:
                sys.exit(f"{fmt_addr(a)} is in {moved[a]} and {source}")
            moved[a] = source
            eh[a] = [(b.addr, b.addr + b.size) for b in res.bindings if b.kind in ("ehhandler", "funclet")
                     and text_x[0] <= b.addr < text_x[1]]
    # the old units: without the moved functions, or gone
    old_of: Dict[str, Set[int]] = collections.defaultdict(set)
    for path in sorted(p.src_dir.rglob("*.cpp")):
        source = path.relative_to(p.src_dir).as_posix()
        if source in set(moved.values()):
            continue
        for m in FUNCTION_MARKER.finditer(path.read_text(encoding="utf-8")):
            if int(m.group(1), 16) in moved:
                old_of[source].add(int(m.group(1), 16))
    writes: Dict[Path, Optional[str]] = {}
    freed: List[Tuple[int, int]] = []
    owned = [(a, b, s) for s, u in declared.items() for a, b in u.text if text_x[0] <= a < text_x[1]]
    drop: List[str] = []
    for source, gone in old_of.items():
        path = p.src_dir / source
        head, blocks = integrate.parse_unit(path.read_text(encoding="utf-8"))
        rest = {a: b for a, b in blocks.items() if a not in gone}
        mine = [(a, b) for a, b, s in owned if s == source]
        if not rest:
            writes[path] = None
            freed += mine
            drop.append(source)
            continue
        writes[path] = integrate.compose(source, integrate.items(head), rest)
        lost = [x for a in gone for x in eh[a]]
        kept = [(a, b) for a, b in mine if not any(x < b and a < y for x, y in lost)]
        freed += [x for x in mine if x not in kept]
        ranges = integrate.merge(p, [(a, p.code_extent(a)[1]) for a in rest] + kept)
        splits = integrate.set_unit(splits, source, [(a, b, NOTE if text_x[0] <= a < text_x[1] else "")
                                                     for a, b in ranges])
    gone_files = [s for s in declared if not (p.src_dir / s).is_file()]  # merged into another since they landed
    freed += [(a, b) for a, b, s in owned if s in gone_files]
    drop += gone_files
    for source in drop:
        splits = remove_unit(splits, source)
    taken = [(a, b) for a, b, s in owned if s not in drop and s not in moved.values() and (a, b) not in freed]
    for source in sorted(set(moved.values())):
        mine = sorted(a for a, s in moved.items() if s == source)
        extra = []
        for x in sorted({x for a in mine for x in eh[a]}):
            if not any(x[0] < b and a < x[1] for a, b in taken):
                extra.append(x)
                taken.append(x)
        ranges = integrate.merge(p, [(a, p.code_extent(a)[1]) for a in mine] + extra)
        splits = integrate.set_unit(splits, source, [(a, b, NOTE if text_x[0] <= a < text_x[1] else "")
                                                     for a, b in ranges])
    problems = integrate.check_splits(p, splits)
    if problems:
        sys.exit("splits.txt would be invalid:\n  " + "\n  ".join(problems[:20]))
    symbols = new_symbols(p, state, results)
    if args.dry_run:
        atomic_write(p.state_dir("clean") / "symbols.preview.txt", symbols)
    print(f"{len(moved)} functions into {len(set(moved.values()))} files; {len(drop)} old units gone, "
          f"{sum(x is not None for x in writes.values())} keep other functions")
    if args.dry_run:
        return 0
    for path, text in writes.items():
        path.unlink() if text is None else atomic_write(path, text)
    atomic_write(p.splits_txt, splits)
    atomic_write(p.symbols_txt, symbols)
    write_names(p, state)
    for t, r in done.items():
        r["landed"] = time.time()
        atomic_write(state.dir / "submitted" / f"{t}.json", json.dumps(r, indent=1))
    print("landed; now: python configure.py && ninja, and compare the report")
    return 0


NOTE = ".text$x: EH handlers and unwind funclets"


def remove_unit(text: str, source: str) -> str:
    lines = text.splitlines()
    for i, line in enumerate(lines):
        if line.split("#", 1)[0].rstrip() == source + ":":
            j = i + 1
            while j < len(lines) and (not lines[j].strip() or lines[j][0].isspace()):
                j += 1
            return "\n".join(lines[:i] + lines[j:]) + "\n"
    return text


SYMBOL_LINE = re.compile(r"^(\S+) = ([^:\s]+):0x([0-9A-Fa-f]+);(.*)$")


def give_back(lines: List[str], wanted: Dict[str, int]) -> List[str]:
    """symbols.txt's lines without the names that sit at another address than `wanted` has them at: names a class
    was given by mistake, which its real owner takes. The address they leave goes by its next name."""
    at: Dict[int, List[int]] = collections.defaultdict(list)
    names: Dict[int, Set[str]] = collections.defaultdict(set)
    for n, a in wanted.items():
        names[a].add(n)
    parsed = [SYMBOL_LINE.match(line) for line in lines]
    for i, m in enumerate(parsed):
        if m:
            at[int(m.group(3), 16)].append(i)
    drop = set()
    for i, m in enumerate(parsed):
        if not m or wanted.get(m.group(1), a := int(m.group(3), 16)) == a:
            continue
        drop.add(i)
        if "type:alias" in m.group(4):
            continue
        others = [k for k in at[a] if k not in drop and wanted.get(parsed[k].group(1), a) == a]
        fresh = sorted(names[a])
        if fresh:
            name = fresh[0]
        elif others:
            name = parsed[others[0]].group(1)
        else:
            sys.exit(f"{m.group(1)} is at {fmt_addr(wanted[m.group(1)])}, and {fmt_addr(a)} has no other name")
        drop.discard(i)
        drop |= {k for k in at[a] if k != i and parsed[k].group(1) == name}
        lines[i] = name + lines[i][len(m.group(1)):]
    return [line for i, line in enumerate(lines) if i not in drop]


def new_symbols(p: Project, state: State, results: List[dict]) -> str:
    """symbols.txt with the clean files' names: a definition's own name first, the names it had as aliases."""
    own: Dict[int, str] = {}
    more: Dict[int, Dict[str, verify.Binding]] = collections.defaultdict(dict)
    literals: Dict[str, Dict[int, verify.Binding]] = collections.defaultdict(dict)
    for r in results:
        for a, res in r["results"].items():
            own[a] = res.symbol
            for b in res.bindings:
                if b.kind == "literal" and b.name.startswith(("__real@", "??_C@")):
                    literals[b.name][b.addr] = b
                elif not b.name.startswith(("$", "__real@", "??_C@")) and b.kind not in ("funclet", "ehdata", "local",
                                                                                         "literal"):
                    more[b.addr][b.name] = b
    registry = state.names()["symbols"]
    wanted = {n: a for a, names in more.items() for n in names}
    wanted.update({n: a for a, n in own.items()})
    lines = give_back(p.symbols_txt.read_text(encoding="utf-8").splitlines(), wanted)
    where, primary, last, have = {}, {}, {}, collections.defaultdict(set)
    for i, line in enumerate(lines):
        m = SYMBOL_LINE.match(line)
        if not m:
            continue
        a = int(m.group(3), 16)
        where.setdefault(m.group(1), a)
        have[a].add(m.group(1))
        last[a] = i
        if "type:alias" not in m.group(4):
            primary.setdefault(a, i)
    for a, i in primary.items():  # an exception handler goes by its function's name, once that is known
        handler = next((n for n in sorted(have[a] | set(more.get(a, {}))) if n.startswith("__ehhandler$")), None)
        if handler and lines[i].startswith("FUN_"):
            own.setdefault(a, handler)
    inserts: Dict[int, List[str]] = collections.defaultdict(list)
    tail: List[Tuple[int, str]] = []
    drop = set()
    # a string or number the code writes out has the literal's name, not one after its address
    for name, places in sorted(literals.items()):
        a = where.get(name, next(iter(places)))
        if set(places) != {a}:
            print(f"warning: {name} is at {fmt_addr(a)} and {', '.join(fmt_addr(x) for x in places if x != a)}: one is a "
                  f"named constant, which the source should use")
        elif name in where:
            continue
        elif a in primary:
            more[a][name] = places[a]
        else:
            tail.append((a, symbolslib.format_symbol(symbolslib.Symbol(name, integrate.section_of(p, a, "data"), a,
                                                                       "object", places[a].size or 0))))
    for a in sorted(set(own) | set(more)):
        names = ([own[a]] if a in own else []) + sorted(more.get(a, {}))
        names = [n for n in dict.fromkeys(names) if where.get(n, a) == a]
        if not names:
            continue
        if a not in primary:
            b = next(iter(more[a].values()), None)
            if b is not None and b.kind == "data":
                tail.append((a, symbolslib.format_symbol(symbolslib.Symbol(names[0], integrate.section_of(p, a, "data"),
                                                                           a, "object", b.size or 0))))
            continue
        i = primary[a]
        m = SYMBOL_LINE.match(lines[i])
        current = m.group(1)
        # the address's own name: its definition's, else the registered one in place of a placeholder
        named = a in own or (fmt_addr(a) in registry)
        first = names[0] if named and (a in own or is_placeholder(current) or "_10" in current or current in more[a]
                                       or fmt_addr(a) in registry) else current
        if a not in own and current in names:
            first = current
        first = next((n for n in names if n in literals), first)
        if first != current:
            lines[i] = first + lines[i][len(current):]
            for k in range(i, last[a] + 1):
                n = SYMBOL_LINE.match(lines[k])
                if k != i and n and n.group(1) == first:
                    drop.add(k)
        for n in [current] + names:
            if n != first and (n not in have[a] or n == current):
                inserts[last[a]].append(f"{n} = {m.group(2)}:{fmt_addr(a)}; // type:alias")
    out = []
    pending = sorted(tail)
    for i, line in enumerate(lines):
        m = SYMBOL_LINE.match(line)
        while m and pending and pending[0][0] < int(m.group(3), 16):
            out.append(pending.pop(0)[1])
        if i not in drop:
            out.append(line)
        out += dict.fromkeys(inserts.get(i, []))
    out += [x for _, x in pending]
    text = "\n".join(out) + "\n"
    probe = Path(tempfile.mkdtemp(prefix="clean-", dir=p.state_dir("tmp"))) / "symbols.txt"
    probe.write_text(text, encoding="utf-8")
    symbolslib.load(probe)  # raises on a duplicate name
    return text


def write_names(p: Project, state: State) -> None:
    """The names and their evidence, into the tracked config/<version>/names.txt."""
    path = p.config_dir / "names.txt"
    lines = path.read_text(encoding="utf-8").rstrip("\n").split("\n")
    names = state.names()
    fresh = {("function", a): " / ".join(e["names"]) + " " + e["why"] for a, e in names["symbols"].items()}
    fresh.update({("class", old): f"{e['name']} {e['why']}" for old, e in names["classes"].items()})
    clean = lambda s: re.sub(r"\s+", " ", s).strip()  # noqa: E731
    out = []
    for line in lines:
        key = tuple(line.split(" ", 2)[:2])
        out.append(f"{key[0]} {key[1]} {clean(fresh.pop(key))}" if key in fresh else line)
    out += [f"{k} {a} {clean(v)}" for (k, a), v in sorted(fresh.items())]
    atomic_write(path, "\n".join(out) + "\n")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="command", required=True)
    s = sub.add_parser("task"); s.add_argument("id")  # noqa: E702
    s = sub.add_parser("find"); s.add_argument("query", nargs="+")  # noqa: E702
    s = sub.add_parser("name"); s.add_argument("plan"); s.add_argument("--task", required=True)  # noqa: E702
    s = sub.add_parser("check"); s.add_argument("files", nargs="+")  # noqa: E702
    s = sub.add_parser("submit"); s.add_argument("id"); s.add_argument("files", nargs="+")  # noqa: E702
    s.add_argument("--left", default="", help="functions of the task that stay in their old units")
    s.add_argument("--partial", action="store_true", help="hand over what is done; the rest stays where it is")
    s.add_argument("--not-mine", action="store_true", help="others' files that do not hold were not broken by you")
    s = sub.add_parser("asm"); s.add_argument("address")  # noqa: E702
    s = sub.add_parser("field"); s.add_argument("offset")  # noqa: E702
    s = sub.add_parser("rename"); s.add_argument("old"); s.add_argument("new"); s.add_argument("--why", required=True)  # noqa: E702
    s = sub.add_parser("unname"); s.add_argument("key"); s.add_argument("name", nargs="?", default="")  # noqa: E702
    sub.add_parser("status")
    s = sub.add_parser("land"); s.add_argument("--dry-run", action="store_true")  # noqa: E702
    args = ap.parse_args()
    p = Project()
    return globals()[f"cmd_{args.command}"](p, State(p), args)


if __name__ == "__main__":
    sys.exit(main())
