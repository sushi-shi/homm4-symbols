// teleport_ability.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/30 (A:12 B:3 C:6); unaccounted 9; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62237; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f5860, 0x15, STATIC_INIT_DISPATCH, "teleport_ability#1")

// name:C; dyninit; see ledger; map:62238
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#1")

// confidence:C; dyninit-init; owner-conf-C; map:62239; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f5880, 0x15, STATIC_INIT_DISPATCH, "teleport_ability#2")

// name:C; dyninit; see ledger; map:62240
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#2")

// confidence:C; dyninit-init; owner-conf-C; map:62241; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f58a0, 0x15, STATIC_INIT_DISPATCH, "teleport_ability#3")

// name:C; dyninit; see ledger; map:62242
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#3")

// confidence:C; dyninit-init; owner-conf-C; map:62243; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f58c0, 0x15, STATIC_INIT_DISPATCH, "teleport_ability#4")

// name:C; dyninit; see ledger; map:62244
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#4")

// confidence:C; dyninit-init; owner-conf-C; map:62245; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f58e0, 0x10, STATIC_INIT_DISPATCH, "teleport_ability#5")

// name:C; dyninit; see ledger; map:62246
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#5")

// confidence:C; dyninit-init; owner-conf-C; map:62247; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f58f0, 0x15, STATIC_INIT_DISPATCH, "teleport_ability#6")

// name:C; dyninit; see ledger; map:62248
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "teleport_ability#6")

// confidence:A; read; stores the t_teleport_ability vftables, creature +0x50, target point +0x54, handler +0x60; map:38651
VA_CHS_1_1(0x007f5910, 0x17e)
t_teleport_ability::t_teleport_ability(
    t_combat_creature& arg_0,
    t_map_point_3d const& arg_1,
    t_handler_1<t_combat_creature&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle base: steps the teleport frames, move_object to the target, then actions 0xb/0xc; map:38652
VA_CHS_1_1(0x007f5b30, 0x18b)
void t_teleport_ability::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62249; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f5cc0, 0x20, STATIC_INIT_DISPATCH, teleport_ability)

// name:A; map symbol; map:38653
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_teleport_ability)

// confidence:A; read; slot 0 of t_teleport_ability: calls 3f5ab0, tests bit 0, frees; shares its body with map 38653; map:38654
VA_CHS_1_1_COMPGEN(0x007f5a90, 0x1e, VECTOR_DELETING_DTOR, t_teleport_ability)

// confidence:A; read; called by t_teleport_ability's deleting dtor; releases handler +0x60, then ~t_counted_animation +0x28 and ~t_idle_processor +8; map:38655
VA_CHS_1_1(0x007f5ab0, 0x80)
t_teleport_ability::~t_teleport_ability()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3f5a90; map:38656
VA_CHS_1_1_COMPGEN(0x007f5ce0, 0x8, VECTOR_DELETING_DTOR, t_teleport_ability)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 3f5a90; map:38657
VA_CHS_1_1_COMPGEN(0x007f5cf0, 0x8, VECTOR_DELETING_DTOR, t_teleport_ability)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45887
DATA_CHS_1_1_COMPGEN(0x008fb104, "const t_teleport_ability::`vftable'")

// confidence:A; rtti-name; map:45888
DATA_CHS_1_1_COMPGEN(0x008fb114, "const t_teleport_ability::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45889
DATA_CHS_1_1_COMPGEN(0x008fb120, "const t_teleport_ability::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:56652
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_teleport_ability::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_teleport_ability@@;vft=4fb114;col=52d200;td=5d4778;chd=52d250;offset=8;cdOffset=0;validated-hierarchy; map:56653
DATA_CHS_1_1_COMPGEN(0x0092d200, "const t_teleport_ability::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_teleport_ability@@;bcd=52d218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56654
DATA_CHS_1_1_COMPGEN(0x0092d218, "t_teleport_ability::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_teleport_ability@@;vft=4fb114;col=52d200;td=5d4778;chd=52d250;offset=8;cdOffset=0;validated-hierarchy; map:56655
DATA_CHS_1_1_COMPGEN(0x0092d230, "t_teleport_ability::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_teleport_ability@@;vft=4fb114;col=52d200;td=5d4778;chd=52d250;offset=8;cdOffset=0;validated-hierarchy; map:56656
DATA_CHS_1_1_COMPGEN(0x0092d250, "t_teleport_ability::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56657
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_teleport_ability::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_teleport_ability@@;td=5d4778;validated-header; map:59631
DATA_CHS_1_1_COMPGEN(0x009d4778, "t_teleport_ability `RTTI Type Descriptor'")
