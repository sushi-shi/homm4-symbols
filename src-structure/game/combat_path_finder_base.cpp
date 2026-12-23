// combat_path_finder_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/38 (A:15 B:1 C:6); unaccounted 16; skipped std 15.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (34 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67671; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e3350, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder_base#1")

// name:C; dyninit; see ledger; map:67672
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#1")

// confidence:C; dyninit-init; owner-conf-C; map:67673; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e3370, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder_base#2")

// name:C; dyninit; see ledger; map:67674
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#2")

// confidence:C; dyninit-init; owner-conf-C; map:67675; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e3390, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder_base#3")

// name:C; dyninit; see ledger; map:67676
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#3")

// confidence:C; dyninit-init; owner-conf-C; map:67677; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e33b0, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder_base#4")

// name:C; dyninit; see ledger; map:67678
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#4")

// confidence:C; dyninit-init; owner-conf-C; map:67679; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e33d0, 0x10, STATIC_INIT_DISPATCH, "combat_path_finder_base#5")

// name:C; dyninit; see ledger; map:67680
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#5")

// confidence:C; dyninit-init; owner-conf-C; map:67681; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e33e0, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder_base#6")

// name:C; dyninit; see ledger; map:67682
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder_base#6")

// confidence:A; read; builds the isometric base, base_initialize with the row count argument and 16, resizes the vector of 0x1c byte path data at +0x1c and clears the footprint size at +0x2c; map:21486
VA_CHS_1_1(0x005e3400, 0x148)
t_combat_path_map::t_combat_path_map(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the footprint size at +0x2c, zeroes every row and sets the off map and blockage bits of each cell from t_battlefield::off_map and t_combat_path_blockage_map::can_place; map:21487
VA_CHS_1_1(0x005e3550, 0x117)
void t_combat_path_map::init_map(
    t_battlefield const& arg_0,
    t_combat_path_blockage_map const& arg_1,
    t_combat_footprint const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; takes the object's (or the creature's tower) position and size, walks the footprint overlap and ors the blockage bits into the flags at cell +8; map:21488
VA_CHS_1_1(0x005e3670, 0x14f)
void t_combat_path_map::mark_obstacle(t_combat_object_base const& arg_0, t_combat_path_blockage const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat_path_finder_base, clears the initialized byte at +4, builds the queue at +8 and the path map at +0x1c with the row count; map:21489
VA_CHS_1_1(0x005e37c0, 0x191)
t_combat_path_finder_base::t_combat_path_finder_base(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a path point with cost 0 and direction cost 100 at the argument, pushes it on the queue at +8 with the heap sift inlined and stores it in the map cell; map:21490
VA_CHS_1_1(0x005e3960, 0x152)
void t_combat_path_finder_base::push_first_point(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; pushes the given path point only when its cell is unvisited or more expensive, sifts the heap by cost and copies the point's data in the cell; map:21491
VA_CHS_1_1(0x005e3ac0, 0xea)
void t_combat_path_finder_base::push(t_combat_path_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each reached and unblocked cell stores the cell's position in +0x14/+0x18 of every cell under the footprint argument when it is cheaper, sets bit 2; map:21492
VA_CHS_1_1(0x005e3bb0, 0x17b)
void t_combat_path_finder_base::mark_reachable_points(t_combat_footprint const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls generate_paths, clears the path argument, follows the predecessor points from the by value destination and returns whether the path is not empty; map:21493
VA_CHS_1_1(0x005e3d30, 0x143)
bool t_combat_path_finder_base::get_path(t_map_point_2d arg_0, t_combat_path& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; marks the footprints of the blocking combat objects, of obstacles of types 0x23 and 0x24, and the cells the battlefield flags as forbidden; map:21494
VA_CHS_1_1(0x005e3e80, 0x214)
void t_combat_path_blockage_map::mark_obstacles(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns by hidden pointer the or of the blockage bits of the map cells under the footprint, bits 3 when a cell is off the map; map:21495
VA_CHS_1_1(0x005e40a0, 0xc4)
t_combat_path_blockage t_combat_path_blockage_map::can_place(
    t_map_point_2d const& arg_0,
    t_combat_footprint const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; stores the by value blockage dword in every valid cell under the footprint at the point; called three times by mark_obstacles; map:21496
VA_CHS_1_1(0x005e4170, 0xa0)
void t_combat_path_blockage_map::mark(
    t_map_point_2d const& arg_0,
    t_combat_footprint const& arg_1,
    t_combat_path_blockage arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67683; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e4530, 0x20, STATIC_INIT_DISPATCH, combat_path_finder_base)

// name:A; map symbol; map:21497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_queue::t_combat_path_queue()
{
    // Body unavailable.
}

// name:A; map symbol; map:21498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::is_forbidden() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_data>::t_isometric_map<t_combat_path_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage const& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::get(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_data& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_combat_path_data const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:21508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_combat_object* t_counted_ptr<t_stationary_combat_object>::get() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43979
DATA_CHS_1_1_COMPGEN(0x008e98ac, "const t_combat_path_finder_base::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_path_finder_base@@;vft=4e98ac;col=512c80;td=5b29d0;chd=512c70;offset=0;cdOffset=0;validated-hierarchy; map:50879
DATA_CHS_1_1_COMPGEN(0x00912c64, "t_combat_path_finder_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_path_finder_base@@;vft=4e98ac;col=512c80;td=5b29d0;chd=512c70;offset=0;cdOffset=0;validated-hierarchy; map:50880
DATA_CHS_1_1_COMPGEN(0x00912c70, "t_combat_path_finder_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_path_finder_base@@;vft=4e98ac;col=512c80;td=5b29d0;chd=512c70;offset=0;cdOffset=0;validated-hierarchy; map:50881
DATA_CHS_1_1_COMPGEN(0x00912c80, "const t_combat_path_finder_base::`RTTI Complete Object Locator'")
