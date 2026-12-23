// transition_calculator.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\transition_calculator.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 46/143 (A:41 B:2 C:3); unaccounted 97; skipped std 84.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (123 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61340; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00836200, 0x15, STATIC_INIT_DISPATCH, "transition_calculator#1")

// name:C; dyninit; see ledger; map:61341
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "transition_calculator#1")

// confidence:C; dyninit-init; owner-conf-C; map:61342; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00836220, 0x27, STATIC_INIT_DISPATCH, g_transition_ids)

// name:C; dyninit; see ledger; map:61343
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_transition_ids)

// name:C; dyninit; see ledger; map:61344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_transition_ids)

// confidence:C; dyninit-dtor; owner-conf-C; map:61345; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00836250, 0x17, STATIC_DTOR, g_transition_ids)

namespace {

// name:A; map symbol; map:40092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void initialize_transition_ids()
{
    // Body unavailable.
}

// confidence:A; read; static bitset<19> of five terrain types, rand() % 5 plus 0, 5 or 15 by comparing two t_full_terrain_type passed by value (ret 16); map:40093
VA_CHS_1_1(0x00836270, 0x264)
int choose_set(t_full_terrain_type arg_0, t_full_terrain_type arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; bare ret handed to atexit by choose_set 436270 for its static bitset<19>, whose destructor is empty; the map copy is 5 bytes without relocations; map:61346; name:B (dyninit; see ledger)
VA_CHS_1_1(0x008364e0, 0x1)
// choose_set$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:40094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int choose_set(t_road_type arg_0, t_road_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40095
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int choose_set(t_tile_visibility arg_0, t_tile_visibility arg_1)
{
    // Body unavailable.
}

// confidence:A; read; moves the point (stack) into range from the map size in ECX and the view size in EDX in units of 0x20 and 0x10 pixels, then clamps both coordinates to 0..size-1; map:40096
VA_CHS_1_1(0x008364f0, 0x129)
void clamp_to_map(int arg_0, t_screen_point const& arg_1, t_map_point_2d& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; fills the static vector a18a98 once with every (type, subtype) pair of the evaluation order table, trims its capacity and returns it; map:40097
VA_CHS_1_1(0x00836620, 0x183)
std::vector<t_full_terrain_type, std::allocator<t_full_terrain_type>> const& get_terrain_evaluation_type_vector(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; exit routine registered by get_terrain_evaluation_type_vector: frees the static vector a18a98 and zeroes its three pointers; map:61347; name:B (dyninit; see ledger)
VA_CHS_1_1(0x008367b0, 0x20)
// get_terrain_evaluation_type_vector$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; adds get_direction_offset(direction) to the point, clamps it through the virtual is_valid, size and row functions of the abstract terrain map and returns its virtual get tile (+0xc); map:40098
VA_CHS_1_1(0x008367d0, 0xb0)
t_abstract_tile const* t_terrain_transition_traits_base::get_tile(
    transition_calculator_details::t_abstract_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_direction arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; adds get_direction_offset(direction) to the point, clamps it with t_abstract_adventure_map functions and returns {tile, level} through ECX from the {map, level} pair in EDX: a t_shroud_tile; map:40099
VA_CHS_1_1(0x00836880, 0xd7)
t_shroud_tile t_shroud_transition_traits::get_tile(
    t_shroud_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_direction arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_calculator::t_impl::t_impl()
{
    // Body unavailable.
}

// confidence:A; read; checks is_valid, expands the terrain calculate, differ and merge, calls the road versions, then t_abstract_tile::swap_transition_vectors with both vectors; map:40101
VA_CHS_1_1(0x00836990, 0x447)
bool t_transition_calculator::t_impl::set_transitions(
    transition_calculator_details::t_abstract_terrain_map& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; news the 0xa0-byte t_impl, constructs the terrain calculator at 0 and the road calculator at +0x5c, runs initialize_transition_ids once and stores the pointer in this; map:40102
VA_CHS_1_1(0x00836e60, 0x11a)
t_transition_calculator::t_transition_calculator()
{
    // Body unavailable.
}

// confidence:A; read; loads the t_impl pointer from this, frees its road vector at +0x74 and terrain vector at +0x4c and deletes it; a local of establish_transitions; map:40103
VA_CHS_1_1(0x00836f80, 0x47)
t_transition_calculator::~t_transition_calculator()
{
    // Body unavailable.
}

// confidence:A; read; passes both arguments to t_transition_calculator::t_impl::set_transitions 436990 of the pointer in this; map:40104
VA_CHS_1_1(0x00836fd0, 0x14)
bool t_transition_calculator::do_set_transitions(
    transition_calculator_details::t_abstract_terrain_map& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_calculator::t_impl::t_impl()
{
    // Body unavailable.
}

// confidence:A; read; checks is_valid and the shroud map of the level, calculates from t_abstract_tile::get_visibility of the neighbours, compares and merges, then stores the vector in the shroud map; ret 12; map:40106
VA_CHS_1_1(0x00837020, 0x31b)
bool t_shroud_transition_calculator::t_impl::set_transitions(
    t_abstract_adventure_map& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; news the 0x48-byte t_impl with the shroud calculator, runs initialize_transition_ids once and stores the pointer in this; a local of rebuild_shroud_transitions; map:40107
VA_CHS_1_1(0x008374d0, 0xff)
t_shroud_transition_calculator::t_shroud_transition_calculator()
{
    // Body unavailable.
}

// confidence:A; read; loads the t_impl pointer from this, frees its vector at +0x18 and deletes it; local destructor in on_visibility_changed and rebuild_shroud_transitions; map:40108
VA_CHS_1_1(0x008375d0, 0x36)
t_shroud_transition_calculator::~t_shroud_transition_calculator()
{
    // Body unavailable.
}

// confidence:A; read; passes its three arguments to t_shroud_transition_calculator::t_impl::set_transitions 437020 of the pointer in this; map:40109
VA_CHS_1_1(0x00837610, 0x19)
bool t_shroud_transition_calculator::set_transitions(
    t_abstract_adventure_map& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61348; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00839120, 0x20)
// transition_calculator$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61350; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00839580, 0x3f)
// transition_calculator$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// transition_calculator$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// transition_calculator$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:40111
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_full_terrain_type::get_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_full_terrain_type::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_full_terrain_type::operator t_terrain_type() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int select_water_to_land_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:40115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int select_land_to_water_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:40116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int select_land_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:40117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int select_road_set()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_full_terrain_type::t_full_terrain_type(t_terrain_type arg_0, int arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_tile::t_shroud_tile(t_abstract_adventure_tile const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_calculator_base<t_terrain_transition_traits>::t_calculator_base<t_terrain_transition_traits>()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_full_terrain_type::t_full_terrain_type()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; frees the vector at +0x4c of the terrain calculator; unwound on the first base of the t_impl by the t_transition_calculator constructor 436e60 (the road calculator sits at +0x5c); map:40122
VA_CHS_1_1(0x00836960, 0x22)
t_calculator_base<t_terrain_transition_traits>::~t_calculator_base<t_terrain_transition_traits>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_calculator_base<t_road_transition_traits>::t_calculator_base<t_road_transition_traits>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_calculator_base<t_road_transition_traits>::~t_calculator_base<t_road_transition_traits>()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile const& transition_calculator_details::t_abstract_terrain_map::get_const_tile(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_road_transition, std::allocator<t_road_transition>> const& t_abstract_tile::get_road_transition_vector(

) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_calculator_base_base<t_shroud_tile>::t_calculator_base_base<t_shroud_tile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_tile::t_shroud_tile()
{
    // Body unavailable.
}

// name:A; map symbol; map:40129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_calculator_base<t_shroud_transition_traits>::t_calculator_base<t_shroud_transition_traits>()
{
    // Body unavailable.
}

// confidence:A; read; frees the vector at +0x18; unwound by the t_shroud_transition_calculator constructor 4374d0 on its t_impl and by 436e60 on the road calculator at +0x5c; shares its body with map 40124; map:40130
VA_CHS_1_1(0x00836ff0, 0x22)
t_calculator_base<t_shroud_transition_traits>::~t_calculator_base<t_shroud_transition_traits>()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_map const* t_abstract_adventure_map::get_const_shroud_transition_map_ptr(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile const& t_abstract_adventure_map::get_const_tile(t_level_map_point_2d arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<19> operator|(std::bitset<19> const& arg_0, std::bitset<19> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_transition_calculator::t_impl>::t_owned_ptr<t_transition_calculator::t_impl>(
    t_transition_calculator::t_impl* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_transition_calculator::t_impl>::~t_owned_ptr<t_transition_calculator::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_calculator::t_impl* t_owned_ptr<t_transition_calculator::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_shroud_transition_calculator::t_impl>::t_owned_ptr<t_shroud_transition_calculator::t_impl>(
    t_shroud_transition_calculator::t_impl* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_shroud_transition_calculator::t_impl>::~t_owned_ptr<t_shroud_transition_calculator::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_calculator::t_impl* t_owned_ptr<t_shroud_transition_calculator::t_impl>::operator->(

) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; if the virtual is_valid of the abstract terrain map in ECX fails, calls the general clamp_to_map with its size and view size and clamps the column to the row start and end; map:40175
VA_CHS_1_1(0x00837dc0, 0x67)
void clamp_to_map(transition_calculator_details::t_abstract_terrain_map const& arg_0, t_map_point_2d& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void clamp_to_map(t_abstract_adventure_map const& arg_0, t_map_point_2d& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for each dword transition of the second vector finds one of the first with the same type, subtype, code and group of 5 sets, and copies its set bits 0xf8000; map:40177
VA_CHS_1_1(0x00837830, 0x12b)
void t_calculator_base<t_terrain_transition_traits>::merge_equivalent_transitions(
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>> const& arg_0,
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>>& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; compares two dword pairs; 436990 calls it on the (type, subtype) pairs of neighbouring tiles, t_adventure_frame::dig on the row and column of a level map point before comparing the level; shares its body with map 8310; map:40178
VA_CHS_1_1(0x00836de0, 0x1d)
bool operator==(t_full_terrain_type const& arg_0, t_full_terrain_type const& arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool same_group(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int mask_group(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_full_terrain_type t_terrain_transition_traits::get_type(t_terrain_transition const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_calculator_base<t_terrain_transition_traits>::transition_vectors_differ(
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>> const& arg_0,
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>> const& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_full_terrain_type const& arg_0, t_full_terrain_type const& arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_terrain_transition_traits>::calculate_transitions(
    transition_calculator_details::t_abstract_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>>& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_mask_code_array::clear()
{
    // Body unavailable.
}

// confidence:A; read; table 8fc0c4[type] * 3 - subtype - 1 of a by-value t_full_terrain_type; 436990 stores it for all neighbours in the fields whose comparison decides the edge and corner masks; map:40186
VA_CHS_1_1(0x00836e00, 0x18)
int get_edge_priority(t_full_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; table 8fc110[type] * 3 - subtype - 1; 436990 stores it only for the centre, and corner_is_same and left_matches_right compare it with the same table to choose which diagonal wins; map:40187
VA_CHS_1_1(0x00836e20, 0x18)
int get_diagonal_priority(t_full_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns through ECX bits 0-4 as type and bit 5 as subtype of the dword at EDX; 436990 calls it on tiles and, when comparing vectors, on terrain transitions; shares its body with map 40181; map:40188
VA_CHS_1_1(0x00836e40, 0x17)
t_full_terrain_type t_terrain_transition_traits::get_type(t_abstract_tile const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_road_transition_traits>::merge_equivalent_transitions(
    std::vector<t_road_transition, std::allocator<t_road_transition>> const& arg_0,
    std::vector<t_road_transition, std::allocator<t_road_transition>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type t_road_transition_traits::get_type(t_road_transition const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns true if the sizes differ or any 2-byte element differs in the 2-bit type or 9-bit code; 436990 calls it on the road vectors (the terrain version is dword based and expanded there); map:40191
VA_CHS_1_1(0x00837960, 0x58)
bool t_calculator_base<t_road_transition_traits>::transition_vectors_differ(
    std::vector<t_road_transition, std::allocator<t_road_transition>> const& arg_0,
    std::vector<t_road_transition, std::allocator<t_road_transition>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads the road type from bits 6-7 of the tiles, compares left, right and diagonal, calls the road add_transition and ends in the road write_transitions; map:40192
VA_CHS_1_1(0x008379c0, 0x3f9)
void t_calculator_base<t_road_transition_traits>::calculate_transitions(
    transition_calculator_details::t_abstract_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    std::vector<t_road_transition, std::allocator<t_road_transition>>& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_road_mask_code_array::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:40194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_edge_priority(t_road_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_diagonal_priority(t_road_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type t_road_transition_traits::get_type(t_abstract_tile const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each 2-byte transition of the second vector finds one of the first with the same type, code and group of 5 sets, and copies its set bits; called for shroud by 437020 and for road by 436990; shares its body with map 40189; map:40197
VA_CHS_1_1(0x00837e60, 0xff)
void t_calculator_base<t_shroud_transition_traits>::merge_equivalent_transitions(
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& arg_0,
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility t_shroud_transition_traits::get_type(t_shroud_transition const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_calculator_base<t_shroud_transition_traits>::transition_vectors_differ(
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& arg_0,
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_shroud_transition_traits>::calculate_transitions(
    t_shroud_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_mask_code_array::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:40202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_edge_priority(t_tile_visibility arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_diagonal_priority(t_tile_visibility arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility t_shroud_transition_traits::get_type(t_shroud_tile arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_transition_calculator::t_impl)

// name:A; map symbol; map:40214
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_shroud_transition_calculator::t_impl)

// name:A; map symbol; map:40215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_calculator::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:40216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_calculator::t_impl::~t_impl()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; for code 4 pushes a dword transition (type, subtype, id, choose_set), else ors the bits into the mask at +0x24 + type * 2 + subtype; ret 12 for a by-value t_full_terrain_type and int; map:40221
VA_CHS_1_1(0x00837fe0, 0xc1)
void t_calculator_base<t_terrain_transition_traits>::add_transition(t_full_terrain_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns this + type * 2 + subtype, the byte address in the terrain mask array, for a by-value t_full_terrain_type; corner_is_same and left_matches_right write through it; map:40222
VA_CHS_1_1(0x00838180, 0x10)
unsigned char& t_terrain_mask_code_array::operator[](t_full_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_transition_traits::set_type(t_terrain_transition& arg_0, t_full_terrain_type arg_1)
{
    // Body unavailable.
}

// confidence:A; read; 436990 calls it when the diagonal tile equals the centre: compares diagonal priorities, then ors mask 3 or 1 and 2 for left and right; map:40224
VA_CHS_1_1(0x008380b0, 0xc8)
void t_calculator_base<t_terrain_transition_traits>::corner_is_same()
{
    // Body unavailable.
}

// confidence:A; read; 436990 calls it when left equals centre: ors mask 2 for the right tile and adds a corner transition for the diagonal one; map:40225
VA_CHS_1_1(0x00838190, 0x124)
void t_calculator_base<t_terrain_transition_traits>::left_is_same()
{
    // Body unavailable.
}

// confidence:A; read; 436990 calls it when left equals right: ors mask 3 for the common type unless the diagonal connection wins, then add_transition(diagonal, 4); map:40226
VA_CHS_1_1(0x008382c0, 0xfe)
void t_calculator_base<t_terrain_transition_traits>::left_matches_right()
{
    // Body unavailable.
}

// confidence:A; read; 436990 calls it when right equals centre: ors mask 1 for the left tile and adds a corner transition for the diagonal one; map:40227
VA_CHS_1_1(0x008383c0, 0x10c)
void t_calculator_base<t_terrain_transition_traits>::right_is_same()
{
    // Body unavailable.
}

// confidence:A; read; walks get_terrain_evaluation_type_vector, pushes a dword transition for every nonzero mask, appends the vector at +0x4c and swaps the result into the argument; map:40228
VA_CHS_1_1(0x008384d0, 0x2a6)
void t_calculator_base<t_terrain_transition_traits>::write_transitions(
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_terrain_transition_traits::get_evaluation_type_count()
{
    // Body unavailable.
}

// name:A; map symbol; map:40230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_full_terrain_type t_terrain_transition_traits::get_evaluation_type(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; 2-byte transition with road choose_set (+10 when either type is 0, +5 when lower), else ors the bits into the mask at +0x14 + type; called by the road calculate_transitions; map:40232
VA_CHS_1_1(0x00838780, 0xd9)
void t_calculator_base<t_road_transition_traits>::add_transition(t_road_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char& t_road_mask_code_array::operator[](t_road_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_road_transition_traits::set_type(t_road_transition& arg_0, t_road_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_road_transition_traits>::corner_is_same()
{
    // Body unavailable.
}

// name:A; map symbol; map:40236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_road_transition_traits>::left_is_same()
{
    // Body unavailable.
}

// name:A; map symbol; map:40237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_road_transition_traits>::left_matches_right()
{
    // Body unavailable.
}

// name:A; map symbol; map:40238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_calculator_base<t_road_transition_traits>::right_is_same()
{
    // Body unavailable.
}

// confidence:A; read; road types 3 to 0: pushes a 2-byte transition for every nonzero mask with the +10 road set rule, appends the vector at +0x18 and swaps the result into the argument; map:40239
VA_CHS_1_1(0x00838860, 0x242)
void t_calculator_base<t_road_transition_traits>::write_transitions(
    std::vector<t_road_transition, std::allocator<t_road_transition>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_road_transition_traits::get_evaluation_type_count()
{
    // Body unavailable.
}

// name:A; map symbol; map:40241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type t_road_transition_traits::get_evaluation_type(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; 2-byte transition with the shroud choose_set (+5 or 0 only), else ors the bits into the mask at +0x14 + visibility; called by 437020; map:40242
VA_CHS_1_1(0x00838ab0, 0xbf)
void t_calculator_base<t_shroud_transition_traits>::add_transition(t_tile_visibility arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char& t_shroud_mask_code_array::operator[](t_tile_visibility arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_transition_traits::set_type(t_shroud_transition& arg_0, t_tile_visibility arg_1)
{
    // Body unavailable.
}

// confidence:A; read; 437020 calls it when the diagonal visibility equals the centre: compares 2 - visibility of left and right, then ors mask 3 or 1 and 2; map:40245
VA_CHS_1_1(0x00838b70, 0x84)
void t_calculator_base<t_shroud_transition_traits>::corner_is_same()
{
    // Body unavailable.
}

// confidence:A; read; 437020 calls it when left equals centre: ors mask 2 for the right tile and adds a corner transition for the diagonal one; corner_is_same is 438b70; map:40246
VA_CHS_1_1(0x00838c00, 0xf6)
void t_calculator_base<t_shroud_transition_traits>::left_is_same()
{
    // Body unavailable.
}

// confidence:A; read; 437020 calls it when left equals right: ors mask 3 for the common visibility unless the diagonal connection wins, then adds the corner transition; map:40247
VA_CHS_1_1(0x00838d00, 0x122)
void t_calculator_base<t_shroud_transition_traits>::left_matches_right()
{
    // Body unavailable.
}

// confidence:A; read; 437020 calls it when right equals centre: ors mask 1 for the left tile and adds a corner transition for the diagonal one; map:40248
VA_CHS_1_1(0x00838e30, 0xf8)
void t_calculator_base<t_shroud_transition_traits>::right_is_same()
{
    // Body unavailable.
}

// confidence:A; read; visibilities 0 to 2: pushes a 2-byte transition for every nonzero mask with the +5 or 0 set rule, appends the vector at +0x18 and swaps the result into the argument; map:40249
VA_CHS_1_1(0x00838f30, 0x1f0)
void t_calculator_base<t_shroud_transition_traits>::write_transitions(
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_shroud_transition_traits::get_evaluation_type_count()
{
    // Body unavailable.
}

// name:A; map symbol; map:40251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility t_shroud_transition_traits::get_evaluation_type(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (8 symbols) ===

// name:A; map symbol; map:45981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_transition_calculator::t_impl::`vbtable'{for `t_calculator_base<t_road_transition_traits>'}")

// name:A; map symbol; map:45982
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_transition_calculator::t_impl::`vbtable'{for `t_calculator_base<t_terrain_transition_traits>'}")

// name:A; map symbol; map:45983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_calculator_base<t_terrain_transition_traits>::`vbtable'")

// name:A; map symbol; map:45984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_calculator_base<t_road_transition_traits>::`vbtable'")

// name:A; map symbol; map:45985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_shroud_transition_calculator::t_impl::`vbtable'")

// name:A; map symbol; map:45986
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_calculator_base<t_shroud_transition_traits>::`vbtable'")

// name:A; map symbol; map:45987
DATA_CHS_1_1(UNACCOUNTED)
// int const* const `int get_edge_priority(t_full_terrain_type)'::`2'::k_edge_priority

// name:A; map symbol; map:45988
DATA_CHS_1_1(UNACCOUNTED)
// int const* const `int get_diagonal_priority(t_full_terrain_type)'::`2'::k_diagonal_priority

// === .data (10 symbols) ===

// name:A; map symbol; map:59682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_subtype >= 0&& m_subtype < ge...")

// name:A; map symbol; map:59683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_type >= 0&& m_type < k_terrai...")

// name:A; map symbol; map:59684
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "tile != 0")

// name:A; map symbol; map:59685
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\transition_calculat...")

// name:A; map symbol; map:59686
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "tile.tile_ptr != 0")

// name:A; map symbol; map:59687
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "evaluation_num >= 0&& evaluatio...")

// name:A; map symbol; map:59688
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "index >= 0&& index < k_road_typ...")

// name:A; map symbol; map:59689
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "evaluation_num >= 0&& evaluatio...")

// name:A; map symbol; map:59690
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "index >= 0&& index < k_tile_vis...")

// name:A; map symbol; map:59691
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "evaluation_num >= 0&& evaluatio...")

// === .bss (2 symbols) ===

// name:A; map symbol; map:60432
DATA_CHS_1_1(UNACCOUNTED)
unsigned char*g_corner_transitions; // Initial value unavailable.

// name:A; map symbol; map:60433
DATA_CHS_1_1(UNACCOUNTED)
std::vector<unsigned char, std::allocator<unsigned char>>*g_transition_ids; // Initial value unavailable.
