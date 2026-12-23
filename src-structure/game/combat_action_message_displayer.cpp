// combat_action_message_displayer.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/24 (A:8 B:3 C:6); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68180; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0b10, 0x15, STATIC_INIT_DISPATCH, "combat_action_message_displayer#1")

// name:C; dyninit; see ledger; map:68181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#1")

// confidence:C; dyninit-init; owner-conf-C; map:68182; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0b30, 0x15, STATIC_INIT_DISPATCH, "combat_action_message_displayer#2")

// name:C; dyninit; see ledger; map:68183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#2")

// confidence:C; dyninit-init; owner-conf-C; map:68184; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0b50, 0x15, STATIC_INIT_DISPATCH, "combat_action_message_displayer#3")

// name:C; dyninit; see ledger; map:68185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#3")

// confidence:C; dyninit-init; owner-conf-C; map:68186; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0b70, 0x15, STATIC_INIT_DISPATCH, "combat_action_message_displayer#4")

// name:C; dyninit; see ledger; map:68187
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#4")

// confidence:C; dyninit-init; owner-conf-C; map:68188; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0b90, 0x10, STATIC_INIT_DISPATCH, "combat_action_message_displayer#5")

// name:C; dyninit; see ledger; map:68189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#5")

// confidence:C; dyninit-init; owner-conf-C; map:68190; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0ba0, 0x15, STATIC_INIT_DISPATCH, "combat_action_message_displayer#6")

// name:C; dyninit; see ledger; map:68191
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message_displayer#6")

// confidence:A; read; keeps the battlefield at +4, clears the flag at +8, constructs the t_combat_action_message at +0xc, stores vftable t_combat_action_message_displayer; map:19577
VA_CHS_1_1(0x005b0bc0, 0x22)
t_combat_action_message_displayer::t_combat_action_message_displayer(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat_action_message_displayer, clears the message and calls get_combat_window()->end_displayed_creature_action if the flag at +8 is set, destroys the message at +0xc; map:19578
VA_CHS_1_1(0x005b0c10, 0xb1)
t_combat_action_message_displayer::~t_combat_action_message_displayer()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19579
VA_CHS_1_1(0x005b0cd0, 0x18e)
void t_combat_action_message_displayer::display_action_message(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the message +0xc and, if +8 is set, calls t_combat_window::end_displayed_creature_action; slot 2 behind display_action_message; map:19580
VA_CHS_1_1(0x005b0e60, 0x2c)
void t_combat_action_message_displayer::erase_action_message()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68192; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0e90, 0x20, STATIC_INIT_DISPATCH, combat_action_message_displayer)

// name:A; map symbol; map:19581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_action_message_displayer)

// confidence:B; anchor; virtual; map:19582
VA_CHS_1_1_COMPGEN(0x005b0bf0, 0x1e, SCALAR_DELETING_DTOR, t_combat_action_message_displayer)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43877
DATA_CHS_1_1_COMPGEN(0x008e8d9c, "const t_combat_action_message_displayer::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=511610;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50615
DATA_CHS_1_1_COMPGEN(0x00911610, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_action_message_displayer@@;vft=4e8d9c;col=511648;td=5ad530;chd=511638;offset=0;cdOffset=0;validated-hierarchy; map:50616
DATA_CHS_1_1_COMPGEN(0x00911628, "t_combat_action_message_displayer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_action_message_displayer@@;vft=4e8d9c;col=511648;td=5ad530;chd=511638;offset=0;cdOffset=0;validated-hierarchy; map:50617
DATA_CHS_1_1_COMPGEN(0x00911638, "t_combat_action_message_displayer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_action_message_displayer@@;vft=4e8d9c;col=511648;td=5ad530;chd=511638;offset=0;cdOffset=0;validated-hierarchy; map:50618
DATA_CHS_1_1_COMPGEN(0x00911648, "const t_combat_action_message_displayer::`RTTI Complete Object Locator'")
