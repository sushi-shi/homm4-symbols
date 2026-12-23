// open_gate_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/31 (A:12 B:3 C:6); unaccounted 10; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63901; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00753260, 0x15, STATIC_INIT_DISPATCH, "open_gate_animation#1")

// name:C; dyninit; see ledger; map:63902
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:63903; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00753280, 0x15, STATIC_INIT_DISPATCH, "open_gate_animation#2")

// name:C; dyninit; see ledger; map:63904
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:63905; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007532a0, 0x15, STATIC_INIT_DISPATCH, "open_gate_animation#3")

// name:C; dyninit; see ledger; map:63906
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:63907; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007532c0, 0x15, STATIC_INIT_DISPATCH, "open_gate_animation#4")

// name:C; dyninit; see ledger; map:63908
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:63909; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007532e0, 0x10, STATIC_INIT_DISPATCH, "open_gate_animation#5")

// name:C; dyninit; see ledger; map:63910
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:63911; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007532f0, 0x15, STATIC_INIT_DISPATCH, "open_gate_animation#6")

// name:C; dyninit; see ledger; map:63912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "open_gate_animation#6")

// confidence:A; read; stores the t_open_gate_animation vftables, creature +0x34, copies the path (0x24-byte points) to +0x38, the point to +0x48 and the handler to +0x50; ret 16; map:31055
VA_CHS_1_1(0x00753310, 0x12d)
t_open_gate_animation::t_open_gate_animation(
    t_combat_creature& arg_0,
    t_combat_path& arg_1,
    t_map_point_2d const& arg_2,
    t_handler_1<t_combat_creature&> arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_open_gate_animation function part at +8: calls t_battlefield::begin_move with creature, path, point and handler, then animation_ended; map:31056
VA_CHS_1_1(0x00753500, 0x37)
void t_open_gate_animation::operator()()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63913; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00753540, 0x20, STATIC_INIT_DISPATCH, open_gate_animation)

// name:A; map symbol; map:31057
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_open_gate_animation)

// confidence:A; read; slot 0 of the three t_open_gate_animation vftables: calls its destructor 353460, frees on bit 0; shares its body with map 31057; map:31058
VA_CHS_1_1_COMPGEN(0x00753440, 0x1e, VECTOR_DELETING_DTOR, t_open_gate_animation)

// name:A; map symbol; map:31059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path::t_combat_path(t_combat_path const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_open_gate_animation deleting dtor: releases the handler +0x50, frees the path vector +0x3c, runs ~t_counted_animation at +0xc; map:31060
VA_CHS_1_1(0x00753460, 0x99)
t_open_gate_animation::~t_open_gate_animation()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 353440; map:31063
VA_CHS_1_1_COMPGEN(0x00753560, 0x8, VECTOR_DELETING_DTOR, t_open_gate_animation)

// confidence:A; thunk; adjusts this by 0xc and jumps to 353440; map:31064
VA_CHS_1_1_COMPGEN(0x00753570, 0x8, VECTOR_DELETING_DTOR, t_open_gate_animation)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:44941
DATA_CHS_1_1_COMPGEN(0x008f378c, "const t_open_gate_animation::`vftable'")

// confidence:A; rtti-name; map:44942
DATA_CHS_1_1_COMPGEN(0x008f379c, "const t_open_gate_animation::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44943
DATA_CHS_1_1_COMPGEN(0x008f37a8, "const t_open_gate_animation::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:53675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_open_gate_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_open_gate_animation@@;vft=4f379c;col=520b08;td=5c5ab0;chd=520b58;offset=8;cdOffset=0;validated-hierarchy; map:53676
DATA_CHS_1_1_COMPGEN(0x00920b08, "const t_open_gate_animation::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_open_gate_animation@@;bcd=520b20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53677
DATA_CHS_1_1_COMPGEN(0x00920b20, "t_open_gate_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_open_gate_animation@@;vft=4f379c;col=520b08;td=5c5ab0;chd=520b58;offset=8;cdOffset=0;validated-hierarchy; map:53678
DATA_CHS_1_1_COMPGEN(0x00920b38, "t_open_gate_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_open_gate_animation@@;vft=4f379c;col=520b08;td=5c5ab0;chd=520b58;offset=8;cdOffset=0;validated-hierarchy; map:53679
DATA_CHS_1_1_COMPGEN(0x00920b58, "t_open_gate_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53680
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_open_gate_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_open_gate_animation@@;td=5c5ab0;validated-header; map:58908
DATA_CHS_1_1_COMPGEN(0x009c5ab0, "t_open_gate_animation `RTTI Type Descriptor'")
