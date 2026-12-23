// translation_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/30 (A:12 B:3 C:6); unaccounted 9; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61305; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b540, 0x15, STATIC_INIT_DISPATCH, "translation_animation#1")

// name:C; dyninit; see ledger; map:61306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:61307; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b560, 0x15, STATIC_INIT_DISPATCH, "translation_animation#2")

// name:C; dyninit; see ledger; map:61308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:61309; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b580, 0x15, STATIC_INIT_DISPATCH, "translation_animation#3")

// name:C; dyninit; see ledger; map:61310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:61311; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b5a0, 0x15, STATIC_INIT_DISPATCH, "translation_animation#4")

// name:C; dyninit; see ledger; map:61312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:61313; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b5c0, 0x10, STATIC_INIT_DISPATCH, "translation_animation#5")

// name:C; dyninit; see ledger; map:61314
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:61315; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b5d0, 0x15, STATIC_INIT_DISPATCH, "translation_animation#6")

// name:C; dyninit; see ledger; map:61316
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "translation_animation#6")

// confidence:A; read; stores the three t_translation_animation vftables, keeps the creature at +0x50 and its position, computes the per-axis delta to the target point and sets 15 steps; map:40415
VA_CHS_1_1(0x0083b5f0, 0x13d)
t_translation_animation::t_translation_animation(t_combat_creature& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor vftable of t_translation_animation: adds the deltas, divides by 15, moves the object, at the last step places it in a tower and ends the animation; map:40416
VA_CHS_1_1(0x0083b7c0, 0x17e)
void t_translation_animation::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61317; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b940, 0x20, STATIC_INIT_DISPATCH, translation_animation)

// name:A; map symbol; map:40417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_translation_animation)

// confidence:A; read; slot 0 of all three t_translation_animation vftables: calls 43b750, frees on bit 0; shares its body with map 40417; map:40418
VA_CHS_1_1_COMPGEN(0x0083b730, 0x1e, VECTOR_DELETING_DTOR, t_translation_animation)

// confidence:A; read; called by the t_translation_animation deleting destructor: destroys t_counted_animation at +0x28 and t_idle_processor at +8; map:40419
VA_CHS_1_1(0x0083b750, 0x63)
t_translation_animation::~t_translation_animation()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 43b730; map:40420
VA_CHS_1_1_COMPGEN(0x0083b960, 0x8, VECTOR_DELETING_DTOR, t_translation_animation)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 43b730; map:40421
VA_CHS_1_1_COMPGEN(0x0083b970, 0x8, VECTOR_DELETING_DTOR, t_translation_animation)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:46002
DATA_CHS_1_1_COMPGEN(0x008fd4b4, "const t_translation_animation::`vftable'")

// confidence:A; rtti-name; map:46003
DATA_CHS_1_1_COMPGEN(0x008fd4c4, "const t_translation_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:46004
DATA_CHS_1_1_COMPGEN(0x008fd4d0, "const t_translation_animation::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:56908
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_translation_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_translation_animation@@;vft=4fd4c4;col=52e7d8;td=5d6a78;chd=52e828;offset=8;cdOffset=0;validated-hierarchy; map:56909
DATA_CHS_1_1_COMPGEN(0x0092e7d8, "const t_translation_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_translation_animation@@;bcd=52e7f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56910
DATA_CHS_1_1_COMPGEN(0x0092e7f0, "t_translation_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_translation_animation@@;vft=4fd4c4;col=52e7d8;td=5d6a78;chd=52e828;offset=8;cdOffset=0;validated-hierarchy; map:56911
DATA_CHS_1_1_COMPGEN(0x0092e808, "t_translation_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_translation_animation@@;vft=4fd4c4;col=52e7d8;td=5d6a78;chd=52e828;offset=8;cdOffset=0;validated-hierarchy; map:56912
DATA_CHS_1_1_COMPGEN(0x0092e828, "t_translation_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56913
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_translation_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_translation_animation@@;td=5d6a78;validated-header; map:59697
DATA_CHS_1_1_COMPGEN(0x009d6a78, "t_translation_animation `RTTI Type Descriptor'")
