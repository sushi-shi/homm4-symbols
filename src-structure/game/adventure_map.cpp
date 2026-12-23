// adventure_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_map.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 354/840 (A:348 B:4 C:2); unaccounted 486; skipped std 1684.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (725 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69876; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004bba40, 0x15, STATIC_INIT_DISPATCH, "adventure_map#1")

// name:C; dyninit; see ledger; map:69877
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_map#1")

// confidence:C; dyninit-init; owner-conf-C; map:69878; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004bba60, 0x22, STATIC_INIT_DISPATCH, "adventure_map#2")

// name:C; dyninit; see ledger; map:69879
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_map#2")

namespace {

// confidence:A; read; maps thresholds 6, 8, 19, 26 to tile versions 1 to 4 for t_abstract_tile::read in read_from_map; the saved-game sibling 9374 is inlined in read_terrain_map d12c0 with thresholds 2, 3, 14, 36; map:9373
VA_CHS_1_1(0x004bba90, 0x2a)
int get_tile_version_from_map_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_tile_version_from_saved_game_version(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; checked reads of two 2-byte values, two more bytes only when the version argument is positive, then a script action it stores in the event with set_script; called by read_events; map:9375
VA_CHS_1_1(0x004bbac0, 0x186)
bool read_old_timed_event(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_global_timed_event& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; writes false through the bool& in EDX and ignores the artifact type; map:9376
VA_CHS_1_1(0x004bbc50, 0x4)
void handle_used_artifacts(t_artifact_type arg_0, bool& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the bool& in EDX to !is_cut(type) && allowed_by_default(type); map:9377
VA_CHS_1_1(0x004bbc60, 0x2b)
void handle_allowed_artifacts(t_artifact_type arg_0, bool& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; collects into a sorted 8-byte point set the points of the 0xc-byte visibility point set whose stored value differs from the tile's get_visibility for the team; ret 12; map:9378
VA_CHS_1_1(0x004bbc90, 0x15d)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> build_visibility_difference_set(
    t_adventure_map const& arg_0,
    int arg_1,
    int arg_2,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; copies the point set argument and adds each valid neighbour from the 8 get_direction_offset directions of every point; called by on_visibility_changed; map:9379
VA_CHS_1_1(0x004bbdf0, 0x18a)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> build_transition_test_set(
    t_adventure_map const& arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; function-static bitset<67> with bits 38, 50, 52 and 62 set; do_new_month inverts its result (d77c0) and sets bit 62 to build the land set, the inlined get_respawn_as_land_creature; map:9380
VA_CHS_1_1(0x004bbf80, 0x78)
std::bitset<67> const& get_respawn_as_water_creature()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; empty atexit routine that bbf80 registers for its static bitset 9e6488 under the guard 9e6468; map:69880; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004bc000, 0x1)
// get_respawn_as_water_creature$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:9381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<67> const& get_respawn_as_land_creature()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; empty atexit routine registered under the guard 9e6498 for the land creature bitset 9e6448, in the inlined get_respawn_as_land_creature of do_new_month and choose_next_month_creature; map:69881; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004bc010, 0x1)
// get_respawn_as_land_creature$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:9382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void add_artifacts_to_carryover_data(
    t_creature const& arg_0,
    t_artifact_set const& arg_1,
    t_carryover_data& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; replaces each of the 14 equipped 0x58-byte artifacts whose bit is missing in the t_artifact_set by an empty one, then rebuilds the backpack vector (+0x4e0) with the allowed ones only; map:9383
VA_CHS_1_1(0x004bc020, 0x28b)
void strip_extra_artifacts(t_hero_carryover_data& arg_0, t_artifact_set const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void give_artifacts(t_creature_stack& arg_0, std::vector<t_artifact, std::allocator<t_artifact>> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int compute_power(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; starts from t_player::build_creature_stack_set of the player argument and adds the prisoners of that player from every town (list +0xa68, vector +0x15c); a 4-byte pointer set; map:9386
VA_CHS_1_1(0x004bc2b0, 0x178)
t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>> build_creature_stack_set(
    t_adventure_map const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; retrieve_artifacts from the carryover data, finds the first player with +0x7c clear, gives all artifacts to his creature with the highest total skill level, else to the one with the highest value; map:9387
VA_CHS_1_1(0x004bc430, 0x281)
void distribute_artifacts(t_carryover_data& arg_0, t_adventure_map& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void mark_cell_as_impassable(t_adventure_map& arg_0, t_adv_map_point arg_1, t_adventure_tile& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; for every valid cell of surface type 10 on all levels increments the edge block counts of the cell and of its neighbours in two directions, and the cell's block count; map:9389
VA_CHS_1_1(0x004bc6c0, 0x20b)
void mark_lava_rivers(t_adventure_map& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; hidden rectangle result: halves (point -/+ 2*radius) for both axes, clamps the low side to 0 and the high side to the map size argument; map:9390
VA_CHS_1_1(0x004bc8d0, 0x88)
t_map_rect_2d get_visibility_rect(t_map_point_2d const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; tests the path types 8, 9 and 15 apart, the block count bytes +0x14/+0x15 by the bool, then asks slot 6 of every object of the tile (index lists +0x28/+0x38) for the army; map:9391
VA_CHS_1_1(0x004bc960, 0xee)
bool t_adventure_tile::blocks_army(
    t_creature_array const& arg_0,
    t_adventure_map const& arg_1,
    bool arg_2,
    t_path_search_type arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; installs both t_adventure_map vftables, allocates the 0x18 path-finder object, ret 0 and never calls initialize, so the default constructor; map:9392
VA_CHS_1_1(0x004bca50, 0x6fb)
t_adventure_map::t_adventure_map()
{
    // Body unavailable.
}

// confidence:A; read; same member construction as bca50, ret 0x18, ends by calling initialize with its five map arguments; map:9393
VA_CHS_1_1(0x004bd8c0, 0x71d)
t_adventure_map::t_adventure_map(int arg_0, int arg_1, int arg_2, t_difficulty arg_3, int arg_4, bool arg_5)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adventure_map vftables, walks the object list calling slot 0x54, then destroys all members down to +0x10 and the abstract map base; map:9394
VA_CHS_1_1(0x004bdfe0, 0x77d)
t_adventure_map::~t_adventure_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:9395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::initialize()
{
    // Body unavailable.
}

// confidence:A; read; counts tiles with get_visibility(team) != 0 over all levels and rows and returns seen/total as float; map:9396
VA_CHS_1_1(0x004be760, 0xe6)
float t_adventure_map::get_percent_explored(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_abstract_adventure_map::init, resizes tile and vertex maps, creates a new t_adventure_ai(this), stores difficulty at +0x5e8, ret 0x14; map:9397
VA_CHS_1_1(0x004be850, 0x42a)
void t_adventure_map::initialize(int arg_0, int arg_1, int arg_2, t_difficulty arg_3, int arg_4)
{
    // Body unavailable.
}

// confidence:A; read; appends a 10-dword node to the list at +0x6f4 and bumps its count; caller t_army::on_combat_end records a respawn point; map:9398
VA_CHS_1_1(0x004beed0, 0x5a)
void t_adventure_map::add_respawn_point(t_respawn_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_adventure_event_base>, std::allocator<t_counted_ptr<t_adventure_event_base>>> const& t_adventure_map::get_events_list(

)
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x10 by load (get_events_list would be a lea); t_adventure_object::get_ai and the ai_value_of_* callers use it as the ai; shares its body with map 9401; map:9400
VA_CHS_1_1(0x004bef30, 0x4)
t_adventure_ai const& t_adventure_map::get_ai() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_ai& t_adventure_map::get_ai()
{
    // Body unavailable.
}

// confidence:A; read; stores the argument in +0x338, the map window pointer that bef50 returns; map:9402
VA_CHS_1_1(0x004bef40, 0xd)
void t_adventure_map::attach(t_adventure_map_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x338, the pointer attach (bef40) stores; map:9403
VA_CHS_1_1(0x004bef50, 0x7)
t_adventure_map_window* t_adventure_map::get_map_window() const
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slots 11 and 12; row table +0x2c8, tile array +0x2d4 with 0x44-byte tiles, ret 12 for a by-value level point; shares its body with map 9405; map:9404
VA_CHS_1_1(0x004bef60, 0x3b)
t_abstract_adventure_tile const& t_adventure_map::get_tile(t_level_map_point_2d arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile& t_adventure_map::get_tile(t_level_map_point_2d arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slots 13 and 14; returns one 6-byte vertex from +0xafc by level/row/column, ret 12, no quad built; shares its body with map 9407; map:9406
VA_CHS_1_1(0x004befa0, 0x37)
t_abstract_adventure_tile_vertex const& t_adventure_map::get_tile_vertex(t_level_map_point_2d arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile_vertex& t_adventure_map::get_tile_vertex(t_level_map_point_2d arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_abstract_adventure_tile_vertex const&> t_adventure_map::get_tile_vertex_quad(
    t_level_map_point_2d arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slots 15 and 16; hidden result pointer receives four 6-byte vertex addresses at (row,col),(row,col+1),(row+1,..), ret 16; shares its body with map 9408; map:9409
VA_CHS_1_1(0x004befe0, 0xe5)
t_quad<t_abstract_adventure_tile_vertex&> t_adventure_map::get_tile_vertex_quad(t_level_map_point_2d arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes a free entry of the 12-byte object node vector at +0x59c, stores the counted object, links it at the tail +0x23c, returns its index; calls on_object_placed; map:9410
VA_CHS_1_1(0x004bf0d0, 0x288)
int t_adventure_map::place_object(t_adventure_object* arg_0, t_adv_map_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; record_remove_event, erases the gid map entry, unlinks the object node (+0x1e0/+0x23c) and puts it on the free list +0x1dc; map:9411
VA_CHS_1_1(0x004bf360, 0x168)
void t_adventure_map::remove_object(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the uint id in the map at +0x228 and calls the found object's destroy slot (+0x1c); map:9412
VA_CHS_1_1(0x004bf4d0, 0x5c)
void t_adventure_map::remove_object(unsigned int const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; reads a count, per-entry level/row/column and qualified type from the streambuf, creates objects and advances the progress by 500000/count; map:9413
VA_CHS_1_1(0x004bf530, 0x449)
bool read_objects(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::list<t_object_position, std::allocator<t_object_position>>& arg_1,
    t_progress_handler* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; reads one byte per vertex for every level and row into an int vertex map and calls apply_height_map, advancing the progress handler; map:9414
VA_CHS_1_1(0x004bf9b0, 0x2f5)
void t_adventure_map::read_heights(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::add_player(t_shared_ptr<t_player> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops the header's player count +0x30 over 0x1c-byte setups, news a 0x1c0 t_player, assigns name and set_alignment; map:9416
VA_CHS_1_1(0x004bfcb0, 0x3d2)
bool t_adventure_map::set_players(t_map_header const& arg_0, t_player_setup const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; uses the setup's alignment at +0x18 if not -1, else picks a random set bit of the header's allowed bitset<6> at +0x70 and stores it in player +0x58; map:69882
VA_CHS_1_1(0x004c0190, 0xde)
static void set_alignment(t_player_setup const& arg_0, t_player& arg_1, t_map_header const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:9417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::read_tile(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_tile& arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_header const& arg_3,
    t_progress_handler* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, news 0x48-byte events, stores t_global_timed_event vftable, swaps the vector into the map at +0xa54; map:9418
VA_CHS_1_1(0x004c0270, 0x260)
bool t_adventure_map::read_timed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, stores t_global_triggerable_event vftable in 0x48-byte events, swaps the vector into +0xa78; map:9419
VA_CHS_1_1(0x004c04d0, 0x23d)
bool t_adventure_map::read_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, stores t_global_continuous_event vftable in 0x1c-byte events, swaps the vector into +0xa88; map:9420
VA_CHS_1_1(0x004c0710, 0x23d)
bool t_adventure_map::read_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; only for header version > 11: reads a 16-bit count, stores t_global_placed_event vftable in 0x50-byte events, fills vector +0x5cc; map:9421
VA_CHS_1_1(0x004c0950, 0x280)
bool t_adventure_map::read_placed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_obelisk_data_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; version > 15: per player finds the t_player by colour, reads optional max level (+0x11c, flag +0xd8) or clear_max_level, and a byte into +0x38; map:9423
VA_CHS_1_1(0x004c0c80, 0x205)
bool t_adventure_map::read_player_data_body_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; version > 17: t_artifact_set::read into +0x14, otherwise fills 232 bits from !is_cut && allowed_by_default; map:9424
VA_CHS_1_1(0x004c0e90, 0x1be)
bool t_adventure_map::read_allowed_artifacts_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; t_bool_array::read into +0x34, pads it to get_hero_portrait_count and copies it to the default hero list at +0x10c; map:9425
VA_CHS_1_1(0x004c1050, 0x2e4)
bool t_adventure_map::read_allowed_heroes_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_allowed_skills_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; fills the 188-bit spell set at +0x4c from the stream, the rest from spell_is(spell, 0x8000000); map:9427
VA_CHS_1_1(0x004c1340, 0x2f1)
bool t_adventure_map::read_allowed_spells_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_carryover_artifacts_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; versions 0x15..0x17 read t_scenario_cut_scene_info into +0x5f0 and +0x12c, later ones copy header +0x90 and +0xa8, older ones clear both; map:9429
VA_CHS_1_1(0x004c17b0, 0x24f)
bool t_adventure_map::read_cut_scene_info_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads the map header, initialize, copies the carryover data and calls the read_*_from_map steps; ten argument dwords, ret 0x28; map:9430
VA_CHS_1_1(0x004c1a00, 0xb82)
bool t_adventure_map::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_campaign_file_ref const& arg_1,
    int arg_2,
    bool arg_3,
    t_progress_handler* arg_4,
    t_player_setup const* arg_5,
    t_difficulty arg_6,
    int arg_7,
    t_counted_ptr<t_carryover_data> arg_8,
    bool arg_9
)
{
    // Body unavailable.
}

// confidence:A; read; takes the owned pointer at +0x6fc, zeroes it, destroys and frees the object; only caller t_saved_combat::launch; map:9431
VA_CHS_1_1(0x004c2780, 0x27)
void t_adventure_map::clear_saved_combat()
{
    // Body unavailable.
}

// confidence:A; read; fills a saved game header from the map (size, levels, name, description, difficulty, random seed) and writes the whole map; ret 12; map:9432
VA_CHS_1_1(0x004c27b0, 0xed0)
void t_adventure_map::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    t_saved_combat* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_defeated_heroes(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; real start of the function Ghidra shows at c36a0: frame, this in ebp, ret 8, called by read; clears vector +0x120, version > 0x26 reads a count of 0x79c-byte heroes; map:9434
VA_CHS_1_1(0x004c3680, 0x273)
bool t_adventure_map::read_defeated_heroes(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; writes the object's position (4+4+4+1 bytes), its 16-bit type, write_adventure_global_id(+0x20), then calls its write slot 0xa0; map:9435
VA_CHS_1_1(0x004c3900, 0x163)
bool t_adventure_map::write_adventure_object(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_saved_game_header const& arg_1,
    t_adventure_object* arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; writes the count at +0x14c, then for each event of the list at +0x148 its type and its virtual write; map:9436
VA_CHS_1_1(0x004c3a70, 0xb3)
bool t_adventure_map::write_replay_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_replay_event_state_cache(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; reads position, type and name from the stream, creates the object into the counted_ptr argument and places it; ret 12; map:9438
VA_CHS_1_1(0x004c3b30, 0x4bd)
bool t_adventure_map::read_and_place_adventure_object(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_saved_game_header const& arg_1,
    t_counted_ptr<t_adventure_object>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads the saved header, initialize, then objects, players and events; calls read_defeated_heroes and read_replay_events; map:9439
VA_CHS_1_1(0x004c3ff0, 0x11ea)
bool t_adventure_map::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, switches on the event type (1 mover, 2 place, 3 remove...), appends each to the list at +0x148; map:9440
VA_CHS_1_1(0x004c5500, 0x3cc)
bool t_adventure_map::read_replay_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_replay_event_state_cache(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::assign_global_id(t_adventure_object* arg_0, unsigned int const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns 0 for id 0, else looks the id up in the map at +0x228 and returns the object or 0; map:9443
VA_CHS_1_1(0x004c58d0, 0x6c)
t_adventure_object* t_adventure_map::get_adventure_object_with_gid(unsigned int const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slot 1; for bridge-like objects averages vertex heights (+0xafc, +4) over the footprint, else base compute_height; map:9444
VA_CHS_1_1(0x004c5940, 0x16f)
int t_adventure_map::compute_height(
    t_abstract_adv_object const& arg_0,
    t_level_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; calls compute_height for the object position and raises each vertex height (+4) under the footprint to it; map:9445
VA_CHS_1_1(0x004c5ab0, 0x1a9)
void t_adventure_map::stamp_object_height(t_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slot 18; base stamp_object, increments the tile block and ramp counters under the footprint, ends with stamp_object_height; map:9446
VA_CHS_1_1(0x004c5c60, 0x6f6)
void t_adventure_map::stamp_object(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_map slot 19; base unstamp_object, decrements the same tile counters stamp_object increments; map:9447
VA_CHS_1_1(0x004c63a0, 0x6d0)
void t_adventure_map::unstamp_object(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; steps by get_direction_offset, tests is_ramp_open, calls the two-argument get_trigger_object and rejects by edge blocks; ret 12; map:9448
VA_CHS_1_1(0x004c6a70, 0x247)
t_adventure_object* t_adventure_map::get_trigger_object(
    t_adv_map_point const& arg_0,
    t_direction arg_1,
    t_creature_array const* arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; real start of the function shown at c6cf0: point and creature array arguments, tile from +0x2d4, walks the trigger list of the bridge or ground level; map:9449
VA_CHS_1_1(0x004c6cc0, 0xf8)
t_adventure_object* t_adventure_map::get_trigger_object(
    t_adv_map_point const& arg_0,
    t_creature_array const* arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the trigger object for the army's creature array, clears the army path, calls the object's activate slot +0xc, then post_trigger; ret 16; map:9450
VA_CHS_1_1(0x004c6dc0, 0x17a)
bool t_adventure_map::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; evaluates victory condition, process_continuous_events, then calls slot 0x9c on army and object and updates the frame; map:9451
VA_CHS_1_1(0x004c6f40, 0x148)
void t_adventure_map::post_trigger(t_army* arg_0, t_adventure_object* arg_1, t_adventure_frame* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; false for even directions, else is_blocked at (p1, d+1), (p1, d-1), (p2, d+3), (p2, d-3); map:9452
VA_CHS_1_1(0x004c7090, 0x7a)
bool t_adventure_map::corners_block(
    t_adv_map_point const& arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; bounds test, recursion on the four side steps for diagonals, then is_ramp_open or the edge block bytes at tile +0x16/+0x18; map:9453
VA_CHS_1_1(0x004c7110, 0x1e6)
bool t_adventure_map::is_blocked(t_adv_map_point const& arg_0, t_direction arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; tests the ramp counts at tile +0x1c and the open counts at +0x1d/+0x1e, recursing for diagonal directions; map:9454
VA_CHS_1_1(0x004c7300, 0x203)
bool t_adventure_map::is_ramp_open(t_adv_map_point const& arg_0, t_direction arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; destroys every path arrow in the vector at +0x5bc (which display_path fills with t_path_arrow) and empties it; map:9455
VA_CHS_1_1(0x004c7510, 0x99)
void t_adventure_map::clear_path()
{
    // Body unavailable.
}

// confidence:A; read; guard flag +0xe4; clears tile bytes +0xd/+0xe on all levels, then marks enemy armies around the selected army with t_adventure_enemy_marker; map:9456
VA_CHS_1_1(0x004c75b0, 0x3b7)
void t_adventure_map::mark_danger()
{
    // Body unavailable.
}

// name:A; map symbol; map:69883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void clear_danger(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:69884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_attack_area(t_army& arg_0, t_adventure_map& arg_1, t_adventure_path_finder& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; clears the +0x5b8 arrow list, walks t_adventure_path points backwards and places new t_path_arrow objects coloured by movement and danger; map:9457
VA_CHS_1_1(0x004c7970, 0x28c)
void t_adventure_map::display_path(t_adventure_path const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls slot 0x1c on the selection marker at +0x700, releases it and stores 0; map:9458
VA_CHS_1_1(0x004c7c00, 0x37)
void t_adventure_map::clear_selection()
{
    // Body unavailable.
}

// confidence:A; read; replaces the +0x700 marker by a new t_selection_marker placed at the object, floating and sinking the object around it; map:9459
VA_CHS_1_1(0x004c7c40, 0x127)
void t_adventure_map::display_selection(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x1e0, the head from which the map walks its object nodes; vtable slot 2; map:9460
VA_CHS_1_1(0x004c7d70, 0x7)
int t_adventure_map::get_first_object_id() const
{
    // Body unavailable.
}

// confidence:A; read; returns +0x23c, the other end of the object node list; vtable slot 3 right after get_first_object_id; map:9461
VA_CHS_1_1(0x004c7d80, 0x7)
int t_adventure_map::get_last_object_id() const
{
    // Body unavailable.
}

// confidence:A; read; returns -1 for -1, else the +4 link of the 12-byte object node, which is the link the object walks follow; slots 4 and 8 share it; shares its body with map 9466; map:9462
VA_CHS_1_1(0x004c7d90, 0x1e)
int t_adventure_map::get_next_object_id(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_object& t_adventure_map::get_object(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the t_abstract_adv_object base of node[id].object or null; vtable slots 5 and 6; shares its body with map 9463; map:9464
VA_CHS_1_1(0x004c7db0, 0x24)
t_abstract_adv_object const& t_adventure_map::get_object(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls the position getter (slot 0x28) of node[id].object and copies three dwords to the hidden result; slot 7; map:9465
VA_CHS_1_1(0x004c7de0, 0x49)
t_level_map_point_2d t_adventure_map::get_object_pos(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_map::get_prev_object_id(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns byte +0x1d of node[id].object, the flag display_selection tests before float_object; slot 17; map:9467
VA_CHS_1_1(0x004c7e30, 0x16)
bool t_adventure_map::is_floating(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns +0xe0, the index get_current_player c7e60 uses into the player vector; map:9468
VA_CHS_1_1(0x004c7e50, 0x7)
int t_adventure_map::get_current_player_number() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player& t_adventure_map::get_current_player()
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer in players[+0xe0] of the 12-byte t_shared_ptr vector at +0x5dc; shares its body with map 9469; map:9470
VA_CHS_1_1(0x004c7e60, 0x14)
t_player const& t_adventure_map::get_current_player() const
{
    // Body unavailable.
}

// confidence:A; read; true when some player has team +0x1b8 equal to the argument and the computer flag +0x7c clear; map:9471
VA_CHS_1_1(0x004c7e80, 0x63)
bool t_adventure_map::has_human_players(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; loops over players with a non-empty town list, returns -1 when two teams differ, else the team; map:9472
VA_CHS_1_1(0x004c7ef0, 0x9b)
int t_adventure_map::which_team_owns_all_towns() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::initialize_players(t_difficulty arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_current_player(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds 200000 gold and 300 of each of the six other materials to the local player; called by materials_cheat; map:9475
VA_CHS_1_1(0x004c7f90, 0x54)
void t_adventure_map::add_free_materials()
{
    // Body unavailable.
}

// confidence:A; read; increments the day at +0xe8, calls do_new_month every 28 days, slots 0x74 and 0x78 of all objects and adds computer income; map:9476
VA_CHS_1_1(0x004c7ff0, 0x31c)
void t_adventure_map::process_new_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:69885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void adjust_ai_income(t_player& arg_0, t_difficulty arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; moves respawn points whose creature fits the land and water bitsets of the month creature +0x340, then choose_next_month_creature; map:9477
VA_CHS_1_1(0x004c8310, 0x290)
void t_adventure_map::do_new_month()
{
    // Body unavailable.
}

// confidence:A; read; builds weights from respawn points or neutral armies with the land/water bitsets, called at the end of do_new_month and after loading; map:9478
VA_CHS_1_1(0x004c85a0, 0x6f0)
void t_adventure_map::choose_next_month_creature()
{
    // Body unavailable.
}

// confidence:A; read; picks an unused allowed artifact whose get_level equals the argument, ret 4; map:9479
VA_CHS_1_1(0x004c8c90, 0x24f)
t_artifact_type t_adventure_map::get_random_artifact(t_artifact_level arg_0)
{
    // Body unavailable.
}

// confidence:A; read; picks an unused allowed artifact from the array and count arguments, ret 8; map:9480
VA_CHS_1_1(0x004c8ee0, 0x26a)
t_artifact_type t_adventure_map::get_random_artifact(t_artifact_type const* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; picks an unused artifact whose slot is 0x11 (potions), no arguments; map:9481
VA_CHS_1_1(0x004c9150, 0x23c)
t_artifact_type t_adventure_map::get_random_potion()
{
    // Body unavailable.
}

// confidence:A; read; uses get_random_name_list_index/get_random_name_list and a per-list used flag vector, returns a string by hidden pointer; map:9482
VA_CHS_1_1(0x004c9390, 0x2c0)
std::string t_adventure_map::get_random_name(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; collects spells of the given level with the parchment flag, intersects the allowed spells, bumps the use count at +0x73c; map:9483
VA_CHS_1_1(0x004c9650, 0x189)
t_spell t_adventure_map::get_random_parchment(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the used bit (+0xa94) of an allowed artifact except parchment 0x7c and scroll 0xa6; map:9484
VA_CHS_1_1(0x004c97e0, 0x7b)
void t_adventure_map::reuse(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; new t_hero(0x79c) from the default hero and town type, bumps portrait and name use counts, calls slot 200; map:9485
VA_CHS_1_1(0x004c9860, 0xa4)
t_hero* t_adventure_map::create_hero(t_default_hero const& arg_0, t_town_type arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; searches players backwards for colour +0x78 equal to the argument and returns the index or -1; map:9486
VA_CHS_1_1(0x004c9910, 0x52)
int t_adventure_map::get_player_number(t_player_color arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same colour search, else creates t_player(true, team+1), sets colour and default name, appends it and returns size-1; map:9487
VA_CHS_1_1(0x004c9970, 0x188)
int t_adventure_map::get_or_add_player_number(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds a first and then a second player with flag +0xfc set and computer flag +0x7c clear; asked before the hot-seat turn screens; map:9488
VA_CHS_1_1(0x004c9b00, 0xa8)
bool t_adventure_map::is_hotseat() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_network() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_multiplayer() const
{
    // Body unavailable.
}

// confidence:A; read; appends the +0xc counted base of the t_army to the list at +0x64; called by t_army::place; map:9491
VA_CHS_1_1(0x004c9bb0, 0xcc)
void t_adventure_map::add(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; removes the t_army's +0xc base from the list at +0x64; called by t_army::destroy; map:9492
VA_CHS_1_1(0x004c9c80, 0xbc)
void t_adventure_map::remove(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the object to the list at +0x208; called by t_ownable_garrisonable_adv_object::place; map:9493
VA_CHS_1_1(0x004c9d40, 0xba)
void t_adventure_map::add(t_ownable_garrisonable_adv_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; removes the object from the list at +0x208; called by t_ownable_garrisonable_adv_object::destroy; map:9494
VA_CHS_1_1(0x004c9e00, 0xb4)
void t_adventure_map::remove(t_ownable_garrisonable_adv_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the town to the list at +0xa64; called by t_town::place; map:9495
VA_CHS_1_1(0x004c9ec0, 0xba)
void t_adventure_map::add(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; removes the t_town pointer from the list at +0xa64 (add(t_town *) appends there); called by t_town::destroy; map:9496
VA_CHS_1_1(0x004c9f80, 0xb4)
void t_adventure_map::remove(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined is_land ca120 with its result negated (sete): water terrain 0/9 and the land transition test 439610 false; is_river has no negation; map:9497
VA_CHS_1_1(0x004ca040, 0xe0)
bool t_adventure_map::is_ocean(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_river(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; walks the terrain transitions of the tile in ECX and ors translate_transition_code() values below 0x100, skipping water types; a static, emitted after its first retained caller ca2f0 as set_alignment is; map:69886
VA_CHS_1_1(0x004ca500, 0x82)
static int sum_land_transitions(t_adventure_tile const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; true for terrain other than 0 and 9, else returns the transition test 439610 on the or-ed transition codes unnegated; map:9499
VA_CHS_1_1(0x004ca120, 0xce)
bool t_adventure_map::is_land(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; inserts (ferry, 0) in the map at +0x1e4, clears the ferry group vector +0x1f4 and the valid flag +0x204; called by t_adv_ferry::place; map:9500
VA_CHS_1_1(0x004ca1f0, 0xf6)
void t_adventure_map::add_ferry(t_counted_const_ptr<t_adv_ferry> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::calculate_ferry_groups_push(
    t_level_map_point_2d const& arg_0,
    t_level_map_point_2d_list& arg_1,
    t_bool_array& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; sets the group number of the ferry in the +0x1e4 map, appends it to the group vector and pushes its unvisited water points; ret 0x18; map:9502
VA_CHS_1_1(0x004ca2f0, 0x20f)
void t_adventure_map::calculate_ferry_groups_add_ferry(
    t_adv_ferry const* arg_0,
    t_level_map_point_2d_list& arg_1,
    t_bool_array& arg_2,
    int arg_3,
    std::vector<t_counted_const_ptr<t_adv_ferry>, std::allocator<t_counted_const_ptr<t_adv_ferry>>>& arg_4,
    std::map<t_adv_ferry const*, t_level_map_point_2d_list, std::less<t_adv_ferry const*>, std::allocator<t_level_map_point_2d_list>> const& arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; clears the ferry groups, builds the ferry->points map and point->ferry multimap, sets the +0x204 valid flag; map:9503
VA_CHS_1_1(0x004ca590, 0x7cd)
void t_adventure_map::calculate_ferry_groups() const
{
    // Body unavailable.
}

// confidence:A; read; push_back into vector number get_gateway_type() of the +0x214 vector-of-vectors, range 0-5; called by t_gateway::place; map:9504
VA_CHS_1_1(0x004cae90, 0x194)
void t_adventure_map::add_gateway(t_counted_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; push_back of a 0x58-byte t_adv_magi_eye into the vector at +0x2a4; called by t_adv_magi_eye::place; map:9505
VA_CHS_1_1(0x004cb030, 0x1d7)
void t_adventure_map::add_magi_eye(t_adv_magi_eye& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inserts the by-value counted pointer at the end of the +0xa30 vector and releases it; called by t_adv_subterranean_gate::place; map:9506
VA_CHS_1_1(0x004cb210, 0x6c)
void t_adventure_map::add_subterranean_gate(t_counted_ptr<t_adv_subterranean_gate> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; push_back into vector number type of the +0xa40 vector-of-vectors, range 0-5; called by t_adv_teleporter_exit::place; map:9507
VA_CHS_1_1(0x004cb280, 0x194)
void t_adventure_map::add_teleporter_exit(t_counted_ptr<t_adv_teleporter_exit> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; push_back into the counted pointer vector at +0xb6c; called by t_adv_whirlpool::place; map:9508
VA_CHS_1_1(0x004cb420, 0x181)
void t_adventure_map::add_whirlpool(t_counted_ptr<t_adv_whirlpool> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_const_ptr<t_adv_ferry>, std::allocator<t_counted_const_ptr<t_adv_ferry>>> t_adventure_map::get_ferries(

) const
{
    // Body unavailable.
}

// confidence:A; read; recalculates the ferry groups when +0x204 is clear, finds the by-value ferry in the +0x1e4 map and copies group vector number value, else a vector with the ferry alone; map:9510
VA_CHS_1_1(0x004cb5b0, 0x291)
std::vector<t_counted_const_ptr<t_adv_ferry>, std::allocator<t_counted_const_ptr<t_adv_ferry>>> t_adventure_map::get_ferries_in_group(
    t_counted_const_ptr<t_adv_ferry> arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; copies vector number type of the gateway vectors at +0x214 or returns an empty one; called by t_gateway::activate_trigger; no per-element conversion, so the non-const one; map:9511
VA_CHS_1_1(0x004cb850, 0xa0)
std::vector<t_counted_ptr<t_gateway>, std::allocator<t_counted_ptr<t_gateway>>> t_adventure_map::get_gateways(
    int arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_const_ptr<t_gateway>, std::allocator<t_counted_const_ptr<t_gateway>>> t_adventure_map::get_gateways(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; copies vector number type of the teleporter exit vectors at +0xa40 or returns an empty one; plain vector copy, so the non-const one; called by t_adv_teleporter_entrance; map:9513
VA_CHS_1_1(0x004cb8f0, 0xa0)
std::vector<t_counted_ptr<t_adv_teleporter_exit>, std::allocator<t_counted_ptr<t_adv_teleporter_exit>>> t_adventure_map::get_teleporter_exits(
    int arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_const_ptr<t_adv_teleporter_exit>, std::allocator<t_counted_const_ptr<t_adv_teleporter_exit>>> t_adventure_map::get_teleporter_exits(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; copies the whirlpool vector at +0xb6c into the hidden result; plain vector copy; called by t_adv_whirlpool::activate_trigger; map:9515
VA_CHS_1_1(0x004cb990, 0x86)
std::vector<t_counted_ptr<t_adv_whirlpool>, std::allocator<t_counted_ptr<t_adv_whirlpool>>> t_adventure_map::get_whirlpools(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_const_ptr<t_adv_whirlpool>, std::allocator<t_counted_const_ptr<t_adv_whirlpool>>> t_adventure_map::get_whirlpools(

) const
{
    // Body unavailable.
}

// confidence:A; read; erases the key from the ferry map +0x1e4, clears the ferry groups +0x1f4 and the valid flag +0x204; called by t_adv_ferry::destroy; map:9517
VA_CHS_1_1(0x004cba20, 0xf1)
void t_adventure_map::remove_ferry(t_counted_const_ptr<t_adv_ferry> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the pointer from vector number type of the gateway vectors at +0x214; called by t_gateway::destroy; map:9518
VA_CHS_1_1(0x004cbb20, 0xae)
void t_adventure_map::remove_gateway(t_counted_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the pointer from the vector at +0xa30; called by t_adv_subterranean_gate::destroy; map:9519
VA_CHS_1_1(0x004cbbd0, 0x9c)
void t_adventure_map::remove_subterranean_gate(t_counted_ptr<t_adv_subterranean_gate> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the pointer from vector number type of the vectors at +0xa40; called by t_adv_teleporter_exit::destroy; map:9520
VA_CHS_1_1(0x004cbc70, 0xae)
void t_adventure_map::remove_teleporter_exit(t_counted_ptr<t_adv_teleporter_exit> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the pointer from the vector at +0xb6c; called by t_adv_whirlpool::destroy; map:9521
VA_CHS_1_1(0x004cbd20, 0x9c)
void t_adventure_map::remove_whirlpool(t_counted_ptr<t_adv_whirlpool> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds the argument to +0xa60; called by mine, vein and town place() with their income; map:9522
VA_CHS_1_1(0x004cbdc0, 0x15)
void t_adventure_map::add_to_total_income(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; push_back of a 0x68-byte t_adv_obelisk into the vector at +0x344 and increments the per-colour count at +0x3e4; called by t_adv_obelisk::place; map:9523
VA_CHS_1_1(0x004cbde0, 0x1ed)
void t_adventure_map::add_obelisk(t_adv_obelisk& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the 12-byte point at +0x354+12*colour to the hidden result, ret 8; read by dig and the puzzle window; map:9524
VA_CHS_1_1(0x004cbfd0, 0x29)
t_level_map_point_2d t_adventure_map::get_obelisk_artifact_position(t_obelisk_color arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the 12-byte point argument at +0x354+12*colour, ret 8; called by t_adv_obelisk::place_artifact; map:9525
VA_CHS_1_1(0x004cc000, 0x25)
void t_adventure_map::set_obelisk_artifact_position(t_obelisk_color arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes counts and elements of the timed, triggerable, continuous and placed event vectors (+0xa50, +0xa74, +0xa84, +0x5c8); map:9526
VA_CHS_1_1(0x004cc030, 0x1f9)
bool t_adventure_map::write_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads the four global event vectors with version checks (<8 uses read_old_timed_event), builds t_global_timed_event objects; map:9527
VA_CHS_1_1(0x004cc230, 0x9f3)
bool t_adventure_map::read_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the vector at +0xa30 that add_subterranean_gate fills; called by t_adv_subterranean_gate::calculate_pairs; map:9528
VA_CHS_1_1(0x004cccc0, 0x7)
std::vector<t_counted_ptr<t_adv_subterranean_gate>, std::allocator<t_counted_ptr<t_adv_subterranean_gate>>> const& t_adventure_map::get_subterranean_gates(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adv_obelisk, std::allocator<t_adv_obelisk>> t_adventure_map::get_obelisk_list(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; find or insert the name in the bool map at +0x2e0 and store one byte at node+0x1c; map:9530
VA_CHS_1_1(0x004cccd0, 0x11b)
void t_adventure_map::set_boolean_script_variable(std::string const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; find or insert the name in the int map at +0x314 and store a dword at node+0x1c; map:9531
VA_CHS_1_1(0x004ccdf0, 0x11b)
void t_adventure_map::set_numeric_script_variable(std::string const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; looks the name up in the int map at +0x314, copies the dword at node+0x1c, returns found; map:9532
VA_CHS_1_1(0x004ccf10, 0x66)
bool t_adventure_map::get_numeric_script_variable(std::string const& arg_0, int& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; looks the name up in the bool map at +0x2e0, copies the byte at node+0x1c, returns found; map:9533
VA_CHS_1_1(0x004ccf80, 0x66)
bool t_adventure_map::get_boolean_script_variable(std::string const& arg_0, bool& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; checks t_timed_event::is_active_on_day(day) on the +0xa50 events, then slot 0x7c of all objects and process_continuous_events; map:9534
VA_CHS_1_1(0x004ccff0, 0x216)
void t_adventure_map::process_timed_events(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; runs the script action of each +0xa84 event, renews removed ones as t_global_continuous_event, then slot 0x80 of all objects; map:9535
VA_CHS_1_1(0x004cd210, 0x1a7)
void t_adventure_map::process_continuous_events(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; executes +0xa74 events whose name at +0x38 equals the argument, then slot 0x84 of all objects; map:9536
VA_CHS_1_1(0x004cd3c0, 0x1f2)
void t_adventure_map::process_triggerable_events(std::string const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; executes +0x5c8 placed events whose name at +0x40 equals the argument, with halt_movement, owner and army location in the context; ret 0xc; map:9537
VA_CHS_1_1(0x004cd5c0, 0x2c6)
void t_adventure_map::process_placed_events(
    std::string const& arg_0,
    t_army& arg_1,
    t_counted_ptr<t_adventure_object> arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_permanently_blocked(t_adv_map_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; rejects land, blocked or occupied points, checks the 8 neighbours for a free water side; called by shipyard and town find_new_ship_position; map:9539
VA_CHS_1_1(0x004cd890, 0x2e0)
bool t_adventure_map::can_place_new_boat(t_adv_map_point const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; writes u16 count, name and 16-bit value of the string->int map at +0x314, then count, name and 1 byte of the string->bool map at +0x2e4; map:9540
VA_CHS_1_1(0x004cdb70, 0x1e8)
bool t_adventure_map::write_script_variable_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; writes the string->list<t_adv_map_point> map at +0x2f0: name, list count, then x,y,level and the 1-byte flag of each point; map:9541
VA_CHS_1_1(0x004cdd60, 0x1fc)
bool t_adventure_map::write_deletion_marker_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; reads strings with u16 ints into the string->int map at +0x314, then a second loop into the string->bool map (same two maps as write_script_variable_maps); no point list is read; map:9542
VA_CHS_1_1(0x004cdf60, 0x259)
bool t_adventure_map::read_script_variable_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the map at +0x2f0 and reads name plus list of points (4,4,4,1 bytes), the format written by write_deletion_marker_map; map:9543
VA_CHS_1_1(0x004ce1c0, 0x2e0)
bool t_adventure_map::read_deletion_marker_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; finds name in the map at +0x2f0; inserts a one-point list when absent, else pushes the t_adv_map_point on the existing list; map:9544
VA_CHS_1_1(0x004ce540, 0x195)
void t_adventure_map::add_deletion_marker(std::string const& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds name in deletion map +0x2f0, collects removable stationary objects on each listed point's tile and removes them through vtable +0x1c; map:9545
VA_CHS_1_1(0x004ce6e0, 0x210)
void t_adventure_map::remove_by_deletion_marker(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inserts (name, pointer) in the string->pointer map at +0x300 if absent; same map as get_mapped_hero, called by t_hero::preplacement; map:9546
VA_CHS_1_1(0x004ce8f0, 0xef)
void t_adventure_map::add_mapped_name(std::string const& arg_0, t_hero* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; inserts (name, pointer) in the string->pointer map at +0x328, called only by t_town::preplacement and read_postplacement; map:9547
VA_CHS_1_1(0x004cea20, 0xef)
void t_adventure_map::add_mapped_name(std::string const& arg_0, t_town* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; looks name up in the hero map +0x300 and returns the mapped pointer or 0; result compared with the hero of army creature slots by script expression 3abc10; shares its body with map 9549; map:9548
VA_CHS_1_1(0x004ceb10, 0x5e)
t_hero* t_adventure_map::get_mapped_hero(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero const* t_adventure_map::get_mapped_hero(std::string const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town* t_adventure_map::get_mapped_town(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks name up in the town map +0x328 and returns the pointer or 0; t_linkage_data::get_link_alignment reads the town type at +0x118 of the result; shares its body with map 9550; map:9551
VA_CHS_1_1(0x004ceb70, 0x5e)
t_town const* t_adventure_map::get_mapped_town(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sets or clears bit color of the bitset<12> at +0xd8; t_adventure_frame::dig calls it with true after placing the obelisk artifact position; map:9552
VA_CHS_1_1(0x004cebd0, 0x5f)
void t_adventure_map::set_obelisk_completed(t_obelisk_color arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; tests bit color of bitset<12> +0xd8; t_adv_obelisk::activate_trigger shows the 'completed' text when it is set; map:9553
VA_CHS_1_1(0x004cec30, 0x37)
bool t_adventure_map::get_obelisk_completed(t_obelisk_color arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sets or clears bit color of the second bitset<12> at +0x594, called from t_adv_obelisk::activate_trigger, not from dig; map:9554
VA_CHS_1_1(0x004cec70, 0x5f)
void t_adventure_map::set_obelisk_treasure_placed(t_obelisk_color arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; tests bit color of the second bitset<12> at +0x594, called from t_adv_obelisk::activate_trigger; map:9555
VA_CHS_1_1(0x004cecd0, 0x37)
bool t_adventure_map::get_obelisk_treasure_placed(t_obelisk_color arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for 12 colors reads a marker count, appends t_obelisk_marker list nodes at +0x508 and reads each, then reads the 0x14-byte t_obelisk_data at +0x414; map:9556
VA_CHS_1_1(0x004ced10, 0x111)
bool t_adventure_map::read_obelisk_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for 12 colors writes list count and t_obelisk_marker::write of the lists at +0x508, then t_obelisk_data::write at +0x414; map:9557
VA_CHS_1_1(0x004cee30, 0xa0)
bool t_adventure_map::write_obelisk_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the list at +0x704, the list that add_shipyard pushes to; caller t_adventure_ai::mark_shipyards; map:9558
VA_CHS_1_1(0x004ceed0, 0x7)
std::list<t_counted_ptr<t_adv_shipyard>, std::allocator<t_counted_ptr<t_adv_shipyard>>>& t_adventure_map::get_shipyards(

)
{
    // Body unavailable.
}

// confidence:A; read; push_back of a counted pointer to the argument on the list at +0x704; called by t_adv_shipyard::preplacement; map:9559
VA_CHS_1_1(0x004ceee0, 0xba)
void t_adventure_map::add_shipyard(t_adv_shipyard& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; list::remove of the counted pointer from the list at +0x704; called by t_adv_shipyard::on_removed; map:9560
VA_CHS_1_1(0x004cefa0, 0xb4)
void t_adventure_map::remove_shipyard(t_adv_shipyard& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_allowed_artifacts(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; fills or reads the t_bool_array at +0x34 and resizes it to get_hero_portrait_count, using get_default_is_male for old versions; map:9562
VA_CHS_1_1(0x004cf060, 0x2f0)
bool t_adventure_map::read_allowed_heroes(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_allowed_skills(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a bitset<188> at +0x4c, for version < 0xd sets each bit from spell_is(spell, 0x8000000); map:9564
VA_CHS_1_1(0x004cf350, 0x31b)
bool t_adventure_map::read_allowed_spells(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_allowed_artifacts(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_allowed_heroes(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_allowed_skills(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes 0xbc and the packed bits of the bitset<188> at +0x4c; map:9568
VA_CHS_1_1(0x004cf670, 0x18b)
bool t_adventure_map::write_allowed_spells(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_carryover_artifacts(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_carryover_artifacts(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; version >= 0x20: reads a flag byte, news a 0xf08-byte t_carryover_data and calls t_carryover_data::read into +0xd0/+0xd4; map:9571
VA_CHS_1_1(0x004cf800, 0x324)
bool t_adventure_map::read_carryover_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_carryover_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds a tile overlay for the circle, lets every player of the team t_player::mark_visibility on it and then lowers tiles nobody sees any more; ret 20 fits; map:9573
VA_CHS_1_1(0x004cfc40, 0x46c)
void t_adventure_map::remove_visibility(
    int arg_0,
    t_level_map_point_2d const& arg_1,
    t_map_point_2d const& arg_2,
    int arg_3,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_4
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; static fastcall(tile, point): skips water or land terrain types by the increase type, raises visibility or anti-stealth and inserts the point in the t_vector_set; map:9574
VA_CHS_1_1(0x004d0130, 0x182)
void do_increase_visibility(
    t_abstract_adventure_tile& arg_0,
    t_map_point_2d const& arg_1,
    int arg_2,
    t_tile_visibility arg_3,
    t_skill_mastery arg_4,
    t_increase_visibility_type arg_5,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_6
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; forwards to d0320 with radius 0 for detect and mastery -1, passing its visibility and type arguments; map:9575
VA_CHS_1_1(0x004d02c0, 0x2f)
void t_adventure_map::increase_visibility(
    int arg_0,
    t_level_map_point_2d const& arg_1,
    t_map_point_2d const& arg_2,
    int arg_3,
    t_tile_visibility arg_4,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_5,
    t_increase_visibility_type arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; forwards to d0320 with visibility 2 and type 0, passing two radii and the mastery; map:9576
VA_CHS_1_1(0x004d02f0, 0x2f)
void t_adventure_map::increase_visibility(
    int arg_0,
    t_level_map_point_2d const& arg_1,
    t_map_point_2d const& arg_2,
    int arg_3,
    int arg_4,
    t_skill_mastery arg_5,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; nine arguments; walks the tiles of the circle of radius arg4 and then arg5 around the point, calling do_increase_visibility on each; map:9577
VA_CHS_1_1(0x004d0320, 0x304)
void t_adventure_map::increase_visibility(
    int arg_0,
    t_level_map_point_2d const& arg_1,
    t_map_point_2d const& arg_2,
    int arg_3,
    int arg_4,
    t_tile_visibility arg_5,
    t_skill_mastery arg_6,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_7,
    t_increase_visibility_type arg_8
)
{
    // Body unavailable.
}

// confidence:A; read; builds the visibility difference set, recalculates shroud transitions of the affected tiles and calls on_visibility_changed of map renderer and mini map renderer; map:9578
VA_CHS_1_1(0x004d0630, 0x1c0)
void t_adventure_map::on_visibility_changed(
    int arg_0,
    int arg_1,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_map* t_adventure_map::get_shroud_transition_map_ptr(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns [this + player*4 + 0x710], the shroud transition map pointer; t_adventure_map vftable slots 9 and 10 (const and non-const overload); shares its body with map 9579; map:9580
VA_CHS_1_1(0x004d07f0, 0xe)
t_shroud_transition_map const* t_adventure_map::get_shroud_transition_map_ptr(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::create_shroud_transition_maps()
{
    // Body unavailable.
}

// confidence:A; read; allocates a map for each human player (create inlined), then runs t_shroud_transition_calculator over every level and tile; map:9582
VA_CHS_1_1(0x004d08e0, 0x217)
void t_adventure_map::rebuild_shroud_transitions()
{
    // Body unavailable.
}

// confidence:A; read; writes a 6-bit mask of players with a map at +0x710, then every tile's transition list; map:9583
VA_CHS_1_1(0x004d0b00, 0x2a3)
bool t_adventure_map::write_shroud_transition_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; version < 0x11 calls rebuild_shroud_transitions, else reads the 6-bit mask and allocates and reads each player's map; map:9584
VA_CHS_1_1(0x004d0db0, 0x505)
bool t_adventure_map::read_shroud_transition_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; maps the version to a tile format 0..4 and calls t_abstract_tile::read on every tile of every level; map:9585
VA_CHS_1_1(0x004d12c0, 0x119)
bool t_adventure_map::read_terrain_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_monthly_creatures(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; writes u16 fields +0x5ec and +0x340 and the list of t_respawn_point at +0x6f4 with t_respawn_point::write; map:9587
VA_CHS_1_1(0x004d13e0, 0x126)
bool t_adventure_map::write_monthly_creatures(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; deflates the terrain tiles into the buffer at +0x610 and write_shroud_transition_maps into the buffer at +0x680; map:9588
VA_CHS_1_1(0x004d1510, 0x103)
bool t_adventure_map::record_replay_shroud()
{
    // Body unavailable.
}

// confidence:A; read; if both buffers hold data inflates +0x610 through read_terrain_map and +0x680 through read_shroud_transition_maps; map:9589
VA_CHS_1_1(0x004d1620, 0xf2)
bool t_adventure_map::use_replay_shroud()
{
    // Body unavailable.
}

// confidence:A; read; writes the map with header through a deflate filter to a memory buffer, reads it back into a new 0xb80-byte t_adventure_map and returns it as counted pointer; map:9590
VA_CHS_1_1(0x004d1720, 0x4b4)
t_counted_ptr<t_adventure_map> t_adventure_map::create_replay_map(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the object to t_adventure_object_cache_manager insert on +0x60c; called by t_army::initialize and t_town::initialize; map:9591
VA_CHS_1_1(0x004d1e20, 0x13)
void t_adventure_map::cache_adventure_object_state(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the object id is in the cache manager, gives the event's memory cache reference at +8 the map, the cache and the id; no list insertion; map:9592
VA_CHS_1_1(0x004d1e40, 0x59)
void t_adventure_map::attach_event_to_state_cache(t_adventure_object* arg_0, t_adventure_event_base* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; binds adventure_event_finished to the event, stamps player and tick, appends it to the event list at +0x144, then does the state cache attach; map:9593
VA_CHS_1_1(0x004d1ea0, 0x16d)
void t_adventure_map::attach_event_to_adventure_map(t_adventure_object* arg_0, t_adventure_event_base* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::memory_cache_refrence_remove(unsigned int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns [this+0x60c], the cache manager used by cache_adventure_object_state; map:9595
VA_CHS_1_1(0x004d2010, 0x7)
t_adventure_object_cache_manager* t_adventure_map::get_cache_manager()
{
    // Body unavailable.
}

// confidence:A; read; when recording is on creates t_adventure_event_mover from army, path, flag and a 16-byte point; called by t_army_mover::end_move; map:9596
VA_CHS_1_1(0x004d2020, 0x1c5)
bool t_adventure_map::record_mover_event(
    t_army* arg_0,
    t_adventure_path const& arg_1,
    bool arg_2,
    t_adv_map_point arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_look_trigger(actor, direction) and queues it; called by t_army_mover::finish_path; map:9597
VA_CHS_1_1(0x004d21f0, 0x1b3)
bool t_adventure_map::record_look_trigger_event(t_actor* arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::record_placement_event(t_adventure_object* arg_0, t_level_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_remove from the object's cached state and position; called by remove_object; map:9599
VA_CHS_1_1(0x004d23b0, 0x226)
bool t_adventure_map::record_remove_event(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only for action id 5 creates t_adventure_event_set_action(actor, 5); called by t_actor::set_action; map:9600
VA_CHS_1_1(0x004d25e0, 0x1bb)
bool t_adventure_map::record_set_action_event(t_actor* arg_0, t_adv_actor_action_id arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_set_owner with the argument used directly as t_adventure_object (an army would need +0xc) and old owner read through the vbase at +0x40; only caller is t_owned_adv_object::set_owner; map:9601
VA_CHS_1_1(0x004d27a0, 0x1af)
bool t_adventure_map::record_set_owner_event(t_owned_adv_object* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::record_set_owner_event(t_army* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_teleport from object, 16-byte adventure point and 12-byte level point (ret 32); called by t_gateway_base::teleport_army; map:9603
VA_CHS_1_1(0x004d2950, 0x1e2)
bool t_adventure_map::record_teleport_event(
    t_adventure_object* arg_0,
    t_adv_map_point arg_1,
    t_level_map_point_2d arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_update from the object's cached state and position; called by t_army::update_state and t_town::update_model; map:9604
VA_CHS_1_1(0x004d2b40, 0x1f9)
bool t_adventure_map::record_update_event(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates t_adventure_event_visiblity(army, point, direction, object); called by t_shroud_remover, t_cartographer and t_magi_hut; map:9605
VA_CHS_1_1(0x004d2d40, 0x1aa)
bool t_adventure_map::record_visiblity_event(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_object* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates a t_adventure_event_spells_effect(0x40 bytes) for the army id, effect id and flag and queues it in the event list; ret 0xc; map:9606
VA_CHS_1_1(0x004d2ef0, 0x1a8)
bool t_adventure_map::record_adv_spell_effect(t_army* arg_0, k_spell_effects_event_id arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; passes its argument to t_adventure_event_playback::adventure_event_finished on this+0x1a0; bound as handler by every record_* function; map:9607
VA_CHS_1_1(0x004d30a0, 0x13)
void t_adventure_map::adventure_event_finished(t_adventure_event_base* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; version < 0x10 uses the default victory and loss strings, < 0x2e reads one pair for all six players, else reads six pairs; map:9608
VA_CHS_1_1(0x004d30c0, 0x206)
bool t_adventure_map::read_winloss_strings(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns this+0x150, the t_saved_game_header member the constructor builds; called by the event playback; map:9609
VA_CHS_1_1(0x004d32d0, 0x7)
t_saved_game_header const& t_adventure_map::get_event_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:9610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_event_header(t_saved_game_header const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases events from the front of the +0x144 list until one with the current event tick +0x1d4; called by do_end_turn; map:9611
VA_CHS_1_1(0x004d32e0, 0x7e)
void t_adventure_map::update_event_buffer(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9612
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::start_event_record()
{
    // Body unavailable.
}

// name:A; map symbol; map:9613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::stop_event_record()
{
    // Body unavailable.
}

// confidence:A; read; jumps to t_adventure_event_playback::start with this+0x1a0; called by t_adventure_frame::replay_turn; map:9614
VA_CHS_1_1(0x004d3360, 0xb)
void t_adventure_map::start_event_playback()
{
    // Body unavailable.
}

// confidence:A; read; jumps to t_adventure_event_playback::stop with this+0x1a0; called by t_adventure_frame::replay_turn_finish; map:9615
VA_CHS_1_1(0x004d3370, 0xb)
void t_adventure_map::stop_event_playback()
{
    // Body unavailable.
}

// confidence:A; read; stops the event playback at +0x1a0, then calls replay_turn_finish on the frame of the map window +0x338; map:9616
VA_CHS_1_1(0x004d3380, 0x21)
void t_adventure_map::event_playback_finish()
{
    // Body unavailable.
}

// confidence:A; read; increments +0x1d4, the tick compared with event+0x1c in update_event_buffer; called by end_turn_click; map:9617
VA_CHS_1_1(0x004d33b0, 0x7)
void t_adventure_map::increment_event_tick()
{
    // Body unavailable.
}

// name:A; map symbol; map:9618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::rollback_replay_events(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops over levels, rows and columns calling t_abstract_tile::write on each tile; called by t_adventure_map::write; map:9619
VA_CHS_1_1(0x004d33c0, 0xd7)
bool t_adventure_map::write_terrain_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_winloss_strings(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; inserts the by-value counted pointer in the caravan multiset at +0x80 and releases it; called by send_caravan; map:9621
VA_CHS_1_1(0x004d34a0, 0x6b)
void t_adventure_map::add_caravan(t_counted_ptr<t_caravan> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the by-value caravan in the multiset at +0x80, steps over equal keys to the same pointer and erases it; map:9622
VA_CHS_1_1(0x004d3510, 0xf7)
void t_adventure_map::remove_caravan(t_counted_ptr<t_caravan> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for version > 0x13 reads a count, makes t_caravan objects, calls t_caravan::read and inserts each in the multiset at +0x80; map:9623
VA_CHS_1_1(0x004d3610, 0x1d8)
bool t_adventure_map::read_caravans(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes the multiset size at +0x8c and the caravan version, then calls t_caravan::write for every node; called by t_adventure_map::write; map:9624
VA_CHS_1_1(0x004d37f0, 0xc8)
bool t_adventure_map::write_caravans(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_importance t_adventure_map::get_ai_importance_for_artifact(t_artifact const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_importance t_adventure_map::get_ai_importance_for_artifact(t_artifact_type arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_ai_importance_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_ai_importance_maps_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_ai_importance_maps(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::read_cut_scene_info(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::write_cut_scene_info(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns a counted pointer to a 0xf08-byte t_carryover_data by hidden pointer, stores the heroes and strips extra artifacts; called by read_next_scenario; map:9632
VA_CHS_1_1(0x004d38c0, 0x48a)
t_counted_ptr<t_carryover_data> t_adventure_map::build_carry_out_data()
{
    // Body unavailable.
}

// confidence:A; read; walks the army list at +0x64 for a boat whose creature array is empty and whose owner is the player argument, returns bool; map:9633
VA_CHS_1_1(0x004d3d50, 0x104)
bool t_adventure_map::has_empty_boat(t_player const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0xd0, where read_from_map puts its carryover argument; read_restarted_game passes it on to the new map; map:9634
VA_CHS_1_1(0x004d3e60, 0x7)
t_carryover_data* t_adventure_map::get_carry_in_data()
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0xd4, the copy of the carry-in data that build_carry_out_data starts from; called by t_carryover_hero::place; shares its body with map 9636; map:9635
VA_CHS_1_1(0x004d3e70, 0x7)
t_carryover_data const* t_adventure_map::get_carry_out_data() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_carryover_data* t_adventure_map::get_carry_out_data()
{
    // Body unavailable.
}

// confidence:A; read; returns the flag at +0x205, or true without a map window or when byte +0x5d of the frame is clear; map:9637
VA_CHS_1_1(0x004d3e80, 0x2a)
bool t_adventure_map::is_game_over()
{
    // Body unavailable.
}

// confidence:A; read; sums the player field +0xf8 over all players whose team at +0x1b8 is the argument; map:9638
VA_CHS_1_1(0x004d3eb0, 0x74)
int t_adventure_map::get_team_lighthouse_count(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::begin_neutral_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:9640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_map::get_next_player() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_adventure_ai::do_neutral_player, looks for the next player not eliminated, then process_new_day, t_adventure_frame::set_day and the count at +0xb68; map:9641
VA_CHS_1_1(0x004d3f30, 0x149)
void t_adventure_map::process_day_end(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets +0xe0 to the next player not eliminated and calls process_day_end d3f30 on wrap-around; called by do_end_turn; map:9642
VA_CHS_1_1(0x004d4080, 0xf6)
void t_adventure_map::set_next_player(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls process_day_end when the neutral-turn flag +0x239 is set and runs do_turn and do_end_turn for a computer player; called by t_saved_combat::launch; map:9643
VA_CHS_1_1(0x004d4180, 0x89)
void t_adventure_map::resume_turn(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills a returned bitset of 188 with those spells of the argument set that have the lowest use count at +0x73c; map:9644
VA_CHS_1_1(0x004d4210, 0x15e)
std::bitset<188> t_adventure_map::select_spells(std::bitset<188> const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; appends the hero pointer to the vector at +0x11c when it is not in it yet; called by post_process_apply_combat_results; map:9645
VA_CHS_1_1(0x004d4370, 0x9e)
void t_adventure_map::add_defeated_hero(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates the t_carryover_data at +0xd4 when null and appends the two int arguments as a pair to its vector at +0xef8; called by do_end_game_dialogs; map:9646
VA_CHS_1_1(0x004d4410, 0x2a9)
void t_adventure_map::store_map_score(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69887; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e25c0, 0x20)
// adventure_map$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69889; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e2920, 0x5c)
// adventure_map$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:9647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility t_visibility_point::get_visibility() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact const& t_hero_carryover_data::get_artifact(t_artifact_slot arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_artifact, std::allocator<t_artifact>> const& t_hero_carryover_data::get_backpack() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_artifact(t_artifact_slot arg_0, t_artifact const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_backpack(std::vector<t_artifact, std::allocator<t_artifact>> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_town>, std::allocator<t_counted_ptr<t_town>>>::const_iterator t_adventure_map::get_towns_begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_town>, std::allocator<t_counted_ptr<t_town>>>::const_iterator t_adventure_map::get_towns_end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_town_prisoner, std::allocator<t_town_prisoner>>& t_town::get_prisoner_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:9655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::~t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>(
    t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_set const& t_adventure_map::get_carry_in_artifacts() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::change_edge_block_count(bool arg_0, bool arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:9659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::increment_block()
{
    // Body unavailable.
}

// name:A; map symbol; map:9660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_rect_2d::t_map_rect_2d(int arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:9661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool intersect(t_map_rect_2d const& arg_0, t_map_rect_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns through a hidden pointer max of left/top and min of right/bottom of two rectangles; both callers clip the visibility circle to the map rectangle (map lists it earlier because the debug build had an earlier use); map:9662
VA_CHS_1_1(0x004d00b0, 0x4e)
t_map_rect_2d intersection(t_map_rect_2d const& arg_0, t_map_rect_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object const& t_adventure_map::get_adv_object(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_set::t_artifact_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:9665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_caravan_set::t_caravan_set(
    t_caravan_sorting_predicate const& arg_0,
    std::allocator<t_counted_ptr<t_caravan>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; empty string at +0 and -1,-1 at +0x10/+0x14; read_from_map builds the header's two cut scene infos with it, read assigns it to +0x5f0 and +0x12c; map:9666
VA_CHS_1_1(0x004c25d0, 0x28)
t_scenario_cut_scene_info::t_scenario_cut_scene_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:9667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_set::t_skill_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:9668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_map)

// confidence:A; read; slot 0 of t_adventure_map: calls ~t_adventure_map bdfe0, tests bit 0, frees this; shares its body with map 9668; map:9669
VA_CHS_1_1_COMPGEN(0x004bd150, 0x1e, VECTOR_DELETING_DTOR, t_adventure_map)

// name:A; map symbol; map:9670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_ai_importance_map::t_artifact_ai_importance_map()
{
    // Body unavailable.
}

// confidence:A; read; map destructor whose _Nil 5e64a4 is the tree filled by t_artifact_ai_importance_map::read 134f40; unwinds only t_adventure_map+0x70; map:9671
VA_CHS_1_1(0x004bd170, 0x6c)
t_artifact_ai_importance_map::~t_artifact_ai_importance_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:9672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>::~t_counted_ptr<t_carryover_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_default_hero_list::~t_default_hero_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:9674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scenario_cut_scene_info::~t_scenario_cut_scene_info()
{
    // Body unavailable.
}

// confidence:A; read; destroys +0x20 vector of 0x44-byte tiles (vector pair at +0x24, then both tile bases) and the shared row table at +0x14; member +0x2b4 of the map; map:9677
VA_CHS_1_1(0x004bd2c0, 0xf3)
t_isometric_map<t_adventure_tile>::~t_isometric_map<t_adventure_tile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_data::~t_obelisk_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:9684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_ai_importance_map::t_spell_ai_importance_map()
{
    // Body unavailable.
}

// confidence:A; read; map destructor whose _Nil 5e64d8 is the tree filled by t_spell_ai_importance_map::read 3d75b0; unwinds t_adventure_map+0x5a8 and +0x72c; map:9685
VA_CHS_1_1(0x004bd710, 0x6c)
t_spell_ai_importance_map::~t_spell_ai_importance_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:9686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_cache_manager>::~t_counted_ptr<t_adventure_object_cache_manager>()
{
    // Body unavailable.
}

// confidence:A; read; stores 0 in *this; element constructor of the 6 owned pointers at t_adventure_map+0x710, paired with the owned pointer destructor df9e0; map:9687
VA_CHS_1_1(0x004bd780, 0x7)
// public: void t_owned_ptr<t_shroud_transition_map>::`default ctor closure'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:9688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map::t_town_list::t_town_list()
{
    // Body unavailable.
}

// confidence:A; read; unlinks nodes and drops the counted reference of each; unwinds t_adventure_map+0xa64, the list that add(t_town *) appends to; map:9689
VA_CHS_1_1(0x004bd790, 0x58)
t_adventure_map::t_town_list::~t_town_list()
{
    // Body unavailable.
}

// confidence:A; read; destroys +0x20 vector of 6-byte vertices and the shared row table at +0x14; member +0xadc of the map, initialized by the vertex map base; map:9690
VA_CHS_1_1(0x004bd7f0, 0xbb)
t_isometric_vertex_map<t_adventure_tile_vertex>::~t_isometric_vertex_map<t_adventure_tile_vertex>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_vertex::t_adventure_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:9694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile_vertex::t_abstract_adventure_tile_vertex()
{
    // Body unavailable.
}

// confidence:A; read; height word 0 and light word from a static compute_default_light() value; also called by the battlefield terrain map, so it is the common vertex base; map:9695
VA_CHS_1_1(0x004bec80, 0x3c)
t_abstract_tile_vertex::t_abstract_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:9696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile::t_adventure_tile()
{
    // Body unavailable.
}

// confidence:A; read; inlines the t_abstract_tile fields and +4 body, then attaches the default body at +8 while unwinding to ~t_abstract_tile bd3c0; map:9697
VA_CHS_1_1(0x004becc0, 0xdf)
t_abstract_adventure_tile::t_abstract_adventure_tile()
{
    // Body unavailable.
}

// name:A; map symbol; map:9698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_abstract_tile()
{
    // Body unavailable.
}

// confidence:A; read; releases only the copy-on-write body at +4 (0x24 bytes, two vectors); called as the last base destructor of a tile and unwound by the tile constructor; map:9699
VA_CHS_1_1(0x004bd3c0, 0x51)
t_abstract_tile::~t_abstract_tile()
{
    // Body unavailable.
}

// confidence:A; read; releases the copy-on-write body at +8, then the base one at +4 as bd3c0 does; ~t_adventure_tile unwinds to it as its base; map:9700
VA_CHS_1_1(0x004bd420, 0xf3)
t_abstract_adventure_tile::~t_abstract_adventure_tile()
{
    // Body unavailable.
}

// confidence:A; read; called by the 0x44-stride tile vector insert/erase; destroys 2 vectors of 0x10 at +0x24 (triggers), then releases shared vectors at +8 and +4; map:9702
VA_CHS_1_1(0x004beda0, 0x128)
t_adventure_tile::~t_adventure_tile()
{
    // Body unavailable.
}

// confidence:A; read; empty body called for every 6-byte element in vector<t_adventure_tile_vertex>::_Destroy and ~t_isometric_vertex_map just before it; also for t_battlefield_terrain_tile_vertex elements (16ec00) and slot 10 of t_creature_stack between ai_get_total_offense and can_add; shares its body with map 17637,22879; map:9703
VA_CHS_1_1(0x004bd8b0, 0x1)
t_adventure_tile_vertex::~t_adventure_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:9704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile_vertex::~t_abstract_adventure_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:9705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile_vertex::~t_abstract_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:9706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map::t_object_node::t_object_node()
{
    // Body unavailable.
}

// name:A; map symbol; map:9707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map::t_object_node::~t_object_node()
{
    // Body unavailable.
}

// name:A; map symbol; map:9708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:9709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_position::t_object_position(t_adventure_object* arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:9710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_adventure_object>::~t_counted_ptr<t_stationary_adventure_object>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:9711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_position::~t_object_position()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:9712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile_vertex::set_bridge_height(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<int>::~t_isometric_vertex_map<int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_color(t_player_color arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_alignment(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_timed_event::t_global_timed_event()
{
    // Body unavailable.
}

// confidence:A; read; fills the player bitset with 0x3f and sets the two flag bytes +4/+5; called on t_global_timed_event+0x38 before its vftable is stored; map:9718
VA_CHS_1_1(0x004ccc30, 0x18)
t_global_player_filtered_event::t_global_player_filtered_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_timed_event>::~t_counted_ptr<t_global_timed_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9720
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_global_timed_event)

// name:A; map symbol; map:9721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_global_timed_event)

// name:A; map symbol; map:9722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_timed_event::~t_global_timed_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_player_filtered_event::~t_global_player_filtered_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_triggerable_event::t_global_triggerable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_triggerable_event>::~t_counted_ptr<t_global_triggerable_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_global_triggerable_event)

// name:A; map symbol; map:9727
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_global_triggerable_event)

// name:A; map symbol; map:9728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_triggerable_event::~t_global_triggerable_event()
{
    // Body unavailable.
}

// confidence:A; read; calls the t_script_event constructor 3a3c70, clears a string at +0xc and stores vftable t_global_continuous_event; map:9729
VA_CHS_1_1(0x004ccc50, 0x26)
t_global_continuous_event::t_global_continuous_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_continuous_event>::~t_counted_ptr<t_global_continuous_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_global_continuous_event)

// name:A; map symbol; map:9732
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_global_continuous_event)

// name:A; map symbol; map:9733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_continuous_event::~t_global_continuous_event()
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::t_discrete_event, player filter 0x3f at +0x38, empty string at +0x40, stores vftable t_global_placed_event; map:9734
VA_CHS_1_1(0x004ccc80, 0x3e)
t_global_placed_event::t_global_placed_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_placed_event>::~t_counted_ptr<t_global_placed_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9736
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_global_placed_event)

// confidence:A; read; t_global_placed_event slot 0: calls c0bf0, tests bit 0 and frees; shares its body with map 9736; map:9737
VA_CHS_1_1_COMPGEN(0x004c0bd0, 0x1e, VECTOR_DELETING_DTOR, t_global_placed_event)

// confidence:A; read; called by the t_global_placed_event deleting destructor: frees the name string at +0x44, stores t_discrete_event vftable and runs t_script_event dtor; map:9738
VA_CHS_1_1(0x004c0bf0, 0x81)
t_global_placed_event::~t_global_placed_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:9739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_ai_importance(t_ai_importance arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_max_level(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_default_hero_list::set_allowed_portrait_list(t_bool_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bool_array& t_bool_array::operator=(t_bool_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_set::t_skill_set(std::bitset<36> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the string and the two dwords at +0x10/+0x14; read uses it on the cut scene infos at +0x5f0 and +0x12c; map:9744
VA_CHS_1_1(0x004c53c0, 0x139)
t_scenario_cut_scene_info& t_scenario_cut_scene_info::operator=(t_scenario_cut_scene_info const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns field +8 minus field +4 of the 12 byte row entry at [this+0x14]+8, i.e. row end minus row start; read and write use it as the cell count of a row; map:9745
VA_CHS_1_1(0x00562800, 0x1c)
int t_isometric_map_base_base::get_row_size(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_progress_handler::increment_maximum(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; default-constructs the 0xd0-byte map header: strings at 0, 0x10, 0x40, 0x50, 0x90, 0xa8 and 0xc0, the ones ~t_map_header destroys; map:9747
VA_CHS_1_1(0x00591420, 0xbb)
t_map_header::t_map_header()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_map_header deleting destructor; frees the strings at +0xc0, +0xac, +0x94, +0x54, +0x44, +0x14 and +4; map:9748
VA_CHS_1_1(0x004c2610, 0x16c)
t_map_header::~t_map_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:9749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref& t_campaign_file_ref::operator=(t_campaign_file_ref const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns map+0x5e8, where initialize stores the t_difficulty argument; callers pass it as the t_difficulty of read_game_file; map:9750
VA_CHS_1_1(0x00706920, 0x7)
t_difficulty t_adventure_map::get_player_difficulty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::set_global_id(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_set::t_artifact_set(std::bitset<232> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns map+0x310, where read_from_map stores its int map number; passed as the map number of read_game_file, and read_next_scenario uses the same field + 1; map:9753
VA_CHS_1_1(0x00706930, 0x7)
int t_adventure_map::get_map_number() const
{
    // Body unavailable.
}

// confidence:A; read; push_back of an 8-byte int pair into the vector at +0xef8 of the 0xf08-byte carryover data; map:9754
VA_CHS_1_1(0x004c51e0, 0x1d1)
void t_carryover_data::add_scenario_score(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_carryover_data::get_scenario_score_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_random_number_generator::t_random_number_generator(long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_event_base>::~t_counted_ptr<t_adventure_event_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_tile_vertex::get_bridge_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d operator+(t_map_point_2d const& arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::change_bridge_count(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::change_ramp_count(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::change_ramp_open_count(bool arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::add_trigger(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::increment_left_trigger(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::increment_right_trigger(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_footprint::is_edge_blocked(t_map_point_2d const& arg_0, bool arg_1, bool arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::remove_trigger(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::decrement_block()
{
    // Body unavailable.
}

// name:A; map symbol; map:9769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::decrement_left_trigger(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::decrement_right_trigger(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::left_is_trigger(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::right_is_trigger(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::is_edge_blocked(bool arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::is_ramp_open(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile::set_dangerous(bool arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::is_dangerous(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; zeroes the two points at +0x1c and +0x40 and stores the t_adventure_path_point vftable, returns this; map:9777
VA_CHS_1_1(0x004e5040, 0x1d)
t_adventure_path_point::t_adventure_path_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:9778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_floating() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_respawn_point::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_respawn_point::get_on_water() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_terrain_transition, std::allocator<t_terrain_transition>> const& t_abstract_tile::get_terrain_transition_vector(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_transition_code(t_terrain_transition const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_transition_mask::get_code() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_counted_ptr_base::operator!=(t_counted_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_gateway::get_gateway_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_teleporter_exit::get_teleporter_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_gateway>::~t_counted_const_ptr<t_gateway>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_teleporter_exit>::~t_counted_const_ptr<t_adv_teleporter_exit>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_whirlpool>::~t_counted_const_ptr<t_adv_whirlpool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_triggerable_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_continuous_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_triggerable_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_continuous_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_context_global::t_script_context_global(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_context_army::t_script_context_army(
    t_adventure_map* arg_0,
    t_creature_array* arg_1,
    t_player* arg_2,
    t_creature_array* arg_3,
    t_player* arg_4,
    t_adv_map_point const* arg_5,
    t_adventure_object* arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_discrete_event::get_message() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_global_placed_event::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_marker::t_obelisk_marker()
{
    // Body unavailable.
}

// name:A; map symbol; map:9807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_carryover_data::t_carryover_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:9808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_carryover_data)

// confidence:A; read; slot 0 of the t_carryover_data vftable: calls cfb50, frees this when bit 0 of the argument is set; shares its body with map 9808; map:9809
VA_CHS_1_1_COMPGEN(0x004cfb30, 0x1e, SCALAR_DELETING_DTOR, t_carryover_data)

// confidence:A; read; destroys the vectors at +0xefc and +0xeec, artifact arrays [6] at +0xe88 and [0xe8] at +8, then stores the t_counted_object vftable; called by the t_carryover_data deleting dtor; map:9812
VA_CHS_1_1(0x004cfb50, 0xea)
t_carryover_data::~t_carryover_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:9813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d operator*(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:9814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator*=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visibility_point::t_visibility_point(
    t_map_point_2d const& arg_0,
    t_tile_visibility arg_1,
    t_skill_mastery arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility_data::t_tile_visibility_data(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_tile_visibility_data::get_anti_stealth() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_tile_visibility_data::is_visible() const
{
    // Body unavailable.
}

// confidence:A; read; frees the vector at +0x14 and zeroes it; its only user is the EH code of remove_visibility, whose local overlay is a rect at +0 and the tile vector at +0x10; map:9819
VA_CHS_1_1(0x004d0100, 0x22)
t_map_segment_overlay<t_tile_visibility_data>::~t_map_segment_overlay<t_tile_visibility_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_water_terrain(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; isometric base ctor, level count at +0x18, initialize(size, 0x20) and size*levels entries of a shared empty copy-on-write vector (static 61de28); map:9821
VA_CHS_1_1(0x004c0090, 0xfd)
t_shroud_transition_map::t_shroud_transition_map(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; destructor, not a creator: releases the vector of copy-on-write vector<t_shroud_transition> at +0x1c and the default copy-on-write value at +0x14; used only by the EH code where t_shroud_transition_map is constructed (exception frame, so not merged); map:9822
VA_CHS_1_1(0x004d0800, 0xd8)
t_isometric_map<t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::~t_isometric_map<t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_shroud_transition::get_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_shroud_transition::get_mask_set() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility t_shroud_transition::get_visibility() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& t_shroud_transition_map::get_transitions(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_transition::set_id(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_transition::set_mask_set(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_transition::set_visibility(t_tile_visibility arg_0)
{
    // Body unavailable.
}

// confidence:A; read; default copy-on-write vector, split and swapped with the argument, then assigned to the map cell of the point; called on the result of get_shroud_transition_map_ptr(level); map:9830
VA_CHS_1_1(0x00837340, 0x18b)
void t_shroud_transition_map::take_transitions(
    t_level_map_point_2d const& arg_0,
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:9831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_is_replay_map(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; memberwise assignment: ints, string +8, int, counted pointer +0x1c, string +0x20, then +0x30..+0x4c, the t_saved_game_header layout that create_replay_map copies to +0x150; map:9832
VA_CHS_1_1(0x004d1be0, 0x23f)
t_saved_game_header& t_saved_game_header::operator=(t_saved_game_header const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_base::set_players_turn_on(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_base::set_event_tick(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:9835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_adventure_event_base::get_event_tick()
{
    // Body unavailable.
}

// name:A; map symbol; map:9836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_list const& t_artifact::get_effects() const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x10 of the t_spell_with_attack_base effect (a t_single_spell; its attack flags are at +0x14, +0x15), passed as t_spell to cast_and_mirror; map:9837
VA_CHS_1_1(0x005ad940, 0x4)
t_spell t_artifact_prop::t_single_spell::get_spell() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature const* t_creature_stack::get_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>::~t_counted_ptr<t_hero_carryover_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:9840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_player::get_lighthouse_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:9841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::decrement_victory_timer()
{
    // Body unavailable.
}

// name:A; map symbol; map:9892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::~t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:9894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>* t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:9986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_adventure_tile>::t_isometric_map<t_adventure_tile>()
{
    // Body unavailable.
}

// confidence:A; read; destroys tiles 0x44 bytes apart and frees the array; ~t_adventure_map calls it for the tile map at +0x2b4; map:9987
VA_CHS_1_1(0x004d4b10, 0xe7)
t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::~t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:10145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_adventure_tile_vertex>::t_isometric_vertex_map<t_adventure_tile_vertex>()
{
    // Body unavailable.
}

// confidence:A; read; destroys 6-byte vertices and frees the array; ~t_adventure_map calls it for the vertex map at +0xadc; map:10146
VA_CHS_1_1(0x004d50c0, 0x75)
t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::~t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:10166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visibility_point const* t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visibility_point const* t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>(
    std::less<t_creature_stack*> const& arg_0,
    std::allocator<t_creature_stack*> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:10174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* const* t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::empty(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* const* t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, int>::~t_basic_isometric_map<t_isometric_vertex_map_base, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:10217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int* t_static_vector<int, 67>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:10218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int* t_static_vector<int, 67>::end()
{
    // Body unavailable.
}

// name:A; map symbol; map:10219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int& t_static_vector<int, 67>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:10220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_static_vector<int, 7>::size()
{
    // Body unavailable.
}

// name:A; map symbol; map:10221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int* t_static_vector<int, 7>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:10222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int* t_static_vector<int, 7>::end()
{
    // Body unavailable.
}

// name:A; map symbol; map:10223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int& t_static_vector<int, 7>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:10301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const* t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:10714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_counted_ptr_base::operator<(t_counted_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::swap(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_cache_manager>::t_counted_ptr<t_adventure_object_cache_manager>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_cache_manager>& t_counted_ptr<t_adventure_object_cache_manager>::operator=(
    t_adventure_object_cache_manager* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_cache_manager* t_counted_ptr<t_adventure_object_cache_manager>::operator t_adventure_object_cache_manager*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_cache_manager* t_counted_ptr<t_adventure_object_cache_manager>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect* t_counted_ptr<t_artifact_effect>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_event_base>::t_counted_ptr<t_adventure_event_base>(t_adventure_event_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_event_base>::t_counted_ptr<t_adventure_event_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_event_base>& t_counted_ptr<t_adventure_event_base>::operator=(
    t_adventure_event_base* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_event_base* t_counted_ptr<t_adventure_event_base>::operator t_adventure_event_base*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_event_base* t_counted_ptr<t_adventure_event_base>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>& t_counted_ptr<t_campaign_file_ref_body>::operator=(
    t_counted_ptr<t_campaign_file_ref_body> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>& t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; runs the isometric map base constructor on three sizes, then resizes the +0x1c vector of copy on write pointers from the default argument; map:11187
VA_CHS_1_1(0x004df6f0, 0x21a)
t_isometric_map<t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::t_isometric_map<t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>(
    int arg_0,
    int arg_1,
    int arg_2,
    t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; drops one reference of *this and at zero runs 18cf0, the body destructor for vector<t_shroud_transition>, and frees it; map:11189
VA_CHS_1_1(0x004df950, 0x25)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::~t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; makes its own body copy when the reference count is above one, returns body+4; map:11190
VA_CHS_1_1(0x004df980, 0x18)
std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>* t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>& t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::operator=(
    t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_player>::t_shared_ptr<t_player>(t_player* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_player>::~t_shared_ptr<t_player>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_garrisonable_adv_object>::t_counted_ptr<t_ownable_garrisonable_adv_object>(
    t_ownable_garrisonable_adv_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>::t_counted_ptr<t_carryover_data>(t_counted_ptr<t_carryover_data> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>::t_counted_ptr<t_carryover_data>(t_carryover_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>::t_counted_ptr<t_carryover_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_carryover_data* t_counted_ptr<t_carryover_data>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>& t_counted_ptr<t_carryover_data>::operator=(
    t_counted_ptr<t_carryover_data> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_carryover_data>& t_counted_ptr<t_carryover_data>::operator=(t_carryover_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_carryover_data* t_counted_ptr<t_carryover_data>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_carryover_data& t_counted_ptr<t_carryover_data>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adventure_ai>::t_owned_ptr<t_adventure_ai>(t_adventure_ai* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; deletes the pointer it owns after 74ab0, which closes two ofstreams and destroys the AI data cache; it is the t_adventure_map+0x10 member; map:11205
VA_CHS_1_1(0x004df9a0, 0x19)
t_owned_ptr<t_adventure_ai>::~t_owned_ptr<t_adventure_ai>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_adventure_ai>::reset(t_adventure_ai* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_ai& t_owned_ptr<t_adventure_ai>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_ai* t_owned_ptr<t_adventure_ai>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::get_levels() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    t_adventure_tile const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_saved_combat>::t_owned_ptr<t_saved_combat>(t_saved_combat* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; deletes the pointer it owns after e1020, the three counted pointer destructor clear_saved_combat also uses; it is the t_adventure_map+0x6fc member; map:11214
VA_CHS_1_1(0x004df9c0, 0x19)
t_owned_ptr<t_saved_combat>::~t_owned_ptr<t_saved_combat>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_saved_combat>::reset(t_saved_combat* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_saved_combat* t_owned_ptr<t_saved_combat>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_shipyard>::t_counted_ptr<t_adv_shipyard>(t_adv_shipyard* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_shroud_transition_map>::t_owned_ptr<t_shroud_transition_map>(t_shroud_transition_map* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; deletes the pointer it owns after e10b0, which destroys a map with a vector of copy on write pointers; local in rebuild_shroud_transitions; map:11219
VA_CHS_1_1(0x004df9e0, 0x19)
t_owned_ptr<t_shroud_transition_map>::~t_owned_ptr<t_shroud_transition_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_map* t_owned_ptr<t_shroud_transition_map>::get() const
{
    // Body unavailable.
}

// confidence:A; read; stores the new pointer, then destroys the old map through e10b0 and frees it; called by rebuild_shroud_transitions and set_players; map:11221
VA_CHS_1_1(0x004dfa00, 0x21)
void t_owned_ptr<t_shroud_transition_map>::reset(t_shroud_transition_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_shroud_transition_map>::swap(t_owned_ptr<t_shroud_transition_map>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_map& t_owned_ptr<t_shroud_transition_map>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_transition_map* t_owned_ptr<t_shroud_transition_map>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_vertex const& t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_vertex& t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    t_adventure_tile_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>::t_basic_isometric_map<t_isometric_vertex_map_base, t_adventure_tile_vertex>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>::t_counted_ptr<t_hero_carryover_data>(
    t_counted_ptr<t_hero_carryover_data> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>::t_counted_ptr<t_hero_carryover_data>(t_hero_carryover_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_carryover_data& t_counted_ptr<t_hero_carryover_data>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>::t_counted_ptr<t_hero>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>& t_counted_ptr<t_hero>::operator=(t_counted_ptr<t_hero> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_visibility_point const*, bool> t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::insert(
    t_visibility_point const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_creature_stack* const*, bool> t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::insert(
    t_creature_stack* const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::swap(
    t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_adventure_object>::t_counted_ptr<t_stationary_adventure_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_adventure_object* t_counted_ptr<t_stationary_adventure_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_adventure_object>& t_counted_ptr<t_stationary_adventure_object>::operator=(
    t_stationary_adventure_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_adventure_object* t_counted_ptr<t_stationary_adventure_object>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int& t_basic_isometric_map<t_isometric_vertex_map_base, int>::get(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<int>::t_isometric_vertex_map<int>(int arg_0, int arg_1, int arg_2, int const& arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:11244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_timed_event>::t_counted_ptr<t_global_timed_event>(t_global_timed_event* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_timed_event>& t_counted_ptr<t_global_timed_event>::operator=(
    t_global_timed_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_timed_event* t_counted_ptr<t_global_timed_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_timed_event& t_counted_ptr<t_global_timed_event>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_triggerable_event>::t_counted_ptr<t_global_triggerable_event>(
    t_global_triggerable_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_triggerable_event>& t_counted_ptr<t_global_triggerable_event>::operator=(
    t_global_triggerable_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_triggerable_event* t_counted_ptr<t_global_triggerable_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_continuous_event>::t_counted_ptr<t_global_continuous_event>(
    t_global_continuous_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_continuous_event>& t_counted_ptr<t_global_continuous_event>::operator=(
    t_global_continuous_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_continuous_event* t_counted_ptr<t_global_continuous_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_placed_event>::t_counted_ptr<t_global_placed_event>(t_global_placed_event* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_placed_event>& t_counted_ptr<t_global_placed_event>::operator=(
    t_global_placed_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_global_placed_event* t_counted_ptr<t_global_placed_event>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; allocates and returns a t_function_handler_2<t_artifact_type, bool &> holding the function pointer; map:11257
VA_CHS_1_1(0x004dfa30, 0x4e)
t_handler_2<t_artifact_type, bool&> function_2_handler(void (* arg_0)(t_artifact_type, bool&))
{
    // Body unavailable.
}

// name:A; map symbol; map:11258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_array<unsigned char>::t_owned_array<unsigned char>(unsigned char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_array<unsigned char>::~t_owned_array<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_owned_array<unsigned char>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char& t_owned_array<unsigned char>::operator[](int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; packs 12 bits into 2 bytes and writes them through streambuf slot +0x1c, so it puts and does not get; map:11262
VA_CHS_1_1(0x004dfa80, 0x80)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<12> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<232> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<12> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates and returns a t_bound_handler_1<t_adventure_map, t_adventure_event_base *> with object and member pointer; map:11265
VA_CHS_1_1(0x004dfb00, 0x5e)
t_handler_1<t_adventure_event_base*> bound_handler(
    t_adventure_map& arg_0,
    void (t_adventure_map::*)(t_adventure_event_base*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material enum_incr(t_material& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns this after an empty element loop; choose_next_month_creature calls it on its local 67 int and 7 int arrays before zeroing them; shares its body with map 11269; map:11267
VA_CHS_1_1(0x004dfb70, 0xc)
t_static_vector<int, 67>::t_static_vector<int, 67>()
{
    // Body unavailable.
}

// confidence:A; read; walks from this+0x10c (67 ints) back to the start; choose_next_month_creature unwinds its arrays with it; map:11268
VA_CHS_1_1(0x004dfb60, 0xd)
t_static_vector<int, 67>::~t_static_vector<int, 67>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<int, 7>::t_static_vector<int, 7>()
{
    // Body unavailable.
}

// confidence:A; read; walks from this+0x1c (7 ints) back to the start; ~t_player runs it on its material array at +0x100; map:11270
VA_CHS_1_1(0x004dfb80, 0xa)
t_static_vector<int, 7>::~t_static_vector<int, 7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int square(int const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway* t_counted_ptr<t_gateway>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_gateway>::t_counted_const_ptr<t_gateway>(t_counted_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_teleporter_exit>::t_counted_const_ptr<t_adv_teleporter_exit>(
    t_counted_ptr<t_adv_teleporter_exit> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_whirlpool>::t_counted_const_ptr<t_adv_whirlpool>(
    t_counted_ptr<t_adv_whirlpool> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction enum_incr(t_direction& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_segment_overlay<t_tile_visibility_data>::t_map_segment_overlay<t_tile_visibility_data>(
    t_map_rect_2d const& arg_0,
    t_tile_visibility_data const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility_data& t_map_segment_overlay<t_tile_visibility_data>::operator[](t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<6> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<6> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls 74ab0, the t_adventure_ai destructor, then deletes this when bit 0 of the flag is set; map:11468
VA_CHS_1_1_COMPGEN(0x004e0fc0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_ai)

// confidence:A; read; calls e1020, the t_saved_combat destructor, then deletes this when bit 0 of the flag is set; map:11469
VA_CHS_1_1_COMPGEN(0x004e0fe0, 0x1e, SCALAR_DELETING_DTOR, t_saved_combat)

// confidence:A; read; calls e10b0, the t_shroud_transition_map destructor, then deletes this when bit 0 of the flag is set; map:11470
VA_CHS_1_1_COMPGEN(0x004e1000, 0x1e, SCALAR_DELETING_DTOR, t_shroud_transition_map)

// name:A; map symbol; map:11471
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adventure_event_base>")

// name:A; map symbol; map:11472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_hero>")

// name:A; map symbol; map:11475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_magi_eye& t_adv_magi_eye::operator=(t_adv_magi_eye const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_obelisk& t_adv_obelisk::operator=(t_adv_obelisk const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_obelisk::t_adv_obelisk(t_adv_obelisk const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map::t_object_node& t_adventure_map::t_object_node::operator=(
    t_adventure_map::t_object_node const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11479
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_map::t_object_node)

// name:A; map symbol; map:11480
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_global_placed_event>")

// name:A; map symbol; map:11481
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_shared_ptr<t_player>")

// name:A; map symbol; map:11482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adv_shipyard>")

// name:A; map symbol; map:11483
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adv_subterranean_gate>")

// name:A; map symbol; map:11485
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_global_timed_event>")

// name:A; map symbol; map:11486
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_global_triggerable_event>")

// name:A; map symbol; map:11487
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_global_continuous_event>")

// name:A; map symbol; map:11488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bool_array)

// name:A; map symbol; map:11489
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_hero_carryover_data>")

// name:A; map symbol; map:11490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_gateway>")

namespace {

// name:A; map symbol; map:11491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_position::t_object_position(t_object_position const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:11492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_const_ptr<t_gateway>")

// name:A; map symbol; map:11493
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_const_ptr<t_adv_teleporter_exit>")

// name:A; map symbol; map:11494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_const_ptr<t_adv_whirlpool>")

// name:A; map symbol; map:11495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>")

// name:A; map symbol; map:11499
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_tile)

// name:A; map symbol; map:11508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bool_array::t_bool_array(t_bool_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_tile_vertex)

// name:A; map symbol; map:11510
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_object_position)

// name:A; map symbol; map:11514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_magi_eye::t_adv_magi_eye(t_adv_magi_eye const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map::t_object_node::t_object_node(t_adventure_map::t_object_node const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; releases three counted pointers at +8, +4 and 0; clear_saved_combat runs it on the t_adventure_map+0x6fc member before the delete; map:11516
VA_CHS_1_1(0x004e1020, 0x83)
t_saved_combat::~t_saved_combat()
{
    // Body unavailable.
}

// name:A; map symbol; map:11517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield>::~t_counted_ptr<t_battlefield>()
{
    // Body unavailable.
}

// confidence:A; read; drops a vector of copy on write pointers at +0x1c, then the shared row data at +0x14; df9e0 runs it on the map local to rebuild_shroud_transitions; map:11518
VA_CHS_1_1(0x004e10b0, 0xd7)
t_shroud_transition_map::~t_shroud_transition_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:11519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_object& t_abstract_adv_object::operator=(t_abstract_adv_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_map_info& t_adv_object_map_info::operator=(t_adv_object_map_info const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_adventure_object& t_stationary_adventure_object::operator=(
    t_stationary_adventure_object const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_gateway>::~t_counted_ptr<t_gateway>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield_terrain_map>::~t_counted_ptr<t_battlefield_terrain_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object& t_adventure_object::operator=(t_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_memory_cache_refrence& t_adventure_object_memory_cache_refrence::operator=(
    t_adventure_object_memory_cache_refrence const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adventure_event_base*>::t_handler_1<t_adventure_event_base*>(
    t_handler_base_1<t_adventure_event_base*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_artifact_type, bool&>::t_handler_2<t_artifact_type, bool&>(
    t_handler_base_2<t_artifact_type, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<t_visibility_point> t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::key_comp(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<t_creature_stack*> t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::key_comp(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>(
    void (* arg_0)(t_artifact_type, bool&)
)
{
    // Body unavailable.
}

// confidence:A; read; loads both arguments into ECX and EDX and calls the function pointer at +4; slot 1 of the t_function_handler_2<t_artifact_type, bool &> vftable; shares its body with map 26383; map:11558
VA_CHS_1_1(0x004e1b20, 0x10)
void t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::operator()(
    t_artifact_type arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::t_bound_handler_1<t_adventure_map, t_adventure_event_base*>(
    t_adventure_map& arg_0,
    void (t_adventure_map::*)(t_adventure_event_base*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::operator()(t_adventure_event_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11561
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>")

// confidence:A; read; slot 0 of the t_function_handler_2<t_artifact_type, bool &> vftable, calls e1bb0 and deletes this when bit 0 is set; map:11562
VA_CHS_1_1_COMPGEN(0x004e1b30, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>")

// name:A; map symbol; map:11563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_artifact_type, bool&>::t_handler_base_2<t_artifact_type, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>")

// confidence:A; read; slot 0 of the t_bound_handler_1<t_adventure_map, t_adventure_event_base *> vftable, calls e1be0 and deletes this when bit 0 is set; map:11565
VA_CHS_1_1_COMPGEN(0x004e1b70, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>")

// name:A; map symbol; map:11566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_adventure_event_base*>::t_handler_base_1<t_adventure_event_base*>()
{
    // Body unavailable.
}

// confidence:A; read; destructor called by e1b30, the deleting destructor of t_function_handler_2<t_artifact_type, bool &>; resets the vftables of its two bases; map:11567
VA_CHS_1_1(0x004e1bb0, 0x21)
t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::~t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_artifact_type, bool&>::~t_handler_base_2<t_artifact_type, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_artifact_type, bool&>::~t_abstract_function_2<void, t_artifact_type, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_artifact_type, bool&>")

// confidence:A; read; slot 0 of the t_abstract_function_2<void, t_artifact_type, bool &> vftable, stores that vftable and deletes this when bit 0 is set; map:11571
VA_CHS_1_1_COMPGEN(0x004e1b50, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_artifact_type, bool&>")

// name:A; map symbol; map:11572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_artifact_type, bool&>")

// name:A; map symbol; map:11573
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_artifact_type, bool&>")

// name:A; map symbol; map:11574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_artifact_type, bool&>::t_abstract_function_2<void, t_artifact_type, bool&>()
{
    // Body unavailable.
}

// confidence:A; read; destructor called by e1b70, the deleting destructor of t_bound_handler_1<t_adventure_map, ...>; resets the vftables of its two bases; map:11575
VA_CHS_1_1(0x004e1be0, 0x21)
t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::~t_bound_handler_1<t_adventure_map, t_adventure_event_base*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_adventure_event_base*>::~t_handler_base_1<t_adventure_event_base*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_adventure_event_base*>::~t_abstract_function_1<void, t_adventure_event_base*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_adventure_event_base*>")

// confidence:A; read; slot 0 of the t_abstract_function_1<void, t_adventure_event_base *> vftable, stores that vftable and deletes this when bit 0 is set; map:11579
VA_CHS_1_1_COMPGEN(0x004e1b90, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_adventure_event_base*>")

// name:A; map symbol; map:11580
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_adventure_event_base*>")

// name:A; map symbol; map:11581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_adventure_event_base*>")

// name:A; map symbol; map:11582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_adventure_event_base*>::t_abstract_function_1<void, t_adventure_event_base*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:11626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_cache_manager>& t_counted_ptr<t_adventure_object_cache_manager>::operator=(
    t_counted_ptr<t_adventure_object_cache_manager> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_event_base>::t_counted_ptr<t_adventure_event_base>(
    t_counted_ptr<t_adventure_event_base> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>(
    int arg_0,
    int arg_1,
    int arg_2,
    t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates the shared default body once at a1de28 with count 1 and an empty vector; rebuild_shroud_transitions and read_shroud_transition_maps call it; map:11629
VA_CHS_1_1(0x004e1d80, 0x4a)
copy_on_write_ptr_details::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>* t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; copies the body with its vector of 2 byte transitions into a new one with count 1 and drops a reference on the old; called by get() df980; map:11630
VA_CHS_1_1(0x004e1dd0, 0xb1)
void t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:11631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_player>::t_shared_ptr<t_player>(t_shared_ptr<t_player> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_player>& t_shared_ptr<t_player>::operator=(t_shared_ptr<t_player> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_player>::set(t_player* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; makes the ring links point at this and stores the pointer, returns nothing; set_players calls it on a new t_player, a plain set would not touch the links; shares its body with map 3067; map:11634
VA_CHS_1_1(0x004e1e90, 0xf)
void t_shared_ptr<t_player>::construct(t_player* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>& t_counted_ptr<t_adventure_object>::operator=(
    t_counted_ptr<t_adventure_object> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>::t_counted_ptr<t_hero>(t_counted_ptr<t_hero> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visibility_point const* t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::lower_bound(
    t_visibility_point const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* const* t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>::lower_bound(
    t_creature_stack* const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; runs the base constructor, stores the level count, calls t_isometric_vertex_map_base::initialize and resizes the int vector with the value; read_heights uses it; map:11643
VA_CHS_1_1(0x004e1ea0, 0x24a)
t_basic_isometric_map<t_isometric_vertex_map_base, int>::t_basic_isometric_map<t_isometric_vertex_map_base, int>(
    int arg_0,
    int arg_1,
    int arg_2,
    int const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_timed_event>::t_counted_ptr<t_global_timed_event>(
    t_counted_ptr<t_global_timed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_timed_event>& t_counted_ptr<t_global_timed_event>::operator=(
    t_counted_ptr<t_global_timed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_triggerable_event>::t_counted_ptr<t_global_triggerable_event>(
    t_counted_ptr<t_global_triggerable_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_triggerable_event>& t_counted_ptr<t_global_triggerable_event>::operator=(
    t_counted_ptr<t_global_triggerable_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_continuous_event>::t_counted_ptr<t_global_continuous_event>(
    t_counted_ptr<t_global_continuous_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_continuous_event>& t_counted_ptr<t_global_continuous_event>::operator=(
    t_counted_ptr<t_global_continuous_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_placed_event>::t_counted_ptr<t_global_placed_event>(
    t_counted_ptr<t_global_placed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_global_placed_event>& t_counted_ptr<t_global_placed_event>::operator=(
    t_counted_ptr<t_global_placed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_gateway>::t_counted_ptr<t_gateway>(t_counted_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_gateway>& t_counted_ptr<t_gateway>::operator=(t_counted_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_teleporter_exit>::t_counted_ptr<t_adv_teleporter_exit>(
    t_counted_ptr<t_adv_teleporter_exit> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_teleporter_exit>& t_counted_ptr<t_adv_teleporter_exit>::operator=(
    t_counted_ptr<t_adv_teleporter_exit> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_gateway>::t_counted_const_ptr<t_gateway>(t_counted_const_ptr<t_gateway> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_gateway>& t_counted_const_ptr<t_gateway>::operator=(
    t_counted_const_ptr<t_gateway> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_teleporter_exit>::t_counted_const_ptr<t_adv_teleporter_exit>(
    t_counted_const_ptr<t_adv_teleporter_exit> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_teleporter_exit>& t_counted_const_ptr<t_adv_teleporter_exit>::operator=(
    t_counted_const_ptr<t_adv_teleporter_exit> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_whirlpool>::t_counted_const_ptr<t_adv_whirlpool>(
    t_counted_const_ptr<t_adv_whirlpool> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_whirlpool>& t_counted_const_ptr<t_adv_whirlpool>::operator=(
    t_counted_const_ptr<t_adv_whirlpool> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_map_segment_overlay<t_tile_visibility_data>::compute_index(t_map_point_2d arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>& t_counted_ptr<t_adventure_object_memory_cache>::operator=(
    t_counted_ptr<t_adventure_object_memory_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>::t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>(
    t_handler_base_1<t_adventure_event_base*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_artifact_type, bool&>>::t_counted_ptr<t_handler_base_2<t_artifact_type, bool&>>(
    t_handler_base_2<t_artifact_type, bool&>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a t_adventure_tile: releases the old bodies at +4 and +8 and reuses the two vectors' storage, so operator= and not a constructor; map:11700
VA_CHS_1_1(0x004e25e0, 0x2be)
t_adventure_tile& t_adventure_tile::operator=(t_adventure_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile::t_adventure_tile(t_adventure_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile& t_abstract_adventure_tile::operator=(t_abstract_adventure_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile::t_abstract_adventure_tile(t_abstract_adventure_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile& t_abstract_tile::operator=(t_abstract_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_abstract_tile(t_abstract_tile const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; sets the reference count at 0 to 1 and copy constructs the vector of 2-byte elements at +4: the t_body made by the split in take_transitions 437340; map:11709
VA_CHS_1_1(0x00839140, 0x67)
copy_on_write_ptr_details::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(
    std::vector<t_shroud_transition, std::allocator<t_shroud_transition>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::t_copy_on_write_ptr<t_abstract_tile::t_transition_info>(
    t_copy_on_write_ptr<t_abstract_tile::t_transition_info> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>& t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::operator=(
    t_copy_on_write_ptr<std::vector<int, std::allocator<int>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes a pointer and a link base, leaves its old ring, deletes the old object when it was alone and joins the new ring; called by the shared pointer vector insert that set_players uses; shares its body with map 3010; map:11714
VA_CHS_1_1(0x004e28a0, 0x77)
void t_shared_ptr<t_player>::assign(t_player* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_player>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_vertex_map_base, int>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    int const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(
    t_copy_on_write_ptr<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_adventure_event_base*>")

// name:A; map symbol; map:11751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_artifact_type, bool&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to e1b70; map:11752
VA_CHS_1_1_COMPGEN(0x004e2d70, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to bd150; map:11753
VA_CHS_1_1_COMPGEN(0x004e2d90, 0x8, VECTOR_DELETING_DTOR, t_adventure_map)

// name:A; map symbol; map:11754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>")

// === .rdata (18 symbols) ===

// confidence:A; rtti-name; map:43270
DATA_CHS_1_1_COMPGEN(0x008e10ac, "const t_adventure_map::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43271
DATA_CHS_1_1_COMPGEN(0x008e10b4, "const t_adventure_map::`vftable'{for `t_abstract_adventure_map'}")

// confidence:A; rtti-name; map:43272
DATA_CHS_1_1_COMPGEN(0x008e1108, "const t_global_timed_event::`vftable'")

// confidence:A; rtti-name; map:43273
DATA_CHS_1_1_COMPGEN(0x008e1110, "const t_global_triggerable_event::`vftable'")

// confidence:A; rtti-name; map:43274
DATA_CHS_1_1_COMPGEN(0x008e1118, "const t_global_continuous_event::`vftable'")

// confidence:A; rtti-name; map:43275
DATA_CHS_1_1_COMPGEN(0x008e1120, "const t_global_placed_event::`vftable'")

// name:A; map symbol; map:43276
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4001e000000000000000

// confidence:A; rtti-name; map:43277
DATA_CHS_1_1_COMPGEN(0x008e1134, "const t_carryover_data::`vftable'")

// name:A; map symbol; map:43278
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`vftable'{for `t_abstract_function_2<void, t_artifact_type, bool&>'}")

// name:A; map symbol; map:43279
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43280
DATA_CHS_1_1_COMPGEN(0x008e115c, "const t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`vftable'{for `t_abstract_function_1<void, t_adventure_event_base*>'}")

// confidence:B; rtti-order; map:43281
DATA_CHS_1_1_COMPGEN(0x008e1168, "const t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43282
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_artifact_type, bool&>::`vftable'{for `t_abstract_function_2<void, t_artifact_type, bool&>'}")

// name:A; map symbol; map:43283
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_artifact_type, bool&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43284
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_adventure_event_base*>::`vftable'{for `t_abstract_function_1<void, t_adventure_event_base*>'}")

// name:A; map symbol; map:43285
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_adventure_event_base*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43286
DATA_CHS_1_1_COMPGEN(0x008e1150, "const t_abstract_function_2<void, t_artifact_type, bool&>::`vftable'")

// confidence:A; rtti-name; map:43287
DATA_CHS_1_1_COMPGEN(0x008e1170, "const t_abstract_function_1<void, t_adventure_event_base*>::`vftable'")

// === .rdata$r (59 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_map@@;vft=4e10ac;col=509270;td=5a73b0;chd=5092e8;offset=8;cdOffset=0;validated-hierarchy; map:48951
DATA_CHS_1_1_COMPGEN(0x00909270, "const t_adventure_map::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=509288;pmd=16,-1,0;attributes=9;validated-hierarchy-link; map:48952
DATA_CHS_1_1_COMPGEN(0x00909288, "t_uncopyable::`RTTI Base Class Descriptor at (16, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=5092a0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:48953
DATA_CHS_1_1_COMPGEN(0x009092a0, "t_counted_object::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_map@@;bcd=5092b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48954
DATA_CHS_1_1_COMPGEN(0x009092b8, "t_adventure_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_map@@;vft=4e10ac;col=509270;td=5a73b0;chd=5092e8;offset=8;cdOffset=0;validated-hierarchy; map:48955
DATA_CHS_1_1_COMPGEN(0x009092d0, "t_adventure_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_map@@;vft=4e10ac;col=509270;td=5a73b0;chd=5092e8;offset=8;cdOffset=0;validated-hierarchy; map:48956
DATA_CHS_1_1_COMPGEN(0x009092e8, "t_adventure_map::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48957
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_map::`RTTI Complete Object Locator'{for `t_abstract_adventure_map'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_player_filtered_event@@;bcd=509310;pmd=64,-1,0;attributes=0;validated-hierarchy-link; map:48958
DATA_CHS_1_1_COMPGEN(0x00909310, "t_global_player_filtered_event::`RTTI Base Class Descriptor at (64, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_timed_event@@;bcd=509328;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48959
DATA_CHS_1_1_COMPGEN(0x00909328, "t_global_timed_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_global_timed_event@@;vft=4e1108;col=509370;td=5a7400;chd=509360;offset=0;cdOffset=0;validated-hierarchy; map:48960
DATA_CHS_1_1_COMPGEN(0x00909340, "t_global_timed_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_global_timed_event@@;vft=4e1108;col=509370;td=5a7400;chd=509360;offset=0;cdOffset=0;validated-hierarchy; map:48961
DATA_CHS_1_1_COMPGEN(0x00909360, "t_global_timed_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_global_timed_event@@;vft=4e1108;col=509370;td=5a7400;chd=509360;offset=0;cdOffset=0;validated-hierarchy; map:48962
DATA_CHS_1_1_COMPGEN(0x00909370, "const t_global_timed_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_triggerable_event@@;bcd=509388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48963
DATA_CHS_1_1_COMPGEN(0x00909388, "t_global_triggerable_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_global_triggerable_event@@;vft=4e1110;col=5093c8;td=5a7428;chd=5093b8;offset=0;cdOffset=0;validated-hierarchy; map:48964
DATA_CHS_1_1_COMPGEN(0x009093a0, "t_global_triggerable_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_global_triggerable_event@@;vft=4e1110;col=5093c8;td=5a7428;chd=5093b8;offset=0;cdOffset=0;validated-hierarchy; map:48965
DATA_CHS_1_1_COMPGEN(0x009093b8, "t_global_triggerable_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_global_triggerable_event@@;vft=4e1110;col=5093c8;td=5a7428;chd=5093b8;offset=0;cdOffset=0;validated-hierarchy; map:48966
DATA_CHS_1_1_COMPGEN(0x009093c8, "const t_global_triggerable_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_continuous_event@@;bcd=5093e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48967
DATA_CHS_1_1_COMPGEN(0x009093e0, "t_global_continuous_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_global_continuous_event@@;vft=4e1118;col=509420;td=5a7458;chd=509410;offset=0;cdOffset=0;validated-hierarchy; map:48968
DATA_CHS_1_1_COMPGEN(0x009093f8, "t_global_continuous_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_global_continuous_event@@;vft=4e1118;col=509420;td=5a7458;chd=509410;offset=0;cdOffset=0;validated-hierarchy; map:48969
DATA_CHS_1_1_COMPGEN(0x00909410, "t_global_continuous_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_global_continuous_event@@;vft=4e1118;col=509420;td=5a7458;chd=509410;offset=0;cdOffset=0;validated-hierarchy; map:48970
DATA_CHS_1_1_COMPGEN(0x00909420, "const t_global_continuous_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_player_filtered_event@@;bcd=509438;pmd=56,-1,0;attributes=0;validated-hierarchy-link; map:48971
DATA_CHS_1_1_COMPGEN(0x00909438, "t_global_player_filtered_event::`RTTI Base Class Descriptor at (56, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_global_placed_event@@;bcd=509450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48972
DATA_CHS_1_1_COMPGEN(0x00909450, "t_global_placed_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_global_placed_event@@;vft=4e1120;col=509490;td=5a7480;chd=509480;offset=0;cdOffset=0;validated-hierarchy; map:48973
DATA_CHS_1_1_COMPGEN(0x00909468, "t_global_placed_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_global_placed_event@@;vft=4e1120;col=509490;td=5a7480;chd=509480;offset=0;cdOffset=0;validated-hierarchy; map:48974
DATA_CHS_1_1_COMPGEN(0x00909480, "t_global_placed_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_global_placed_event@@;vft=4e1120;col=509490;td=5a7480;chd=509480;offset=0;cdOffset=0;validated-hierarchy; map:48975
DATA_CHS_1_1_COMPGEN(0x00909490, "const t_global_placed_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_carryover_data@@;bcd=5094a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48976
DATA_CHS_1_1_COMPGEN(0x009094a8, "t_carryover_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_carryover_data@@;vft=4e1134;col=5094e0;td=5a74a8;chd=5094d0;offset=0;cdOffset=0;validated-hierarchy; map:48977
DATA_CHS_1_1_COMPGEN(0x009094c0, "t_carryover_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_carryover_data@@;vft=4e1134;col=5094e0;td=5a74a8;chd=5094d0;offset=0;cdOffset=0;validated-hierarchy; map:48978
DATA_CHS_1_1_COMPGEN(0x009094d0, "t_carryover_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_carryover_data@@;vft=4e1134;col=5094e0;td=5a74a8;chd=5094d0;offset=0;cdOffset=0;validated-hierarchy; map:48979
DATA_CHS_1_1_COMPGEN(0x009094e0, "const t_carryover_data::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48980
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_artifact_type, bool&>'}")

// name:A; map symbol; map:48981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_2<void, t_artifact_type, bool&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:48982
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_artifact_type, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:48983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:48984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`RTTI Base Class Array'")

// name:A; map symbol; map:48985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48986
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adventure_map@@PAVt_adventure_event_base@@@@;vft=4e115c;col=509628;td=5a7670;chd=5096a0;offset=8;cdOffset=0;validated-hierarchy; map:48987
DATA_CHS_1_1_COMPGEN(0x00909628, "const t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_adventure_event_base*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;bcd=509640;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:48988
DATA_CHS_1_1_COMPGEN(0x00909640, "t_abstract_function_1<void, t_adventure_event_base*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@PAVt_adventure_event_base@@@@;bcd=509658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48989
DATA_CHS_1_1_COMPGEN(0x00909658, "t_handler_base_1<t_adventure_event_base*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_adventure_map@@PAVt_adventure_event_base@@@@;bcd=509670;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48990
DATA_CHS_1_1_COMPGEN(0x00909670, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adventure_map@@PAVt_adventure_event_base@@@@;vft=4e115c;col=509628;td=5a7670;chd=5096a0;offset=8;cdOffset=0;validated-hierarchy; map:48991
DATA_CHS_1_1_COMPGEN(0x00909688, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adventure_map@@PAVt_adventure_event_base@@@@;vft=4e115c;col=509628;td=5a7670;chd=5096a0;offset=8;cdOffset=0;validated-hierarchy; map:48992
DATA_CHS_1_1_COMPGEN(0x009096a0, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48993
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_adventure_map, t_adventure_event_base*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48994
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_artifact_type, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_artifact_type, bool&>'}")

// name:A; map symbol; map:48995
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_artifact_type, bool&>::`RTTI Base Class Array'")

// name:A; map symbol; map:48996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_artifact_type, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48997
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_artifact_type, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48998
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_adventure_event_base*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_adventure_event_base*>'}")

// name:A; map symbol; map:48999
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_adventure_event_base*>::`RTTI Base Class Array'")

// name:A; map symbol; map:49000
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_adventure_event_base*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49001
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_adventure_event_base*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XW4t_artifact_type@@AA_N@@;bcd=5094f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49002
DATA_CHS_1_1_COMPGEN(0x009094f8, "t_abstract_function_2<void, t_artifact_type, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XW4t_artifact_type@@AA_N@@;vft=4e1150;col=509528;td=5a7518;chd=509518;offset=0;cdOffset=0;validated-hierarchy; map:49003
DATA_CHS_1_1_COMPGEN(0x00909510, "t_abstract_function_2<void, t_artifact_type, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XW4t_artifact_type@@AA_N@@;vft=4e1150;col=509528;td=5a7518;chd=509518;offset=0;cdOffset=0;validated-hierarchy; map:49004
DATA_CHS_1_1_COMPGEN(0x00909518, "t_abstract_function_2<void, t_artifact_type, bool&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XW4t_artifact_type@@AA_N@@;vft=4e1150;col=509528;td=5a7518;chd=509518;offset=0;cdOffset=0;validated-hierarchy; map:49005
DATA_CHS_1_1_COMPGEN(0x00909528, "const t_abstract_function_2<void, t_artifact_type, bool&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;bcd=5095e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49006
DATA_CHS_1_1_COMPGEN(0x009095e0, "t_abstract_function_1<void, t_adventure_event_base*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;vft=4e1170;col=509610;td=5a75e8;chd=509600;offset=0;cdOffset=0;validated-hierarchy; map:49007
DATA_CHS_1_1_COMPGEN(0x009095f8, "t_abstract_function_1<void, t_adventure_event_base*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;vft=4e1170;col=509610;td=5a75e8;chd=509600;offset=0;cdOffset=0;validated-hierarchy; map:49008
DATA_CHS_1_1_COMPGEN(0x00909600, "t_abstract_function_1<void, t_adventure_event_base*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;vft=4e1170;col=509610;td=5a75e8;chd=509600;offset=0;cdOffset=0;validated-hierarchy; map:49009
DATA_CHS_1_1_COMPGEN(0x00909610, "const t_abstract_function_1<void, t_adventure_event_base*>::`RTTI Complete Object Locator'")

// === .data (29 symbols) ===

// name:A; map symbol; map:57714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "slot >= 0&& slot < k_artifact_s...")

// name:A; map symbol; map:57715
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\carryover_data.h")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_map@@;td=5a73b0;validated-header; map:57716
DATA_CHS_1_1_COMPGEN(0x009a73b0, "t_adventure_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_global_player_filtered_event@@;td=5a73d0;validated-header; map:57717
DATA_CHS_1_1_COMPGEN(0x009a73d0, "t_global_player_filtered_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_global_timed_event@@;td=5a7400;validated-header; map:57718
DATA_CHS_1_1_COMPGEN(0x009a7400, "t_global_timed_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_global_triggerable_event@@;td=5a7428;validated-header; map:57719
DATA_CHS_1_1_COMPGEN(0x009a7428, "t_global_triggerable_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_global_continuous_event@@;td=5a7458;validated-header; map:57720
DATA_CHS_1_1_COMPGEN(0x009a7458, "t_global_continuous_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_global_placed_event@@;td=5a7480;validated-header; map:57721
DATA_CHS_1_1_COMPGEN(0x009a7480, "t_global_placed_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_carryover_data@@;td=5a74a8;validated-header; map:57722
DATA_CHS_1_1_COMPGEN(0x009a74a8, "t_carryover_data `RTTI Type Descriptor'")

// name:A; map symbol; map:57723
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "anti_stealth >= k_mastery_none&...")

// name:A; map symbol; map:57724
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "visibility >= 0&& visibility < ...")

// name:A; map symbol; map:57725
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\visibility_point.h")

// name:A; map symbol; map:57726
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "type >= 0&& type < k_terrain_co...")

// name:A; map symbol; map:57727
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_impl.is_valid( point )")

// name:A; map symbol; map:57728
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\shroud_transition_m...")

// name:A; map symbol; map:57729
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_visibility >= 0&& new_visib...")

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_effect@@;td=5a74c8;validated-header; map:57730
DATA_CHS_1_1_COMPGEN(0x009a74c8, "t_artifact_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_single_spell@t_artifact_prop@@;td=5a74e8;validated-header; map:57731
DATA_CHS_1_1_COMPGEN(0x009a74e8, "t_artifact_prop::t_single_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XW4t_artifact_type@@AA_N@@;td=5a7518;validated-header; map:57732
DATA_CHS_1_1_COMPGEN(0x009a7518, "t_abstract_function_2<void, t_artifact_type, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@W4t_artifact_type@@AA_N@@;td=5a7558;validated-header; map:57733
DATA_CHS_1_1_COMPGEN(0x009a7558, "t_handler_base_2<t_artifact_type, bool&> `RTTI Type Descriptor'")

// name:A; map symbol; map:57734
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_artifact_type, bool&), t_artifact_type, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XPAVt_adventure_event_base@@@@;td=5a75e8;validated-header; map:57735
DATA_CHS_1_1_COMPGEN(0x009a75e8, "t_abstract_function_1<void, t_adventure_event_base*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@PAVt_adventure_event_base@@@@;td=5a7630;validated-header; map:57736
DATA_CHS_1_1_COMPGEN(0x009a7630, "t_handler_base_1<t_adventure_event_base*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_adventure_map@@PAVt_adventure_event_base@@@@;td=5a7670;validated-header; map:57737
DATA_CHS_1_1_COMPGEN(0x009a7670, "t_bound_handler_1<t_adventure_map, t_adventure_event_base*> `RTTI Type Descriptor'")

// name:A; map symbol; map:57738
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.column < m_extent.bottom_r...")

// name:A; map symbol; map:57739
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.row < m_extent.bottom_righ...")

// name:A; map symbol; map:57740
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.column >= m_extent.top_lef...")

// name:A; map symbol; map:57741
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.row >= m_extent.top_left.r...")

// name:A; map symbol; map:57742
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\map_segment_overlay...")

// === .bss (9 symbols) ===

// name:A; map symbol; map:60008
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_artifact_type, std::pair<t_artifact_type const, t_ai_importance>, std::map<t_artifact_type, t_ai_importance, std::less<t_artifact_type>, std::allocator<t_ai_importance>>::_Kfn, std::less<t_artifact_type>, std::allocator<t_ai_importance>>::_Node*std::_Tree<t_artifact_type, std::pair<t_artifact_type const, t_ai_importance>, std::map<t_artifact_type, t_ai_importance, std::less<t_artifact_type>, std::allocator<t_ai_importance>>::_Kfn, std::less<t_artifact_type>, std::allocator<t_ai_importance>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60010
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_spell, std::pair<t_spell const, t_ai_importance>, std::map<t_spell, t_ai_importance, std::less<t_spell>, std::allocator<t_ai_importance>>::_Kfn, std::less<t_spell>, std::allocator<t_ai_importance>>::_Node*std::_Tree<t_spell, std::pair<t_spell const, t_ai_importance>, std::map<t_spell, t_ai_importance, std::less<t_spell>, std::allocator<t_ai_importance>>::_Kfn, std::less<t_spell>, std::allocator<t_ai_importance>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60012
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_counted_const_ptr<t_adv_ferry>, std::pair<t_counted_const_ptr<t_adv_ferry> const, int>, std::map<t_counted_const_ptr<t_adv_ferry>, int, std::less<t_counted_const_ptr<t_adv_ferry>>, std::allocator<int>>::_Kfn, std::less<t_counted_const_ptr<t_adv_ferry>>, std::allocator<int>>::_Node*std::_Tree<t_counted_const_ptr<t_adv_ferry>, std::pair<t_counted_const_ptr<t_adv_ferry> const, int>, std::map<t_counted_const_ptr<t_adv_ferry>, int, std::less<t_counted_const_ptr<t_adv_ferry>>, std::allocator<int>>::_Kfn, std::less<t_counted_const_ptr<t_adv_ferry>>, std::allocator<int>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60015
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, bool>, std::map<std::string, bool, t_string_insensitive_less, std::allocator<bool>>::_Kfn, t_string_insensitive_less, std::allocator<bool>>::_Node*std::_Tree<std::string, std::pair<std::string const, bool>, std::map<std::string, bool, t_string_insensitive_less, std::allocator<bool>>::_Kfn, t_string_insensitive_less, std::allocator<bool>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60017
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>, std::map<std::string, std::list<t_adv_map_point, std::allocator<t_adv_map_point>>, t_string_insensitive_less, std::allocator<std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>>::_Kfn, t_string_insensitive_less, std::allocator<std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>>::_Node*std::_Tree<std::string, std::pair<std::string const, std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>, std::map<std::string, std::list<t_adv_map_point, std::allocator<t_adv_map_point>>, t_string_insensitive_less, std::allocator<std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>>::_Kfn, t_string_insensitive_less, std::allocator<std::list<t_adv_map_point, std::allocator<t_adv_map_point>>>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60019
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_hero*>, std::map<std::string, t_hero*, t_string_insensitive_less, std::allocator<t_hero*>>::_Kfn, t_string_insensitive_less, std::allocator<t_hero*>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_hero*>, std::map<std::string, t_hero*, t_string_insensitive_less, std::allocator<t_hero*>>::_Kfn, t_string_insensitive_less, std::allocator<t_hero*>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60021
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_town*>, std::map<std::string, t_town*, t_string_insensitive_less, std::allocator<t_town*>>::_Kfn, t_string_insensitive_less, std::allocator<t_town*>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_town*>, std::map<std::string, t_town*, t_string_insensitive_less, std::allocator<t_town*>>::_Kfn, t_string_insensitive_less, std::allocator<t_town*>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60023
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_adv_ferry const*, std::pair<t_adv_ferry const* const, t_level_map_point_2d_list>, std::map<t_adv_ferry const*, t_level_map_point_2d_list, std::less<t_adv_ferry const*>, std::allocator<t_level_map_point_2d_list>>::_Kfn, std::less<t_adv_ferry const*>, std::allocator<t_level_map_point_2d_list>>::_Node*std::_Tree<t_adv_ferry const*, std::pair<t_adv_ferry const* const, t_level_map_point_2d_list>, std::map<t_adv_ferry const*, t_level_map_point_2d_list, std::less<t_adv_ferry const*>, std::allocator<t_level_map_point_2d_list>>::_Kfn, std::less<t_adv_ferry const*>, std::allocator<t_level_map_point_2d_list>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60025
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_level_map_point_2d, std::pair<t_level_map_point_2d const, t_adv_ferry const*>, std::multimap<t_level_map_point_2d, t_adv_ferry const*, std::less<t_level_map_point_2d>, std::allocator<t_adv_ferry const*>>::_Kfn, std::less<t_level_map_point_2d>, std::allocator<t_adv_ferry const*>>::_Node*std::_Tree<t_level_map_point_2d, std::pair<t_level_map_point_2d const, t_adv_ferry const*>, std::multimap<t_level_map_point_2d, t_adv_ferry const*, std::less<t_level_map_point_2d>, std::allocator<t_adv_ferry const*>>::_Kfn, std::less<t_level_map_point_2d>, std::allocator<t_adv_ferry const*>>::_Nil; // Initial value unavailable.
