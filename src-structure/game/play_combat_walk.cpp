// play_combat_walk.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/34 (A:15 B:3 C:6); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63717; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765bf0, 0x15, STATIC_INIT_DISPATCH, "play_combat_walk#1")

// name:C; dyninit; see ledger; map:63718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#1")

// confidence:C; dyninit-init; owner-conf-C; map:63719; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765c10, 0x15, STATIC_INIT_DISPATCH, "play_combat_walk#2")

// name:C; dyninit; see ledger; map:63720
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#2")

// confidence:C; dyninit-init; owner-conf-C; map:63721; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765c30, 0x15, STATIC_INIT_DISPATCH, "play_combat_walk#3")

// name:C; dyninit; see ledger; map:63722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#3")

// confidence:C; dyninit-init; owner-conf-C; map:63723; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765c50, 0x15, STATIC_INIT_DISPATCH, "play_combat_walk#4")

// name:C; dyninit; see ledger; map:63724
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#4")

// confidence:C; dyninit-init; owner-conf-C; map:63725; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765c70, 0x10, STATIC_INIT_DISPATCH, "play_combat_walk#5")

// name:C; dyninit; see ledger; map:63726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#5")

// confidence:C; dyninit-init; owner-conf-C; map:63727; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765c80, 0x15, STATIC_INIT_DISPATCH, "play_combat_walk#6")

// name:C; dyninit; see ledger; map:63728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_walk#6")

// confidence:A; read; stores the t_play_combat_walk vftables, creature +0x50, path copy +0x68 and handler +0x60, starts the sound at +0x78 and calls begin_move; map:31854
VA_CHS_1_1(0x00765ca0, 0x1f4)
t_play_combat_walk::t_play_combat_walk(
    t_combat_creature& arg_0,
    t_combat_path const& arg_1,
    t_handler_1<t_combat_creature&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_play_combat_walk vftables, stops and releases the sound at +0x78, frees the path at +0x68 and releases the handler at +0x60; map:31855
VA_CHS_1_1(0x00765ec0, 0xfa)
t_play_combat_walk::~t_play_combat_walk()
{
    // Body unavailable.
}

// confidence:A; read; sums 0x10 or 0x18 per path point into +0x58, computes the walk cycles, sets direction and action 9 and moves the creature by the first step; map:31856
VA_CHS_1_1(0x00765fc0, 0x14d)
void t_play_combat_walk::begin_move()
{
    // Body unavailable.
}

// confidence:A; read; takes an action id (8, 9 or 0xd), picks its postwalk, prewalk or walk distance and stores the step at +0x64 and the threshold at +0x84; map:31857
VA_CHS_1_1(0x00766110, 0xde)
void t_play_combat_walk::calculate_threshold(t_combat_actor_action_id arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_play_combat_walk::end_move()
{
    // Body unavailable.
}

// confidence:A; read; on_idle calls it for a path point with the tower flag 0x20; skips the tower points, calls place_in_tower and ends the move with action 0xb or 0xc; map:31859
VA_CHS_1_1(0x007661f0, 0x114)
void t_play_combat_walk::enter_tower()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_idle_processor; loops over the elapsed frames, moves along the path and calls enter_tower, calculate_threshold and animation_ended; map:31860
VA_CHS_1_1(0x00766310, 0x3dc)
void t_play_combat_walk::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63729; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00766770, 0x20, STATIC_INIT_DISPATCH, play_combat_walk)

// name:A; map symbol; map:31861
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_play_combat_walk)

// confidence:A; read; slot 0 of t_play_combat_walk; calls 365ec0 and frees on bit 0; shares its body with map 31861; map:31862
VA_CHS_1_1_COMPGEN(0x00765ea0, 0x1e, VECTOR_DELETING_DTOR, t_play_combat_walk)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 365ea0; map:31863
VA_CHS_1_1_COMPGEN(0x00766790, 0x8, VECTOR_DELETING_DTOR, t_play_combat_walk)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 365ea0; map:31864
VA_CHS_1_1_COMPGEN(0x007667a0, 0x8, VECTOR_DELETING_DTOR, t_play_combat_walk)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45041
DATA_CHS_1_1_COMPGEN(0x008f4780, "const t_play_combat_walk::`vftable'")

// confidence:A; rtti-name; map:45042
DATA_CHS_1_1_COMPGEN(0x008f4774, "const t_play_combat_walk::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45043
DATA_CHS_1_1_COMPGEN(0x008f4788, "const t_play_combat_walk::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:53912
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_walk::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_play_combat_walk@@;vft=4f4774;col=521e80;td=5c7670;chd=521ed0;offset=8;cdOffset=0;validated-hierarchy; map:53913
DATA_CHS_1_1_COMPGEN(0x00921e80, "const t_play_combat_walk::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_play_combat_walk@@;bcd=521e98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53914
DATA_CHS_1_1_COMPGEN(0x00921e98, "t_play_combat_walk::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_play_combat_walk@@;vft=4f4774;col=521e80;td=5c7670;chd=521ed0;offset=8;cdOffset=0;validated-hierarchy; map:53915
DATA_CHS_1_1_COMPGEN(0x00921eb0, "t_play_combat_walk::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_play_combat_walk@@;vft=4f4774;col=521e80;td=5c7670;chd=521ed0;offset=8;cdOffset=0;validated-hierarchy; map:53916
DATA_CHS_1_1_COMPGEN(0x00921ed0, "t_play_combat_walk::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53917
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_walk::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_play_combat_walk@@;td=5c7670;validated-header; map:58955
DATA_CHS_1_1_COMPGEN(0x009c7670, "t_play_combat_walk `RTTI Type Descriptor'")
