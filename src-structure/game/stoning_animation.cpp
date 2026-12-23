// stoning_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/50 (A:24 B:5 C:6); unaccounted 15; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62310; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f0620, 0x15, STATIC_INIT_DISPATCH, "stoning_animation#1")

// name:C; dyninit; see ledger; map:62311
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:62312; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f0640, 0x15, STATIC_INIT_DISPATCH, "stoning_animation#2")

// name:C; dyninit; see ledger; map:62313
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:62314; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f0660, 0x15, STATIC_INIT_DISPATCH, "stoning_animation#3")

// name:C; dyninit; see ledger; map:62315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:62316; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f0680, 0x15, STATIC_INIT_DISPATCH, "stoning_animation#4")

// name:C; dyninit; see ledger; map:62317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:62318; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f06a0, 0x10, STATIC_INIT_DISPATCH, "stoning_animation#5")

// name:C; dyninit; see ledger; map:62319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:62320; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f06b0, 0x15, STATIC_INIT_DISPATCH, "stoning_animation#6")

// name:C; dyninit; see ledger; map:62321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stoning_animation#6")

// confidence:A; read; stores the t_stoning_animation vftables, creature +0x50, casualties +0x54, shows the casualty number as text; map:38435
VA_CHS_1_1(0x007f06d0, 0x100)
t_stoning_animation::t_stoning_animation(t_combat_creature& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor part: lowers the saturation by 0x10 per step to 0, then kills the casualties and animates the death; map:38436
VA_CHS_1_1(0x007f0860, 0x20d)
void t_stoning_animation::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_freeze_animation vftables, creature +0x50, plays the combat sound of the spell; map:38437
VA_CHS_1_1(0x007f0a70, 0x13d)
t_freeze_animation::t_freeze_animation(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor part: raises the creature's colour values +0x94 and +0x68 in steps to 400 and 500 through set_color(0x1ae, 0x100, ...), then ends the animation; map:38438
VA_CHS_1_1(0x007f0c40, 0x12c)
void t_freeze_animation::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62322; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f0d70, 0x20, STATIC_INIT_DISPATCH, stoning_animation)

// name:A; map symbol; map:38439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_stoning_animation)

// confidence:A; read; slot 0 of the three t_stoning_animation vftables: calls its destructor 3f07f0, frees on bit 0; shares its body with map 38439; map:38440
VA_CHS_1_1_COMPGEN(0x007f07d0, 0x1e, VECTOR_DELETING_DTOR, t_stoning_animation)

// confidence:A; read; called by the t_stoning_animation deleting destructor: destroys t_counted_animation +0x28 and t_idle_processor +8; map:38441
VA_CHS_1_1(0x007f07f0, 0x63)
t_stoning_animation::~t_stoning_animation()
{
    // Body unavailable.
}

// name:A; map symbol; map:38442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor::get_saturation() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38443
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_freeze_animation)

// confidence:A; read; slot 0 of the three t_freeze_animation vftables: calls its destructor 3f0bd0, frees on bit 0; shares its body with map 38443; map:38444
VA_CHS_1_1_COMPGEN(0x007f0bb0, 0x1e, VECTOR_DELETING_DTOR, t_freeze_animation)

// confidence:A; read; called by the t_freeze_animation deleting destructor: destroys t_counted_animation +0x28 and t_idle_processor +8; map:38445
VA_CHS_1_1(0x007f0bd0, 0x63)
t_freeze_animation::~t_freeze_animation()
{
    // Body unavailable.
}

// name:A; map symbol; map:38446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor::get_brightness() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor::get_hue_delta() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3f07d0; map:38448
VA_CHS_1_1_COMPGEN(0x007f0d90, 0x8, VECTOR_DELETING_DTOR, t_stoning_animation)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 3f07d0; map:38449
VA_CHS_1_1_COMPGEN(0x007f0da0, 0x8, VECTOR_DELETING_DTOR, t_stoning_animation)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3f0bb0; map:38450
VA_CHS_1_1_COMPGEN(0x007f0db0, 0x8, VECTOR_DELETING_DTOR, t_freeze_animation)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 3f0bb0; map:38451
VA_CHS_1_1_COMPGEN(0x007f0dc0, 0x8, VECTOR_DELETING_DTOR, t_freeze_animation)

// === .rdata (6 symbols) ===

// confidence:B; rtti-order; map:45863
DATA_CHS_1_1_COMPGEN(0x008faecc, "const t_stoning_animation::`vftable'")

// confidence:A; rtti-name; map:45864
DATA_CHS_1_1_COMPGEN(0x008faedc, "const t_stoning_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45865
DATA_CHS_1_1_COMPGEN(0x008faee8, "const t_stoning_animation::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:45866
DATA_CHS_1_1_COMPGEN(0x008faef0, "const t_freeze_animation::`vftable'")

// confidence:A; rtti-name; map:45867
DATA_CHS_1_1_COMPGEN(0x008faf00, "const t_freeze_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45868
DATA_CHS_1_1_COMPGEN(0x008faf0c, "const t_freeze_animation::`vftable'{for `t_counted_object'}")

// === .rdata$r (12 symbols) ===

// name:A; map symbol; map:56598
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stoning_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_stoning_animation@@;vft=4faedc;col=52cd68;td=5d43c0;chd=52cdb8;offset=8;cdOffset=0;validated-hierarchy; map:56599
DATA_CHS_1_1_COMPGEN(0x0092cd68, "const t_stoning_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_stoning_animation@@;bcd=52cd80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56600
DATA_CHS_1_1_COMPGEN(0x0092cd80, "t_stoning_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_stoning_animation@@;vft=4faedc;col=52cd68;td=5d43c0;chd=52cdb8;offset=8;cdOffset=0;validated-hierarchy; map:56601
DATA_CHS_1_1_COMPGEN(0x0092cd98, "t_stoning_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_stoning_animation@@;vft=4faedc;col=52cd68;td=5d43c0;chd=52cdb8;offset=8;cdOffset=0;validated-hierarchy; map:56602
DATA_CHS_1_1_COMPGEN(0x0092cdb8, "t_stoning_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56603
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stoning_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:56604
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_freeze_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_freeze_animation@@;vft=4faf00;col=52cdf8;td=5d43e8;chd=52ce48;offset=8;cdOffset=0;validated-hierarchy; map:56605
DATA_CHS_1_1_COMPGEN(0x0092cdf8, "const t_freeze_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_freeze_animation@@;bcd=52ce10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56606
DATA_CHS_1_1_COMPGEN(0x0092ce10, "t_freeze_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_freeze_animation@@;vft=4faf00;col=52cdf8;td=5d43e8;chd=52ce48;offset=8;cdOffset=0;validated-hierarchy; map:56607
DATA_CHS_1_1_COMPGEN(0x0092ce28, "t_freeze_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_freeze_animation@@;vft=4faf00;col=52cdf8;td=5d43e8;chd=52ce48;offset=8;cdOffset=0;validated-hierarchy; map:56608
DATA_CHS_1_1_COMPGEN(0x0092ce48, "t_freeze_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56609
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_freeze_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_stoning_animation@@;td=5d43c0;validated-header; map:59619
DATA_CHS_1_1_COMPGEN(0x009d43c0, "t_stoning_animation `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_freeze_animation@@;td=5d43e8;validated-header; map:59620
DATA_CHS_1_1_COMPGEN(0x009d43e8, "t_freeze_animation `RTTI Type Descriptor'")
