// game_time.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 1/3 (A:1 B:0 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; jumps through the import 0x8d82d0 (timeGetTime) and returns milliseconds; used as clock by the actors and the balloon timer; map:26453
VA_CHS_1_1(0x006bafa0, 0x6)
unsigned long get_time()
{
    // Body unavailable.
}

// name:A; map symbol; map:26454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void sleep_for(unsigned long arg_0)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:65403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// sleep_for$sdtor
// Function body not reconstructed; signature retained as a comment.
