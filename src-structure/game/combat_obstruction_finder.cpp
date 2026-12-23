// combat_obstruction_finder.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_obstruction_finder.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/45 (A:21 B:3 C:6); unaccounted 15; skipped std 27.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67700; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a00, 0x15, STATIC_INIT_DISPATCH, "combat_obstruction_finder#1")

// name:C; dyninit; see ledger; map:67701
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#1")

// confidence:C; dyninit-init; owner-conf-C; map:67702; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a20, 0x15, STATIC_INIT_DISPATCH, "combat_obstruction_finder#2")

// name:C; dyninit; see ledger; map:67703
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#2")

// confidence:C; dyninit-init; owner-conf-C; map:67704; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a40, 0x15, STATIC_INIT_DISPATCH, "combat_obstruction_finder#3")

// name:C; dyninit; see ledger; map:67705
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#3")

// confidence:C; dyninit-init; owner-conf-C; map:67706; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a60, 0x15, STATIC_INIT_DISPATCH, "combat_obstruction_finder#4")

// name:C; dyninit; see ledger; map:67707
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#4")

// confidence:C; dyninit-init; owner-conf-C; map:67708; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a80, 0x10, STATIC_INIT_DISPATCH, "combat_obstruction_finder#5")

// name:C; dyninit; see ledger; map:67709
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#5")

// confidence:C; dyninit-init; owner-conf-C; map:67710; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0a90, 0x15, STATIC_INIT_DISPATCH, "combat_obstruction_finder#6")

// name:C; dyninit; see ledger; map:67711
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstruction_finder#6")

namespace {

// name:A; map symbol; map:21403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_potential_creature::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_potential_creature::is_creature() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls t_combat_path_finder_base with battlefield +0x70, stores vftable t_combat_obstruction_finder, the battlefield at +0x4c and the bool at +0x50; map:21405
VA_CHS_1_1(0x005e0ab0, 0x28)
t_combat_obstruction_finder::t_combat_obstruction_finder(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; once: marks the obstacles of the battlefield in a local blockage map, init_map, then pushes the first free cell from the far side as first point; map:21406
VA_CHS_1_1(0x005e0ae0, 0x1b7)
void t_combat_obstruction_finder::initialize()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21407
VA_CHS_1_1(0x005e0ca0, 0x26b)
void t_combat_obstruction_finder::generate_paths()
{
    // Body unavailable.
}

// confidence:A; read; returns by hidden pointer the point of the 4x4 creature footprint around the argument whose path cost is lowest; map:21408
VA_CHS_1_1(0x005e0f10, 0x169)
t_map_point_2d t_combat_obstruction_finder::find_closest_point(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds a local t_potential_creature of size 2, scans the path map backwards for an unreached cell where can_place holds, writes find_closest_point to the reference and returns true; map:21409
VA_CHS_1_1(0x005e1080, 0x173)
bool t_combat_obstruction_finder::find_obstruction(t_map_point_2d& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls generate_paths, then appends the point and its predecessors (+0xc, +0x10) to the t_combat_path until the cost is 0; map:21410
VA_CHS_1_1(0x005e1230, 0xdc)
void t_combat_obstruction_finder::get_path(t_map_point_2d const& arg_0, t_combat_path& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; push_first_point with the argument, then sets the blocked bit of every cell from can_place with a local t_potential_creature of size 7; map:21411
VA_CHS_1_1(0x005e1310, 0x116)
void t_combat_obstruction_finder::seed(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67712; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e1760, 0x20, STATIC_INIT_DISPATCH, combat_obstruction_finder)

// name:A; map symbol; map:21412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_path_finder_base::clear_map(
    t_battlefield const& arg_0,
    t_combat_path_blockage_map const& arg_1,
    t_combat_footprint const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21413
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_point::t_combat_path_point(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21414
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_potential_creature::t_potential_creature(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21415
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_potential_creature)

// confidence:B; anchor; virtual; map:21416
VA_CHS_1_1_COMPGEN(0x005e1200, 0x1e, SCALAR_DELETING_DTOR, t_potential_creature)

namespace {

// confidence:A; read; jumps to ~t_combat_object_base; called by the t_potential_creature deleting destructor and unwound for the local creatures of find_obstruction and seed; map:21417
VA_CHS_1_1(0x005e1220, 0x5)
t_potential_creature::~t_potential_creature()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_data const& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::get(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator>(t_combat_path_data const& arg_0, t_combat_path_data const& arg_1)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43976
DATA_CHS_1_1_COMPGEN(0x008e9874, "const t_combat_obstruction_finder::`vftable'")

// confidence:A; rtti-name; map:43977
DATA_CHS_1_1_COMPGEN(0x008e987c, "const t_potential_creature::`vftable'")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_path_finder_base@@;bcd=512b60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50866
DATA_CHS_1_1_COMPGEN(0x00912b60, "t_combat_path_finder_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_obstruction_finder@@;bcd=512b78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50867
DATA_CHS_1_1_COMPGEN(0x00912b78, "t_combat_obstruction_finder::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_obstruction_finder@@;vft=4e9874;col=512bb0;td=5b29f8;chd=512ba0;offset=0;cdOffset=0;validated-hierarchy; map:50868
DATA_CHS_1_1_COMPGEN(0x00912b90, "t_combat_obstruction_finder::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_obstruction_finder@@;vft=4e9874;col=512bb0;td=5b29f8;chd=512ba0;offset=0;cdOffset=0;validated-hierarchy; map:50869
DATA_CHS_1_1_COMPGEN(0x00912ba0, "t_combat_obstruction_finder::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_obstruction_finder@@;vft=4e9874;col=512bb0;td=5b29f8;chd=512ba0;offset=0;cdOffset=0;validated-hierarchy; map:50870
DATA_CHS_1_1_COMPGEN(0x00912bb0, "const t_combat_obstruction_finder::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_potential_creature@?%C:\work\game\combat_obstruction_finder.cpp3252925718@@;bcd=512bc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50871
DATA_CHS_1_1_COMPGEN(0x00912bc8, "t_potential_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_potential_creature@?%C:\work\game\combat_obstruction_finder.cpp3252925718@@;vft=4e987c;col=512c00;td=5b2a28;chd=512bf0;offset=0;cdOffset=0;validated-hierarchy; map:50872
DATA_CHS_1_1_COMPGEN(0x00912be0, "t_potential_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_potential_creature@?%C:\work\game\combat_obstruction_finder.cpp3252925718@@;vft=4e987c;col=512c00;td=5b2a28;chd=512bf0;offset=0;cdOffset=0;validated-hierarchy; map:50873
DATA_CHS_1_1_COMPGEN(0x00912bf0, "t_potential_creature::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_potential_creature@?%C:\work\game\combat_obstruction_finder.cpp3252925718@@;vft=4e987c;col=512c00;td=5b2a28;chd=512bf0;offset=0;cdOffset=0;validated-hierarchy; map:50874
DATA_CHS_1_1_COMPGEN(0x00912c00, "const t_potential_creature::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_path_finder_base@@;td=5b29d0;validated-header; map:58235
DATA_CHS_1_1_COMPGEN(0x009b29d0, "t_combat_path_finder_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_obstruction_finder@@;td=5b29f8;validated-header; map:58236
DATA_CHS_1_1_COMPGEN(0x009b29f8, "t_combat_obstruction_finder `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_potential_creature@?%C:\work\game\combat_obstruction_finder.cpp3252925718@@;td=5b2a28;validated-header; map:58237
DATA_CHS_1_1_COMPGEN(0x009b2a28, "t_potential_creature `RTTI Type Descriptor'")
