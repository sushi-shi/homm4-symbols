// move_missile.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/32 (A:10 B:3 C:6); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64205; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735570, 0x15, STATIC_INIT_DISPATCH, "move_missile#1")

// name:C; dyninit; see ledger; map:64206
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#1")

// confidence:C; dyninit-init; owner-conf-C; map:64207; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735590, 0x15, STATIC_INIT_DISPATCH, "move_missile#2")

// name:C; dyninit; see ledger; map:64208
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#2")

// confidence:C; dyninit-init; owner-conf-C; map:64209; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007355b0, 0x15, STATIC_INIT_DISPATCH, "move_missile#3")

// name:C; dyninit; see ledger; map:64210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#3")

// confidence:C; dyninit-init; owner-conf-C; map:64211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007355d0, 0x15, STATIC_INIT_DISPATCH, "move_missile#4")

// name:C; dyninit; see ledger; map:64212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#4")

// confidence:C; dyninit-init; owner-conf-C; map:64213; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007355f0, 0x10, STATIC_INIT_DISPATCH, "move_missile#5")

// name:C; dyninit; see ledger; map:64214
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#5")

// confidence:C; dyninit-init; owner-conf-C; map:64215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735600, 0x15, STATIC_INIT_DISPATCH, "move_missile#6")

// name:C; dyninit; see ledger; map:64216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "move_missile#6")

// confidence:A; read; stores the t_move_missile vftables over t_counted_idle_processor and t_counted_animation, keeps creature, actor, arc flag and handler and sets action 0xd; map:30346
VA_CHS_1_1(0x00735620, 0x23d)
t_move_missile::t_move_missile(
    t_combat_actor& arg_0,
    t_combat_creature& arg_1,
    t_map_point_3d const& arg_2,
    bool arg_3,
    t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_move_missile's t_idle_processor vftable: advances the missile frame and position, at the end removes the object and calls the handler; map:30347
VA_CHS_1_1(0x00735920, 0x265)
void t_move_missile::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64217; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735b90, 0x20, STATIC_INIT_DISPATCH, move_missile)

// name:A; map symbol; map:30348
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_move_missile)

// confidence:A; read; slot 0 of the three t_move_missile vftables: calls 335880, tests bit 0 and frees; shares its body with map 30348; map:30349
VA_CHS_1_1_COMPGEN(0x00735860, 0x1e, SCALAR_DELETING_DTOR, t_move_missile)

// confidence:A; read; called by the deleting destructor 335860: releases the handler at +0x6c and the creature at +0x50, then ~t_counted_animation at +0x28 and ~t_idle_processor at +8; map:30350
VA_CHS_1_1(0x00735880, 0x9b)
t_move_missile::~t_move_missile()
{
    // Body unavailable.
}

// name:A; map symbol; map:30351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d operator*(t_map_point_3d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator*=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30353
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_move_missile)

// name:A; map symbol; map:30354
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_move_missile)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:44881
DATA_CHS_1_1_COMPGEN(0x008f30a4, "const t_move_missile::`vftable'")

// confidence:A; rtti-name; map:44882
DATA_CHS_1_1_COMPGEN(0x008f30b4, "const t_move_missile::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:44883
DATA_CHS_1_1_COMPGEN(0x008f30c0, "const t_move_missile::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:53500
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_move_missile::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_move_missile@@;vft=4f30b4;col=51fd98;td=5c4658;chd=51fde8;offset=8;cdOffset=0;validated-hierarchy; map:53501
DATA_CHS_1_1_COMPGEN(0x0091fd98, "const t_move_missile::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_move_missile@@;bcd=51fdb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53502
DATA_CHS_1_1_COMPGEN(0x0091fdb0, "t_move_missile::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_move_missile@@;vft=4f30b4;col=51fd98;td=5c4658;chd=51fde8;offset=8;cdOffset=0;validated-hierarchy; map:53503
DATA_CHS_1_1_COMPGEN(0x0091fdc8, "t_move_missile::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_move_missile@@;vft=4f30b4;col=51fd98;td=5c4658;chd=51fde8;offset=8;cdOffset=0;validated-hierarchy; map:53504
DATA_CHS_1_1_COMPGEN(0x0091fde8, "t_move_missile::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53505
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_move_missile::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_move_missile@@;td=5c4658;validated-header; map:58863
DATA_CHS_1_1_COMPGEN(0x009c4658, "t_move_missile `RTTI Type Descriptor'")
