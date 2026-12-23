// random.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/3 (A:0 B:0 C:2); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63589; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00777660, 0x13, STATIC_INIT_DISPATCH, random)

// name:C; dyninit; see ledger; map:63590
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, random)

// === .bss (1 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60332
DATA_CHS_1_1(0x00a0a59c)
t_random_number_generator random; // Initial value unavailable.
