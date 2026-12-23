// combat_ai_defend_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/23 (A:2 B:1 C:10); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68047; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc530, 0x15, STATIC_INIT_DISPATCH, "combat_ai_defend_action#1")

// name:C; dyninit; see ledger; map:68048
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:68049; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc550, 0x15, STATIC_INIT_DISPATCH, "combat_ai_defend_action#2")

// name:C; dyninit; see ledger; map:68050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:68051; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc570, 0x15, STATIC_INIT_DISPATCH, "combat_ai_defend_action#3")

// name:C; dyninit; see ledger; map:68052
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:68053; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc590, 0x15, STATIC_INIT_DISPATCH, "combat_ai_defend_action#4")

// name:C; dyninit; see ledger; map:68054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:68055; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc5b0, 0x10, STATIC_INIT_DISPATCH, "combat_ai_defend_action#5")

// name:C; dyninit; see ledger; map:68056
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:68057; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc5c0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_defend_action#6")

// name:C; dyninit; see ledger; map:68058
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#6")

// confidence:C; dyninit-init; owner-conf-C; map:68059; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc5e0, 0x16, STATIC_INIT_DISPATCH, "combat_ai_defend_action#7")

// name:C; dyninit; see ledger; map:68060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#7")

// name:C; dyninit; see ledger; map:68061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_defend_action#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:68062; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc600, 0xa, STATIC_DTOR, "combat_ai_defend_action#7")

// confidence:C; dyninit-init; owner-conf-C; map:68063; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc610, 0x16, STATIC_INIT_DISPATCH, "combat_ai_defend_action#8")

// name:C; dyninit; see ledger; map:68064
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_defend_action#8")

// name:C; dyninit; see ledger; map:68065
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_defend_action#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:68066; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc630, 0xa, STATIC_DTOR, "combat_ai_defend_action#8")

// confidence:A; read; sets the never-use flag at +0xc; slot 2 of both t_combat_ai_defend_action and t_combat_ai_wait_action; shares its body with map 20220; map:20163
VA_CHS_1_1(0x005bc640, 0x7)
void t_combat_ai_defend_action::weigh_action(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_combat_ai_defend_action, jumps to t_battlefield::defend on the battlefield at +8; map:20164
VA_CHS_1_1(0x005bc650, 0x8)
void t_combat_ai_defend_action::perform_action()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68067; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc660, 0x20, STATIC_INIT_DISPATCH, combat_ai_defend_action)
