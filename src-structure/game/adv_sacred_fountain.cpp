// adv_sacred_fountain.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/35 (A:17 B:4 C:2); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70864; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004628c0, 0x1c, STATIC_INIT_DISPATCH, "adv_sacred_fountain#1")

// name:C; dyninit; see ledger; map:70865
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sacred_fountain#1")

// confidence:A; read; builds t_stationary_adventure_object and t_single_use_object inline, then stores the t_adv_sacred_fountain vftables; map:5698
VA_CHS_1_1(0x004628e0, 0x157)
t_adv_sacred_fountain::t_adv_sacred_fountain(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5699
VA_CHS_1_1(0x00462ad0, 0x146)
std::string t_adv_sacred_fountain::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5700
VA_CHS_1_1(0x00462c20, 0x11)
void t_adv_sacred_fountain::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:70866; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00462cb0, 0x20, STATIC_INIT_DISPATCH, adv_sacred_fountain)

// name:A; map symbol; map:5701
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_sacred_fountain)

// confidence:A; read; slot 0 of the three t_adv_sacred_fountain vftables: calls 62a70, the virtual bases, and frees on bit 0; shares its body with map 5701; map:5702
VA_CHS_1_1_COMPGEN(0x00462a40, 0x2d, VECTOR_DELETING_DTOR, t_adv_sacred_fountain)

// name:A; map symbol; map:5703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_sacred_fountain::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_sacred_fountain deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:5704
VA_CHS_1_1(0x00462a70, 0x57)
t_adv_sacred_fountain::~t_adv_sacred_fountain()
{
    // Body unavailable.
}

// name:A; map symbol; map:5705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_sacred_fountain>::t_object_registration<t_adv_sacred_fountain>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_sacred_fountain>::t_object_factory<t_adv_sacred_fountain>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_sacred_fountain>: news 0x5c bytes and calls the t_adv_sacred_fountain ctor; map:5707
VA_CHS_1_1(0x00462c40, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_sacred_fountain>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 62a40; map:5708
VA_CHS_1_1_COMPGEN(0x00462cd0, 0x8, VECTOR_DELETING_DTOR, t_adv_sacred_fountain)

// name:A; map symbol; map:5709
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sacred_fountain)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42976
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42977
DATA_CHS_1_1_COMPGEN(0x008de46c, "const t_adv_sacred_fountain::`vftable'")

// confidence:B; rtti-order; map:42978
DATA_CHS_1_1_COMPGEN(0x008de52c, "const t_adv_sacred_fountain::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42979
DATA_CHS_1_1_COMPGEN(0x008de534, "const t_adv_sacred_fountain::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42980
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42982
DATA_CHS_1_1_COMPGEN(0x008de464, "const t_object_factory<t_adv_sacred_fountain>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48283
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_sacred_fountain@@;vft=4de46c;col=505bf8;td=5a3b30;chd=505c88;offset=88;cdOffset=0;validated-hierarchy; map:48284
DATA_CHS_1_1_COMPGEN(0x00905bf8, "const t_adv_sacred_fountain::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48285
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_sacred_fountain@@;bcd=505c40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48286
DATA_CHS_1_1_COMPGEN(0x00905c40, "t_adv_sacred_fountain::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_sacred_fountain@@;vft=4de46c;col=505bf8;td=5a3b30;chd=505c88;offset=88;cdOffset=0;validated-hierarchy; map:48287
DATA_CHS_1_1_COMPGEN(0x00905c58, "t_adv_sacred_fountain::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_sacred_fountain@@;vft=4de46c;col=505bf8;td=5a3b30;chd=505c88;offset=88;cdOffset=0;validated-hierarchy; map:48288
DATA_CHS_1_1_COMPGEN(0x00905c88, "t_adv_sacred_fountain::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48289
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sacred_fountain::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_sacred_fountain@@@@;bcd=505ba8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48290
DATA_CHS_1_1_COMPGEN(0x00905ba8, "t_object_factory<t_adv_sacred_fountain>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sacred_fountain@@@@;vft=4de464;col=505be0;td=5a3af0;chd=505bd0;offset=0;cdOffset=0;validated-hierarchy; map:48291
DATA_CHS_1_1_COMPGEN(0x00905bc0, "t_object_factory<t_adv_sacred_fountain>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sacred_fountain@@@@;vft=4de464;col=505be0;td=5a3af0;chd=505bd0;offset=0;cdOffset=0;validated-hierarchy; map:48292
DATA_CHS_1_1_COMPGEN(0x00905bd0, "t_object_factory<t_adv_sacred_fountain>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sacred_fountain@@@@;vft=4de464;col=505be0;td=5a3af0;chd=505bd0;offset=0;cdOffset=0;validated-hierarchy; map:48293
DATA_CHS_1_1_COMPGEN(0x00905be0, "const t_object_factory<t_adv_sacred_fountain>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_sacred_fountain@@;td=5a3b30;validated-header; map:57548
DATA_CHS_1_1_COMPGEN(0x009a3b30, "t_adv_sacred_fountain `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_sacred_fountain@@@@;td=5a3af0;validated-header; map:57549
DATA_CHS_1_1_COMPGEN(0x009a3af0, "t_object_factory<t_adv_sacred_fountain> `RTTI Type Descriptor'")
