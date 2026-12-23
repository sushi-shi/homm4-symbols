// estimate_outcome.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/15 (A:2 B:2 C:4); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65493; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006aed40, 0x15, STATIC_INIT_DISPATCH, "estimate_outcome#1")

// name:C; dyninit; see ledger; map:65494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "estimate_outcome#1")

// confidence:C; dyninit-init; owner-conf-C; map:65495; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006aed60, 0x11, STATIC_INIT_DISPATCH, "estimate_outcome#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65496; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006aed80, 0x2ad, STATIC_CTOR, "estimate_outcome#2")

// name:C; dyninit; see ledger; map:65497
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "estimate_outcome#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65498; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006af030, 0x14, STATIC_DTOR, "estimate_outcome#2")

// confidence:A; read; tries run_estimate with 2.0, 1.2, 0.833 and 0.5 to choose one of five external strings, then replaces the hero-name keyword with the leader's name; hidden string in ECX; map:25901
VA_CHS_1_1(0x006af050, 0x2d8)
std::string get_outcome_text(t_creature_array& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:65499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_estimated_outcome estimate_outcome(t_creature_array& arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_simulated_combat from the two armies, set_effectiveness with the float argument, runs it and returns whether the result is in 4..7; ret 4; map:65500
VA_CHS_1_1(0x006af330, 0x109)
static bool run_estimate(t_creature_array& arg_0, t_creature_array& arg_1, float arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65501; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006af440, 0x20)
// estimate_outcome$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65503; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006af460, 0x5c)
// estimate_outcome$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// estimate_outcome$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// estimate_outcome$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// estimate_outcome$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_result t_simulated_combat::get_result() const
{
    // Body unavailable.
}
