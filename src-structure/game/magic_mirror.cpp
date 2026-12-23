// magic_mirror.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/43 (A:22 B:3 C:6); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (27 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64717; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fe9b0, 0x15, STATIC_INIT_DISPATCH, "magic_mirror#1")

// name:C; dyninit; see ledger; map:64718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#1")

// confidence:C; dyninit-init; owner-conf-C; map:64719; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fe9d0, 0x15, STATIC_INIT_DISPATCH, "magic_mirror#2")

// name:C; dyninit; see ledger; map:64720
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#2")

// confidence:C; dyninit-init; owner-conf-C; map:64721; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fe9f0, 0x15, STATIC_INIT_DISPATCH, "magic_mirror#3")

// name:C; dyninit; see ledger; map:64722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#3")

// confidence:C; dyninit-init; owner-conf-C; map:64723; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fea10, 0x15, STATIC_INIT_DISPATCH, "magic_mirror#4")

// name:C; dyninit; see ledger; map:64724
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#4")

// confidence:C; dyninit-init; owner-conf-C; map:64725; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fea30, 0x10, STATIC_INIT_DISPATCH, "magic_mirror#5")

// name:C; dyninit; see ledger; map:64726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#5")

// confidence:C; dyninit-init; owner-conf-C; map:64727; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006fea40, 0x15, STATIC_INIT_DISPATCH, "magic_mirror#6")

// name:C; dyninit; see ledger; map:64728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_mirror#6")

// confidence:A; read; stores the t_mirror_spell_action vftables, counted creature +0xc, int +0x10 and counted spell +0x14; map:28441
VA_CHS_1_1(0x006fea60, 0xcb)
t_mirror_spell_action::t_mirror_spell_action(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_spell* arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_mirror_spell_action at +8: shows the action text of the spell, news a t_mirror_spell_handler and starts the creature animation with it; map:28442
VA_CHS_1_1(0x006febe0, 0x19c)
void t_mirror_spell_action::operator()()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_mirror_spell_handler vftables, counted creature +0xc, int +0x10 and counted spell +0x14; called by t_mirror_spell_action::operator(); map:28443
VA_CHS_1_1(0x006fed80, 0xcb)
t_mirror_spell_handler::t_mirror_spell_handler(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_spell* arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_mirror_spell_handler at +8, one argument: if the creature lives, casts the spell on it with half the power (value + 1) / 2, then update_state; map:28444
VA_CHS_1_1(0x006fef00, 0x8b)
void t_mirror_spell_handler::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes two creatures, spell and a string by value (get_effect_text if empty): cast_spell, and if the target mirrors spells adds a t_mirror_spell_action; map:28445
VA_CHS_1_1(0x006fef90, 0x271)
void cast_and_mirror(t_combat_creature* arg_0, t_combat_creature* arg_1, t_spell arg_2, std::string arg_3)
{
    // Body unavailable.
}

// confidence:A; read; returns a string through ECX: replaces "%spell" in the loaded combat_action_cause_effect text; called only by cast_and_mirror; map:64729
VA_CHS_1_1(0x006ff210, 0x130)
static std::string get_effect_text(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64730; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ff340, 0x20, STATIC_INIT_DISPATCH, magic_mirror)

// name:A; map symbol; map:28446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mirror_spell_action)

// confidence:A; read; slot 0 of the t_mirror_spell_action vftables: calls 2feb50, frees on bit 0; shares its body with map 28446; map:28447
VA_CHS_1_1_COMPGEN(0x006feb30, 0x1e, SCALAR_DELETING_DTOR, t_mirror_spell_action)

// confidence:A; read; called by the t_mirror_spell_action deleting destructor: releases spell +0x14 and creature +0xc, resets +8 to t_abstract_function_0<void>; map:28448
VA_CHS_1_1(0x006feb50, 0x81)
t_mirror_spell_action::~t_mirror_spell_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:28449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mirror_spell_handler)

// confidence:A; read; slot 0 of the t_mirror_spell_handler vftables: calls 2fee70, frees on bit 0; shares its body with map 28449; map:28450
VA_CHS_1_1_COMPGEN(0x006fee50, 0x1e, SCALAR_DELETING_DTOR, t_mirror_spell_handler)

// confidence:A; read; called by the t_mirror_spell_handler deleting destructor: releases spell +0x14 and creature +0xc, resets +8 to t_abstract_function_1<void, t_window *>; map:28451
VA_CHS_1_1(0x006fee70, 0x81)
t_mirror_spell_handler::~t_mirror_spell_handler()
{
    // Body unavailable.
}

// name:A; map symbol; map:28452
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mirror_spell_handler)

// name:A; map symbol; map:28453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mirror_spell_action)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:44716
DATA_CHS_1_1_COMPGEN(0x008f160c, "const t_mirror_spell_action::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44717
DATA_CHS_1_1_COMPGEN(0x008f1618, "const t_mirror_spell_action::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44718
DATA_CHS_1_1_COMPGEN(0x008f1620, "const t_mirror_spell_handler::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:44719
DATA_CHS_1_1_COMPGEN(0x008f162c, "const t_mirror_spell_handler::`vftable'{for `t_counted_object'}")

// === .rdata$r (10 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_mirror_spell_action@@;vft=4f160c;col=51d960;td=5c1e28;chd=51d9a8;offset=8;cdOffset=0;validated-hierarchy; map:53052
DATA_CHS_1_1_COMPGEN(0x0091d960, "const t_mirror_spell_action::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mirror_spell_action@@;bcd=51d978;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53053
DATA_CHS_1_1_COMPGEN(0x0091d978, "t_mirror_spell_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mirror_spell_action@@;vft=4f160c;col=51d960;td=5c1e28;chd=51d9a8;offset=8;cdOffset=0;validated-hierarchy; map:53054
DATA_CHS_1_1_COMPGEN(0x0091d990, "t_mirror_spell_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mirror_spell_action@@;vft=4f160c;col=51d960;td=5c1e28;chd=51d9a8;offset=8;cdOffset=0;validated-hierarchy; map:53055
DATA_CHS_1_1_COMPGEN(0x0091d9a8, "t_mirror_spell_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mirror_spell_action::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mirror_spell_handler@@;vft=4f1620;col=51d9d0;td=5c1e50;chd=51da18;offset=8;cdOffset=0;validated-hierarchy; map:53057
DATA_CHS_1_1_COMPGEN(0x0091d9d0, "const t_mirror_spell_handler::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mirror_spell_handler@@;bcd=51d9e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53058
DATA_CHS_1_1_COMPGEN(0x0091d9e8, "t_mirror_spell_handler::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mirror_spell_handler@@;vft=4f1620;col=51d9d0;td=5c1e50;chd=51da18;offset=8;cdOffset=0;validated-hierarchy; map:53059
DATA_CHS_1_1_COMPGEN(0x0091da00, "t_mirror_spell_handler::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mirror_spell_handler@@;vft=4f1620;col=51d9d0;td=5c1e50;chd=51da18;offset=8;cdOffset=0;validated-hierarchy; map:53060
DATA_CHS_1_1_COMPGEN(0x0091da18, "t_mirror_spell_handler::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53061
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mirror_spell_handler::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mirror_spell_action@@;td=5c1e28;validated-header; map:58746
DATA_CHS_1_1_COMPGEN(0x009c1e28, "t_mirror_spell_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mirror_spell_handler@@;td=5c1e50;validated-header; map:58747
DATA_CHS_1_1_COMPGEN(0x009c1e50, "t_mirror_spell_handler `RTTI Type Descriptor'")
