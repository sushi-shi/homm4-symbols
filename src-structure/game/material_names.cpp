// material_names.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/8 (A:1 B:0 C:4); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64430; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723150, 0x11, STATIC_INIT_DISPATCH, "material_names#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:64431; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723170, 0x393, STATIC_CTOR, "material_names#1")

// name:C; dyninit; see ledger; map:64432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "material_names#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:64433; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723510, 0x14, STATIC_DTOR, "material_names#1")

// confidence:A; read; indexes a table of 0x14-byte external strings with the material, loads the string on first use and returns it; used by the material keyword replacer; map:29587
VA_CHS_1_1(0x00723530, 0x21)
std::string const& get_material_name(t_material arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:64434; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723560, 0x20, STATIC_INIT_DISPATCH, material_names)

// === .rdata (1 symbols) ===

// name:A; map symbol; map:44821
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_material_value; // Initial value unavailable.

// === .bss (1 symbols) ===

// name:A; map symbol; map:60284
DATA_CHS_1_1(UNACCOUNTED)
t_external_string const* const k_material_name; // Initial value unavailable.
