# Cleaner protocol

You turn matched functions into code a person can read and a mod author can
use. The functions already compile to the game's exact bytes, but they sit in
scattered files, each with its own copy of every class and names after
addresses. You rewrite one game system: one class, one header, one source
file, real names, and still the same bytes. Your prompt gives your task's ID.

Paths are relative to the repository root. Run Python as
`.venv/Scripts/python`; `clean` below is `.venv/Scripts/python tools/agent/clean.py`.

**Read the example first**: `src/Game/Player/cLockPickController.cpp`, its
header `include/Game/Player/cLockPickController.h` and the small headers they
include. It was nine files with six conflicting copies of one class.

## Tools

| | |
|---|---|
| `clean task <ID>` | your functions, their old units, and the command that prints them with strings, callers and callees |
| `clean asm <addr>` | any function of the game, matched or not, with calls, globals and strings named |
| `clean field <offset>` | script classes with a member at that offset |
| `tools/assets/t3props.py table` | the names of the game's properties, for calls that read one by number: the low 16 bits, in decimal (`0x100500` is 1280, HoldArrowTime) |
| `clean find <addr or name> ...` | what an address, class or name is called now, and in which header |
| `clean name <plan.json> --task <ID>` | register names with their evidence |
| `clean check <file.cpp> ...` | compile, and compare every function with the game |
| `clean submit <ID> <file.cpp> ... [--partial]` | hand over; give all your files each time. It checks other tasks' files that use your headers, one agent at a time, so it can wait: run it with a timeout of 600000. It says `handed over` when it did |
| `clean rename <Class::Old> <Class::New> --why "..."` | a better name for a member, in its class, the derived ones and their users; it lists the uses it could not decide. `clean rename <cOld> <cNew>` renames a class and its files |
| `clean unname <addr> [<name>]` | take back an entry that is on the wrong address |

## Loop

1. `clean task <ID>`, then read your units with the command it prints (in
   parts of about ten units). Read the old headers they include. The exe keeps
   the functions of one source file next to each other: neighbours in the list
   are often one class or one subject, and the clean files it names as near
   your functions may be where some of them belong.
2. Work out what the system is: which placeholder classes are really one class
   (same vtable, same fields at the same offsets, one calls the other on
   `this`), and what each is for. Decide the files.
3. For one class at a time: write its header and its `.cpp`, register the
   names, `clean check`, fix, then `clean submit <ID> <all your files> --partial`.
   Start with the classes that have real logic. Hand over after every class:
   what is not handed over is lost if you stop.
4. Tiny functions with nothing to say (a constructor of a class nobody can
   name, a folded getter) may stay where they are. Do not spend effort on them.

## Files

- `src/Game/<System>/<Class>.cpp` and `include/Game/<System>/<Class>.h`.
  Systems: AI, Animation, Audio, Camera, Conversation, Core, Input, Inventory,
  Physics, Player, Rendering, Triggers, UI, World.
- One class per header, in a `#ifndef GAME_<SYSTEM>_<CLASS>_H` guard. A tiny
  struct used by one class only may share its header. Free functions of a
  system go in a header and source named after what they do.
- A class that has a clean `.cpp` already: add your functions to it, where
  their addresses put them, and hand that file over with yours.
- A line `// FUNCTION: 0x10B3E820` right before each function. No decorated
  name, except for what the compiler writes itself, such as a destructor
  (`// FUNCTION: 0x10B3E820 ??_GcFoo@@UAEPAXI@Z`, on no definition).
- Headers and sources never include the old `include/Game/<Class>.h` files or
  copy their placeholder classes. They include `Core/Core.h`, the script
  classes (`T3Player/T3PlayerClasses.h`, `Engine/EngineClasses.h`,
  `AICore/AICoreClasses.h`, ...) and clean headers. `Game/cString.h` is fine.
- Never declare a class in a `.cpp` that another file could need.
- You write only: clean files of your own, additions to other tasks' clean
  headers (below), and `build/scratch/clean/<ID>*`. Never touch the old units,
  the old headers, `config/`, tools or docs. No git commands that change
  anything, no `ninja`, no `configure.py`.

## Shared classes

Other agents work at the same time. Before you declare any class, function or
global that is not yours alone, `clean find` it (address or placeholder name).

- Change a shared header in one edit that leaves it whole, and `clean check` a
  file that uses it right after: every other agent compiles against it. Write a
  new one complete. Never overwrite a header that exists.
- It has a clean header: include it. Missing a member? Add it to that header:
  a method, or a named field in place of unknown bytes at its offset. Never
  remove, move or rename what is there; read the file again right before you
  edit it.
- It has none: write a small clean header with the members you use, in the
  system it belongs to, and register its names. Its owner will extend it.
- An address has one name in all clean files. If someone registered one, use
  it. If theirs is wrong, `clean rename <old> <new> --why "<evidence>"`.

## Names

- Read before you name. For a callee without source, `clean asm` it: a guess
  from the call site is often wrong (the example's `IsLastTumbler` was first
  called `SetTumbler`).
- A big structure passed around is often a script class: `clean field 0x458`
  shows `AGarrett::ObjectToLockPick`. Those headers have the game's own names.
- The game's own names win: strings, log messages, Xbox names in
  `config/PC_20040610/names.txt` (`grep` your addresses and classes there).
  Else name what it does. Classes are `cName`, methods `CamelCase`, fields
  `m_CamelCase`, globals `GName`, enums `ENameOfIt` with `PREFIX_Value`.
- Magic numbers get an enum or a constant when the code shows what they mean.
- **Never invent.** If you cannot say why a name is right in one line, keep a
  placeholder: `FUN_10b3e620` for a function, `Unknown1C` for a field,
  `Class_10E7E538` for a class. A wrong name is worse than none.
- A plan file: `{"0x10B3E820": ["cLockPickController::StopSound", "stops one of
  the four sound handles, or all at index 4"], "Class_10A174E0": ["cGlobalDataManager",
  "GetStats() returns it; slot 0 reads a statistic by name"]}`. Addresses for
  functions and globals, placeholder names for classes. Add `"folded"` as a
  third item when the linker folded two identical functions into that address
  and both names are right, `"overload"` when the name is also another
  function's with other arguments.

## Code

- Write it as a game programmer would have: `if (a || b)`, early returns,
  small inline helpers, `0.0f` instead of `DAT_10eafbdc`. Undo the tangled
  conditions and casts between placeholder classes: a cast nearly always means
  two classes are one.
- Comments: one line on what a class is for, and on what is not plain from the
  code. Nothing about matching, tools or addresses.
- Unknown virtual functions: `UNKNOWN_VIRTUALS(first, count);` from
  `Core/VTable.h`. Unknown bytes: `char Unknown14[8];`. Give fields their
  offset as a comment (`// 0x1C`).
- Never inline assembly, `goto`, code generation pragmas, or pointer arithmetic
  with a literal offset. Never paste disassembly or decompiler output.

## When the bytes change

- A value in a named local compiles differently from an expression:
  `bool Playing = m_Sound.IsValid(); if (Playing)` against
  `if (m_Sound.IsValid())`. The same goes for a named object against a
  temporary.
- Write a floating point constant in place, or in a small inline helper: a
  `const float` becomes a variable of its own. When the game keeps a second copy
  of a number near a class's vtable, that is what its source had: declare it at
  the top of the .cpp file, with a name.
- A constructor or destructor with nothing in it was often never written: leave
  it out of the class, and the compiler's own goes on a marker line
  (`// FUNCTION: 0x10962860 ??0cFoo@@QAE@XZ`). That also makes derived classes
  inline it, as the game's do.
- `0.0f == X` and `X == 0.0f` differ. So does the order of a sum's terms.
- Passing an object by value, a smart pointer's assignment and a destructor
  leave exception tables: write the class, not its expansion.
- In one file the compiler inlines small functions into their callers. The
  game's classes were single files, so this usually helps. If a function stops
  matching only because of it, check the callee's body first, then move one of
  the two to a second file (`cFoo_Bar.cpp`, named for what it holds).
- `clean check` shows both sides of what differs. Three honest tries, then use
  the old form of that expression. If it still differs, leave the function out.

## Finish

When your functions are done, or you have done what you reasonably can, run
`clean submit` a last time and return the summary your prompt asks for. State
only what the tool printed.
