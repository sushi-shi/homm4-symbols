// adventure_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_object.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 82/196 (A:73 B:8 C:1); unaccounted 114; skipped std 9.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (142 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69812; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004e7cd0, 0x15, STATIC_INIT_DISPATCH, "adventure_object#1")

// name:C; dyninit; see ledger; map:69813
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_object#1")

// confidence:A; read; hidden most-derived flag, builds t_counted_object and the memory cache reference at +8, stores the t_adventure_object vftables, id +0x28 = -1, event_recordable +0x1c = 1; map:11886
VA_CHS_1_1(0x004e7cf0, 0xdf)
t_adventure_object::t_adventure_object()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adventure_object vftables, stop_owner_sound(this), destroys the memory cache reference at +8, ends as t_counted_object; map:11887
VA_CHS_1_1(0x004e7dd0, 0x9d)
t_adventure_object::~t_adventure_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:11888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone() const
{
    // Body unavailable.
}

// confidence:A; read; empty body with four stack arguments in slots 3 and 23 of t_adventure_object; the only void virtuals with four arguments are activate_trigger and on_combat_end, and the slots are in alphabetical order; shares its body with map 11945; map:11889
VA_CHS_1_1(0x004e7e70, 0x3)
void t_adventure_object::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; returns the byte +0x1c that e7e90 sets and the ctor initialises to 1; map:11890
VA_CHS_1_1(0x004e7e80, 0x4)
bool t_adventure_object::is_event_recordable() const
{
    // Body unavailable.
}

// confidence:A; read; stores its bool argument in +0x1c, the byte is_event_recordable returns; map:11891
VA_CHS_1_1(0x004e7e90, 0xa)
void t_adventure_object::set_event_recordable(bool arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:11892
VA_CHS_1_1(0x004e7ea0, 0x1b)
std::string t_adventure_object::get_balloon_help() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_bridge() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_ramp() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:11896
VA_CHS_1_1(0x004e7ec0, 0x16a)
void t_adventure_object::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:11898
VA_CHS_1_1(0x004e8030, 0x17)
void t_adventure_object::destroy()
{
    // Body unavailable.
}

// name:A; map symbol; map:11899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::on_adventure_map_destruction()
{
    // Body unavailable.
}

// confidence:A; read; clears id +0x28, computes the visibility of the owner's team and calls t_adventure_map::remove_visibility and on_visibility_changed; slot 25, called by t_adv_shipyard::on_removed; map:11900
VA_CHS_1_1(0x004e8050, 0xe8)
void t_adventure_object::on_removed()
{
    // Body unavailable.
}

// name:A; map symbol; map:11901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_object::get_scouting_range() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_object::get_version() const
{
    // Body unavailable.
}

// confidence:A; read; if placed (id +0x28 >= 0) increments the move depth +0x3c; on the first level tells the renderer and minimap about the moving object, sets floating +0x1d and calls the map; map:11903
VA_CHS_1_1(0x004e8140, 0x43)
void t_adventure_object::on_move_begin()
{
    // Body unavailable.
}

// confidence:A; read; decrements the move depth +0x3c and at zero clears floating +0x1d, calls on_object_placed and the renderer's object-moved update; map:11904
VA_CHS_1_1(0x004e8190, 0x45)
void t_adventure_object::on_move_end()
{
    // Body unavailable.
}

// confidence:A; read; returns if the new point equals +0x2c..+0x38, else inlined on_move_begin, stores the point, remove_visibility at the old and increase_visibility at the new position, inlined on_move_end; map:11905
VA_CHS_1_1(0x004e81e0, 0x247)
void t_adventure_object::move(t_adv_map_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::update_state()
{
    // Body unavailable.
}

// name:A; map symbol; map:11911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::preprocess_new_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:11912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; walks the object's footprint cells with the per-cell virtual +0x2c and writes position + offset with level and bridge flag into the argument, true on the first hit; map:11913
VA_CHS_1_1(0x004e8430, 0xba)
bool t_adventure_object::get_trigger_cell(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for every trigger cell tries the 8 directions, is_valid, is_ramp_open, get_trigger_object and calls the 3-argument handler with both points and a bool; writes the accepted point; map:11914
VA_CHS_1_1(0x004e84f0, 0x28f)
bool t_adventure_object::scan_adjacent_spaces(
    t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&> arg_0,
    t_adv_map_point& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; three arguments: gets the bool from the creature array's virtual +0x38 and forwards to the four-argument overload e8820; map:11915
VA_CHS_1_1(0x004e8780, 0x94)
bool t_adventure_object::find_adjacent_space(
    t_adv_map_point& arg_0,
    t_creature_array const& arg_1,
    t_handler_2<t_adv_map_point const&, bool&> arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; fills the helper data {map, array, bool, handler}, wraps find_adjacent_space_helper with function_3_handler and add_3rd_argument, discards the second point and calls scan_adjacent_spaces; map:11916
VA_CHS_1_1(0x004e8820, 0x1d7)
bool t_adventure_object::find_adjacent_space(
    t_adv_map_point& arg_0,
    t_creature_array const& arg_1,
    bool arg_2,
    t_handler_2<t_adv_map_point const&, bool&> arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; free function (point, bool&, helper data): blocks_army on the tile, is_river compared with data[2], tile byte +0x1c, optional handler data[3], then sets the bool; map:69814
VA_CHS_1_1(0x004e8a00, 0xf0)
static void find_adjacent_space_helper(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_find_adjacent_space_helper_data& arg_2
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:11917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_find_nearby_space_scanner::find_nearby_space(
    t_adv_map_point& arg_0,
    t_adventure_path_finder& arg_1,
    t_creature_array const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; scanner method on (path point, bool&): blocks_army and water test for the point at +0x40, stores the best point through +4, sets found +8, stops when flag 0x100 is clear; map:11918
VA_CHS_1_1(0x004e8b10, 0x14a)
void t_find_nearby_space_scanner::pathfinder_callback(t_adventure_path_point const& arg_0, bool& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds a path finder and a t_pathfinding_subject with copies of the 7 creatures, start_object_adjacent_pathfind, then handler_based_search with the bound scanner; returns its found flag; map:11919
VA_CHS_1_1(0x004e8c60, 0x2c2)
bool t_adventure_object::find_nearby_space(t_adv_map_point& arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_adventure_object: calls use_boat_cursors on the window argument and returns its cursor at +0xec or +0xe4; map:11920
VA_CHS_1_1(0x004e8f30, 0x20)
t_bitmap_cursor const& t_adventure_object::get_cursor(
    t_adventure_map_window const& arg_0,
    t_army const* arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; map +0x24 null gives null, else tail-jumps to t_adventure_map::get_map_window; map:11921
VA_CHS_1_1(0x004e8f50, 0xf)
t_adventure_map_window* t_adventure_object::get_map_window() const
{
    // Body unavailable.
}

// confidence:A; read; map (this-0x28, base at +0x4c) -> get_map_window -> +0xdc, the frame; null when any is missing; map:11922
VA_CHS_1_1(0x004e8f60, 0x1a)
t_adventure_frame* t_adventure_object::get_adventure_frame() const
{
    // Body unavailable.
}

// confidence:A; read; loads the map from the adjusted this and tail-jumps to t_adventure_map::get_ai; slot 0 of the map info vftable; map:11923
VA_CHS_1_1(0x004e8f80, 0x8)
t_adventure_ai const* t_adventure_object::get_ai() const
{
    // Body unavailable.
}

// confidence:A; read; returns the map pointer +0x24 through the map info base (ecx-0x28); slot 7 of that vftable, the slot on_owner_changed calls to get the map; map:11924
VA_CHS_1_1(0x004e8f90, 0x4)
t_adventure_map* t_adventure_object::get_map() const
{
    // Body unavailable.
}

// confidence:A; read; if +0x1d is clear sets it and calls 65f0 (on_floating_object) of the map with id +0x28; map:11925
VA_CHS_1_1(0x004e8fa0, 0x18)
void t_adventure_object::float_object()
{
    // Body unavailable.
}

// confidence:A; read; if +0x1d is set clears it and calls 6600 (on_object_placed) of the map with id +0x28; map:11926
VA_CHS_1_1(0x004e8fc0, 0x18)
void t_adventure_object::sink_object()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:11927
VA_CHS_1_1(0x004e8fe0, 0x40)
bool t_adventure_object::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_removable() const
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at object+0x38 (the on-bridge flag of the position) through the t_abstract_adv_object base; that secondary vftable has thunks for uses_bridge_heights, and is_removable returns a constant; map:11929
VA_CHS_1_1(0x004e9020, 0x4)
bool t_adventure_object::uses_bridge_heights() const
{
    // Body unavailable.
}

// confidence:A; read; (level, overlay&): returns unless the object is on that level, then raises the overlay cells inside the scouting circle and the stealth square to the mastery; called by t_player::mark_visibility; map:11930
VA_CHS_1_1(0x004e9030, 0x3af)
void t_adventure_object::mark_visibility(
    int arg_0,
    t_map_segment_overlay<t_tile_visibility_data>& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; (new, old player number): maps both to the +0x1b8 team, and if they differ remove_visibility for the old and increase_visibility for the new; called by set_owner and initialize; map:11931
VA_CHS_1_1(0x004e93e0, 0x1e0)
void t_adventure_object::on_owner_changed(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; (new, old range): remove_visibility when the first range is smaller than the second, else increase_visibility, for the owner's team, then on_visibility_changed; map:11932
VA_CHS_1_1(0x004e95c0, 0x12e)
void t_adventure_object::on_scouting_range_changed(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::process_timed_events(t_adventure_map& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::process_continuous_events(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::process_triggerable_events(t_adventure_map& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:11936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_under_fog_of_war(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_under_shroud(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; player < 0 gives false, else the negation of the object's virtual +0x60 with the player; window code uses it as the fog test, while is_under_fog_of_war would need position and size; map:11938
VA_CHS_1_1(0x004e96f0, 0x29)
bool t_adventure_object::hidden_by_fog_of_war(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_enable_shroud and player >= 0 and placed, then the free is_under_shroud(map, player, position, size): hidden_by_shroud with the member is_under_shroud inlined; map:11939
VA_CHS_1_1(0x004e9720, 0x66)
bool t_adventure_object::hidden_by_shroud(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; returns this-0x4c, the t_adventure_object of the map info base at +0x4c; slot 4 of the secondary vftable that also holds get_map and get_adventure_frame; map:11941
VA_CHS_1_1(0x004e9790, 0x4)
t_adventure_object* t_adventure_object::get_adventure_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:11942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::on_begin_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:11943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::on_end_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:11944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_icon_type t_adventure_object::get_icon_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::trigger_event(t_army& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_object::get_attack_range() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_adventure_object::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; -1 for cells the player cannot see, 4 for the owner or an ally, else the best mastery (skill 2, ability 0xb7 gives 3) over the player's armies in range; map:11949
VA_CHS_1_1(0x004e97a0, 0x2b0)
t_skill_mastery t_adventure_object::get_information_level() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69815; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e9d40, 0x20)
// adventure_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69817; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e9d60, 0x5c)
// adventure_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:11950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_adventure_map::get_new_global_adventure_id()
{
    // Body unavailable.
}

// name:A; map symbol; map:11951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::~t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adv_map_point const&, bool&>::t_handler_2<t_adv_map_point const&, bool&>(
    t_handler_2<t_adv_map_point const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:11953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_find_adjacent_space_helper_data::t_find_adjacent_space_helper_data()
{
    // Body unavailable.
}

// confidence:A; read; releases only the counted handler at +0xc of the {map, array, bool, handler} struct; reached only from the unwind table of find_adjacent_space, whose local that struct is; map:11954
VA_CHS_1_1(0x004e8af0, 0x17)
t_find_adjacent_space_helper_data::~t_find_adjacent_space_helper_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:11955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adv_map_point const&, bool&>& t_handler_2<t_adv_map_point const&, bool&>::operator=(
    t_handler_2<t_adv_map_point const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::~t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(
    t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>::~t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map* t_adventure_enemy_marker::get_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::float_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::sink_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_tile_visibility_data::t_tile_visibility_data(t_skill_mastery arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::operator()(
    t_adv_map_point const& arg_0,
    t_adv_map_point const& arg_1,
    bool& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>(
    std::less<t_visibility_point> const& arg_0,
    std::allocator<t_visibility_point> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::clear(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>>::empty(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>(
    t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>& t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::operator=(
    t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>& t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>(
    t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes, stores the function pointer, writes the t_function_handler_3 vftables for t_find_adjacent_space_helper_data, returns the counted pointer through ECX; map:11978
VA_CHS_1_1(0x004e9a50, 0x4e)
t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> function_3_handler(
    void (* arg_0)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes with data reference and counted 3-argument handler, writes the t_add_3rd_handler_2 vftables, releases the by-value handler; map:11979
VA_CHS_1_1(0x004e9aa0, 0xbb)
t_handler_2<t_adv_map_point const&, bool&> add_3rd_argument(
    t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> arg_0,
    t_find_adjacent_space_helper_data& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes with scanner and member pointer and writes the t_bound_handler_2<t_find_nearby_space_scanner> vftables; map:11980
VA_CHS_1_1(0x004e9b60, 0x57)
t_handler_2<t_adventure_path_point const&, bool&> bound_handler(
    t_find_nearby_space_scanner& arg_0,
    void (t_find_nearby_space_scanner::*)(t_adventure_path_point const&, bool&)
)
{
    // Body unavailable.
}

// confidence:A; read; returns *this - 0x48 or null; 0x48 is the counted base of t_pathfinding_subject as find_nearby_space computes it after the ctor; map:11981
VA_CHS_1_1(0x004e9bc0, 0xd)
t_pathfinding_subject* t_counted_ptr<t_pathfinding_subject>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_rect_2d const& t_map_segment_overlay<t_tile_visibility_data>::get_extent() const
{
    // Body unavailable.
}

// name:A; map symbol; map:11984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adventure_path_point const&, bool&>::t_handler_2<t_adventure_path_point const&, bool&>(
    t_handler_base_2<t_adventure_path_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>* t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:11987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(
    void (* arg_0)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_find_adjacent_space_helper_data& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>* arg_0,
    t_find_adjacent_space_helper_data& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>(
    t_find_nearby_space_scanner& arg_0,
    void (t_find_nearby_space_scanner::*)(t_adventure_path_point const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::operator()(
    t_adventure_path_point const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// confidence:A; read; slot 0 of the t_function_handler_3<..., t_find_adjacent_space_helper_data> vftables: calls e9c70, frees on bit 0; shares its body with map 11993; map:11994
VA_CHS_1_1_COMPGEN(0x004e9bf0, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:11995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:11996
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// confidence:A; read; slot 0 of the t_add_3rd_handler_2<..., t_find_adjacent_space_helper_data> vftables: calls e9ca0, frees on bit 0; shares its body with map 11996; map:11997
VA_CHS_1_1_COMPGEN(0x004e9c10, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:11998
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>")

// confidence:A; read; slot 0 of the t_bound_handler_2<t_find_nearby_space_scanner, ...> vftables: calls e9d10, frees on bit 0; shares its body with map 11998; map:11999
VA_CHS_1_1_COMPGEN(0x004e9c30, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adventure_path_point const&, bool&>::t_handler_base_2<t_adventure_path_point const&, bool&>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_function_handler_3 deleting dtor: resets +8 to the t_abstract_function_3<..., helper data> vftable and +0 to t_counted_object, no member to release; map:12001
VA_CHS_1_1(0x004e9c70, 0x21)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::~t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::~t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::~t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12004
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// confidence:A; read; stores the vftable t_abstract_function_3<void, t_adv_map_point const &, bool &, t_find_adjacent_space_helper_data &> and frees on bit 0; slot 0 of that vftable; shares its body with map 12004; map:12005
VA_CHS_1_1_COMPGEN(0x004e9bd0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:12006
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:12007
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:12008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted handler at +0x10, then resets +8 to t_abstract_function_2 and +0 to t_counted_object; called by the t_add_3rd_handler_2 deleting dtor; map:12009
VA_CHS_1_1(0x004e9ca0, 0x66)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::~t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_bound_handler_2<t_find_nearby_space_scanner> deleting dtor: resets +8 to t_abstract_function_2<path point, bool> and +0 to t_counted_object; map:12010
VA_CHS_1_1(0x004e9d10, 0x21)
t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::~t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adventure_path_point const&, bool&>::~t_handler_base_2<t_adventure_path_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_adventure_path_point const&, bool&>::~t_abstract_function_2<void, t_adventure_path_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>")

// confidence:A; read; stores the vftable t_abstract_function_2<void, t_adventure_path_point const &, bool &> and frees on bit 0; slot 0 of that vftable; shares its body with map 12013; map:12014
VA_CHS_1_1_COMPGEN(0x004e9c50, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12015
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12016
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_adventure_path_point const&, bool&>::t_abstract_function_2<void, t_adventure_path_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_find_adjacent_space_helper_data& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>* t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>& t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>(
    t_handler_base_2<t_adventure_path_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12023
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to e9c10; map:12024
VA_CHS_1_1_COMPGEN(0x004e9dc0, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// name:A; map symbol; map:12025
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12026
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>")

// name:A; map symbol; map:12027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>")

// === .rdata (12 symbols) ===

// name:A; map symbol; map:43301
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>'}")

// name:A; map symbol; map:43302
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43303
DATA_CHS_1_1_COMPGEN(0x008e132c, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:43304
DATA_CHS_1_1_COMPGEN(0x008e1338, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43305
DATA_CHS_1_1_COMPGEN(0x008e1340, "const t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_adventure_path_point const&, bool&>'}")

// confidence:B; rtti-order; map:43306
DATA_CHS_1_1_COMPGEN(0x008e134c, "const t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43307
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>'}")

// name:A; map symbol; map:43308
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43309
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_adventure_path_point const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_adventure_path_point const&, bool&>'}")

// name:A; map symbol; map:43310
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_adventure_path_point const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43311
DATA_CHS_1_1_COMPGEN(0x008e1320, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`vftable'")

// confidence:A; rtti-name; map:43312
DATA_CHS_1_1_COMPGEN(0x008e1354, "const t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`vftable'")

// === .rdata$r (35 symbols) ===

// name:A; map symbol; map:49051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>'}")

// name:A; map symbol; map:49052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:49053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:49056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49057
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e132c;col=509b18;td=5a7b30;chd=509b60;offset=8;cdOffset=0;validated-hierarchy; map:49058
DATA_CHS_1_1_COMPGEN(0x00909b18, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;bcd=509b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49059
DATA_CHS_1_1_COMPGEN(0x00909b30, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e132c;col=509b18;td=5a7b30;chd=509b60;offset=8;cdOffset=0;validated-hierarchy; map:49060
DATA_CHS_1_1_COMPGEN(0x00909b48, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e132c;col=509b18;td=5a7b30;chd=509b60;offset=8;cdOffset=0;validated-hierarchy; map:49061
DATA_CHS_1_1_COMPGEN(0x00909b60, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49062
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_find_nearby_space_scanner@?%C:\work\game\adventure_object.cpp8826439@@ABUt_adventure_path_point@@AA_N@@;vft=4e1340;col=509bd0;td=5a7c50;chd=509c48;offset=8;cdOffset=0;validated-hierarchy; map:49063
DATA_CHS_1_1_COMPGEN(0x00909bd0, "const t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adventure_path_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;bcd=509be8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49064
DATA_CHS_1_1_COMPGEN(0x00909be8, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@ABUt_adventure_path_point@@AA_N@@;bcd=509c00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49065
DATA_CHS_1_1_COMPGEN(0x00909c00, "t_handler_base_2<t_adventure_path_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_find_nearby_space_scanner@?%C:\work\game\adventure_object.cpp8826439@@ABUt_adventure_path_point@@AA_N@@;bcd=509c18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49066
DATA_CHS_1_1_COMPGEN(0x00909c18, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_find_nearby_space_scanner@?%C:\work\game\adventure_object.cpp8826439@@ABUt_adventure_path_point@@AA_N@@;vft=4e1340;col=509bd0;td=5a7c50;chd=509c48;offset=8;cdOffset=0;validated-hierarchy; map:49067
DATA_CHS_1_1_COMPGEN(0x00909c30, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_find_nearby_space_scanner@?%C:\work\game\adventure_object.cpp8826439@@ABUt_adventure_path_point@@AA_N@@;vft=4e1340;col=509bd0;td=5a7c50;chd=509c48;offset=8;cdOffset=0;validated-hierarchy; map:49068
DATA_CHS_1_1_COMPGEN(0x00909c48, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49069
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49070
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>'}")

// name:A; map symbol; map:49071
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:49072
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49073
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49074
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_adventure_path_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adventure_path_point const&, bool&>'}")

// name:A; map symbol; map:49075
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_adventure_path_point const&, bool&>::`RTTI Base Class Array'")

// name:A; map symbol; map:49076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_adventure_path_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49077
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_adventure_path_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;bcd=509ad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49078
DATA_CHS_1_1_COMPGEN(0x00909ad0, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e1320;col=509b00;td=5a7a98;chd=509af0;offset=0;cdOffset=0;validated-hierarchy; map:49079
DATA_CHS_1_1_COMPGEN(0x00909ae8, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e1320;col=509b00;td=5a7a98;chd=509af0;offset=0;cdOffset=0;validated-hierarchy; map:49080
DATA_CHS_1_1_COMPGEN(0x00909af0, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;vft=4e1320;col=509b00;td=5a7a98;chd=509af0;offset=0;cdOffset=0;validated-hierarchy; map:49081
DATA_CHS_1_1_COMPGEN(0x00909b00, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;bcd=509b88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49082
DATA_CHS_1_1_COMPGEN(0x00909b88, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;vft=4e1354;col=509bb8;td=5a7bc0;chd=509ba8;offset=0;cdOffset=0;validated-hierarchy; map:49083
DATA_CHS_1_1_COMPGEN(0x00909ba0, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;vft=4e1354;col=509bb8;td=5a7bc0;chd=509ba8;offset=0;cdOffset=0;validated-hierarchy; map:49084
DATA_CHS_1_1_COMPGEN(0x00909ba8, "t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;vft=4e1354;col=509bb8;td=5a7bc0;chd=509ba8;offset=0;cdOffset=0;validated-hierarchy; map:49085
DATA_CHS_1_1_COMPGEN(0x00909bb8, "const t_abstract_function_2<void, t_adventure_path_point const&, bool&>::`RTTI Complete Object Locator'")

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;td=5a7a98;validated-header; map:57761
DATA_CHS_1_1_COMPGEN(0x009a7a98, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;td=5a7960;validated-header; map:57762
DATA_CHS_1_1_COMPGEN(0x009a7960, "t_handler_base_3<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> `RTTI Type Descriptor'")

// name:A; map symbol; map:57763
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&), t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_find_adjacent_space_helper_data@?%C:\work\game\adventure_object.cpp8826439@@@@;td=5a7b30;validated-header; map:57764
DATA_CHS_1_1_COMPGEN(0x009a7b30, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_find_adjacent_space_helper_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XABUt_adventure_path_point@@AA_N@@;td=5a7bc0;validated-header; map:57765
DATA_CHS_1_1_COMPGEN(0x009a7bc0, "t_abstract_function_2<void, t_adventure_path_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@ABUt_adventure_path_point@@AA_N@@;td=5a7c08;validated-header; map:57766
DATA_CHS_1_1_COMPGEN(0x009a7c08, "t_handler_base_2<t_adventure_path_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_find_nearby_space_scanner@?%C:\work\game\adventure_object.cpp8826439@@ABUt_adventure_path_point@@AA_N@@;td=5a7c50;validated-header; map:57767
DATA_CHS_1_1_COMPGEN(0x009a7c50, "t_bound_handler_2<t_find_nearby_space_scanner, t_adventure_path_point const&, bool&> `RTTI Type Descriptor'")
