// combat_path_finder.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/40 (A:12 B:1 C:6); unaccounted 21; skipped std 20.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (34 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67685; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e1850, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder#1")

// name:C; dyninit; see ledger; map:67686
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#1")

// confidence:C; dyninit-init; owner-conf-C; map:67687; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e1870, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder#2")

// name:C; dyninit; see ledger; map:67688
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#2")

// confidence:C; dyninit-init; owner-conf-C; map:67689; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e1890, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder#3")

// name:C; dyninit; see ledger; map:67690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#3")

// confidence:C; dyninit-init; owner-conf-C; map:67691; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e18b0, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder#4")

// name:C; dyninit; see ledger; map:67692
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#4")

// confidence:C; dyninit-init; owner-conf-C; map:67693; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e18d0, 0x10, STATIC_INIT_DISPATCH, "combat_path_finder#5")

// name:C; dyninit; see ledger; map:67694
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#5")

// confidence:C; dyninit-init; owner-conf-C; map:67695; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e18e0, 0x15, STATIC_INIT_DISPATCH, "combat_path_finder#6")

// name:C; dyninit; see ledger; map:67696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_path_finder#6")

// confidence:A; read; calls the base constructor with battlefield +0x70, stores vftable t_combat_path_finder, the creature at +0x4c, the bool at +0x51 and has_ability(0x4a) at +0x50; map:21447
VA_CHS_1_1(0x005e1900, 0x7d)
t_combat_path_finder::t_combat_path_finder(t_combat_creature const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_path_finder::contains_water(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_path_finder::contains_quicksand(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for each valid free cell of the rectangle, stepping by the point argument, pushes a path point with cost 400 and the tower position as predecessor; map:21450
VA_CHS_1_1(0x005e1a10, 0x2bd)
void t_combat_path_finder::initialize_tower(t_map_rect_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the creature's tower position and size and calls initialize_tower for the row and the column beside it; map:21451
VA_CHS_1_1(0x005e1cd0, 0x120)
void t_combat_path_finder::tower_initialization()
{
    // Body unavailable.
}

// confidence:A; read; once: copies the obstacle map of the data cache, marks walls, gate and bridge by creature, pushes the first point or calls tower_initialization, then fills terrain costs; map:21452
VA_CHS_1_1(0x005e1df0, 0x6f0)
void t_combat_path_finder::initialize()
{
    // Body unavailable.
}

// name:A; map symbol; map:67697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_path_map(t_combat_path_map& arg_0, t_combat_creature const* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns if already done (+4), calls initialize, then pops t_combat_path_point entries with _Pop_heap and tries 8 directions until mark_reachable_points; slot 0 of t_combat_path_finder; map:21453
VA_CHS_1_1(0x005e2820, 0x841)
void t_combat_path_finder::generate_paths()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67698; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e3330, 0x20, STATIC_INIT_DISPATCH, combat_path_finder)

// name:A; map symbol; map:21454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::has_gate() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell const& t_battlefield::get_cell(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_path_queue::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:21457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::const_iterator t_battlefield::objects_begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::const_iterator t_battlefield::objects_end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_map& t_combat_path_map::operator=(t_combat_path_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_bit_cost_array::t_terrain_bit_cost_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:21461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_bit_cost_array::~t_terrain_bit_cost_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:21462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_data>& t_isometric_map<t_combat_path_data>::operator=(
    t_isometric_map<t_combat_path_data> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns the five base dwords, the shared row table, the level count and the vector of 0x1c byte t_combat_path_data at +0x1c; initialize assigns get_obstacle_map() with it; map:21463
VA_CHS_1_1(0x005e25d0, 0x24f)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::operator=(
    t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_point::t_combat_path_point(t_map_point_2d const& arg_0, t_combat_path_data const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long& t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell const& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43978
DATA_CHS_1_1_COMPGEN(0x008e989c, "const t_combat_path_finder::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_path_finder@@;bcd=512c18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50875
DATA_CHS_1_1_COMPGEN(0x00912c18, "t_combat_path_finder::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_path_finder@@;vft=4e989c;col=512c50;td=5b2a88;chd=512c40;offset=0;cdOffset=0;validated-hierarchy; map:50876
DATA_CHS_1_1_COMPGEN(0x00912c30, "t_combat_path_finder::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_path_finder@@;vft=4e989c;col=512c50;td=5b2a88;chd=512c40;offset=0;cdOffset=0;validated-hierarchy; map:50877
DATA_CHS_1_1_COMPGEN(0x00912c40, "t_combat_path_finder::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_path_finder@@;vft=4e989c;col=512c50;td=5b2a88;chd=512c40;offset=0;cdOffset=0;validated-hierarchy; map:50878
DATA_CHS_1_1_COMPGEN(0x00912c50, "const t_combat_path_finder::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_path_finder@@;td=5b2a88;validated-header; map:58238
DATA_CHS_1_1_COMPGEN(0x009b2a88, "t_combat_path_finder `RTTI Type Descriptor'")
