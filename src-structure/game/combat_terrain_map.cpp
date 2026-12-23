// combat_terrain_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/26 (A:7 B:1 C:6); unaccounted 12; skipped std 33.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67388; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8a10, 0x15, STATIC_INIT_DISPATCH, "combat_terrain_map#1")

// name:C; dyninit; see ledger; map:67389
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#1")

// confidence:C; dyninit-init; owner-conf-C; map:67390; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8a30, 0x15, STATIC_INIT_DISPATCH, "combat_terrain_map#2")

// name:C; dyninit; see ledger; map:67391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#2")

// confidence:C; dyninit-init; owner-conf-C; map:67392; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8a50, 0x15, STATIC_INIT_DISPATCH, "combat_terrain_map#3")

// name:C; dyninit; see ledger; map:67393
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#3")

// confidence:C; dyninit-init; owner-conf-C; map:67394; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8a70, 0x15, STATIC_INIT_DISPATCH, "combat_terrain_map#4")

// name:C; dyninit; see ledger; map:67395
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#4")

// confidence:C; dyninit-init; owner-conf-C; map:67396; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8a90, 0x10, STATIC_INIT_DISPATCH, "combat_terrain_map#5")

// name:C; dyninit; see ledger; map:67397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#5")

// confidence:C; dyninit-init; owner-conf-C; map:67398; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8aa0, 0x15, STATIC_INIT_DISPATCH, "combat_terrain_map#6")

// name:C; dyninit; see ledger; map:67399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_terrain_map#6")

// confidence:A; read; constructor from a size and a battlefield, ret 8: stores the battlefield at +0x30 and the size at +0x2c, then fills every cell with get_terrain_flags; called by t_ai_combat_data_cache::get_terrain_map; map:22293
VA_CHS_1_1(0x005f8ac0, 0x102)
t_combat_terrain_map::t_combat_terrain_map(int arg_0, t_battlefield& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fastcall, ret 8: ORs the terrain bit table entries of the cells under a footprint and adds flags 1 and 0x400; called by the constructor and by set_points; map:67400
VA_CHS_1_1(0x005f8bd0, 0x20a)
static unsigned long get_terrain_flags(
    t_battlefield& arg_0,
    t_map_point_2d const& arg_1,
    t_combat_footprint const& arg_2,
    t_combat_creature const* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:67401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_terrain_bit(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_brush_terrain_bit(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8, rectangle and creature: clips the rectangle to the map and stores get_terrain_flags for each cell in it; map:22294
VA_CHS_1_1(0x005f8de0, 0xdb)
void t_combat_terrain_map::set_points(t_map_rect_2d const& arg_0, t_combat_creature const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 4, one creature: builds a rectangle from the creature position shifted right by 4 and the size at +0x2c, then calls set_points 1f8de0; map:22295
VA_CHS_1_1(0x005f8ec0, 0x63)
void t_combat_terrain_map::refresh(t_combat_creature const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8, rectangle and creature: widens the rectangle by the size at +0x2c and calls set_points 1f8de0; map:22296
VA_CHS_1_1(0x005f8f30, 0x42)
void t_combat_terrain_map::refresh(t_map_rect_2d const& arg_0, t_combat_creature const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; pushes bit and cost pairs for flags 0x400 (move / 2), 0x200 (move / 4) and the per-terrain costs, then sorts the array by cost; map:22297
VA_CHS_1_1(0x005f8f80, 0x393)
void t_terrain_bit_cost_array::compute(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67403; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9320, 0x20, STATIC_INIT_DISPATCH, combat_terrain_map)

// name:A; map symbol; map:22298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_bit_cost::t_terrain_bit_cost(unsigned long arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<unsigned long>::t_isometric_map<unsigned long>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    unsigned long const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>::t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    unsigned long const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; initializes an already built map: sets +0x18 to 1, calls base_initialize and resizes the cell vector; builds no base or vector and does not return this, and the constructor 1f8ac0 constructs both before it calls this; map:22317
VA_CHS_1_1(0x005f9340, 0x20d)
void t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    unsigned long const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator<(t_terrain_bit_cost const& arg_0, t_terrain_bit_cost const& arg_1)
{
    // Body unavailable.
}
