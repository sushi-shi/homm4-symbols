// combat_ai_spell_single_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/24 (A:1 B:3 C:10); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67923; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0330, 0x15, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#1")

// name:C; dyninit; see ledger; map:67924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:67925; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0350, 0x15, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#2")

// name:C; dyninit; see ledger; map:67926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:67927; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0370, 0x15, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#3")

// name:C; dyninit; see ledger; map:67928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:67929; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0390, 0x15, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#4")

// name:C; dyninit; see ledger; map:67930
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:67931; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c03b0, 0x10, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#5")

// name:C; dyninit; see ledger; map:67932
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:67933; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c03c0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#6")

// name:C; dyninit; see ledger; map:67934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#6")

// confidence:C; dyninit-init; owner-conf-C; map:67935; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c03e0, 0x16, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#7")

// name:C; dyninit; see ledger; map:67936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#7")

// name:C; dyninit; see ledger; map:67937
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_spell_single_action#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:67938; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0400, 0xa, STATIC_DTOR, "combat_ai_spell_single_action#7")

// confidence:C; dyninit-init; owner-conf-C; map:67939; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0410, 0x16, STATIC_INIT_DISPATCH, "combat_ai_spell_single_action#8")

// name:C; dyninit; see ledger; map:67940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_spell_single_action#8")

// name:C; dyninit; see ledger; map:67941
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_spell_single_action#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:67942; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c0430, 0xa, STATIC_DTOR, "combat_ai_spell_single_action#8")

// confidence:B; anchor; virtual; map:20217
VA_CHS_1_1(0x005c0440, 0x92)
void t_combat_ai_spell_single_action::weigh_action(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20218
VA_CHS_1_1(0x005c0560, 0x4c)
void t_combat_ai_spell_single_action::perform_action()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67943; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c05b0, 0x20, STATIC_INIT_DISPATCH, combat_ai_spell_single_action)

// confidence:A; read; assigns the by-value counted pointer to +0x38 of the spell; called by weigh_action and perform_action of the single target spell action; map:20219
VA_CHS_1_1(0x005c04e0, 0x75)
void t_combat_spell_single_target::set_target(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}
