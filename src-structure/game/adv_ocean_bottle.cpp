// adv_ocean_bottle.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/37 (A:20 B:3 C:1); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70878; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004617b0, 0x1c, STATIC_INIT_DISPATCH, "adv_ocean_bottle#1")

// name:C; dyninit; see ledger; map:70879
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_ocean_bottle#1")

// confidence:A; read; calls the t_adv_sign ctor and stores the t_adv_ocean_bottle vftables; ret 8 = string and the virtual base flag; map:5650
VA_CHS_1_1(0x004617d0, 0xc0)
t_adv_ocean_bottle::t_adv_ocean_bottle(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_ocean_bottle: calls t_adv_sign::activate_trigger with its four arguments, then its own vtable +0x1c (destroy); map:5651
VA_CHS_1_1(0x00461960, 0x29)
void t_adv_ocean_bottle::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70880; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00461a00, 0x20, STATIC_INIT_DISPATCH, adv_ocean_bottle)

// name:A; map symbol; map:5652
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ocean_bottle)

// confidence:A; read; slot 0 of the three t_adv_ocean_bottle vftables: calls the dtor 618c0, the virtual bases, and frees on bit 0; shares its body with map 5652; map:5653
VA_CHS_1_1_COMPGEN(0x00461890, 0x2d, SCALAR_DELETING_DTOR, t_adv_ocean_bottle)

// name:A; map symbol; map:5654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_ocean_bottle::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_ocean_bottle deleting dtor, so it is that class's dtor with ~t_adv_sign inlined (vector +0x5c, string +0x4c); t_adv_sign's own deleting dtor calls the twin 67a40; map:5655
VA_CHS_1_1(0x004618c0, 0x9b)
t_adv_ocean_bottle::~t_adv_ocean_bottle()
{
    // Body unavailable.
}

// confidence:A; read; called only by the t_adv_sign deleting dtor: frees the vector at +0x5c and the string at +0x4c, then the t_adventure_object bases; ~t_adv_sign, listed in adv_ocean_bottle in the map; map:5656
VA_CHS_1_1(0x00467a40, 0x9b)
t_adv_sign::~t_adv_sign()
{
    // Body unavailable.
}

// name:A; map symbol; map:5657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_ocean_bottle>::t_object_registration<t_adv_ocean_bottle>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_ocean_bottle>::t_object_factory<t_adv_ocean_bottle>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_ocean_bottle>: news 0x78 bytes and calls the t_adv_ocean_bottle ctor; map:5659
VA_CHS_1_1(0x00461990, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_ocean_bottle>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ocean_bottle)

// name:A; map symbol; map:5661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ocean_bottle)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42961
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42962
DATA_CHS_1_1_COMPGEN(0x008de11c, "const t_adv_ocean_bottle::`vftable'")

// confidence:B; rtti-order; map:42963
DATA_CHS_1_1_COMPGEN(0x008de1dc, "const t_adv_ocean_bottle::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42964
DATA_CHS_1_1_COMPGEN(0x008de1e4, "const t_adv_ocean_bottle::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42965
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42966
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42967
DATA_CHS_1_1_COMPGEN(0x008de114, "const t_object_factory<t_adv_ocean_bottle>::`vftable'")

// === .rdata$r (12 symbols) ===

// name:A; map symbol; map:48260
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_ocean_bottle@@;vft=4de11c;col=5059d8;td=5a3a50;chd=505a80;offset=116;cdOffset=0;validated-hierarchy; map:48261
DATA_CHS_1_1_COMPGEN(0x009059d8, "const t_adv_ocean_bottle::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48262
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_sign@@;bcd=505a20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48263
DATA_CHS_1_1_COMPGEN(0x00905a20, "t_adv_sign::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_ocean_bottle@@;bcd=505a38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48264
DATA_CHS_1_1_COMPGEN(0x00905a38, "t_adv_ocean_bottle::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_ocean_bottle@@;vft=4de11c;col=5059d8;td=5a3a50;chd=505a80;offset=116;cdOffset=0;validated-hierarchy; map:48265
DATA_CHS_1_1_COMPGEN(0x00905a50, "t_adv_ocean_bottle::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_ocean_bottle@@;vft=4de11c;col=5059d8;td=5a3a50;chd=505a80;offset=116;cdOffset=0;validated-hierarchy; map:48266
DATA_CHS_1_1_COMPGEN(0x00905a80, "t_adv_ocean_bottle::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48267
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ocean_bottle::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_ocean_bottle@@@@;bcd=505988;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48268
DATA_CHS_1_1_COMPGEN(0x00905988, "t_object_factory<t_adv_ocean_bottle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ocean_bottle@@@@;vft=4de114;col=5059c0;td=5a39f8;chd=5059b0;offset=0;cdOffset=0;validated-hierarchy; map:48269
DATA_CHS_1_1_COMPGEN(0x009059a0, "t_object_factory<t_adv_ocean_bottle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ocean_bottle@@@@;vft=4de114;col=5059c0;td=5a39f8;chd=5059b0;offset=0;cdOffset=0;validated-hierarchy; map:48270
DATA_CHS_1_1_COMPGEN(0x009059b0, "t_object_factory<t_adv_ocean_bottle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ocean_bottle@@@@;vft=4de114;col=5059c0;td=5a39f8;chd=5059b0;offset=0;cdOffset=0;validated-hierarchy; map:48271
DATA_CHS_1_1_COMPGEN(0x009059c0, "const t_object_factory<t_adv_ocean_bottle>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_sign@@;td=5a3a30;validated-header; map:57543
DATA_CHS_1_1_COMPGEN(0x009a3a30, "t_adv_sign `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_ocean_bottle@@;td=5a3a50;validated-header; map:57544
DATA_CHS_1_1_COMPGEN(0x009a3a50, "t_adv_ocean_bottle `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_ocean_bottle@@@@;td=5a39f8;validated-header; map:57545
DATA_CHS_1_1_COMPGEN(0x009a39f8, "t_object_factory<t_adv_ocean_bottle> `RTTI Type Descriptor'")
