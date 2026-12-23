// adv_mercenary_camp.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/37 (A:19 B:3 C:1); unaccounted 14; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71040; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004427f0, 0x1c, STATIC_INIT_DISPATCH, "adv_mercenary_camp#1")

// name:C; dyninit; see ledger; map:71041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mercenary_camp#1")

// confidence:A; read; constructor: base ctors, then stores t_single_use_object and finally t_adv_mercenary_camp vftables, +0x48 = -1; map:4832
VA_CHS_1_1(0x00442810, 0x157)
t_adv_mercenary_camp::t_adv_mercenary_camp(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_adv_mercenary_camp; replaces "%speed" in the string with abbreviated number and returns the string through the hidden pointer; map:4833
VA_CHS_1_1(0x00442a00, 0x146)
std::string t_adv_mercenary_camp::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 46 of t_adv_mercenary_camp; only increments hero +0x28 (speed bonus) for the t_hero argument, ret 4; map:4834
VA_CHS_1_1(0x00442b50, 0xa)
void t_adv_mercenary_camp::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_adv_mercenary_camp; loops 7 stacks, for heroes not has_visited adds ai_value_of_additional_move_speed * 1.5, returns float; map:4835
VA_CHS_1_1(0x00442b60, 0x62)
float t_adv_mercenary_camp::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71042; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00442c40, 0x20, STATIC_INIT_DISPATCH, adv_mercenary_camp)

// name:A; map symbol; map:4836
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mercenary_camp)

// confidence:A; read; slot 0 of t_adv_mercenary_camp; calls ~t_adv_mercenary_camp 429a0 and the t_abstract_adv_object virtual base dtor, frees on bit 0; shares its body with map 4836; map:4837
VA_CHS_1_1_COMPGEN(0x00442970, 0x2d, SCALAR_DELETING_DTOR, t_adv_mercenary_camp)

// name:A; map symbol; map:4838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_mercenary_camp::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by t_adv_mercenary_camp deleting dtor before the virtual base dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object (+0x4c); map:4839
VA_CHS_1_1(0x004429a0, 0x57)
t_adv_mercenary_camp::~t_adv_mercenary_camp()
{
    // Body unavailable.
}

// name:A; map symbol; map:4840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_mercenary_camp>::t_object_registration<t_adv_mercenary_camp>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_mercenary_camp>::t_object_factory<t_adv_mercenary_camp>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_mercenary_camp>; new(0x5c) and calls t_adv_mercenary_camp ctor; map:4842
VA_CHS_1_1(0x00442bd0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_mercenary_camp>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mercenary_camp)

// name:A; map symbol; map:4844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mercenary_camp)

// === .rdata (8 symbols) ===

// name:A; map symbol; map:42897
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42898
DATA_CHS_1_1_COMPGEN(0x008dd57c, "const t_adv_mercenary_camp::`vftable'")

// confidence:B; rtti-order; map:42899
DATA_CHS_1_1_COMPGEN(0x008dd63c, "const t_adv_mercenary_camp::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42900
DATA_CHS_1_1_COMPGEN(0x008dd644, "const t_adv_mercenary_camp::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42901
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42902
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42903
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fffc000000000000000

// confidence:A; rtti-name; map:42904
DATA_CHS_1_1_COMPGEN(0x008dd574, "const t_object_factory<t_adv_mercenary_camp>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48127
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_mercenary_camp@@;vft=4dd57c;col=504f78;td=5a1df0;chd=505008;offset=88;cdOffset=0;validated-hierarchy; map:48128
DATA_CHS_1_1_COMPGEN(0x00904f78, "const t_adv_mercenary_camp::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48129
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_mercenary_camp@@;bcd=504fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48130
DATA_CHS_1_1_COMPGEN(0x00904fc0, "t_adv_mercenary_camp::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_mercenary_camp@@;vft=4dd57c;col=504f78;td=5a1df0;chd=505008;offset=88;cdOffset=0;validated-hierarchy; map:48131
DATA_CHS_1_1_COMPGEN(0x00904fd8, "t_adv_mercenary_camp::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_mercenary_camp@@;vft=4dd57c;col=504f78;td=5a1df0;chd=505008;offset=88;cdOffset=0;validated-hierarchy; map:48132
DATA_CHS_1_1_COMPGEN(0x00905008, "t_adv_mercenary_camp::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48133
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mercenary_camp::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_mercenary_camp@@@@;bcd=504f28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48134
DATA_CHS_1_1_COMPGEN(0x00904f28, "t_object_factory<t_adv_mercenary_camp>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mercenary_camp@@@@;vft=4dd574;col=504f60;td=5a1db0;chd=504f50;offset=0;cdOffset=0;validated-hierarchy; map:48135
DATA_CHS_1_1_COMPGEN(0x00904f40, "t_object_factory<t_adv_mercenary_camp>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mercenary_camp@@@@;vft=4dd574;col=504f60;td=5a1db0;chd=504f50;offset=0;cdOffset=0;validated-hierarchy; map:48136
DATA_CHS_1_1_COMPGEN(0x00904f50, "t_object_factory<t_adv_mercenary_camp>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mercenary_camp@@@@;vft=4dd574;col=504f60;td=5a1db0;chd=504f50;offset=0;cdOffset=0;validated-hierarchy; map:48137
DATA_CHS_1_1_COMPGEN(0x00904f60, "const t_object_factory<t_adv_mercenary_camp>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_mercenary_camp@@;td=5a1df0;validated-header; map:57503
DATA_CHS_1_1_COMPGEN(0x009a1df0, "t_adv_mercenary_camp `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_mercenary_camp@@@@;td=5a1db0;validated-header; map:57504
DATA_CHS_1_1_COMPGEN(0x009a1db0, "t_object_factory<t_adv_mercenary_camp> `RTTI Type Descriptor'")
