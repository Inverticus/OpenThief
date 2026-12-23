# Progress on bytematch.dev

[bytematch.dev](https://bytematch.dev/Inverticus/OpenThief) shows the progress
of public matching decompilations. It reads an objdiff report that this
repository's CI uploads; nothing is uploaded by hand. It took over from
decomp.dev, which shut down, and reads reports the same way: the artifact
`<VERSION>_report`, the same report format, the same page, JSON and badge URLs
with only the host changed
([migrating from decomp.dev](https://bytematch.dev/docs/migrating-from-decomp-dev)).
How decomp.dev found reports is in
[research/llm-matching.md](research/llm-matching.md), section 3.

## How the report gets there

The report comes from a local build: CI cannot make it, because the build
splits `T3Main.exe`, which never enters the repository or CI.

1. After integrating matched functions ([matching.md](matching.md)), run
   `python tools/progress_report.py write` on a machine with `orig/`. It runs
   ninja, which compiles `src/` and has objdiff compare every unit with the
   split exe (`build/PC_20040610/report.json`), leaves out the code that is
   never decompiled (below), checks that the report describes the tree, and
   copies it to `progress/PC_20040610/report.json`,
   one line per function so that a new match is a small diff.
2. Commit that file with the source.
3. On every push and pull request, `.github/workflows/build.yml` (workflow
   "progress") runs `python tools/progress_report.py check`, validates the
   report with objdiff, and uploads it as the artifact `PC_20040610_report`.
   bytematch.dev takes it from the latest push run on the default branch.

`check` needs neither the exe nor the compiler. It fails when `src/`,
`splits.txt`, `symbols.txt` or `categories.txt` changed without a new report:
the report's units must be the ones `configure.py` plans, without the
engine's and the libraries', with the same functions (by address), and the functions it compiles must be exactly those
with a `// FUNCTION:` line in `src/`. Renaming symbols does not make the report
stale; adding a function, resizing one or integrating does. It also fails when
a function in `src/` is not game code by `categories.txt`: only Ion Storm's
code is published (CONTRIBUTING.md).

The report holds names, addresses, sizes and match percentages, and no bytes
of the game. CI cannot prove the matches it lists: `tools/agent/accept.py`
proved each one before it entered `src/` (see "Keeping the number honest").
Other decompilations without a redistributable binary publish the same way,
for example [rac1-decomp](https://github.com/Lynder063/rac1-decomp)
(`progress/report.json`).

## What the report counts

The decompilation covers Ion Storm's game code only, so that is the headline,
and code that is never decompiled is not in the report at all. Each unit's progress category comes from `config/<version>/categories.txt`,
which `tools/classify.py` writes from the exe (see "Whose code it is" below):

| Category | Name | Reported | What |
|---|---|---|---|
| **main** | Game | yes | Ion Storm's code: the decompilation's scope, and bytematch.dev's headline |
| **unknown** | Unclassified | yes | code without evidence yet of whose it is; some of it may be the game's |
| **engine** | Engine (Epic) | no | Epic's Unreal Engine 2 (Core, Engine, Fire, the drivers, Window) |
| **libs** | Libraries | no | Havok, qhull, the MSVC runtime, STL, D3DX, libjpeg, LIPSinc |

So the report's total is the game plus the unclassified code, not everything
in the exe. Auto units never span two categories (`configure.py` breaks them
at every boundary). Also left out:

- the `.text$x` exception-handling funclets no declared unit takes. The
  compiler emits them with their parent function, which is what counts; a
  declared unit includes its own functions' funclets.
- data. Nothing is split into units yet, so `write` drops the data measures
  and the data-only `__shared_data` unit, and bytematch.dev shows no data bar.

## Whose code it is

The exe does not record which object file a function came from, and Epic's
and Ion Storm's files sit side by side (Ion Storm added its own files to
Epic's Engine package). `python tools/classify.py write` labels every function
from evidence in the exe, `explain <addr>` prints a function's evidence, and
`stats` the totals:

- The native class registrations: each UObject class registers itself lazily
  with its package name ([engine.md](engine.md), "Native class
  registration"). Ion Storm's packages (AICore, GamePhysics, T3AI, T3Game,
  T3GamePhysics, T3Player) are game; Epic's (Core, Engine, Fire, D3DDrv,
  WinDrv, Window) are engine, except the classes Ion Storm added to them
  (the `*LinkDataObject` links, archetypes, stimuli, subsystems; listed in
  the tool). The registration's getter and the class's internal constructor
  sit in the class's own object file.
- Each class's vtable, from its constructor: its methods take the class's
  category (bodies of 16 bytes or less do not count: the linker folds
  identical ones into a single copy).
- Names in `symbols.txt` of Epic's classes, and strings a function uses:
  Ion Storm's file, ini and system names (`T3...`, Flesh, schemas,
  `cClass::` names, `.\Source\` paths), library errors and class names (STL,
  LIPSinc, Havok), and messages only Epic's stock code prints. A name says
  nothing when the linker folded a small body under it (any of its users'
  names) or when it is a placeholder method (`?FUN_10becee0@UCanvas@@...`:
  the class a worker gave it, not whose it is).
- The library region from `LIBRARY_START` (`0x10CFBFB0`, where qhull and then
  the C runtime begin); a game class's vtable says nothing about a function
  there (`__purecall` in a pure slot).
- `config/<version>/instances.txt`: library and engine code found by hand
  while matching among Ion Storm's functions (STL and `TArray` instances,
  Epic's `UnMath.h` inlines compiled out of line, Epic's methods in Ion
  Storm's files). Each takes its category without speaking for its
  neighbours: it sits inside the object of the code that uses it. The lead's
  exclusions add to it.

A function between two pieces of evidence of one category takes it, when they
are close enough: inside Epic's libraries only engine evidence fills long
stretches, outside them only game evidence (the tool's docstring has the
rule). Everything else stays unclassified, and so is not published:
integrate.py skips it, and the work queue offers game code only.

## One-time setup (repository owner)

On bytematch.dev, signed in with GitHub as an admin of the repository:

- add the project (**Manage**, **Add project**), if it is not listed yet;
- in its settings, set the default category to **main**, so the headline
  counts Ion Storm's game code without the unclassified code;
- import the history saved from decomp.dev, so the chart starts where that
  one ended.

The workflow uploads the report as `PC_20040610_report`, the standard name, so
no artifact pattern or workflow restriction is needed.

## Badges

The README shows these. bytematch.dev takes every badge style decomp.dev took
(`social` is drawn as `flat`).

```markdown
[![Decompiled](https://bytematch.dev/Inverticus/OpenThief.svg?mode=shield&measure=matched_code_percent&category=main&label=Decompiled)](https://bytematch.dev/Inverticus/OpenThief)
[![Functions](https://bytematch.dev/Inverticus/OpenThief.svg?mode=shield&measure=matched_functions&category=main&label=Functions)](https://bytematch.dev/Inverticus/OpenThief)
[![Progress report](https://github.com/Inverticus/OpenThief/actions/workflows/build.yml/badge.svg)](https://github.com/Inverticus/OpenThief/actions/workflows/build.yml)
![Progress chart](https://bytematch.dev/Inverticus/OpenThief.svg?w=512&h=256)
```

## Keeping the number honest

`objdiff-cli report generate` ignores relocation targets by default, so a
function that calls the wrong callee would still count as matched;
`configure.py` pins `functionRelocDiffs: name_address` in `objdiff.json` to
stop that. It still cannot see a wrong float or string literal (MSVC's COMDAT
constants all sit at offset 0). So functions enter `src/` only through
`tools/agent/accept.py`, which checks callees and data values by address and by
value (see [matching.md](matching.md)): the report is the progress display, the
gate is the proof.

The report can still under-count: objdiff scores a few functions the gate
matched just below 100% (a static local's guard, a reference into a named
array at an offset; see [matching.md](matching.md), "objdiff's report and
the gate"): 206 of the 7,508 in `src/`.
Functions with an exception frame no longer do: `tools/split.py` gives the
split objects the `__except_list` relocations the exe dropped. Nor do their
`__ehhandler$` stubs and unwind funclets: both sides name a function's
exception tables after it, and the report counts a funclet with its function
(see [matching.md](matching.md)).
