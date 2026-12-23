// adventure_path_finder.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_path_finder.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 41/90 (A:36 B:3 C:2); unaccounted 49; skipped std 22.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (82 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69793; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004ebe50, 0x15, STATIC_INIT_DISPATCH, "adventure_path_finder#1")

// name:C; dyninit; see ledger; map:69794
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_path_finder#1")

// confidence:C; dyninit-init; owner-conf-C; map:69795; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004ebe70, 0xb, STATIC_INIT_DISPATCH, "adventure_path_finder#2")

// name:C; dyninit; see ledger; map:69796
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_path_finder#2")

namespace {

// name:A; map symbol; map:12149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void copy_enemy_data(t_adventure_path_data const& arg_0, t_adventure_path_data& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes 2-byte version then bitfields, 16-byte point and three floats of a 0x3c path data through streambuf slot 0x1c (sputn); called by t_adventure_path_point::write with this+4; map:12150
VA_CHS_1_1(0x004ebe80, 0x3eb)
bool write_path_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_path_data const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; mirror of the writer through streambuf slot 0x18 (sgetn): rebuilds the same bitfields of *param_2 and the 16-byte point at +0x18; called with this+4 from t_adventure_path_point::read; map:12151
VA_CHS_1_1(0x004ec270, 0x474)
bool read_path_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_adventure_path_data& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; tests bit 0 of the path cell from get_sector, then forwards all eight arguments to find_enemy and tests the army it returns; map:12152
VA_CHS_1_1(0x004ec6f0, 0x7d)
t_army* find_restrictive_enemy(
    t_adventure_map& arg_0,
    t_adventure_enemy_marker const& arg_1,
    t_adv_map_point arg_2,
    t_creature_array const& arg_3,
    t_direction* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; follows direction bits 0x7c000 of flagged path cells (bit 0x100), then scans the objects of that adventure tile for an army whose creature array passes the slot 0x4c test; map:12153
VA_CHS_1_1(0x004ec770, 0x1c2)
t_army* find_enemy(
    t_adventure_map& arg_0,
    t_adventure_enemy_marker const& arg_1,
    t_adv_map_point arg_2,
    t_creature_array const& arg_3,
    t_direction* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; constructor: calls t_adventure_enemy_marker(map) on this, then initialises members 0x2c-0x6c with 0/-1 and returns this; map:12154
VA_CHS_1_1(0x004ec940, 0x47)
t_adventure_path_finder::t_adventure_path_finder(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; caches result in +0x2c/+0x68; for search type 7 looks through the 7 creature slots for ability 0x9e, then asks the owner whether it knows the spell; map:12155
VA_CHS_1_1(0x004ec990, 0x80)
bool t_adventure_path_finder::can_summon_boat()
{
    // Body unavailable.
}

// confidence:A; read; true entry of initialize: EH prologue, returns if +0x20 set or army null, calls t_adventure_enemy_marker::initialize, resets heap and seeds the start point; Ghidra cut it at eca30; map:12156
VA_CHS_1_1(0x004eca10, 0x3f6)
void t_adventure_path_finder::initialize()
{
    // Body unavailable.
}

// confidence:A; read; compares the step cost with the cell of its target point, depending on search type inserts the point in the +0x6c list, stores the 0x3c data in the cell and pushes on the heap at +0x4c; map:12157
VA_CHS_1_1(0x004ece10, 0x33c)
bool t_adventure_path_finder::push(t_path_step& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills the trigger object cache (+0xa4/+0xa8) with get_trigger_object, then t_adventure_tile::blocks_army and corners_block decide; clears the reachable bit for types 6, 8, 9; map:12158
VA_CHS_1_1(0x004ed150, 0xea)
bool t_adventure_path_finder::enter_blocked_tile(t_path_step& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object* t_adventure_path_finder::check_trigger(t_path_step& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_path_finder::validate_water_step(t_path_step const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; the water rules: is_land tests of target and both diagonal neighbours, can_summon_boat, get_ship_construction_barrier; no danger value is computed; map:12161
VA_CHS_1_1(0x004ed240, 0x397)
bool t_adventure_path_finder::check_water(t_path_step& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; the danger rules: find_enemy, value_lost_in_combat added to +0x68, danger grid of +0x30, then impending_defeat and ignore_pathing_danger; map:12162
VA_CHS_1_1(0x004ed5e0, 0x278)
bool t_adventure_path_finder::check_danger(t_path_step& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds a static profile marker named "search_to", pops steps from the heap and calls the check functions for every direction until the target is reached; map:12163
VA_CHS_1_1(0x004ed860, 0xd6a)
void t_adventure_path_finder::search_to(
    t_adv_map_point const* arg_0,
    unsigned int arg_1,
    t_handler_2<t_adventure_path_point const&, bool&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; atexit thunk: destroys the static 0x9e65f0 that search_to constructs under guard 0x9e65e8; only size-0x16 dyninit symbol between search_to and validate_danger; map:69797; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004ee5d0, 0xa)
// t_adventure_path_finder::search_to$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns true for safe owners, else keeps the point inside the search window around the start (+0x54/+0x58/+0x5c) and rejects steps along its border; called only by validate_point; map:12164
VA_CHS_1_1(0x004ee5e0, 0xfb)
bool t_adventure_path_finder::validate_danger(t_adventure_path_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switch on search type +0x28: types 6, 8, 9, 14 call validate_danger, others only test window or level and distance; map:12165
VA_CHS_1_1(0x004ee6e0, 0xd0)
bool t_adventure_path_finder::validate_point(t_adventure_path_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; search_to(&point, ...) then returns address of the 0x3c path data of the point's cell; map:12166
VA_CHS_1_1(0x004ee7b0, 0x53)
t_adventure_path_data const& t_adventure_path_finder::get_data(t_adv_map_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; search_to(&target), clears the path vector and inserts 0x50-byte path points at its end while walking the previous-point fields back; map:12167
VA_CHS_1_1(0x004ee810, 0x235)
bool t_adventure_path_finder::get_path(t_adv_map_point arg_0, t_adventure_path& arg_1, unsigned int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the list pointer in +0x6c, calls search_to(0, move limit, empty handler), resets +0x6c to 0; map:12168
VA_CHS_1_1(0x004eea50, 0x30)
void t_adventure_path_finder::seed_position(
    std::list<t_adv_map_point, std::allocator<t_adv_map_point>>& arg_0,
    unsigned int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; copies the counted handler argument and calls search_to(0, movement, handler), then releases the handler; map:12169
VA_CHS_1_1(0x004eea80, 0x75)
void t_adventure_path_finder::handler_based_search(t_handler_2<t_adventure_path_point const&, bool&> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; initialises, builds a t_path_step from the previous path point and new map point, adds costs, then validate_point and push(t_path_step &); map:12170
VA_CHS_1_1(0x004eeb00, 0x35f)
bool t_adventure_path_finder::push(
    t_adv_map_point const& arg_0,
    t_adventure_path_point const& arg_1,
    unsigned int arg_2,
    unsigned int arg_3,
    float arg_4,
    t_army_path_state arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_adventure_path_point: reads version and 16-byte point into +0x40, then read_path_data(this+4); map:12171
VA_CHS_1_1(0x004eee60, 0xc9)
bool t_adventure_path_point::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_adventure_path_point: writes version and 16 bytes from +0x40, then write_path_data(this+4); map:12172
VA_CHS_1_1(0x004eef30, 0x8f)
bool t_adventure_path_point::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_adventure_path: reads the 2-byte version, requires 0 and calls own slot 0 with (stream, 0); map:12173
VA_CHS_1_1(0x004eefc0, 0x5f)
bool t_adventure_path::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_adventure_path: takes the version argument; -1 reads the old 0x44-byte point records, else resizes the vector and reads each 0x50-byte point through its slot; map:12174
VA_CHS_1_1(0x004ef020, 0x3c3)
bool t_adventure_path::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_adventure_path: writes version and count (size/0x50), then calls slot 1 (write) of each point; map:12175
VA_CHS_1_1(0x004ef3f0, 0xbc)
bool t_adventure_path::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adjacent_point_pusher::t_adjacent_point_pusher()
{
    // Body unavailable.
}

// confidence:A; read; stores finder, army and handler in this, clears the found flag, binds a member handler and passes it to t_adventure_object::scan_adjacent_spaces, returns the flag at +4; map:12177
VA_CHS_1_1(0x004ef4b0, 0x100)
bool t_adjacent_point_pusher::push(
    t_adventure_path_finder& arg_0,
    t_adventure_object const& arg_1,
    t_creature_array& arg_2,
    t_handler_1<t_adv_map_point const&> arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; clears the bool&, on first valid point calls the handler, set_army and get_data and keeps the path point at +0x14, then pushes adjacent points of the same land/water kind; map:12178
VA_CHS_1_1(0x004ef5b0, 0x113)
void t_adjacent_point_pusher::scanner(t_adv_map_point const& arg_0, t_adv_map_point const& arg_1, bool& arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; sets path type, builds a local pusher and calls t_adjacent_point_pusher::push(finder, object, army, handler), returns its bool; map:12179
VA_CHS_1_1(0x004ef6d0, 0xfe)
bool start_object_adjacent_pathfind(
    t_adventure_path_finder& arg_0,
    t_adventure_object const& arg_1,
    t_creature_array& arg_2,
    t_path_search_type arg_3,
    t_handler_1<t_adv_map_point const&> arg_4
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69798; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004efbb0, 0x20)
// adventure_path_finder$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69800; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004efd20, 0x5c)
// adventure_path_finder$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_path_finder$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_path_finder$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_path_finder$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_data const& t_adventure_enemy_marker::get_existing_data(t_adv_map_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_data const& t_adv_path_map::get(t_adv_map_point const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const* t_adventure_enemy_marker::get_army() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_queue::t_adventure_path_queue()
{
    // Body unavailable.
}

// name:A; map symbol; map:12184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_queue& t_adventure_path_queue::operator=(t_adventure_path_queue const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::ai_can_build_ship() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adventure_path_point const&, bool&>::~t_handler_2<t_adventure_path_point const&, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_path_step::t_path_step()
{
    // Body unavailable.
}

// name:A; map symbol; map:12189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>::~t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_path_map::point_exists(t_adv_map_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adventure_path_point const&, bool&>::t_handler_2<t_adventure_path_point const&, bool&>(
    t_handler_2<t_adventure_path_point const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adv_map_point const&>& t_handler_1<t_adv_map_point const&>::operator=(
    t_handler_1<t_adv_map_point const&> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; releases only the counted handler at this+0x10, where push stores its t_handler_1; reached only from the unwind funclet of start_object_adjacent_pathfind; map:12193
VA_CHS_1_1(0x004ef7d0, 0x17)
t_adjacent_point_pusher::~t_adjacent_point_pusher()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adv_map_point const&>::t_handler_1<t_adv_map_point const&>(
    t_handler_1<t_adv_map_point const&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adventure_path_point const&, bool&>::t_handler_2<t_adventure_path_point const&, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_adventure_path_point const&, bool&>::operator()(
    t_adventure_path_point const& arg_0,
    bool& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adv_map_point const&>::t_handler_1<t_adv_map_point const&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_adv_map_point const&>::operator()(t_adv_map_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>(
    t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adventure_path_point const&, bool&>& t_counted_ptr<t_handler_base_2<t_adventure_path_point const&, bool&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>::t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>(
    t_counted_ptr<t_handler_base_1<t_adv_map_point const&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>::t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>& t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>::operator=(
    t_counted_ptr<t_handler_base_1<t_adv_map_point const&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_adv_map_point const&>& t_counted_ptr<t_handler_base_1<t_adv_map_point const&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_army_path_state const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_path_state get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type enum_incr(t_terrain_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_point_old get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, stores t_bound_handler_3<t_adjacent_point_pusher> vftables, object (EDX) and member pointer (stack), returns it as counted handler through hidden ECX; map:12224
VA_CHS_1_1(0x004efa20, 0x57)
t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&> bound_handler(
    t_adjacent_point_pusher& arg_0,
    void (t_adjacent_point_pusher::*)(t_adv_map_point const&, t_adv_map_point const&, bool&)
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_point_old::t_adventure_path_point_old()
{
    // Body unavailable.
}

// name:A; map symbol; map:12228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_data_old::t_adventure_path_data_old()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>(
    t_adjacent_point_pusher& arg_0,
    void (t_adjacent_point_pusher::*)(t_adv_map_point const&, t_adv_map_point const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::operator()(
    t_adv_map_point const& arg_0,
    t_adv_map_point const& arg_1,
    bool& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// name:A; map symbol; map:12232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// name:A; map symbol; map:12233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_adjusted_move_cost::operator()(
    t_adventure_path_point const& arg_0,
    t_adventure_path_point const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12241
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43315
DATA_CHS_1_1_COMPGEN(0x008e13ac, "const t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:43316
DATA_CHS_1_1_COMPGEN(0x008e13b8, "const t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_adjacent_point_pusher@?%C:\work\game\adventure_path_finder.cpp176525722@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4e13ac;col=509d10;td=5a7d78;chd=509d58;offset=8;cdOffset=0;validated-hierarchy; map:49094
DATA_CHS_1_1_COMPGEN(0x00909d10, "const t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_adjacent_point_pusher@?%C:\work\game\adventure_path_finder.cpp176525722@@ABUt_adv_map_point@@ABU3@AA_N@@;bcd=509d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49095
DATA_CHS_1_1_COMPGEN(0x00909d28, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_adjacent_point_pusher@?%C:\work\game\adventure_path_finder.cpp176525722@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4e13ac;col=509d10;td=5a7d78;chd=509d58;offset=8;cdOffset=0;validated-hierarchy; map:49096
DATA_CHS_1_1_COMPGEN(0x00909d40, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_adjacent_point_pusher@?%C:\work\game\adventure_path_finder.cpp176525722@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4e13ac;col=509d10;td=5a7d78;chd=509d58;offset=8;cdOffset=0;validated-hierarchy; map:49097
DATA_CHS_1_1_COMPGEN(0x00909d58, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49098
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_adjacent_point_pusher@?%C:\work\game\adventure_path_finder.cpp176525722@@ABUt_adv_map_point@@ABU3@AA_N@@;td=5a7d78;validated-header; map:57770
DATA_CHS_1_1_COMPGEN(0x009a7d78, "t_bound_handler_3<t_adjacent_point_pusher, t_adv_map_point const&, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")
