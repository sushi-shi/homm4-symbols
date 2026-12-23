// player_color.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/4 (A:2 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; guarded static table of 7 external strings "red.color" to "gray.color", returns the string of the color index in EDX through ECX; map:32158
VA_CHS_1_1(0x0076b940, 0x3a1)
std::string get_player_color_name(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_player_color_name: vector destructor iterator over its 7 static strings of 0x14 bytes at a0a2d0; map:63701; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0076bcf0, 0x14)
// get_player_color_name$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63702; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076bd10, 0x20, STATIC_INIT_DISPATCH, player_color)

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45057
DATA_CHS_1_1(UNACCOUNTED)
char const* const* const k_player_color_keyword; // Initial value unavailable.
