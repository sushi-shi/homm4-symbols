// adv_teleporter_entrance.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/50 (A:17 B:5 C:2); unaccounted 26; skipped std 10.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70758; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046ae60, 0x15, STATIC_INIT_DISPATCH, "adv_teleporter_entrance#1")

// name:C; dyninit; see ledger; map:70759
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_teleporter_entrance#1")

// confidence:C; dyninit-init; owner-conf-C; map:70760; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046ae80, 0x1c, STATIC_INIT_DISPATCH, "adv_teleporter_entrance#2")

// name:C; dyninit; see ledger; map:70761
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_teleporter_entrance#2")

// confidence:A; read; stores the t_gateway_base (empty string at +0x48) then the t_adv_teleporter_entrance vftables; map:6047
VA_CHS_1_1(0x0046aea0, 0x15e)
t_adv_teleporter_entrance::t_adv_teleporter_entrance(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_teleporter_entrance: get_teleporter_exits of its type, "denied" when empty, t_dialog_teleporter_entrance, then teleport_army; map:6048
VA_CHS_1_1(0x0046b0c0, 0x8df)
void t_adv_teleporter_entrance::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6049
VA_CHS_1_1(0x0046b9a0, 0x101)
void t_adv_teleporter_entrance::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70762; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046bb20, 0x20)
// adv_teleporter_entrance$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70764; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046bb40, 0x5c)
// adv_teleporter_entrance$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_entrance$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_entrance$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_teleporter_entrance$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_teleporter_entrance)

// confidence:A; read; slot 0 of the three t_adv_teleporter_entrance vftables: calls 6b030, the virtual bases, and frees on bit 0; shares its body with map 6050; map:6051
VA_CHS_1_1_COMPGEN(0x0046b000, 0x2d, SCALAR_DELETING_DTOR, t_adv_teleporter_entrance)

// name:A; map symbol; map:6052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_teleporter_entrance::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_teleporter_entrance deleting dtor: releases the t_gateway_base string at +0x4c, then the t_adventure_object bases; no vector loop; map:6053
VA_CHS_1_1(0x0046b030, 0x86)
t_adv_teleporter_entrance::~t_adv_teleporter_entrance()
{
    // Body unavailable.
}

// name:A; map symbol; map:6054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_gateway_base::get_identifier() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_teleporter_entrance::get_teleporter_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_teleporter_entrance>::t_object_registration<t_adv_teleporter_entrance>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway_base const* ai_select_gateway_exit(
    t_adventure_path const& arg_0,
    std::vector<t_counted_ptr<t_adv_teleporter_exit>, std::allocator<t_counted_ptr<t_adv_teleporter_exit>>>& arg_1,
    t_gateway_base const* arg_2,
    t_creature_array* arg_3,
    t_adv_map_point arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_teleporter_exit* t_counted_ptr<t_adv_teleporter_exit>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_teleporter_exit& t_counted_ptr<t_adv_teleporter_exit>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_teleporter_entrance>::t_object_factory<t_adv_teleporter_entrance>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_teleporter_entrance>: news 0x68 bytes and calls the t_adv_teleporter_entrance ctor; map:6070
VA_CHS_1_1(0x0046bab0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_teleporter_entrance>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adv_teleporter_exit>")

// name:A; map symbol; map:6072
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_teleporter_exit>::~t_counted_ptr<t_adv_teleporter_exit>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_teleporter_exit* t_counted_ptr<t_adv_teleporter_exit>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_teleporter_exit* t_counted_ptr<t_adv_teleporter_exit>::operator t_adv_teleporter_exit*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6075
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_teleporter_entrance)

// name:A; map symbol; map:6076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_teleporter_entrance)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43041
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43042
DATA_CHS_1_1_COMPGEN(0x008df364, "const t_adv_teleporter_entrance::`vftable'")

// confidence:B; rtti-order; map:43043
DATA_CHS_1_1_COMPGEN(0x008df424, "const t_adv_teleporter_entrance::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43044
DATA_CHS_1_1_COMPGEN(0x008df42c, "const t_adv_teleporter_entrance::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43045
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43046
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43047
DATA_CHS_1_1_COMPGEN(0x008df35c, "const t_object_factory<t_adv_teleporter_entrance>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_teleporter_entrance@@;vft=4df364;col=506500;td=5a3ee0;chd=506590;offset=100;cdOffset=0;validated-hierarchy; map:48382
DATA_CHS_1_1_COMPGEN(0x00906500, "const t_adv_teleporter_entrance::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48383
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_teleporter_entrance@@;bcd=506548;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48384
DATA_CHS_1_1_COMPGEN(0x00906548, "t_adv_teleporter_entrance::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_teleporter_entrance@@;vft=4df364;col=506500;td=5a3ee0;chd=506590;offset=100;cdOffset=0;validated-hierarchy; map:48385
DATA_CHS_1_1_COMPGEN(0x00906560, "t_adv_teleporter_entrance::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_teleporter_entrance@@;vft=4df364;col=506500;td=5a3ee0;chd=506590;offset=100;cdOffset=0;validated-hierarchy; map:48386
DATA_CHS_1_1_COMPGEN(0x00906590, "t_adv_teleporter_entrance::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48387
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_teleporter_entrance::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_entrance@@@@;bcd=5064b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48388
DATA_CHS_1_1_COMPGEN(0x009064b0, "t_object_factory<t_adv_teleporter_entrance>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_entrance@@@@;vft=4df35c;col=5064e8;td=5a3ea0;chd=5064d8;offset=0;cdOffset=0;validated-hierarchy; map:48389
DATA_CHS_1_1_COMPGEN(0x009064c8, "t_object_factory<t_adv_teleporter_entrance>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_entrance@@@@;vft=4df35c;col=5064e8;td=5a3ea0;chd=5064d8;offset=0;cdOffset=0;validated-hierarchy; map:48390
DATA_CHS_1_1_COMPGEN(0x009064d8, "t_object_factory<t_adv_teleporter_entrance>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_entrance@@@@;vft=4df35c;col=5064e8;td=5a3ea0;chd=5064d8;offset=0;cdOffset=0;validated-hierarchy; map:48391
DATA_CHS_1_1_COMPGEN(0x009064e8, "const t_object_factory<t_adv_teleporter_entrance>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_teleporter_entrance@@;td=5a3ee0;validated-header; map:57565
DATA_CHS_1_1_COMPGEN(0x009a3ee0, "t_adv_teleporter_entrance `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_teleporter_entrance@@@@;td=5a3ea0;validated-header; map:57566
DATA_CHS_1_1_COMPGEN(0x009a3ea0, "t_object_factory<t_adv_teleporter_entrance> `RTTI Type Descriptor'")
