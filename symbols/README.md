# symbols/

The leaked debug map and what `tools/` mines from it. Target-independent.

| File | What |
|---|---|
| `heroes4_debug.map` | The original MSVC 6 linker map of `heroes4_debug.exe` (Oct 2002, 71,988 symbols) |
| `symbols.tsv` | Every public and static symbol; `id` = map line number |
| `objs.tsv` | Translation units in `.text` link order |
| `segments.tsv` | Section contributions |
| `fixups_per_func.tsv` | Relative fixups (calls, jumps to other functions) per function |
| `dyninit.tsv` | `_$E` static-init routines with owner-based names |
| `compgen.tsv` | Short names for other compiler-generated symbols |

## What the order of the map says

Measured with VC6 (SP3) on generated programs, `/Od /GZ`, and checked on this map.

- **One object:** the ordinary functions in source order, then the inline functions, then the templates. No object breaks this.
- **Inline functions** come in the order in which the ordinary functions first need them. The compiler goes through the
  ordinary functions; for each it emits, again and again, the needed inline function that was *declared earliest*, and adds
  what that one needs. Exact on 13 of 13 programs.
- **Templates** come in rounds: class instances in the order of their first use, members in the order of their declaration,
  only those needed when the round starts; then function templates; then again until nothing is left. Exact on 9 of 9 programs.
  On this map, neighbouring members of `vector`, `_Tree`, `list`, `map` and `deque` stand in the order of Microsoft's headers in
  2021 of 2033 cases (chance: a half).
- So the map gives the **declaration order inside the game's own headers** wherever two members are emitted together, and for
  every inline function the object that needed it first in link order (no earlier object uses it) and a range of functions there.
- **Release objects** (`/O2`): a surviving inline copy stands right behind the first ordinary function whose compiled code still
  needs it, directly, through a table of virtual functions or for exception clean-up (1,276 of 1,459 copies in chs-1.1; chance
  11%). Templates stand at the end of the object.

`maps/<target>/debug-functions.tsv` (`tools/inline_uses.py`) lists what became of every game function of the map.

## Not used yet

- `FIXUPS` lists every relative relocation of the debug build: calls and jumps to other functions, no addresses of data.
  With the size this checks reconstructed source compiled
  with `/Od /GZ`, also for functions that the release expanded everywhere.
- Global variables in definition order with their sizes (`.data`, `.bss`, `.rdata`), function-local statics with their scope.
- `??_R1` names hold the offset of a base class, `C:\work\game\...` strings the original file paths, `_$E` numbers a counter
  that also ran for things without a symbol.
