# HoMM4 symbols

Function and class names for Heroes of Might and Magic IV retail executables, recovered from a
leaked debug-build linker map (Oct 2002). Applies to IDA or Ghidra. Not a decompilation.

## Supported versions

**Simplified Chinese 1.1** (`chs-1.1`)

- All 22,296 functions decided; 12,431 named one by one from their code
  ([`asm-reviews.tsv`](maps/chs-1.1/asm-reviews.tsv)), no symbol used twice
- What became of each of the 49,062 game functions of the debug build, and who needed the inline ones first
  ([`debug-functions.tsv`](maps/chs-1.1/debug-functions.tsv))
- The best names in this repository, with the same IDA and Ghidra export as the others ([`names.tsv`](maps/chs-1.1/names.tsv))
- `heroes4.exe` sha256: `749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18`

**Traditional Chinese 1.x** (`cht-1.x`)
- `heroes4.exe` sha256: `e8c0ad0fac9e62bde8764761ec48bce387d0a92f1747eca9c6b79479b1f8d53f`
- 19,319 functions (A 371 · B 32 · C 71 · D 18,845)
- 2,605 vftables (A 1,821 · B 784)
- 266 globals (B 176 · C 90)
- 9,976 RTTI descriptors (A), identified by type names and validated pointer chains

**Complete DVD, English 3.0WoW** (`complete-3.0`)
- `heroes4.exe` sha256: `2eb82f32ab744ad7c272e32a950adcef3f20d8ab27572023f1084fd6519f61f2`
- All 24,611 functions decided: 24,587 named (A 5,372 · B 12,491 · C 6,724), 20 are parts of other functions, 4 are undecided.
  Names were carried from Simplified Chinese 1.1 through the builds between them (B, C); the 6,240 functions that this left open
  or in doubt were read one by one
- 2,621 vftables (A 1,777 · B 844), 9,808 RTTI descriptors (A)
- [Executable SHA-256 identity](maps/complete-3.0/target.json). The GOG release (sha256 `b7c2f6ca…`) has the same
  code and data at the same addresses, apart from one patch and leftovers of the disc protection

The names only fit these exact exes. Check yours with `sha256sum heroes4.exe`.

## IDA

```sh
python3 tools/gen_ida.py cht-1.x    # any Python 3, writes work/cht-1.x/ida_apply.idc
```

Open `heroes4.exe` in IDA (7.x–9.x, Free or Pro), let auto-analysis finish, then run
`work/cht-1.x/ida_apply.idc` from File > Script file.
Use `complete-3.0` instead of `cht-1.x` for Complete.

## Ghidra

Import and analyse `heroes4.exe`, then open Script Manager, add `tools/ghidra` to the script
directories and run `ApplyNames.java`. It asks for `maps/cht-1.x/names.tsv`.

## Tiers

Each name has a comment with its tier and evidence. **A**: exact structural evidence (vftable slot,
static-init slot, RTTI). **B**: well supported. **C**: uncertain.
**D**: unreviewed function proposal, **not a best guess**. Default exports include D; pass C
to exclude D, or B to exclude both C and D:
`gen_ida.py cht-1.x B`, or headless `ApplyNames.java <names.tsv> B`.

How the names are made and how to rebuild them: [tools/README.md](tools/README.md).

## Synthetic game structure

`tools/py tools/gen_structure.py chs-1.1` generates a flat `game/` source inventory under
`src-structure/`, with functions, statics, globals, and current retail mappings.
`units.tsv` gives per-file counters; `coverage.tsv` gives overall accounted/unaccounted counts
and A/B/C/D breakdowns. Standard-library entries are skipped in the source view and counted
separately. The `.cpp` files use readable C++ stubs and data declarations with compact
mapping annotations; function bodies remain explicit placeholders.
`VA_CHT_1(address, size)` and `DATA_CHT_1(address)` identify absolute addresses in the
Traditional Chinese 1.x executable. Mapping confidence appears separately as `confidence:A/B/C/D`.
Compiler-generated helpers use `VA_CHT_1_COMPGEN(address, size, kind, owner)`.
RTTI, vtables, and other generated data use `DATA_CHT_1_COMPGEN(address, "symbol")`;
unmapped data uses `UNACCOUNTED` in place of the address.
