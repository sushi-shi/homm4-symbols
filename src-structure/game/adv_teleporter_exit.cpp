// adv_teleporter_exit.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/43 (A:18 B:6 C:2); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70748; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046bbc0, 0x15, STATIC_INIT_DISPATCH, "adv_teleporter_exit#1")

// name:C; dyninit; see ledger; map:70749
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_teleporter_exit#1")

// confidence:C; dyninit-init; owner-conf-C; map:70750; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046bbe0, 0x1c, STATIC_INIT_DISPATCH, "adv_teleporter_exit#2")

// name:C; dyninit; see ledger; map:70751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_teleporter_exit#2")

// confidence:A; read; stores the t_gateway_base (empty string at +0x48) then the t_adv_teleporter_exit vftables; map:6077
VA_CHS_1_1(0x0046bc00, 0x15e)
t_adv_teleporter_exit::t_adv_teleporter_exit(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_teleporter_exit: only shows the "initial" text under the "name" title with ok_dialog; map:6078
VA_CHS_1_1(0x0046be20, 0x1c9)
void t_adv_teleporter_exit::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6079
VA_CHS_1_1(0x0046bff0, 0x75)
void t_adv_teleporter_exit::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6080
VA_CHS_1_1(0x0046c070, 0x81)
void t_adv_teleporter_exit::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70752; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046c170, 0x20)
// adv_teleporter_exit$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70754; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046c190, 0x5c)
// adv_teleporter_exit$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_exit$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_exit$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_exit$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6081
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_teleporter_exit)

// confidence:A; read; slot 0 of the three t_adv_teleporter_exit vftables: calls 6bd90, the virtual bases, and frees on bit 0; shares its body with map 6081; map:6082
VA_CHS_1_1_COMPGEN(0x0046bd60, 0x2d, VECTOR_DELETING_DTOR, t_adv_teleporter_exit)

// name:A; map symbol; map:6083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_teleporter_exit::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_teleporter_exit deleting dtor: releases the t_gateway_base string at +0x4c, then the t_adventure_object bases; map:6084
VA_CHS_1_1(0x0046bd90, 0x86)
t_adv_teleporter_exit::~t_adv_teleporter_exit()
{
    // Body unavailable.
}

// name:A; map symbol; map:6085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_teleporter_exit>::t_object_registration<t_adv_teleporter_exit>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_teleporter_exit>::t_counted_ptr<t_adv_teleporter_exit>(t_adv_teleporter_exit* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_teleporter_exit>::t_object_factory<t_adv_teleporter_exit>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_teleporter_exit>: news 0x68 bytes and calls the t_adv_teleporter_exit ctor; map:6088
VA_CHS_1_1(0x0046c100, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_teleporter_exit>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 6bd60; map:6089
VA_CHS_1_1_COMPGEN(0x0046c1f0, 0x8, VECTOR_DELETING_DTOR, t_adv_teleporter_exit)

// name:A; map symbol; map:6090
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_teleporter_exit)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43048
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43049
DATA_CHS_1_1_COMPGEN(0x008df50c, "const t_adv_teleporter_exit::`vftable'")

// confidence:B; rtti-order; map:43050
DATA_CHS_1_1_COMPGEN(0x008df5cc, "const t_adv_teleporter_exit::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43051
DATA_CHS_1_1_COMPGEN(0x008df5d4, "const t_adv_teleporter_exit::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43054
DATA_CHS_1_1_COMPGEN(0x008df504, "const t_object_factory<t_adv_teleporter_exit>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48392
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_teleporter_exit@@;vft=4df50c;col=506608;td=5a3f48;chd=506698;offset=100;cdOffset=0;validated-hierarchy; map:48393
DATA_CHS_1_1_COMPGEN(0x00906608, "const t_adv_teleporter_exit::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48394
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_teleporter_exit@@;bcd=506650;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48395
DATA_CHS_1_1_COMPGEN(0x00906650, "t_adv_teleporter_exit::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_teleporter_exit@@;vft=4df50c;col=506608;td=5a3f48;chd=506698;offset=100;cdOffset=0;validated-hierarchy; map:48396
DATA_CHS_1_1_COMPGEN(0x00906668, "t_adv_teleporter_exit::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_teleporter_exit@@;vft=4df50c;col=506608;td=5a3f48;chd=506698;offset=100;cdOffset=0;validated-hierarchy; map:48397
DATA_CHS_1_1_COMPGEN(0x00906698, "t_adv_teleporter_exit::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48398
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_exit::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_exit@@@@;bcd=5065b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48399
DATA_CHS_1_1_COMPGEN(0x009065b8, "t_object_factory<t_adv_teleporter_exit>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_exit@@@@;vft=4df504;col=5065f0;td=5a3f08;chd=5065e0;offset=0;cdOffset=0;validated-hierarchy; map:48400
DATA_CHS_1_1_COMPGEN(0x009065d0, "t_object_factory<t_adv_teleporter_exit>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_exit@@@@;vft=4df504;col=5065f0;td=5a3f08;chd=5065e0;offset=0;cdOffset=0;validated-hierarchy; map:48401
DATA_CHS_1_1_COMPGEN(0x009065e0, "t_object_factory<t_adv_teleporter_exit>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_exit@@@@;vft=4df504;col=5065f0;td=5a3f08;chd=5065e0;offset=0;cdOffset=0;validated-hierarchy; map:48402
DATA_CHS_1_1_COMPGEN(0x009065f0, "const t_object_factory<t_adv_teleporter_exit>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_teleporter_exit@@;td=5a3f48;validated-header; map:57567
DATA_CHS_1_1_COMPGEN(0x009a3f48, "t_adv_teleporter_exit `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_exit@@@@;td=5a3f08;validated-header; map:57568
DATA_CHS_1_1_COMPGEN(0x009a3f08, "t_object_factory<t_adv_teleporter_exit> `RTTI Type Descriptor'")
