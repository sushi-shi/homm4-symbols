// adv_move_booster.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 49/83 (A:40 B:6 C:3); unaccounted 34; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71028; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00442c80, 0x15, STATIC_INIT_DISPATCH, "adv_move_booster#1")

// name:C; dyninit; see ledger; map:71029
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_move_booster#1")

// confidence:C; dyninit-init; owner-conf-C; map:71030; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00442ca0, 0x1c, STATIC_INIT_DISPATCH, "adv_move_booster#2")

// name:C; dyninit; see ledger; map:71031
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_move_booster#2")

// confidence:C; dyninit-init; owner-conf-C; map:71032; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00442cc0, 0x1c, STATIC_INIT_DISPATCH, "adv_move_booster#3")

// name:C; dyninit; see ledger; map:71033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_move_booster#3")

// confidence:A; read; constructor: t_stationary_adventure_object bases, then stores own (t_adv_move_booster) vftables; called by t_adv_pathfinder ctor as base; map:4845
VA_CHS_1_1(0x00442ce0, 0x111)
t_adv_move_booster::t_adv_move_booster(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_basic_dialog, calls add_move_bonus with army+0x74 and picks "initial" text, run_modal and sound; called from both activate_trigger; map:4846
VA_CHS_1_1(0x00442e90, 0x346)
void t_adv_move_booster::show_dialog(
    t_army* arg_0,
    int arg_1,
    int arg_2,
    t_level_map_point_2d const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_move_booster; calls virtual get_bonus (+0xb0), then show_dialog for a human owner or add_move_bonus for a computer player; map:4847
VA_CHS_1_1(0x004431e0, 0x8a)
void t_adv_move_booster::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2; takes selected army, get_shortest_bonus of its creatures and if >0 appends an external string to the object name, returns string; map:4848
VA_CHS_1_1(0x00443270, 0x1f4)
std::string t_adv_move_booster::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_adv_move_booster; switch on subtype stores move bonus (500/1000/750/100) and days (7/1/1/28) through two references; map:4849
VA_CHS_1_1(0x00443470, 0x80)
void t_adv_move_booster::get_bonus(t_creature_array const& arg_0, int& arg_1, int& arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4; calls virtual get_bonus (+0xb0), checks has_timed_bonus for 7 stacks, returns float share of creature array ai_value; map:4850
VA_CHS_1_1(0x004434f0, 0xed)
float t_adv_move_booster::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_adv_move_booster ctor then stores t_adv_pathfinder vftables; map:4851
VA_CHS_1_1(0x004435e0, 0xc0)
t_adv_pathfinder::t_adv_pathfinder(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_pathfinder; maps subtype to stat 9..13 and add_timed_bonus(stat,1,type,7) on each of 7 stacks, then show_dialog(200,7); map:4852
VA_CHS_1_1(0x00443730, 0xdc)
void t_adv_pathfinder::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_adv_pathfinder; per subtype get_move_cost(terrain 2..6), scales by get_rough_coverage, stores days = 7; map:4853
VA_CHS_1_1(0x00443810, 0x12c)
void t_adv_pathfinder::get_bonus(t_creature_array const& arg_0, int& arg_1, int& arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71034; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00443a20, 0x20)
// adv_move_booster$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71036; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00443a40, 0x5c)
// adv_move_booster$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_move_booster$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_move_booster$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_move_booster$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4854
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_move_booster)

// confidence:A; read; slot 0 of t_adv_move_booster; calls 42e30 and virtual base dtor at +0x4c, frees on bit 0; shares its body with map 4854; map:4855
VA_CHS_1_1_COMPGEN(0x00442e00, 0x2d, SCALAR_DELETING_DTOR, t_adv_move_booster)

// name:A; map symbol; map:4856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_move_booster::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by t_adv_move_booster deleting dtor before the virtual base dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4857
VA_CHS_1_1(0x00442e30, 0x57)
t_adv_move_booster::~t_adv_move_booster()
{
    // Body unavailable.
}

// name:A; map symbol; map:4858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const& t_army::get_creatures() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_array::get_max_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4860
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_pathfinder)

// confidence:A; read; slot 0 of t_adv_pathfinder; calls 436d0 and virtual base dtor at +0x4c, frees on bit 0; shares its body with map 4860; map:4861
VA_CHS_1_1_COMPGEN(0x004436a0, 0x2d, VECTOR_DELETING_DTOR, t_adv_pathfinder)

// name:A; map symbol; map:4862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_pathfinder::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by t_adv_pathfinder deleting dtor before the virtual base dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4863
VA_CHS_1_1(0x004436d0, 0x57)
t_adv_pathfinder::~t_adv_pathfinder()
{
    // Body unavailable.
}

// name:A; map symbol; map:4864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_move_booster>::t_object_registration<t_adv_move_booster>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_pathfinder>::t_object_registration<t_adv_pathfinder>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_move_booster>::t_object_factory<t_adv_move_booster>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_move_booster>; new(0x58) and calls t_adv_move_booster ctor; map:4867
VA_CHS_1_1(0x00443940, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_move_booster>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_pathfinder>::t_object_factory<t_adv_pathfinder>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_pathfinder>; new(0x58) and calls t_adv_pathfinder ctor; map:4869
VA_CHS_1_1(0x004439b0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_pathfinder>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4870
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_move_booster)

// name:A; map symbol; map:4871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_move_booster)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 436a0; map:4872
VA_CHS_1_1_COMPGEN(0x00443ac0, 0x8, VECTOR_DELETING_DTOR, t_adv_pathfinder)

// name:A; map symbol; map:4873
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_pathfinder)

// === .rdata (17 symbols) ===

// name:A; map symbol; map:42905
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42906
DATA_CHS_1_1_COMPGEN(0x008dd73c, "const t_adv_move_booster::`vftable'")

// confidence:B; rtti-order; map:42907
DATA_CHS_1_1_COMPGEN(0x008dd7fc, "const t_adv_move_booster::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42908
DATA_CHS_1_1_COMPGEN(0x008dd804, "const t_adv_move_booster::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42909
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42910
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42911
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffd99999a0000000000

// name:A; map symbol; map:42912
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4002e000000000000000

// name:A; map symbol; map:42913
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42914
DATA_CHS_1_1_COMPGEN(0x008dd8dc, "const t_adv_pathfinder::`vftable'")

// confidence:B; rtti-order; map:42915
DATA_CHS_1_1_COMPGEN(0x008dd99c, "const t_adv_pathfinder::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42916
DATA_CHS_1_1_COMPGEN(0x008dd9a4, "const t_adv_pathfinder::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42917
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42918
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42919
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4005c800000000000000

// confidence:A; rtti-name; map:42920
DATA_CHS_1_1_COMPGEN(0x008dd72c, "const t_object_factory<t_adv_move_booster>::`vftable'")

// confidence:A; rtti-name; map:42921
DATA_CHS_1_1_COMPGEN(0x008dd734, "const t_object_factory<t_adv_pathfinder>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:48138
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_move_booster@@;vft=4dd73c;col=5050d0;td=5a1e90;chd=505158;offset=84;cdOffset=0;validated-hierarchy; map:48139
DATA_CHS_1_1_COMPGEN(0x009050d0, "const t_adv_move_booster::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_move_booster@@;bcd=505118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48141
DATA_CHS_1_1_COMPGEN(0x00905118, "t_adv_move_booster::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_move_booster@@;vft=4dd73c;col=5050d0;td=5a1e90;chd=505158;offset=84;cdOffset=0;validated-hierarchy; map:48142
DATA_CHS_1_1_COMPGEN(0x00905130, "t_adv_move_booster::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_move_booster@@;vft=4dd73c;col=5050d0;td=5a1e90;chd=505158;offset=84;cdOffset=0;validated-hierarchy; map:48143
DATA_CHS_1_1_COMPGEN(0x00905158, "t_adv_move_booster::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48144
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_move_booster::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48145
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_pathfinder@@;vft=4dd8dc;col=505180;td=5a1eb8;chd=505210;offset=84;cdOffset=0;validated-hierarchy; map:48146
DATA_CHS_1_1_COMPGEN(0x00905180, "const t_adv_pathfinder::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48147
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_pathfinder@@;bcd=5051c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48148
DATA_CHS_1_1_COMPGEN(0x009051c8, "t_adv_pathfinder::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_pathfinder@@;vft=4dd8dc;col=505180;td=5a1eb8;chd=505210;offset=84;cdOffset=0;validated-hierarchy; map:48149
DATA_CHS_1_1_COMPGEN(0x009051e0, "t_adv_pathfinder::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_pathfinder@@;vft=4dd8dc;col=505180;td=5a1eb8;chd=505210;offset=84;cdOffset=0;validated-hierarchy; map:48150
DATA_CHS_1_1_COMPGEN(0x00905210, "t_adv_pathfinder::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48151
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_pathfinder::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_move_booster@@@@;bcd=505030;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48152
DATA_CHS_1_1_COMPGEN(0x00905030, "t_object_factory<t_adv_move_booster>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_move_booster@@@@;vft=4dd72c;col=505068;td=5a1e20;chd=505058;offset=0;cdOffset=0;validated-hierarchy; map:48153
DATA_CHS_1_1_COMPGEN(0x00905048, "t_object_factory<t_adv_move_booster>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_move_booster@@@@;vft=4dd72c;col=505068;td=5a1e20;chd=505058;offset=0;cdOffset=0;validated-hierarchy; map:48154
DATA_CHS_1_1_COMPGEN(0x00905058, "t_object_factory<t_adv_move_booster>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_move_booster@@@@;vft=4dd72c;col=505068;td=5a1e20;chd=505058;offset=0;cdOffset=0;validated-hierarchy; map:48155
DATA_CHS_1_1_COMPGEN(0x00905068, "const t_object_factory<t_adv_move_booster>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_pathfinder@@@@;bcd=505080;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48156
DATA_CHS_1_1_COMPGEN(0x00905080, "t_object_factory<t_adv_pathfinder>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_pathfinder@@@@;vft=4dd734;col=5050b8;td=5a1e58;chd=5050a8;offset=0;cdOffset=0;validated-hierarchy; map:48157
DATA_CHS_1_1_COMPGEN(0x00905098, "t_object_factory<t_adv_pathfinder>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_pathfinder@@@@;vft=4dd734;col=5050b8;td=5a1e58;chd=5050a8;offset=0;cdOffset=0;validated-hierarchy; map:48158
DATA_CHS_1_1_COMPGEN(0x009050a8, "t_object_factory<t_adv_pathfinder>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_pathfinder@@@@;vft=4dd734;col=5050b8;td=5a1e58;chd=5050a8;offset=0;cdOffset=0;validated-hierarchy; map:48159
DATA_CHS_1_1_COMPGEN(0x009050b8, "const t_object_factory<t_adv_pathfinder>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_move_booster@@;td=5a1e90;validated-header; map:57505
DATA_CHS_1_1_COMPGEN(0x009a1e90, "t_adv_move_booster `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_pathfinder@@;td=5a1eb8;validated-header; map:57506
DATA_CHS_1_1_COMPGEN(0x009a1eb8, "t_adv_pathfinder `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_move_booster@@@@;td=5a1e20;validated-header; map:57507
DATA_CHS_1_1_COMPGEN(0x009a1e20, "t_object_factory<t_adv_move_booster> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_pathfinder@@@@;td=5a1e58;validated-header; map:57508
DATA_CHS_1_1_COMPGEN(0x009a1e58, "t_object_factory<t_adv_pathfinder> `RTTI Type Descriptor'")
