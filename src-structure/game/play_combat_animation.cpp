// play_combat_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/30 (A:10 B:3 C:6); unaccounted 11; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63745; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763ed0, 0x15, STATIC_INIT_DISPATCH, "play_combat_animation#1")

// name:C; dyninit; see ledger; map:63746
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:63747; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763ef0, 0x15, STATIC_INIT_DISPATCH, "play_combat_animation#2")

// name:C; dyninit; see ledger; map:63748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:63749; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763f10, 0x15, STATIC_INIT_DISPATCH, "play_combat_animation#3")

// name:C; dyninit; see ledger; map:63750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:63751; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763f30, 0x15, STATIC_INIT_DISPATCH, "play_combat_animation#4")

// name:C; dyninit; see ledger; map:63752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:63753; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763f50, 0x10, STATIC_INIT_DISPATCH, "play_combat_animation#5")

// name:C; dyninit; see ledger; map:63754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:63755; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763f60, 0x15, STATIC_INIT_DISPATCH, "play_combat_animation#6")

// name:C; dyninit; see ledger; map:63756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_animation#6")

// confidence:A; read; stores the t_play_combat_animation vftables, the creature at +0x54 and action at +0x50 and sets direction, action and frame time; map:31810
VA_CHS_1_1(0x00763f80, 0x1cb)
t_play_combat_animation::t_play_combat_animation(
    t_combat_creature& arg_0,
    t_direction arg_1,
    t_combat_actor_action_id arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_play_combat_animation vftables and releases the counted pointers at +0x5c, +0x58 and +0x54; map:31811
VA_CHS_1_1(0x00764170, 0xcc)
t_play_combat_animation::~t_play_combat_animation()
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0x61, which on_idle uses to step backwards, and jumps to the last frame when it is true; map:31812
VA_CHS_1_1(0x00764240, 0x33)
void t_play_combat_animation::set_reverse(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; steps the frame up or down by the time passed, calls the key frame and end handlers and ends the animation; slot 1 of t_idle_processor; map:31813
VA_CHS_1_1(0x00764280, 0x3fa)
void t_play_combat_animation::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63757; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00764680, 0x20, STATIC_INIT_DISPATCH, play_combat_animation)

// name:A; map symbol; map:31814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_play_combat_animation)

// confidence:A; read; slot 0 of t_play_combat_animation; calls 364170 and frees on bit 0; shares its body with map 31814; map:31815
VA_CHS_1_1_COMPGEN(0x00764150, 0x1e, SCALAR_DELETING_DTOR, t_play_combat_animation)

// name:A; map symbol; map:31816
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_play_combat_animation)

// name:A; map symbol; map:31817
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_play_combat_animation)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45035
DATA_CHS_1_1_COMPGEN(0x008f4720, "const t_play_combat_animation::`vftable'")

// confidence:A; rtti-name; map:45036
DATA_CHS_1_1_COMPGEN(0x008f4714, "const t_play_combat_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45037
DATA_CHS_1_1_COMPGEN(0x008f4728, "const t_play_combat_animation::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:53900
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_play_combat_animation@@;vft=4f4714;col=521d60;td=5b21b8;chd=521db0;offset=8;cdOffset=0;validated-hierarchy; map:53901
DATA_CHS_1_1_COMPGEN(0x00921d60, "const t_play_combat_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_play_combat_animation@@;bcd=521d78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53902
DATA_CHS_1_1_COMPGEN(0x00921d78, "t_play_combat_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_play_combat_animation@@;vft=4f4714;col=521d60;td=5b21b8;chd=521db0;offset=8;cdOffset=0;validated-hierarchy; map:53903
DATA_CHS_1_1_COMPGEN(0x00921d90, "t_play_combat_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_play_combat_animation@@;vft=4f4714;col=521d60;td=5b21b8;chd=521db0;offset=8;cdOffset=0;validated-hierarchy; map:53904
DATA_CHS_1_1_COMPGEN(0x00921db0, "t_play_combat_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53905
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")
