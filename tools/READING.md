# Naming release functions by reading their code

Goal: give every function of the release exe the map symbol it really is, on evidence from its
code. The matcher (`posterior.py`) only proposes. A wrong name is worse than no name.

## What you have

`work/<target>/packets/NNN.txt` holds whole source files (objs). For each obj:

1. the map's ordinary functions, in source order: `id debug-size/relocations name -> current guess`
2. the map's inline functions first emitted in that obj, in their own order
3. the release functions by address: header, then asm (short ones) and Ghidra's C

Header: `@rva size ret=N regs=cd result=8|32|F guess=id(p) vtable=n:class#slot callers=n:...  = name`

- `ret=N` is the operand of `ret`. `-1`: none seen (tail jump or no return).
  `check` compares it with the arguments the name takes. That has held for every one of 3,700 names
  read so far, with three rules: a constructor of a class with virtual bases takes one more dword; a
  pointer to member is 4, 8 or 12 bytes by class; `std::operator+`, `make_pair`, `_Distance` and static
  members of `std` classes stay `__cdecl` (`ret` 0). A name that fails it is wrong.
- `regs`: ECX / EDX read before being written. `result`: how callers use the result
  (`8` bool or char, `32` int or pointer, `F` float).
- `@rva DONE = ...`: already read, or proven by a vtable slot that a reading confirmed. Context only:
  give it no row. If one is wrong, say so in your final message.
- A slot is a guess until one of its functions is read. In this code base a class declares its virtuals
  in **alphabetical order**, after those of its base, so a name out of order is suspect. (Overrides
  keep the base's order: `get_movement`, `get_max_movement` in `t_creature_array`.)
- `name?` is a guess below p = 0.95 that nobody has read. Names without `?` are right about 99
  times in 100 for ordinary functions, 97 for inline ones.
- `unwinds +0x100:~t_x`: what the function destroys when an exception passes, with the offset in
  `this` (`local` = a stack object). It names the member and local types of constructors,
  destructors and most larger functions. `unwound by f[+0x100]` is the same from the other side.
- `tip from another reader`: seen from outside the packet, usually from a caller. Check it like a guess.
- Merged bodies carry one of their names everywhere: `~pair<string const, t_hero *>` can be any plain
  string destructor, `~t_button_group` any vector of counted pointers.
- `_$E 70675 70676`: init and exit routines (listed only when nothing has claimed them). Those of a
  function-local static come right behind the function that owns it. In the release they are
  `mov ecx, X; jmp dtor` stubs that the owner hands to atexit.

More: `show RVA...` (all asm and C), `sym ID|REGEX`, `users RVA`. Ghidra's names in the C are the
matcher's guesses at p >= 0.9. They can be wrong: do not use a callee's name as the only proof.

**Some confident guesses are deliberately wrong**, ordinary and inline ones, in the lists, the
headers and the C alike. They were swapped to measure how carefully the code is read. A guess with
p = 1.00 earns no trust: judge the body.

## How the release differs from the map

- The map is an `/Od /GZ` build of nearly the same source. The release is `/O2`, so small functions
  are inlined into callers and many map symbols have no release copy at all.
- **Order.** Ordinary functions keep source order. Inline functions keep their own order inside an
  obj. The two are interleaved. An inline function may sit in a later obj than the map says, when
  every earlier use was inlined.
  A file-static function follows its first retained caller, which can move it past its map neighbours.
- **Calling convention.** Map `__cdecl` is release `__fastcall` (first two dword integer or pointer
  arguments in ECX, EDX; the callee pops the rest). `__thiscall` is unchanged. By-value classes and
  floats go on the stack. A class returned by value adds a hidden pointer argument: first stack
  argument for `__thiscall`, ECX for free functions.
- **Merged bodies.** The linker keeps one copy of byte-identical functions. That copy has several
  true names. Put the one that fits its position in `map_id` and others you can prove in `also`.
  Ordinary functions merge only with ordinary ones and inline only with inline ones (true of all 641
  merges read so far). A body with an exception frame (`mov eax, fs:[0]`) never merges: two
  identical ones are two symbols. `twin` in a header is an equal body left apart, so one of the two
  is ordinary and the other inline (it is not shown for bodies that use a variable: those stay apart).
- `scalar deleting dtor` and `vector deleting dtor` of a class are one release function here. Use
  the id the matcher proposes and put the other in `also` (several ids: comma-separated).
- The Chinese builds add double-byte text handling (`>= 0xa1`), so text functions can hold code, or
  whole helpers, that no map symbol describes.

## What proves a name

Strong, one is usually enough:
- a vtable slot of that class that only this method can be (constructors and destructors: which
  vftable they store; a deleting destructor tests bit 0 and calls the class destructor)
- behaviour specific to the name: string literals, message ids, the exact fields a
  `read`/`write`/`get_x` pair shares, the algorithm the name describes
- being called where only that symbol fits (a named caller's obvious helper with matching arguments)

Supporting, not enough alone: `ret N`, register use, result kind, size, position between two proven
neighbours. Two or three of these together with position in a gap that leaves **only one**
candidate do prove a name.

Contradictions that kill a name: `ret N` that the signature cannot give (after checking hidden
return pointers and by-value classes), a member function that never could take `this`, a `bool`
name whose result is used as a float, wrong class's vftable stored, order broken against proven
neighbours in the same obj.

## What earlier readers learned

- **Destructors.** What a deleting destructor calls before it tests bit 0 is that class's destructor,
  unless the deleting destructor stores the vftable itself (then the destructor was inlined and the
  call is the base's or a member's).
- **Factories.** `operator new`, then a vftable stored through EAX, result written through ECX or a
  hidden pointer: a free function such as `bound_handler` or `add_2nd_argument`, not the
  constructor of that class.
- **Containers.** Tell members of one container apart by what they do, and the type by element
  stride, the element constructor, destructor or `operator=` they call, and for `_Tree` the `_Nil`
  global. A rotate compares no keys, a bound does. `_Ucopy`, `_Ufill`, `fill`, `copy_backward`
  and `_Construct` differ in who calls them from `insert`.
- **Streams.** `streambuf` slot +0x18 reads, +0x1c writes.
- **Pairs with one signature** (increase/decrease, low/high, load/save, == and !=): settle them by
  the sign, the comparison, the API called, or a caller whose meaning is known.
- **Late copies.** An inline function can appear objs later than the map lists it, and so can one
  whose earlier uses were all inlined. If no listed name fits, search all symbols with `sym`.
- **Base before derived.** A deleting destructor can come before the destructor it calls, and
  exception classes or base destructors before their map position. Order is only a hint for
  inlines; the body decides.
- `~map` or `~_Tree`? When the whole destructor is expanded (sizes 0xea to 0xf3), a call of `d66b0` (chs-1.1) means `~map`; without it
  (0xde, 0xe7) it is `~_Tree`. The target of an exit stub (`mov ecx, X; jmp`) of a static map is always `~map`.
  The 0x6c-byte form fits both: go by the position among the inline functions of the obj.
- `map::find` holds the iterator it returns in ECX, `_Tree::find` in EDX (both pairs seen so far).
- `_Sort_0` and `_Sort` both have `ret 8`; only `_Sort` calls itself. `_Unguarded_insert` with a class element uses only ECX.
- Script types: action slots are 4 global, 5 army, 6 object, 7 town, 8 hero, 9 read, 10 read_from_map, 11 write;
  expression slots are 2 to 6 in the same order, 7 get_type, 8 read, 9 read_from_map, 10 write.
- `read` takes 4-byte enums and a version; `read_from_map` reads 1-byte or short fields and calls other `*_from_map` functions.

## Builds newer than the map (`complete-3.0`)

Complete has the two expansions: about four in five functions still have a map symbol, the rest are new.

- **Calling convention.** Free functions are `__cdecl` here: all arguments on the stack, `ret 0`, the caller pops.
  Only `this` is in ECX. (`regs=c` on a free function then means a static function or a wrong name.)
- Only functions that need reading are printed, with their neighbours. `... N named functions ...` stands for the rest.
- `guess=id(0.60)` or `(0.80)`: the function that stands in the same place between known calls, table slots or
  start-up entries. `same place in chs-1.1 @rva (p): ...` is what a reader saw in that function of the older
  build. Check that **this** code does it. The body may have grown: the same function with an expansion's
  additions keeps its name (say what was added). A different function in the same place is `renamed`, `new` or `rejected`.
- `slot says ... (n votes, m against)`: the method whose table slot this function fills, from the named functions
  in the same slot of related classes. It was right in
  2,481 of 2,485 tests, with one vote too; the other four are small bodies merged with an unrelated function. Its class comes
  from the exe's own type data. Take it, but look at the body.
- **`changed`**: the function of map symbol `map_id`, but its signature or class is another one now. `name` holds the
  new declaration, `evidence` says what changed. Typical cases:
    - another number of arguments (`ret` differs, `check` refuses the map id). Dialogs whose class now also derives
      from `t_adventure_frame_listener` take a `t_adventure_frame *`; `read_data` functions take a version.
    - the exe's own class (in `vtable=`) differs from the class of the map symbol: the exe is right
      (`t_script_action<52>::write`).
    - a size in a template: enumerations grew, so `bitset<67>` is now 74 and `bitset<232>` is 248. Read the constant.
- **`new`**: no map symbol exists. Write a full declaration in `name`, in the style of the code base (`snake_case`,
  classes `t_...`): `virtual void __thiscall t_quest_window::on_idle(void)`, `bool __cdecl is_expansion_active(int)`.
  The class: from the vtable, from the type a caller passes in ECX, or from the constructor. A file-static helper
  is `static ...`. Unknown parameter types: `int`, `void *`. `evidence` then begins with one of
    - `proven:`     the name follows from the exe: table slot, RTTI class of a constructor or destructor, a
                    library template with its type, a text that names it
    - `described:`  you chose the name for what the code does
  Search the map first (`sym REGEX`): most small functions of an old class are old. Two different functions never get the same declaration.
  Then search what other readers chose (`asmview.py complete-3.0 chosen REGEX`): one class or slot gets one name in
  all packets.
- **Script actions** have other slots here: 3 read, 4 read_from_map, 5 write, 6 add_icons, 7 to 11 execute for global,
  army, object, town, hero (each with the execution context by reference), 12 finish_execute, which runs after the dialog.
- **Merged bodies.** The linker keeps one of several equal bodies: usually the first, but not always, and not always the one kept in chs-1.1. The
  name that fits this place (obj, neighbours, table slot) goes into `map_id`, the old one into `also`.
- `map::~map` calls `begin` (de90); `_Tree::~_Tree` does the same work without that call.
- Do not invent when the purpose is unclear: `unsure`, with what the code does in the evidence.

## Verdicts

Write tab-separated `work/<target>/verdicts/2/NNN.tsv` (NNN = packet number, three digits), header line

    rva	verdict	map_id	also	evidence            (complete-3.0:  rva	verdict	map_id	also	name	evidence)

one row for **every** release function printed in the packet that is not marked DONE:

- `confirmed`  the code does what the proposed guess says
- `renamed`    the code is another map symbol (or had no guess): `map_id` says which
- `rejected`   the guess is wrong and you cannot prove another symbol; leave `map_id` empty
- `changed`    (newer builds) map symbol `map_id` with another signature or class: `name` holds the new declaration
- `new`        (newer builds) no map symbol: `name` holds the declaration, `map_id` stays empty
- `unsure`     not decided; `map_id` = best candidate or empty
- A piece of another function, or data, is `rejected` with an empty `map_id` and evidence that
  begins `not a function start:` and names the function it belongs to.

`evidence` is one short sentence naming what in the code proves it (for example `stores vftable
t_font, frees +0x14 array` or `skips ' ' and '\n', keeps longest run of get_character widths`).
Never write "matches the guess" or "position" alone. If you did not read the body, it is `unsure`.

Templates (`std::vector<T>`, `t_counted_ptr<T>`): the operation is usually clear, the type often
is not. Confirm only when something fixes the type (element size with callers, destructor called,
vtable). Otherwise `unsure` with the operation in the evidence.

When done run `tools/py tools/asmview.py <target> check work/<target>/verdicts/2/NNN.tsv` and resolve
every line it prints (a `hint:` line only needs a second look): by re-reading the code, never by deleting the evidence or bending a verdict.
