// battlefield.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\battlefield.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 928/1623 (A:741 B:43 C:144); unaccounted 695; skipped std 577.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (1207 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69068; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549e90, 0x15, STATIC_INIT_DISPATCH, "battlefield#1")

// name:C; dyninit; see ledger; map:69069
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#1")

// confidence:C; dyninit-init; owner-conf-C; map:69070; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549eb0, 0x15, STATIC_INIT_DISPATCH, "battlefield#2")

// name:C; dyninit; see ledger; map:69071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#2")

// confidence:C; dyninit-init; owner-conf-C; map:69072; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549ed0, 0x15, STATIC_INIT_DISPATCH, "battlefield#3")

// name:C; dyninit; see ledger; map:69073
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#3")

// confidence:C; dyninit-init; owner-conf-C; map:69074; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549ef0, 0x15, STATIC_INIT_DISPATCH, "battlefield#4")

// name:C; dyninit; see ledger; map:69075
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#4")

// confidence:C; dyninit-init; owner-conf-C; map:69076; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549f10, 0x10, STATIC_INIT_DISPATCH, "battlefield#5")

// name:C; dyninit; see ledger; map:69077
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#5")

// confidence:C; dyninit-init; owner-conf-C; map:69078; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549f20, 0x15, STATIC_INIT_DISPATCH, "battlefield#6")

// name:C; dyninit; see ledger; map:69079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield#6")

// confidence:A; read; returns the 0x14-byte element with the smallest int at +0x10 (jge keeps the old one), null for an empty list; map:15915
VA_CHS_1_1(0x00549f40, 0x28)
t_attack_angle const* t_attack_angle_list::get_closest() const
{
    // Body unavailable.
}

// confidence:A; read; returns the 0x14-byte element with the largest int at +0x10 (jle keeps the old one), null for an empty list; map:15916
VA_CHS_1_1(0x00549f70, 0x28)
t_attack_angle const* t_attack_angle_list::get_farthest() const
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0 and copies the message (counted creature pointer, string, priority) to +4; called by the missile spell code 1ee960; map:15917
VA_CHS_1_1(0x00549fa0, 0x16c)
t_battlefield::t_missile_strike_data::t_missile_strike_data(bool arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at +0, which 149fa0 fills with the bool; missile_strike passes it on as the physical attack flag next to the message; map:15918
VA_CHS_1_1(0x0054a110, 0x3)
bool t_battlefield::t_missile_strike_data::get_is_physical_attack() const
{
    // Body unavailable.
}

// confidence:A; read; returns this + 4, where 149fa0 stores the message and missile_strike copies a whole t_combat_action_message from; t_end_damage_spell_data keeps its message at +8. display_creature_action uses the same body for the text at +4 of a message; shares its body with map 19567; map:15919
VA_CHS_1_1(0x0054a120, 0x4)
t_combat_action_message const& t_battlefield::t_missile_strike_data::get_message() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield::t_end_damage_spell_data::t_end_damage_spell_data(
    t_combat_creature* arg_0,
    t_spell arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature* t_battlefield::t_end_damage_spell_data::get_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell t_battlefield::t_end_damage_spell_data::get_spell() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_action_message const& t_battlefield::t_end_damage_spell_data::get_message() const
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69080; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a130, 0x11, STATIC_INIT_DISPATCH, k_spell_cursor)

// confidence:B; dyninit-ctor; owner-conf-B; map:69081; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a150, 0x139, STATIC_CTOR, k_spell_cursor)

// name:A; dyninit; see ledger; map:69082
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_spell_cursor)

// confidence:B; dyninit-dtor; owner-conf-B; map:69083; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a290, 0xa, STATIC_DTOR, k_spell_cursor)

// confidence:C; dyninit-init; owner-conf-C; map:69084; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a2a0, 0x11, STATIC_INIT_DISPATCH, "battlefield#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:69085; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a2c0, 0xd8, STATIC_CTOR, "battlefield#8")

// name:C; dyninit; see ledger; map:69086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:69087; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a3a0, 0xa, STATIC_DTOR, "battlefield#8")

// confidence:C; dyninit-init; owner-conf-C; map:69088; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a3b0, 0x11, STATIC_INIT_DISPATCH, "battlefield#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:69089; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a3d0, 0xd8, STATIC_CTOR, "battlefield#9")

// name:C; dyninit; see ledger; map:69090
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:69091; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a4b0, 0xa, STATIC_DTOR, "battlefield#9")

// confidence:C; dyninit-init; owner-conf-C; map:69092; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a4c0, 0x11, STATIC_INIT_DISPATCH, "battlefield#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:69093; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a4e0, 0xd8, STATIC_CTOR, "battlefield#10")

// name:C; dyninit; see ledger; map:69094
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:69095; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a5c0, 0xa, STATIC_DTOR, "battlefield#10")

// confidence:C; dyninit-init; owner-conf-C; map:69096; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a5d0, 0x11, STATIC_INIT_DISPATCH, "battlefield#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:69097; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a5f0, 0xd8, STATIC_CTOR, "battlefield#11")

// name:C; dyninit; see ledger; map:69098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:69099; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a6d0, 0xa, STATIC_DTOR, "battlefield#11")

// confidence:C; dyninit-init; owner-conf-C; map:69100; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a6e0, 0x11, STATIC_INIT_DISPATCH, "battlefield#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:69101; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a700, 0xd8, STATIC_CTOR, "battlefield#12")

// name:C; dyninit; see ledger; map:69102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:69103; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a7e0, 0xa, STATIC_DTOR, "battlefield#12")

// confidence:C; dyninit-init; owner-conf-C; map:69104; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a7f0, 0x11, STATIC_INIT_DISPATCH, "battlefield#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:69105; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a810, 0xd8, STATIC_CTOR, "battlefield#13")

// name:C; dyninit; see ledger; map:69106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:69107; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a8f0, 0xa, STATIC_DTOR, "battlefield#13")

// confidence:C; dyninit-init; owner-conf-C; map:69108; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a900, 0x11, STATIC_INIT_DISPATCH, "battlefield#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:69109; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054a920, 0xd8, STATIC_CTOR, "battlefield#14")

// name:C; dyninit; see ledger; map:69110
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:69111; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054aa00, 0xa, STATIC_DTOR, "battlefield#14")

// confidence:C; dyninit-init; owner-conf-C; map:69112; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054aa10, 0x11, STATIC_INIT_DISPATCH, "battlefield#15")

// confidence:C; dyninit-ctor; owner-conf-C; map:69113; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054aa30, 0xd8, STATIC_CTOR, "battlefield#15")

// name:C; dyninit; see ledger; map:69114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#15")

// confidence:C; dyninit-dtor; owner-conf-C; map:69115; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054ab10, 0xa, STATIC_DTOR, "battlefield#15")

// confidence:C; dyninit-init; owner-conf-C; map:69116; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054ab20, 0x11, STATIC_INIT_DISPATCH, "battlefield#16")

// confidence:C; dyninit-ctor; owner-conf-C; map:69117; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054ab40, 0x6c6, STATIC_CTOR, "battlefield#16")

// name:C; dyninit; see ledger; map:69118
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#16")

// confidence:C; dyninit-dtor; owner-conf-C; map:69119; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b210, 0x14, STATIC_DTOR, "battlefield#16")

// confidence:C; dyninit-init; owner-conf-C; map:69120; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b230, 0x11, STATIC_INIT_DISPATCH, "battlefield#17")

// confidence:C; dyninit-ctor; owner-conf-C; map:69121; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b250, 0x122, STATIC_CTOR, "battlefield#17")

// name:C; dyninit; see ledger; map:69122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#17")

// confidence:C; dyninit-dtor; owner-conf-C; map:69123; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b380, 0xa, STATIC_DTOR, "battlefield#17")

// confidence:C; dyninit-init; owner-conf-C; map:69124; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b390, 0x11, STATIC_INIT_DISPATCH, "battlefield#18")

// confidence:C; dyninit-ctor; owner-conf-C; map:69125; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b3b0, 0xd2, STATIC_CTOR, "battlefield#18")

// name:C; dyninit; see ledger; map:69126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#18")

// confidence:C; dyninit-dtor; owner-conf-C; map:69127; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b490, 0xa, STATIC_DTOR, "battlefield#18")

// confidence:C; dyninit-init; owner-conf-C; map:69128; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b4a0, 0x11, STATIC_INIT_DISPATCH, "battlefield#19")

// confidence:C; dyninit-ctor; owner-conf-C; map:69129; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b4c0, 0xd2, STATIC_CTOR, "battlefield#19")

// name:C; dyninit; see ledger; map:69130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#19")

// confidence:C; dyninit-dtor; owner-conf-C; map:69131; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0054b5a0, 0xa, STATIC_DTOR, "battlefield#19")

// confidence:A; read; two t_creature_array pointers go to +0x34 and +0x38, stores the t_battlefield vftables and calls initialize; called by t_saved_combat::read; map:15924
VA_CHS_1_1(0x0054b5b0, 0x441)
t_battlefield::t_battlefield(t_creature_array* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; constructor called by t_combat_window::create_battlefield with the context: builds the cell maps from the terrain map, gets the castle, flattens it, sets preset passability maps and runs t_combat_obstacle_placer; map:15925
VA_CHS_1_1(0x0054be10, 0x8cd)
t_battlefield::t_battlefield(
    t_combat_context& arg_0,
    t_screen_point const& arg_1,
    t_battlefield_terrain_map& arg_2,
    t_combat_window* arg_3,
    std::vector<t_cached_ptr<t_battlefield_preset_map_in_game>, std::allocator<t_cached_ptr<t_battlefield_preset_map_in_game>>> const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; static array of 6 * 3 castle caches keyed by town name and get_town_image_keyword, returns the cached castle of the town in EDX through ECX, empty if it has none; map:69132
VA_CHS_1_1(0x0054c6e0, 0x28a)
static t_cached_ptr<t_combat_castle> get_castle(t_town const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the static array 9ed800 (0x12 elements of 8 bytes, the castle caches of get_castle) and the cache destructor to the vector destructor iterator; get_castle hands it to atexit; map:69133; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0054c970, 0x14)
// get_castle$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:69134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void get_castle_objects(
    t_combat_castle& arg_0,
    std::vector<t_combat_object_model_cache, std::allocator<t_combat_object_model_cache>>& arg_1,
    double arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; loops over all 0x18-byte castle items in ECX and the cached models in EDX and resets the terrain height under each to the int argument; flatten_area for one model is inlined into the loop; map:69135
VA_CHS_1_1(0x0054c990, 0xfa)
static void flatten_castle(
    t_combat_castle const& arg_0,
    std::vector<t_cached_ptr<t_compound_object_model>, std::allocator<t_cached_ptr<t_compound_object_model>>> const& arg_1,
    t_battlefield_terrain_map& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void flatten_area(
    t_compound_object_model const& arg_0,
    t_map_point_2d const& arg_1,
    t_battlefield_terrain_map& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; maximum over all castle items of (item row >> 4) + model size, taking the models from the vector in EDX; the constructor stores it at +0x6c, the castle row; map:69137
VA_CHS_1_1(0x0054ca90, 0x171)
static int find_castle_row(
    t_combat_castle const& arg_0,
    std::vector<t_cached_ptr<t_compound_object_model>, std::allocator<t_cached_ptr<t_compound_object_model>>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; maximum of (item row >> 4) over the castle items without the model size; the constructor stores it at +0x64 beside the castle row; map:69138
VA_CHS_1_1(0x0054cc10, 0x51)
static int find_castle_inside_row(
    t_combat_castle const& arg_0,
    std::vector<t_cached_ptr<t_compound_object_model>, std::allocator<t_cached_ptr<t_compound_object_model>>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; sets the river bits (value 9) in the tiles of rows param_2 to param_3 at the row end and calls set_river_height on the terrain map; called when the town has a moat level of 2 or more; map:69139
VA_CHS_1_1(0x0054cc70, 0x7e)
static void draw_moat(t_battlefield_terrain_map& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; initializes the ai data cache, the owners, the cursors, the non-blocking message displayer and the sequence loader thread; called by both constructors; map:15926
VA_CHS_1_1(0x0054ceb0, 0x5a8)
void t_battlefield::initialize()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_battlefield vftables, calls clear and destroys all members down to t_idle_processor and t_counted_object; map:15927
VA_CHS_1_1(0x0054d480, 0x5b6)
t_battlefield::~t_battlefield()
{
    // Body unavailable.
}

// confidence:A; read; calls slot +100 of every object in the list +0x36c, empties the object, creature and window lists, drops the handlers and ends the running animations; map:15928
VA_CHS_1_1(0x0054da40, 0x1bc)
void t_battlefield::clear()
{
    // Body unavailable.
}

// confidence:A; read; walks the castle items and their object model caches and places a t_castle_gate (type 0x22), t_compound_object or t_stationary_combat_object for each; map:15929
VA_CHS_1_1(0x0054dc00, 0x555)
void t_battlefield::place_castle(
    t_combat_castle const& arg_0,
    std::vector<t_combat_object_model_cache, std::allocator<t_combat_object_model_cache>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_as_grass(
    t_compound_object_model const& arg_0,
    t_map_point_2d const& arg_1,
    t_battlefield& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; for each cached preset map of the vector takes the passability map of the same size and sets terrain type and forbidden/obstacle bits per cell from its byte values 0, 1, 2 and 0xff; map:15930
VA_CHS_1_1(0x0054e260, 0x20c)
void t_battlefield::set_preset_passability_maps(
    std::vector<t_cached_ptr<t_battlefield_preset_map_in_game>, std::allocator<t_cached_ptr<t_battlefield_preset_map_in_game>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; sets the forbidden bit (4) of the first and last cell of every row and of the cells with row + column below 0x37; map:15931
VA_CHS_1_1(0x0054e470, 0x80)
void t_battlefield::set_forbidden_cells()
{
    // Body unavailable.
}

// confidence:A; read; inserts the counted creature into the list at +0xd8 before the first one with a smaller drawing order (slot +0x2c); called by on_placed; map:15932
VA_CHS_1_1(0x0054e4f0, 0xf4)
void t_battlefield::add(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the creature in the list at +0xd8, unlinks it and reinserts it near its place by the slot +0x2c order; called by on_moved; map:15933
VA_CHS_1_1(0x0054e5f0, 0x16c)
void t_battlefield::set_creature_drawing_order(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the creature in the list at +0xd8, unlinks and frees the node; called by on_removed; map:15934
VA_CHS_1_1(0x0054e760, 0x56)
void t_battlefield::remove(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; scales the screen point by the view ratio of the current view size and returns the bool of the object's hit test slot +0x4c with the time argument; map:15935
VA_CHS_1_1(0x0054e7c0, 0xef)
bool t_battlefield::object_hit_test(
    t_abstract_combat_object const& arg_0,
    unsigned long arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::compute_terrain_height_under_object(t_abstract_combat_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; point >> 4 gives the cell, interpolates the heights of its four vertices by the low 4 bits, returns the default height +0x58 outside the map; map:15937
VA_CHS_1_1(0x0054e8b0, 0x151)
int t_battlefield::compute_terrain_height(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; adds half of the second point (a size) to the first and calls compute_terrain_height(point); no object is used; map:15938
VA_CHS_1_1(0x0054ea10, 0x39)
int t_battlefield::compute_terrain_height(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; takes the footprint size of the object at +8 (slot +8), adds size * 8 to both ints of the point and returns compute_terrain_height: the int result is no logical point; map:15939
VA_CHS_1_1(0x0054ea50, 0x3e)
int t_battlefield::compute_terrain_height_under_object(
    t_abstract_combat_object const& arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_cell_vertex&> t_battlefield::get_cell_vertex_quad(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_cell_vertex const&> t_battlefield::get_cell_vertex_quad(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_point_2d<t_rational<int>> const& t_battlefield::get_view_ratio() const
{
    // Body unavailable.
}

// confidence:A; read; tail call of get_battlefield_view_size(+0x430), whose record starts with the width and height; the ratio is at +8 of it. The battlefield window adds both ints to its corner; map:15943
VA_CHS_1_1(0x0054ea90, 0xb)
t_screen_point const& t_battlefield::get_view_size() const
{
    // Body unavailable.
}

// confidence:A; read; for every cell of the map +0x70 reads the terrain tile at half row and column and calls set_terrain_type with its low 5 bits and bit 5; map:15944
VA_CHS_1_1(0x0054eaa0, 0xc1)
void t_battlefield::initialize_cell_map(t_battlefield_terrain_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the height of every vertex of the map +0x9c from the terrain vertices, averaging two or four of them at odd rows and columns; map:15945
VA_CHS_1_1(0x0054eb70, 0x2ef)
void t_battlefield::initialize_cell_vertex_map(t_battlefield_terrain_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor part: picks a random living creature that stands still and plays its fidget animation (action 3), then sets the next idle time; map:15946
VA_CHS_1_1(0x0054ee60, 0x1b2)
void t_battlefield::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; passes the object to t_battlefield_window::invalidate_object if the window at +0x434 exists; map:15947
VA_CHS_1_1(0x0054f020, 0x17)
void t_battlefield::invalidate(t_abstract_combat_object& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for each set byte of the footprint adds the object to the cell (16bbb0); called by place_object, and after the move in move_object; map:15948
VA_CHS_1_1(0x0054f040, 0xa0)
void t_battlefield::stamp(
    t_abstract_combat_object* arg_0,
    t_combat_footprint const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; for each set byte of the footprint calls t_battlefield_cell::remove with the object; called by remove_object and before the move in move_object; map:15949
VA_CHS_1_1(0x0054f0e0, 0xa0)
void t_battlefield::unstamp(
    t_abstract_combat_object* arg_0,
    t_combat_footprint const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; moves the object to the 3d point, inserts it into the list +0x36c by drawing order, stamps its footprint, invalidates and calls the on_placed slot; map:15950
VA_CHS_1_1(0x0054f180, 0x144)
void t_battlefield::place_object(t_counted_ptr<t_abstract_combat_object> arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; splices the object's list node (+0x24) out of the object list and back in at the place given by slot +0x2c; map:15951
VA_CHS_1_1(0x0054f2d0, 0x172)
void t_battlefield::set_drawing_order(t_abstract_combat_object& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; re-centres the creature for the new footprint size, unstamps it, calls set_model with the cached model and stamps it again; called by hero_model_cheat; map:15952
VA_CHS_1_1(0x0054f450, 0x232)
void t_battlefield::change_model(t_combat_creature& arg_0, t_cached_ptr<t_combat_actor_model> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns if the position is unchanged, else unstamps, moves, sets the drawing order, stamps, invalidates and clears the ai paths; map:15953
VA_CHS_1_1(0x0054f690, 0x1c0)
void t_battlefield::move_object(t_abstract_combat_object& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; unlinks the object's list node from +0x36c, unstamps it, calls the removed slot +0x74, invalidates and clears the ai paths; map:15954
VA_CHS_1_1(0x0054f850, 0x168)
void t_battlefield::remove_object(t_counted_ptr<t_abstract_combat_object> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if action or frame differ from +0x6c and +0x74, invalidates the actor, calls t_combat_actor::set_current_action and invalidates it again; map:15955
VA_CHS_1_1(0x0054f9d0, 0x4c)
void t_battlefield::set_current_action(t_combat_actor& arg_0, t_combat_actor_action_id arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; if the direction differs from actor +0x70: invalidates, calls slot +0x7c, set_current_direction and slot +0x78, invalidates again; frame and action stay; map:15956
VA_CHS_1_1(0x0054fa20, 0x4e)
void t_battlefield::set_current_direction(t_combat_actor& arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// confidence:A; read; compares direction +0x70, action +0x6c and frame +0x74, then sets direction and action between two invalidate_object calls; map:15957
VA_CHS_1_1(0x0054fa70, 0x71)
void t_battlefield::set_current_direction_and_action(
    t_combat_actor& arg_0,
    t_direction arg_1,
    t_combat_actor_action_id arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; compares the int with frame +0x74 of the actor, sets it through 1b1760 between two invalidate_object calls; map:15958
VA_CHS_1_1(0x0054faf0, 0x40)
void t_battlefield::set_current_frame_num(t_combat_actor& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; four static rationals (32, 32/2, 16, 16/2), turns the rational screen point into a cell and corrects it with the terrain heights, returns false if no cell is hit; called by cell_hit_test; map:15959
VA_CHS_1_1(0x0054fb30, 0x67e)
bool t_battlefield::raw_cell_hit_test(t_point_2d<t_rational<int>> const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69141; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005501b0, 0x1)
// t_battlefield::raw_cell_hit_test$sdtor4
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69142; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005501c0, 0x1)
// t_battlefield::raw_cell_hit_test$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69143; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005501d0, 0x1)
// t_battlefield::raw_cell_hit_test$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69144; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005501e0, 0x1)
// t_battlefield::raw_cell_hit_test$sdtor1
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:15960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_battlefield::cell_to_screen_point(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_battlefield::cell_to_screen_point(t_map_point_3d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the view width as a float times the constant 8e3f40 (1/1180), used as scale for object models; map:15962
VA_CHS_1_1(0x005501f0, 0x14)
double t_battlefield::get_model_scale() const
{
    // Body unavailable.
}

// confidence:A; read; isometric projection of an unscaled 3d point (y - x, x + y minus map size * 16, height against +0x58) divided by the view ratios, returned through a hidden pointer; used for object positions in subcells; map:15963
VA_CHS_1_1(0x00550210, 0x149)
t_screen_point t_battlefield::subcell_to_screen_point(t_map_point_3d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator t_battlefield::object_hit_test(
    unsigned long arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; tests the t_stationary_combat_objects of type 0x23 first, returning their cell, then converts the screen point with the view ratio and calls raw_cell_hit_test; map:15965
VA_CHS_1_1(0x00550360, 0x258)
bool t_battlefield::cell_hit_test(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns get_attackable_object of the cell from cell_hit_test, else walks the object list backwards and returns the first attackable object whose hit test slot +0x4c is true; map:15966
VA_CHS_1_1(0x005505c0, 0x1c0)
t_abstract_combat_object* t_battlefield::attackable_hit_test(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::const_iterator t_battlefield::object_hit_test(
    unsigned long arg_0,
    t_screen_point const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; takes the footprint of the int size and returns true if the first or last used column of any row lies outside the cell map; map:15968
VA_CHS_1_1(0x00550780, 0xec)
bool t_battlefield::off_map(int arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; gets the footprint of the object (e9f0) and passes its size with the point to off_map(int, point); map:15969
VA_CHS_1_1(0x00550870, 0x1f)
bool t_battlefield::off_map(t_combat_object_base const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::can_place(
    t_combat_object_base const& arg_0,
    t_map_point_2d const& arg_1,
    t_abstract_combat_object const* arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; walks the footprint of the object base and returns false if a used cell is outside the map or t_battlefield_cell::is_blocked(object); map:15971
VA_CHS_1_1(0x00550890, 0xd6)
bool t_battlefield::can_place(t_combat_object_base const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; same test for a plain size: get_combat_footprint(int) and is_blocked with a null object; called by t_summon_obstacle::can_cast_here; map:15972
VA_CHS_1_1(0x00550970, 0x14a)
bool t_battlefield::can_place(t_map_point_2d const& arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; enables or disables the combat window's buttons (all, cancel spell, cast spell, wait, options, auto combat) by the state +0x40c and sets the cursor mode; map:15973
VA_CHS_1_1(0x00550ac0, 0x1ae)
void t_battlefield::set_buttons()
{
    // Body unavailable.
}

// confidence:A; read; stores the mode in the acting creature +0xb68 and in +0xe4 and passes it to t_combat_window::set_cursor_mode; map:15974
VA_CHS_1_1(0x00550c70, 0x22)
void t_battlefield::set_cursor_mode(t_combat_cursor_mode arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69145; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550ca0, 0x11, STATIC_INIT_DISPATCH, "battlefield#20")

// confidence:C; dyninit-ctor; owner-conf-C; map:69146; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550cc0, 0xd2, STATIC_CTOR, "battlefield#20")

// name:C; dyninit; see ledger; map:69147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#20")

// confidence:C; dyninit-dtor; owner-conf-C; map:69148; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550da0, 0xa, STATIC_DTOR, "battlefield#20")

// confidence:C; dyninit-init; owner-conf-C; map:69149; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550db0, 0x11, STATIC_INIT_DISPATCH, "battlefield#21")

// confidence:C; dyninit-ctor; owner-conf-C; map:69150; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550dd0, 0xd2, STATIC_CTOR, "battlefield#21")

// name:C; dyninit; see ledger; map:69151
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#21")

// confidence:C; dyninit-dtor; owner-conf-C; map:69152; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550eb0, 0xa, STATIC_DTOR, "battlefield#21")

// confidence:C; dyninit-init; owner-conf-C; map:69153; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550ec0, 0x11, STATIC_INIT_DISPATCH, "battlefield#22")

// confidence:C; dyninit-ctor; owner-conf-C; map:69154; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550ee0, 0xd2, STATIC_CTOR, "battlefield#22")

// name:C; dyninit; see ledger; map:69155
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#22")

// confidence:C; dyninit-dtor; owner-conf-C; map:69156; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550fc0, 0xa, STATIC_DTOR, "battlefield#22")

// confidence:C; dyninit-init; owner-conf-C; map:69157; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550fd0, 0x11, STATIC_INIT_DISPATCH, "battlefield#23")

// confidence:C; dyninit-ctor; owner-conf-C; map:69158; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00550ff0, 0xd2, STATIC_CTOR, "battlefield#23")

// name:C; dyninit; see ledger; map:69159
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#23")

// confidence:C; dyninit-dtor; owner-conf-C; map:69160; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005510d0, 0xa, STATIC_DTOR, "battlefield#23")

// confidence:C; dyninit-init; owner-conf-C; map:69161; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005510e0, 0x11, STATIC_INIT_DISPATCH, "battlefield#24")

// confidence:C; dyninit-ctor; owner-conf-C; map:69162; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00551100, 0xd2, STATIC_CTOR, "battlefield#24")

// name:C; dyninit; see ledger; map:69163
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#24")

// confidence:C; dyninit-dtor; owner-conf-C; map:69164; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005511e0, 0xa, STATIC_DTOR, "battlefield#24")

// confidence:A; read; opens a t_scroll_menu whose items are bound to a t_combat_cursor_mode handler with the arguments 3, 2, 4 ... 1; map:15975
VA_CHS_1_1(0x005511f0, 0x4be)
void t_battlefield::cursor_mode_menu(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; shows the damage number and, if deaths are positive, the death count in t_text_windows of a drifting t_timed_window, by get_show_combat_damage and get_show_combat_deaths; map:15976
VA_CHS_1_1(0x005516b0, 0x4a7)
void t_battlefield::add_damage_text(t_combat_creature const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; finds the icon name ("damage" ...) in the table by the t_message_icon and news a t_bitmap_group_window left of the text window in the parent; map:69165
VA_CHS_1_1(0x00551b60, 0x237)
static void add_message_icon(t_battlefield& arg_0, t_message_icon arg_1, t_window* arg_2, t_window* arg_3)
{
    // Body unavailable.
}

// confidence:A; read; static vectors of scales and t_bitmap_group_cache; adds a cache for "icons.combat_messages" at a new scale and returns its bitmap group; map:69166
VA_CHS_1_1(0x00551da0, 0x1f0)
static t_cached_ptr<t_bitmap_group> get_message_icon(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the static vector of doubles 9ed9f0, the second static of get_message_icon (guard bit 2), which hands this routine to atexit; map:69167; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00551f90, 0x20)
// get_message_icon$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the static vector of 8-byte caches 9ed9c8, the first static of get_message_icon (guard bit 1), which hands this routine to atexit; map:69168; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00551fb0, 0x51)
// get_message_icon$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; filters by message icon (death, damage, other text options), puts the string in the given color into a t_timed_window above the object, adds the icon and calls add_drift_window; map:15977
VA_CHS_1_1(0x00552010, 0x33c)
void t_battlefield::add_text(
    t_abstract_combat_object& arg_0,
    std::string const& arg_1,
    t_pixel_24 const& arg_2,
    t_message_icon arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; moves the timed window down until it overlaps no other drift window with the same drift, clears a drift that would leave the screen, binds an end handler and appends it to the list +0x280; map:15978
VA_CHS_1_1(0x00552350, 0x2ef)
void t_battlefield::add_drift_window(t_timed_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the counted object to the list at +0xcc of the battlefield; called by t_combat_label::on_placed; map:15979
VA_CHS_1_1(0x005526e0, 0xba)
void t_battlefield::add_creature_label(t_abstract_combat_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; removes every node with this object from the list at +0xcc; called by t_combat_label::on_removed; map:15980
VA_CHS_1_1(0x005527a0, 0xb4)
void t_battlefield::remove_creature_label(t_abstract_combat_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves the label rectangle (slot +0x3c) down until it overlaps no other label of the list +0xcc and returns the 3d point with the changed height; called by t_combat_label::compute_position; map:15981
VA_CHS_1_1(0x00552860, 0x23a)
t_map_point_3d t_battlefield::compute_label_position(
    t_abstract_combat_object const* arg_0,
    t_map_point_3d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; unlinks and frees the node with this window from the drift window list at +0x280; map:15982
VA_CHS_1_1(0x00552aa0, 0x56)
void t_battlefield::remove_drift_window(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; puts the string in yellow into a t_timed_window of 3000 ms without drift above the creature; called by the martyr, sacrifice and teleport spells for their second target; map:15983
VA_CHS_1_1(0x00552b00, 0x23d)
void t_battlefield::add_prompt(t_combat_creature& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69169; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00552d40, 0x11, STATIC_INIT_DISPATCH, "battlefield#25")

// confidence:C; dyninit-ctor; owner-conf-C; map:69170; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00552d60, 0xd2, STATIC_CTOR, "battlefield#25")

// name:C; dyninit; see ledger; map:69171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#25")

// confidence:C; dyninit-dtor; owner-conf-C; map:69172; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00552e40, 0xa, STATIC_DTOR, "battlefield#25")

// confidence:A; read; returns false if the regenerated flag +0xa51 is set or neither ability 0x38 nor spell 0x83 is present, else heals up to the damage at +0xa4, sets the flag and shows the text; map:15984
VA_CHS_1_1(0x00552e50, 0x239)
bool t_battlefield::check_regeneration(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; increments the counter +0x3a8 and appends the animation to the list +0x39c; called by the t_counted_animation constructor; map:15985
VA_CHS_1_1(0x00553090, 0x62)
void t_battlefield::animation_started(t_counted_animation* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; decrements the counter +0x3a8 and removes the animation from the list +0x39c; called by t_counted_animation::animation_ended; map:15986
VA_CHS_1_1(0x00553100, 0x60)
void t_battlefield::animation_ended(t_counted_animation* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the creature at +0x2c and calls choose_action if it is the acting creature +0x28; called by t_combat_window::net_async_receive; map:15987
VA_CHS_1_1(0x00553160, 0x16)
void t_battlefield::set_acting_remote(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; deselects the old acting creature, stores the new one at +0x28, creates its default spell, handles morale, regeneration, poison and plague and returns whether the turn was used up; map:15988
VA_CHS_1_1(0x00553180, 0x70d)
bool t_battlefield::set_acting(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes two object bases (size slot +8) with a 2d cell each, forms both centres in 16.16 and calls the point version of get_direction; map:15989
VA_CHS_1_1(0x00553910, 0x5a)
t_direction get_direction(
    t_combat_object_base const& arg_0,
    t_map_point_2d arg_1,
    t_combat_object_base const& arg_2,
    t_map_point_2d arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_ranged_damage(t_combat_creature const& arg_0, t_combat_creature const& arg_1) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69173; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553970, 0x11, STATIC_INIT_DISPATCH, "battlefield#26")

// confidence:C; dyninit-ctor; owner-conf-C; map:69174; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553990, 0xd2, STATIC_CTOR, "battlefield#26")

// name:C; dyninit; see ledger; map:69175
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#26")

// confidence:C; dyninit-dtor; owner-conf-C; map:69176; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553a70, 0xa, STATIC_DTOR, "battlefield#26")

// confidence:C; dyninit-init; owner-conf-C; map:69177; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553a80, 0x11, STATIC_INIT_DISPATCH, "battlefield#27")

// confidence:C; dyninit-ctor; owner-conf-C; map:69178; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553aa0, 0xd2, STATIC_CTOR, "battlefield#27")

// name:C; dyninit; see ledger; map:69179
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#27")

// confidence:C; dyninit-dtor; owner-conf-C; map:69180; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00553b80, 0xa, STATIC_DTOR, "battlefield#27")

// confidence:A; read; plays the ranged attack animation (10) towards the 3d point with a key frame handler that creates the missile, spends a shot and clears the ai paths; map:15991
VA_CHS_1_1(0x00553b90, 0x2bd)
void t_battlefield::begin_ranged_attack(t_combat_creature& arg_0, t_map_point_3d const& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; aims at the centre of the target creature at half its height, calls the 3d point version and adds the attack on the target; called by check_ranged_retaliation; map:15992
VA_CHS_1_1(0x00553f50, 0x142)
void t_battlefield::begin_ranged_attack(t_combat_creature& arg_0, t_combat_creature& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loads the flinch or death sequence (action 4 or 2, by the pending damage) of the creature for the direction into the sequence loader +0x3b8; map:15993
VA_CHS_1_1(0x005540a0, 0xac)
void t_battlefield::preload_flinch(t_combat_creature& arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// confidence:A; read; passes the creature with its own direction +0x70 to preload_flinch(creature, direction); map:15994
VA_CHS_1_1(0x00554150, 0x11)
void t_battlefield::preload_flinch(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; checks shots, blocking neighbours, retaliated flag and awake state, marks the creature as retaliated and starts a ranged or area attack back; map:15995
VA_CHS_1_1(0x00554170, 0x2fb)
void t_battlefield::check_ranged_retaliation(t_combat_creature* arg_0, t_combat_creature* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the state +0x40c to 6, clears the acting creature's spell 0x89 if the bool is set, updates the buttons and clears the selection shadows and list +0x3ac; map:15996
VA_CHS_1_1(0x00554470, 0x121)
void t_battlefield::begin_action(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the area targets, adds an attack and a flinch for each and calls begin_ranged_attack with the 3d point; map:15997
VA_CHS_1_1(0x005545a0, 0x19f)
void t_battlefield::begin_area_effect_attack(
    t_combat_creature& arg_0,
    t_map_point_3d const& arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; converts the cell to a 3d point (saved at +0x414), clears the target creature +0x410 and calls begin_area_effect_attack, with end_ranged_attack(attacks - 1) as the next action; map:15998
VA_CHS_1_1(0x00554740, 0xf6)
void t_battlefield::begin_ranged_attack(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the target creature at +0x410, shoots at it and binds end_ranged_attack or begin_ranged_retaliation depending on whether the target can shoot back; map:15999
VA_CHS_1_1(0x00554840, 0x4b7)
void t_battlefield::begin_ranged_attack(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ends the action if the int argument is below 1 or the shooter is dead, else shoots again at +0x410 or the area point +0x414 with argument - 1; map:16000
VA_CHS_1_1(0x00554d00, 0x38c)
void t_battlefield::end_ranged_attack(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; lets the target +0x410 shoot back by check_ranged_retaliation and binds end_ranged_attack(attacks - 1), or calls it at once if somebody is dead or the target is not awake; map:16001
VA_CHS_1_1(0x00555090, 0xb2)
void t_battlefield::begin_ranged_retaliation()
{
    // Body unavailable.
}

// confidence:A; read; binds missile_strike with a t_missile_strike_data made from the bool and the message and calls launch_missile with the creature's missile type and start point; map:16002
VA_CHS_1_1(0x00555150, 0x23f)
void t_battlefield::create_missile(t_combat_creature& arg_0, t_map_point_3d arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; gets the combat actor model of the missile type, places a t_unsaved_combat_actor and news a t_move_missile with the handler; without a model it calls the handler at once; map:16003
VA_CHS_1_1(0x00555390, 0x2f6)
void t_battlefield::launch_missile(
    t_missile_type arg_0,
    t_combat_creature& arg_1,
    t_map_point_3d const& arg_2,
    t_map_point_3d const& arg_3,
    t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> arg_4,
    t_combat_action_message const& arg_5
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 1 of the function part of t_delayed_missile_impact: copies its target, message and bool and calls t_battlefield::missile_impact with the creature argument and the direction +8; map:16004
VA_CHS_1_1(0x00555780, 0xad)
void t_delayed_missile_impact::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:69181; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00555830, 0x11, STATIC_INIT_DISPATCH, "battlefield#28")

// confidence:C; dyninit-ctor; owner-conf-C; map:69182; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00555850, 0xd2, STATIC_CTOR, "battlefield#28")

// name:C; dyninit; see ledger; map:69183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#28")

// confidence:C; dyninit-dtor; owner-conf-C; map:69184; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00555930, 0xa, STATIC_DTOR, "battlefield#28")

// confidence:A; read; if the creature is busy, news a t_delayed_missile_impact and appends it as handler, else plays the flinch (action 4) or turns it, resolves a t_attack if the bool is set and calls update_state; map:16005
VA_CHS_1_1(0x00555940, 0x395)
void t_battlefield::missile_impact(
    t_combat_creature& arg_0,
    t_direction arg_1,
    t_counted_ptr<t_combat_creature> arg_2,
    bool arg_3,
    t_combat_action_message arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; for an area attacker (ability test through slot +0x68) calls missile_impact on every get_area_targets creature with the get_direction result from the hit point, else on the get_creature of the hit cell; ends with update_state; map:16006
VA_CHS_1_1(0x00555f40, 0x2c5)
void t_battlefield::missile_strike(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_battlefield::t_missile_strike_data arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; switch on the state +0x40c: runs the queued actions of the list +0x380 while no animation (+0x3a8) is active, then set_acting or ends the turn and calls select_next_creature; map:16007
VA_CHS_1_1(0x005562c0, 0x224)
void t_battlefield::update_state()
{
    // Body unavailable.
}

// confidence:A; read; only calls update_state and pops two dwords, the window and creature arguments; start_pre_action_animation (15fc70) and start_animation (15fb60) both bind this address; shares its body with map 16009; map:16008
VA_CHS_1_1(0x005564f0, 0x8)
void t_battlefield::end_pre_action_animation(t_window* arg_0, t_combat_creature& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::end_spell(t_window* arg_0, t_combat_creature& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; pops 36 bytes, the window and the spell data: check_flinch with the message unless the spell is 0x45, calls slot +8 of the target's base at +0x9b8, update_state, destroys the data block; map:16010
VA_CHS_1_1(0x00556500, 0xba)
void t_battlefield::end_damage_spell(t_window* arg_0, t_battlefield::t_end_damage_spell_data arg_1)
{
    // Body unavailable.
}

// confidence:A; read; binds end_damage_spell with the data block as handler, plays get_combat_sound of the spell and calls start_animation; for spell 0x45 it also sets action 2 or 4 on the target, chosen by comparing +0x9c4 with slot +0x2c; map:16011
VA_CHS_1_1(0x00556620, 0x2af)
void t_battlefield::start_damage_spell(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_creature& arg_1,
    int arg_2,
    t_spell arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; only calls update_state and pops one dword, the creature argument of a t_combat_creature handler; map:16012
VA_CHS_1_1(0x00556950, 0x8)
void t_battlefield::end_animation(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the target at +0x410 and the start cell at +0x404, then calls begin_attack if no step is needed, else begin_move, with begin_attack bound as end handler if the target is in reach; map:16013
VA_CHS_1_1(0x00556960, 0x23a)
void t_battlefield::move_to_attack(t_abstract_combat_object* arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls touches_gate for the creature's cell and for path nodes, preloads the walk sequences 9, 13 and 8 per path node and starts the walk, flight or teleport with the handler; map:16014
VA_CHS_1_1(0x00556ba0, 0x78e)
bool t_battlefield::begin_move(
    t_combat_creature& arg_0,
    t_combat_path& arg_1,
    t_map_point_2d const& arg_2,
    t_handler_1<t_combat_creature&> arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; takes one point in EDX and a footprint, returns 1 if a used footprint cell has an obstacle of type 0x22 (gate); it has no path loop, begin_move itself loops over the nodes and passes node + 0x1c, so crosses_gate is the inlined caller; map:69185
VA_CHS_1_1(0x00557330, 0x90)
static bool touches_gate(t_battlefield& arg_0, t_map_point_2d const& arg_1, t_combat_footprint const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:69186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool crosses_gate(t_battlefield& arg_0, t_combat_path& arg_1, t_combat_footprint const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; gets the path of the acting creature to the point, returns false without one, stores its length at +0x27c and calls the five argument begin_move with an empty message; map:16015
VA_CHS_1_1(0x005573c0, 0x193)
bool t_battlefield::begin_move(t_map_point_2d const& arg_0, t_handler_1<t_combat_creature&> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the point (+0x1c) of the first 0x24-byte path node whose distance is within the creature's movement and whose bit 4 is clear, through a hidden pointer; map:16016
VA_CHS_1_1(0x00557560, 0xf0)
t_map_point_2d t_battlefield::get_waypoint(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:69187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_next_waypoint_index(t_combat_path const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes get_waypoint of the point, binds an end_walk handler, calls begin_move(point, handler) and begin_action(false) on success; map:16017
VA_CHS_1_1(0x00557650, 0x11a)
bool t_battlefield::begin_move(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the creature in the cell from cell_hit_test, else walks the creature list +0xd8 backwards and returns the living one whose hit test slot +0x4c is true; map:16018
VA_CHS_1_1(0x00557770, 0x1af)
t_combat_creature* t_battlefield::creature_hit_test(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; only in state 3 (+0x40c): opens a t_dialog_combat_creature for the creature_hit_test result; called by t_battlefield_window::right_button_up; map:16019
VA_CHS_1_1(0x00557920, 0x101)
void t_battlefield::right_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the actor's sequence cache for action and direction and adds it to the sequence loader +0x3b8; map:16020
VA_CHS_1_1(0x00557a30, 0x80)
void t_battlefield::preload(t_combat_actor& arg_0, t_combat_actor_action_id arg_1, t_direction arg_2)
{
    // Body unavailable.
}

// confidence:A; read; builds the threat footprint for the attack angle and returns a list of the target and every other unfriendly attackable object in it, through a hidden pointer; map:16021
VA_CHS_1_1(0x00557ab0, 0x29f)
std::list<t_attackable_object*, std::allocator<t_attackable_object*>> t_battlefield::get_multi_attack_targets(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1,
    t_attack_angle const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; gets the angle between both centres, calls get_multi_attack_targets, adds an attack per target and returns a new t_combat_flinch as handler through a hidden pointer; map:16022
VA_CHS_1_1(0x00557d50, 0x374)
t_handler_1<t_combat_creature&> t_battlefield::multi_attack(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    bool arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; steps from the attacker's centre through the target's centre up to the breath range and returns the list of creatures met, skipping those with ability 0x15 if the bool is set; map:16023
VA_CHS_1_1(0x005581f0, 0x475)
t_combat_creature_list t_battlefield::get_breath_targets(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1,
    t_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3,
    bool arg_4
) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69188; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00558680, 0x11, STATIC_INIT_DISPATCH, "battlefield#29")

// confidence:C; dyninit-ctor; owner-conf-C; map:69189; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005586a0, 0xd2, STATIC_CTOR, "battlefield#29")

// name:C; dyninit; see ledger; map:69190
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#29")

// confidence:C; dyninit-dtor; owner-conf-C; map:69191; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00558780, 0xa, STATIC_DTOR, "battlefield#29")

// confidence:A; read; for each get_breath_targets creature calls add_attack and adds it to the t_combat_flinch (newed if null), or loads a text and starts an animation if ability 0x15 is set; returns the flinch; map:16024
VA_CHS_1_1(0x00558790, 0x318)
t_combat_flinch* t_battlefield::check_breath(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    t_combat_flinch* arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; get_attack_angle for the screen point, then select_targets with get_breath_targets plus the target creature, or with an empty list; map:16025
VA_CHS_1_1(0x00558ab0, 0x209)
void t_battlefield::show_breath_targets(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; get_attack_angle for the screen point, then select_targets with the creatures among get_multi_attack_targets, or with an empty list; map:16026
VA_CHS_1_1(0x00558cc0, 0x27d)
void t_battlefield::show_multi_attack_targets(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69192; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00558f40, 0x11, STATIC_INIT_DISPATCH, "battlefield#30")

// confidence:C; dyninit-ctor; owner-conf-C; map:69193; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00558f60, 0xd2, STATIC_CTOR, "battlefield#30")

// name:C; dyninit; see ledger; map:69194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#30")

// confidence:C; dyninit-dtor; owner-conf-C; map:69195; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00559040, 0xa, STATIC_DTOR, "battlefield#30")

// confidence:C; dyninit-init; owner-conf-C; map:69196; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00559050, 0x11, STATIC_INIT_DISPATCH, "battlefield#31")

// confidence:C; dyninit-ctor; owner-conf-C; map:69197; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00559070, 0xd2, STATIC_CTOR, "battlefield#31")

// name:C; dyninit; see ledger; map:69198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#31")

// confidence:C; dyninit-dtor; owner-conf-C; map:69199; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00559150, 0xa, STATIC_DTOR, "battlefield#31")

// confidence:A; read; picks attack action 5, or 7 if crosses_wall between both centres, news a t_play_combat_animation with it, then add_attack or multi_attack and check_breath; map:16027
VA_CHS_1_1(0x00559160, 0x420)
void t_battlefield::begin_melee_attack(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    bool arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; turns the creature to the given direction between two invalidate calls, sets the wait animation and calls update_state; map:16028
VA_CHS_1_1(0x00559580, 0x5c)
void t_battlefield::end_strike_and_return(t_combat_creature& arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// confidence:A; read; replaces the counted window pointer at +0xc8, which get_combat_window returns; called by the t_combat_window constructor; map:16029
VA_CHS_1_1(0x005595e0, 0x33)
void t_battlefield::set_combat_window(t_combat_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the window pointer at +0xc8; map:16030
VA_CHS_1_1(0x00559620, 0x7)
t_combat_window* t_battlefield::get_combat_window() const
{
    // Body unavailable.
}

// confidence:A; read; if attacks remain and both sides stand, binds itself with argument - 1 and calls begin_melee_attack again, else ends the action and walks a strike-and-return creature back to +0x404; map:16031
VA_CHS_1_1(0x00559630, 0x372)
void t_battlefield::end_melee_attack(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; tests abilities 0x17 and 0x18 of attacker and target, then either binds a follow-up action and calls begin_melee_attack or calls it for both creatures at once, marking set_retaliated; called by move_to_attack; map:16032
VA_CHS_1_1(0x005599b0, 0x2e1)
void t_battlefield::begin_attack(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; casts the target +0x410 to a creature, marks it with set_retaliated, adds end_melee_attack with its attack count as next action and calls begin_melee_attack; map:16033
VA_CHS_1_1(0x00559ca0, 0xe0)
void t_battlefield::begin_melee_retaliation()
{
    // Body unavailable.
}

// confidence:A; read; calls set_wait_animation on the creature argument and then update_state; map:16034
VA_CHS_1_1(0x00559d80, 0x17)
void t_battlefield::end_walk(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the living creature without the moved flag (+0xac) that comes first by the ordering predicate 1c9760, which gets the bool argument; map:16035
VA_CHS_1_1(0x00559da0, 0x68)
t_combat_creature* t_battlefield::select_next_creature(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::show_good_morale()
{
    // Body unavailable.
}

// name:A; map symbol; map:16037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::show_bad_morale()
{
    // Body unavailable.
}

// confidence:A; read; while both sides have living creatures calls select_next_creature(+0x2d4), starts a new round (+0x42c, process_new_turn) if it gives none, and set_acting until true; else stores the result at window +0x154 and calls end_combat; map:16038
VA_CHS_1_1(0x00559e10, 0x1d7)
void t_battlefield::select_next_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:69200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void pause(unsigned long arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the attack angles of the target, computes the angle from the screen point to its centre with fpatan and copies the 0x14-byte entry with the smallest get_difference; false for an empty list; map:16039
VA_CHS_1_1(0x00559ff0, 0x1d7)
bool t_battlefield::get_attack_angle(
    t_screen_point arg_0,
    t_attackable_object* arg_1,
    t_attack_angle& arg_2
) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69201; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055a1d0, 0x11, STATIC_INIT_DISPATCH, "battlefield#32")

// confidence:C; dyninit-ctor; owner-conf-C; map:69202; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055a1f0, 0xd2, STATIC_CTOR, "battlefield#32")

// name:C; dyninit; see ledger; map:69203
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#32")

// confidence:C; dyninit-dtor; owner-conf-C; map:69204; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055a2d0, 0xa, STATIC_DTOR, "battlefield#32")

// confidence:A; read; uses get_attack_angle, crosses_wall and the low and high total damage to fill the "%creature_name" / "%damage" text and returns one of the 16 direction cursors at +0x2d8; map:16040
VA_CHS_1_1(0x0055a2e0, 0x31a)
t_mouse_window* t_battlefield::get_melee_cursor(
    t_screen_point arg_0,
    t_attackable_object* arg_1,
    std::string& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; returns a string through ECX from "%damage" for equal numbers in EDX and on the stack, else from "%damage_low" and "%damage_high"; map:69205
VA_CHS_1_1(0x0055a600, 0x33d)
static std::string damage_range_text(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; steps along the line from the shooter's centre to the point, checks walls (0x24) and the closed gate (0x22), writes 0, 1 or 2 to the result reference and returns the creature in the way; map:16041
VA_CHS_1_1(0x0055a940, 0x3bc)
t_combat_creature* t_battlefield::get_ranged_target(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1,
    t_ranged_result& arg_2,
    bool arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; steps along the line between two points, stops at a wall (0x24) or closed gate (0x22) and returns 0 if none was met, else 1 or 2 by the row direction; map:16042
VA_CHS_1_1(0x0055ad00, 0x1fb)
t_wall_bonus t_battlefield::crosses_wall(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_wall_bonus t_battlefield::crosses_wall(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::can_see_subcell(t_combat_creature const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; get_ranged_target to a subcell; false when the range result is 2, true when nothing is hit or the target lies behind the point; ret 12; map:16045
VA_CHS_1_1(0x0055af00, 0xbe)
bool t_battlefield::can_see_subcell(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1,
    t_ranged_result& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; scales the cell by 16 plus the centre offset (5edc20), then get_ranged_target with a local result; ret 8; map:16046
VA_CHS_1_1(0x0055afc0, 0xe0)
bool t_battlefield::can_see_cell(t_combat_creature const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; same cell to subcell scaling as 15afc0 but passes the caller's t_ranged_result; ret 12; map:16047
VA_CHS_1_1(0x0055b0a0, 0xe0)
bool t_battlefield::can_see_cell(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1,
    t_ranged_result& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; aims at the second creature's centre and returns whether get_ranged_target yields that creature; map:16048
VA_CHS_1_1(0x0055b180, 0x71)
bool t_battlefield::can_see(t_combat_creature const& arg_0, t_combat_creature const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; aims at the second creature's centre and returns the hit creature, or the second creature when none is hit; map:16049
VA_CHS_1_1(0x0055b200, 0x5c)
t_combat_creature* t_battlefield::get_ranged_target(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; needs ability 0x33, not state 0x2f, shots > 0 (slot 0x4c) and an empty enemy list in the influence data; map:16050
VA_CHS_1_1(0x0055b260, 0x7b)
bool t_battlefield::can_shoot(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; repeats can_shoot, requires the target in sight, returns get_range_effect(edge distance, obscured flag) or 0; map:16051
VA_CHS_1_1(0x0055b2e0, 0x155)
int t_battlefield::get_range_factor(t_combat_creature const& arg_0, t_combat_creature const& arg_1) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69206; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055b440, 0x11, STATIC_INIT_DISPATCH, "battlefield#33")

// confidence:C; dyninit-ctor; owner-conf-C; map:69207; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055b460, 0xd2, STATIC_CTOR, "battlefield#33")

// name:C; dyninit; see ledger; map:69208
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#33")

// confidence:C; dyninit-dtor; owner-conf-C; map:69209; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055b540, 0xa, STATIC_DTOR, "battlefield#33")

// confidence:A; read; damage low/high of the acting creature divided by get_range_factor, "%damage" text, returns the cursor at +0x3e4 (cursor.combat.shoot); map:16052
VA_CHS_1_1(0x0055b550, 0x313)
t_mouse_window* t_battlefield::get_ranged_cursor(
    t_combat_creature const* arg_0,
    int arg_1,
    std::string& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; indexes the 0x1c-byte cell at a 2d point and tail calls t_battlefield_cell::get_creature; map:16053
VA_CHS_1_1(0x0055b870, 0x36)
t_combat_creature* t_battlefield::get_creature(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; can_see_subcell to the cell, else moves the point to the creature's impact point and tests line of fire again; map:16054
VA_CHS_1_1(0x0055b8b0, 0x1fe)
bool t_battlefield::get_area_range_target(t_combat_creature* arg_0, t_map_point_2d& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; get_area_range_target, collects creatures in the radius, 0 if all are friendly, else get_range_effect(edge distance >> 4); map:16055
VA_CHS_1_1(0x0055bab0, 0x1d2)
int t_battlefield::get_area_range_factor(t_combat_creature* arg_0, t_map_point_2d& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; counts the turns the path to the cell needs (at most 4) and calls t_bitmap_cursor::set_frame with the formatted number; map:16056
VA_CHS_1_1(0x0055bc90, 0x179)
void t_battlefield::set_cursor_frame(t_map_point_2d const& arg_0, t_bitmap_cursor& arg_1) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69210; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055be10, 0x11, STATIC_INIT_DISPATCH, "battlefield#34")

// confidence:C; dyninit-ctor; owner-conf-C; map:69211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055be30, 0xd2, STATIC_CTOR, "battlefield#34")

// name:C; dyninit; see ledger; map:69212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#34")

// confidence:C; dyninit-dtor; owner-conf-C; map:69213; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055bf10, 0xa, STATIC_DTOR, "battlefield#34")

// confidence:C; dyninit-init; owner-conf-C; map:69214; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055bf20, 0x11, STATIC_INIT_DISPATCH, "battlefield#35")

// confidence:C; dyninit-ctor; owner-conf-C; map:69215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055bf40, 0xd2, STATIC_CTOR, "battlefield#35")

// name:C; dyninit; see ledger; map:69216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#35")

// confidence:C; dyninit-dtor; owner-conf-C; map:69217; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055c020, 0xa, STATIC_DTOR, "battlefield#35")

// confidence:A; read; select_target(0), picks fly_here with cursor +0x2a0 or move_here with +0x438, set_cursor_frame, returns that cursor; map:16057
VA_CHS_1_1(0x0055c030, 0x197)
t_mouse_window* t_battlefield::get_move_cursor(t_map_point_2d const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x270; combat_user_action's create_spell_action uses the result as the default spell; map:16058
VA_CHS_1_1(0x0055c1d0, 0x7)
t_combat_spell* t_battlefield::get_default_spell() const
{
    // Body unavailable.
}

// confidence:A; read; starts from the normal cursor +0x364, clears the hint, get_combat_user_action and compare_user_actions, or asks the current spell (+0x3ec) for a cursor; map:16059
VA_CHS_1_1(0x0055c1e0, 0x226)
t_mouse_window* t_battlefield::get_new_cursor(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; in state 3 forwards the point to slot 0x34 of the current spell; called by t_battlefield_window::left_button_down; map:16060
VA_CHS_1_1(0x0055c410, 0x20)
void t_battlefield::left_button_down(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; in state 3 forwards the point to left_click (slot 0x38) of the current spell, else performs the pending user action at +0xe8; map:16061
VA_CHS_1_1(0x0055c430, 0x3c)
void t_battlefield::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_combat_creature::get_default_spell, create_combat_spell into +0x3ec, then the spell's left_click with the point; map:16062
VA_CHS_1_1(0x0055c470, 0xa5)
void t_battlefield::cast_default_spell(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::get_attack_angles(t_attackable_object const& arg_0, t_attack_angle_list& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; copies t_ai_combat_data_cache::get_attack_angles(creature, object) (0x14-byte entries) into the third argument, ret 12; map:16064
VA_CHS_1_1(0x0055c520, 0x232)
void t_battlefield::get_attack_angles(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1,
    t_attack_angle_list& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; loops the creature's threat footprint and calls 16ba10, which appends the creature to the cell list at +0x14; map:16065
VA_CHS_1_1(0x0055c760, 0x115)
void t_battlefield::add_threat(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same footprint loop but calls 16bae0, which unlinks the creature from the cell list; map:16066
VA_CHS_1_1(0x0055c880, 0x102)
void t_battlefield::remove_threat(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::enemy_adjacent(t_combat_creature const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::enemy_adjacent(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; fills 8 bools per direction from enemy threat lists of the cells under the footprint, all zero when unimpeded; ret 12; map:16069
VA_CHS_1_1(0x0055c990, 0x2bc)
void t_battlefield::get_impeded_angles(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1,
    bool* arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; sets the auto-combat flags +0x54/+0x55 of the local or remote sides, net_send_auto_combat, then choose_action; map:16070
VA_CHS_1_1(0x0055cc50, 0x8c)
void t_battlefield::set_auto_combat(bool arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; in state 3 releases the current spell at +0x3ec and refreshes the buttons; caller cancel_spell_click; map:16071
VA_CHS_1_1(0x0055cce0, 0x42)
void t_battlefield::cancel_spell()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69218; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055cd30, 0x11, STATIC_INIT_DISPATCH, "battlefield#36")

// confidence:C; dyninit-ctor; owner-conf-C; map:69219; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055cd50, 0xd2, STATIC_CTOR, "battlefield#36")

// name:C; dyninit; see ledger; map:69220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#36")

// confidence:C; dyninit-dtor; owner-conf-C; map:69221; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055ce30, 0xa, STATIC_DTOR, "battlefield#36")

// confidence:A; read; builds t_spellbook_window_data and the 900-byte spellbook window, run_modal, create_combat_spell from the chosen spell; map:16072
VA_CHS_1_1(0x0055ce40, 0x302)
void t_battlefield::open_spellbook(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69222; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d150, 0x11, STATIC_INIT_DISPATCH, "battlefield#37")

// confidence:C; dyninit-ctor; owner-conf-C; map:69223; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d170, 0xd2, STATIC_CTOR, "battlefield#37")

// name:C; dyninit; see ledger; map:69224
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#37")

// confidence:C; dyninit-dtor; owner-conf-C; map:69225; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d250, 0xa, STATIC_DTOR, "battlefield#37")

// confidence:A; read; shows the "combat_action.defend" text (5edbe8), sets the creature's +0xa3c flag and state 6; map:16073
VA_CHS_1_1(0x0055d260, 0xe1)
void t_battlefield::defend()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69226; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d350, 0x11, STATIC_INIT_DISPATCH, "battlefield#38")

// confidence:C; dyninit-ctor; owner-conf-C; map:69227; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d370, 0xd2, STATIC_CTOR, "battlefield#38")

// name:C; dyninit; see ledger; map:69228
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#38")

// confidence:C; dyninit-dtor; owner-conf-C; map:69229; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055d450, 0xa, STATIC_DTOR, "battlefield#38")

// confidence:A; read; shows the "combat_action.wait" text (5ed7a8), sets the creature's +0xbf4 waiting flag, select_next_creature; map:16074
VA_CHS_1_1(0x0055d460, 0xdd)
void t_battlefield::wait_action()
{
    // Body unavailable.
}

// confidence:A; read; stop_music, reset_wands per creature, redistribute_artifacts, record_losses, then the surrender post processing with the losses; map:16075
VA_CHS_1_1(0x0055d540, 0x44f)
void t_battlefield::end_combat()
{
    // Body unavailable.
}

// name:A; map symbol; map:69230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void reset_wands(t_combat_creature_list& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; works on one creature (not a list): over its 14 artifact slots restores t_spell_charges_base points to the maximum; map:69231
VA_CHS_1_1(0x0055d9a0, 0x6b)
static void reset_wands(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; player of the side at +0x38c[side]: true when null, when the computer flag +0x7c is set or when eliminated; map:16076
VA_CHS_1_1(0x0055dbb0, 0x31)
bool t_battlefield::is_computer_controlled(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; true for ability 3 or state 6, for the side's auto-combat flag +0x54, or when the side's player is null, computer or eliminated; map:16077
VA_CHS_1_1(0x0055dbf0, 0xa4)
bool t_battlefield::is_computer_controlled(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::is_remote_controlled(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for every other living creature passing check_cowardice takes the attack angle of least cost and keeps the list of nearest ones; map:16079
VA_CHS_1_1(0x0055dca0, 0x1d2)
void t_battlefield::get_berserk_targets(t_combat_creature const& arg_0, t_combat_creature_list& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; get_berserk_targets; none: wait or defend; else a random target, its cheapest attack angle and move_to_attack; map:16080
VA_CHS_1_1(0x0055de80, 0x22a)
void t_battlefield::choose_berserk_melee_action()
{
    // Body unavailable.
}

// confidence:A; read; collects the nearest creatures in line of fire, falls back to choose_berserk_melee_action, else begin_ranged_attack on a random one; map:16081
VA_CHS_1_1(0x0055e0b0, 0x254)
void t_battlefield::choose_berserk_ranged_action()
{
    // Body unavailable.
}

// confidence:A; read; state 1/2 machine: net_send_acting_creature, is_computer_controlled chooses state 3/4/5, set_buttons, berserk (state 6) branches; ret 0; map:16082
VA_CHS_1_1(0x0055e310, 0x2bd)
void t_battlefield::choose_action()
{
    // Body unavailable.
}

// confidence:A; read; states 2 and 4 become 1 and it jumps to choose_action; caller net_async_disconnected; map:16083
VA_CHS_1_1(0x0055e5d0, 0x20)
void t_battlefield::lost_remote_player()
{
    // Body unavailable.
}

// confidence:A; read; returns +0x28, the acting creature used throughout the class; map:16084
VA_CHS_1_1(0x0055e5f0, 0x4)
t_combat_creature* t_battlefield::get_acting_creature() const
{
    // Body unavailable.
}

// confidence:A; read; returns the cursor at +0x5c, which initialize creates from "cursor.blocked"; map:16085
VA_CHS_1_1(0x0055e600, 0x4)
t_mouse_window* t_battlefield::get_blocked_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; returns the cursor at +0x2c4, which initialize creates from "cursor.combat.info"; map:16086
VA_CHS_1_1(0x0055e610, 0x7)
t_mouse_window* t_battlefield::get_info_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; returns the cursor at +0x364, which initialize creates from "cursor.combat.normal"; map:16087
VA_CHS_1_1(0x0055e620, 0x7)
t_mouse_window* t_battlefield::get_normal_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; returns the window at +0x3f8, which initialize builds for the k_spell_cursor animation; get_spell_cursor of the spells calls it; map:16088
VA_CHS_1_1(0x0055e630, 0x7)
t_mouse_window* t_battlefield::get_spell_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; returns the cursor at +0x3f0, which initialize creates from "cursor.combat.no_cast"; map:16089
VA_CHS_1_1(0x0055e640, 0x7)
t_mouse_window* t_battlefield::get_spell_cannot_cast_cursor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mouse_window* t_battlefield::get_tower_move_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; get_action_text, get_potion_effect of the spell's artifact type, start_animation, then a combat animation in the given direction; map:16091
VA_CHS_1_1(0x0055e650, 0x247)
void t_battlefield::begin_throw_potion(t_direction arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_play_combat_animation in the given direction with the two handler arguments attached; ret 16; map:16092
VA_CHS_1_1(0x0055e8a0, 0x1ad)
void t_battlefield::begin_spell(
    t_direction arg_0,
    t_handler_1<t_combat_creature&> arg_1,
    t_handler_1<t_combat_creature&> arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; get_spell_direction of the acting creature to the target, then the direction overload with both handlers and the message; map:16093
VA_CHS_1_1(0x0055ea50, 0xc5)
void t_battlefield::begin_spell(
    t_combat_creature const* arg_0,
    t_handler_1<t_combat_creature&> arg_1,
    t_handler_1<t_combat_creature&> arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; two creature pointers: returns the caster's own direction (+0x70) for a null or identical target, else the angle between the centres; map:69232
VA_CHS_1_1(0x0055eb20, 0xa3)
static t_direction get_spell_direction(t_combat_creature const* arg_0, t_combat_creature const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creature and map point: angle from the creature's centre to the point, rounded to four directions; map:69233
VA_CHS_1_1(0x0055ee20, 0x60)
static t_direction get_spell_direction(t_combat_creature const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; cell centre and terrain height of the point, begin_throw_potion for potions, else action text and the direction overload; map:16094
VA_CHS_1_1(0x0055ebd0, 0x241)
void t_battlefield::begin_spell(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creature target version: throws a potion at another creature or calls the direction overload with get_spell_direction; begin_action; map:16095
VA_CHS_1_1(0x0055ee80, 0x373)
void t_battlefield::begin_spell(t_combat_creature const* arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores the t_delayed_spell_animation vftables, t_counted_animation(battlefield), creature, spell and the two handlers; ret 20; map:16096
VA_CHS_1_1(0x0055f200, 0xec)
t_delayed_spell_animation::t_delayed_spell_animation(
    t_battlefield& arg_0,
    t_combat_creature& arg_1,
    t_spell arg_2,
    t_handler_1<t_window*> arg_3,
    t_handler_1<t_window*> arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_handler_base_1 vftable: runs the first handler, animation_ended, then start_animation with the stored creature, spell and handler; map:16097
VA_CHS_1_1(0x0055f400, 0xfc)
void t_delayed_spell_animation::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_counted_animation vftable: assigns the t_combat_action_message argument (actor, text, duration) to the stored message; map:16098
VA_CHS_1_1(0x0055f500, 0x18a)
void t_delayed_spell_animation::display_action_message(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:16099
VA_CHS_1_1(0x0055f690, 0x8)
void t_delayed_spell_animation::erase_action_message()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; get_spell_animation for the view size, builds a t_spell_effect_window with the handler; no animation: runs the handler at once; ret 16; map:16100
VA_CHS_1_1(0x0055f6a0, 0x3ec)
void t_battlefield::start_animation(
    t_combat_creature& arg_0,
    t_spell arg_1,
    t_handler_1<t_window*> arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; binds a battlefield member as end handler and calls the four-argument start_animation; ret 12; map:16101
VA_CHS_1_1(0x0055fb60, 0x104)
void t_battlefield::start_animation(
    t_combat_creature& arg_0,
    t_spell arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; like 15fb60 but first disables all combat window buttons and calls set_buttons; map:16102
VA_CHS_1_1(0x0055fc70, 0x118)
void t_battlefield::start_pre_action_animation(
    t_combat_creature& arg_0,
    t_spell arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls t_combat_creature::set_influence for every creature of the list at +0xdc; map:16103
VA_CHS_1_1(0x0055fd90, 0x1f)
void t_battlefield::set_influences()
{
    // Body unavailable.
}

// name:A; map symbol; map:16104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::set_passability(t_battlefield_preset_map_in_game const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; pushes the handler at the front or back of the list at +0x384 depending on the bool and counts +0x388; map:16105
VA_CHS_1_1(0x0055fdb0, 0xf1)
void t_battlefield::add_action(t_handler arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69234; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055feb0, 0x11, STATIC_INIT_DISPATCH, "battlefield#39")

// confidence:C; dyninit-ctor; owner-conf-C; map:69235; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055fed0, 0xd2, STATIC_CTOR, "battlefield#39")

// name:C; dyninit; see ledger; map:69236
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#39")

// confidence:C; dyninit-dtor; owner-conf-C; map:69237; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0055ffb0, 0xa, STATIC_DTOR, "battlefield#39")

// confidence:A; read; can_affect, then a random roll against get_spell_chance; on failure shows the magic_resistance message and returns false; map:16106
VA_CHS_1_1(0x0055ffc0, 0x147)
bool t_battlefield::check_resistance(t_combat_creature const& arg_0, t_combat_creature& arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// confidence:A; read; check_resistance, translate_spell, the target's cast slot 0x80 and start_animation; ret 20; map:16107
VA_CHS_1_1(0x00560110, 0x5f)
bool t_battlefield::cast_spell(
    t_combat_creature const& arg_0,
    t_combat_creature& arg_1,
    t_spell arg_2,
    t_combat_action_message const& arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; damage from get_damage with range factor (ranged) or wall bonus (melee), hits the object, then the reflected share; ret 16; map:16108
VA_CHS_1_1(0x00560170, 0x2e2)
void t_battlefield::add_attack(
    t_combat_creature* arg_0,
    t_attackable_object* arg_1,
    bool arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; t_attack::resolve and then check_vampirism for each entry of the list at +0x4c, and clears it; map:16109
VA_CHS_1_1(0x00560460, 0x78)
void t_battlefield::resolve_attacks()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the per-side counters at +0x358 and +0x378, check_morale for each creature and sums its bodies per side; map:16110
VA_CHS_1_1(0x005604e0, 0x6f)
void t_battlefield::initialize_morale()
{
    // Body unavailable.
}

// confidence:A; read; sums creature numbers (slot +0x2c) per side, compares with the starting totals at +0x378, turns the loss into a morale penalty kept at +0x358 and applies the change to every creature's +0xae8 on that side; map:16111
VA_CHS_1_1(0x00560550, 0x11e)
void t_battlefield::update_morale()
{
    // Body unavailable.
}

// confidence:A; read; collects screen rects and depths of the selected creatures (+0x3b0), then runs check_transparency on every creature (+0xdc) and stationary object (+0x444); map:16112
VA_CHS_1_1(0x00560670, 0x1a6)
void t_battlefield::set_transparency()
{
    // Body unavailable.
}

// confidence:A; read; grows the object's rect by 15, looks for a selected rect behind it with a smaller depth and sets alpha 8 or the normal alpha through slot +0x88 or +0x28; map:69238
VA_CHS_1_1(0x00560820, 0xff)
static void check_transparency(
    t_abstract_combat_object& arg_0,
    t_battlefield& arg_1,
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_2,
    std::vector<int, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; sets creature byte +0xb71 (selected), adds it to or removes it from the selected list +0x3ac and calls set_transparency; map:16113
VA_CHS_1_1(0x00560920, 0x112)
void t_battlefield::select(t_combat_creature& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the player pointer from the two entry array at +0x38c indexed by the bool; map:16114
VA_CHS_1_1(0x00560a40, 0x13)
t_player* t_battlefield::get_player(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes the player at +0x38c[side] and returns its colour at +0x78, or 6 (neutral) when there is no player; map:16115
VA_CHS_1_1(0x00560a60, 0x22)
t_player_color t_battlefield::get_player_color(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; copies into a creature list every living creature not immune by ability 0x89 whose get_edge_subcell_distance from the point is below the radius, returned through a hidden pointer; map:16116
VA_CHS_1_1(0x00560a90, 0x1de)
t_combat_creature_list t_battlefield::get_area_targets(t_map_point_2d const& arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; deselects creatures of +0x3b0 that are missing in the list argument (except the acting one at +0x28), selects those in the list and calls set_transparency; map:16117
VA_CHS_1_1(0x00560c70, 0xc7)
void t_battlefield::select_targets(t_combat_creature_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; turns the cell into a 3d subcell point with compute_terrain_height, calls get_area_targets with the radius and hands the list to select_targets(list); map:16118
VA_CHS_1_1(0x00560d40, 0x1ca)
void t_battlefield::select_targets(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a list holding only the given creature (none when null) and calls select_targets(list); map:16119
VA_CHS_1_1(0x00560f10, 0x11b)
void t_battlefield::select_target(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_creatures_with_casualties, then drops creatures for which can_place fails or can_affect(acting creature, spell) is false, returns the list by hidden pointer; map:16120
VA_CHS_1_1(0x00561030, 0x1ce)
t_combat_creature_list t_battlefield::get_resurrection_targets(
    t_screen_point const& arg_0,
    bool arg_1,
    t_spell arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; walks all cells, can_place for the creature's footprint, keeps the points whose distance is within the smallest distance plus the int argument, returns a point list; map:16121
VA_CHS_1_1(0x00561200, 0x27a)
t_map_point_2d_list t_battlefield::get_placement_points(
    t_map_point_2d const& arg_0,
    t_combat_creature& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; gets the acting creature's path finder, runs its first virtual and indexes the 0x1c byte path data map with the point; map:16122
VA_CHS_1_1(0x00561480, 0x3d)
t_combat_path_data const& t_battlefield::get_path_point(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; counts the segments of the compound model from the cache; one segment makes a t_stationary_combat_object and place_object, more make a t_compound_object and its place slot; map:16123
VA_CHS_1_1(0x005614c0, 0x169)
void t_battlefield::place_obstacle(t_combat_object_model_cache const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; forwards its three arguments and a null point to t_combat_window::find_nearest_town at +0xc8; map:16124
VA_CHS_1_1(0x00561630, 0x1f)
t_town* t_battlefield::find_nearest_town(bool arg_0, bool& arg_1, bool& arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; shows the acting creature's message, moves every creature of its side to the +0x294 list with remove_from_map, sets the side's flag at +0x290 and calls update_state; map:16125
VA_CHS_1_1(0x00561650, 0x199)
void t_battlefield::use_town_gate()
{
    // Body unavailable.
}

// confidence:A; read; walks creatures backwards by side flags, original number minus killed difference positive, footprint or hit test of the screen point, returns a creature list; map:16126
VA_CHS_1_1(0x005617f0, 0x23c)
t_combat_creature_list t_battlefield::get_creatures_with_casualties(
    t_screen_point const& arg_0,
    bool arg_1,
    bool arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; for every set footprint cell inside the map asks the cell for obstacle type 0x23 (tower) and returns it, else null; map:16127
VA_CHS_1_1(0x00561a30, 0xa3)
t_stationary_combat_object* t_battlefield::get_tower(
    t_map_point_2d const& arg_0,
    t_combat_footprint const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; with an open gate at +0x2a8 loops over its open rect and returns true when a cell holds a creature; map:16128
VA_CHS_1_1(0x00561ae0, 0xcb)
bool t_battlefield::gate_is_blocked() const
{
    // Body unavailable.
}

// confidence:A; read; returns true without a gate at +0x2a8, else jumps to t_castle_gate::is_open; map:16129
VA_CHS_1_1(0x00561bb0, 0x23)
bool t_battlefield::gate_is_open() const
{
    // Body unavailable.
}

// confidence:A; read; writes the bool argument into bit 5 of byte +1 of every cell in the gate's open rect; map:16130
VA_CHS_1_1(0x00561be0, 0x9e)
void t_battlefield::mark_gate(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; starts the gate animation with argument 1 and the counted handler, then mark_gate(true); map:16131
VA_CHS_1_1(0x00561c80, 0x89)
void t_battlefield::open_gate(t_handler arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the gate is open, usable (slot +0x34) and not gate_is_blocked starts animation 2 and mark_gate(false); map:16132
VA_CHS_1_1(0x00561d10, 0x9f)
void t_battlefield::check_gate_close()
{
    // Body unavailable.
}

// confidence:A; read; returns false without a gate at +0x2a8, else the gate's virtual at +0x34; map:16133
VA_CHS_1_1(0x00561db0, 0x23)
bool t_battlefield::has_gate() const
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer the gate's subcell position (+0xa0,+0xa4 of the t_castle_gate) shifted right by 4, as a 2d point; map:16134
VA_CHS_1_1(0x00561de0, 0x2f)
t_map_point_2d t_battlefield::get_gate_position() const
{
    // Body unavailable.
}

// confidence:A; read; copies the 16 byte rect of t_castle_gate::get_open_rect into the hidden result; map:16135
VA_CHS_1_1(0x00561e10, 0x44)
t_map_rect_2d t_battlefield::get_gate_rect() const
{
    // Body unavailable.
}

// confidence:A; read; adjusts the argument by 0x28 to the counted base and appends it to the obstacle list at +0x3c; called by t_attackable_obstacle::place; map:16136
VA_CHS_1_1(0x00561e60, 0xbc)
void t_battlefield::added(t_attackable_obstacle* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; unlinks the argument (base at +0x28) from the obstacle list at +0x3c; called by t_attackable_obstacle::remove; map:16137
VA_CHS_1_1(0x00561f20, 0xbc)
void t_battlefield::removed(t_attackable_obstacle* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; jumps to the acting creature's get_adjusted_speed; only caller is t_combat_creature::set_retaliated; map:16138
VA_CHS_1_1(0x00561fe0, 0x8)
int t_battlefield::get_retaliation_time_stamp() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::update_retaliation()
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x34 indexed by the bool, the creature array read and written by t_combat_creature; map:16140
VA_CHS_1_1(0x00561ff0, 0x10)
t_creature_array& t_battlefield::get_army(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x2ac indexed by the bool; t_combat_creature::get_grail_data and get_spell_damage call it; map:16141
VA_CHS_1_1(0x00562000, 0x13)
t_abstract_grail_data_source const& t_battlefield::get_grail_data(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the counter at +0x360 and increments it; only caller is the t_abstract_combat_object constructor; map:16142
VA_CHS_1_1(0x00562020, 0x10)
long t_battlefield::get_new_battlefield_id()
{
    // Body unavailable.
}

// confidence:A; read; counts creatures whose slot +0x74 (side) equals the bool, number is not 0 and which are not incapacitated (1c58b0); map:16143
VA_CHS_1_1(0x00562030, 0x5d)
int t_battlefield::get_active_creature_count(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; searches the creature list for the side, no army index (+0xb8 below 0), the spell's effect and the creature type, returns it or null; map:16144
VA_CHS_1_1(0x00562090, 0x87)
t_combat_creature* t_battlefield::find_summoned_creature(t_spell arg_0, t_creature_type arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; reads version below 3, sizes and flags, both isometric maps cell by cell and the object lists, all through the streambuf read slot; map:16145
VA_CHS_1_1(0x00562120, 0x6db)
bool t_battlefield::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:69239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool read_cell_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_isometric_map<t_battlefield_cell>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool read_vertex_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_isometric_vertex_map<t_battlefield_cell_vertex>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; writes version 2, sizes, both isometric maps and the objects through the streambuf write slot, throws t_streambuf_write_failure; map:16146
VA_CHS_1_1(0x00562c70, 0x5cc)
bool t_battlefield::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:69241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool write_cell_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_isometric_map<t_battlefield_cell> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool write_vertex_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_isometric_vertex_map<t_battlefield_cell_vertex> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; jumps to slot +0x74 (side) of the acting creature's t_abstract_combat_creature base at +0x9c; map:16147
VA_CHS_1_1(0x005632b0, 0xe)
bool t_battlefield::get_acting_side() const
{
    // Body unavailable.
}

// confidence:A; read; adds hero resurrection costs and creature traits cost for the given side and applies the larger of charm and diplomacy surrender percentages; map:16148
VA_CHS_1_1(0x005632c0, 0x15c)
int t_battlefield::calculate_surrender_cost(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; moves calculate_surrender_cost gold (+0xac) from the acting side's player to the other and calls force_combat_termination; map:16149
VA_CHS_1_1(0x00563420, 0x99)
void t_battlefield::surrender()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69243; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005634c0, 0x11, STATIC_INIT_DISPATCH, "battlefield#40")

// confidence:C; dyninit-ctor; owner-conf-C; map:69244; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005634e0, 0xd2, STATIC_CTOR, "battlefield#40")

// name:C; dyninit; see ledger; map:69245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#40")

// confidence:C; dyninit-dtor; owner-conf-C; map:69246; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005635c0, 0xa, STATIC_DTOR, "battlefield#40")

// confidence:A; read; looks for a living hero with has_shackles_of_war and fills the string with a t_hero_keyword_replacer text; map:16150
VA_CHS_1_1(0x005635d0, 0x157)
bool t_battlefield::shackles_of_war_present(std::string* arg_0) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69247; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563730, 0x11, STATIC_INIT_DISPATCH, "battlefield#41")

// confidence:C; dyninit-ctor; owner-conf-C; map:69248; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563750, 0xd2, STATIC_CTOR, "battlefield#41")

// name:C; dyninit; see ledger; map:69249
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#41")

// confidence:C; dyninit-dtor; owner-conf-C; map:69250; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563830, 0xa, STATIC_DTOR, "battlefield#41")

// confidence:C; dyninit-init; owner-conf-C; map:69251; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563840, 0x11, STATIC_INIT_DISPATCH, "battlefield#42")

// confidence:C; dyninit-ctor; owner-conf-C; map:69252; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563860, 0xd2, STATIC_CTOR, "battlefield#42")

// name:C; dyninit; see ledger; map:69253
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#42")

// confidence:C; dyninit-dtor; owner-conf-C; map:69254; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563940, 0xa, STATIC_DTOR, "battlefield#42")

// confidence:C; dyninit-init; owner-conf-C; map:69255; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563950, 0x11, STATIC_INIT_DISPATCH, "battlefield#43")

// confidence:C; dyninit-ctor; owner-conf-C; map:69256; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563970, 0xd2, STATIC_CTOR, "battlefield#43")

// name:C; dyninit; see ledger; map:69257
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#43")

// confidence:C; dyninit-dtor; owner-conf-C; map:69258; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563a50, 0xa, STATIC_DTOR, "battlefield#43")

// confidence:C; dyninit-init; owner-conf-C; map:69259; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563a60, 0x11, STATIC_INIT_DISPATCH, "battlefield#44")

// confidence:C; dyninit-ctor; owner-conf-C; map:69260; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563a80, 0xd2, STATIC_CTOR, "battlefield#44")

// name:C; dyninit; see ledger; map:69261
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#44")

// confidence:C; dyninit-dtor; owner-conf-C; map:69262; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563b60, 0xa, STATIC_DTOR, "battlefield#44")

// confidence:C; dyninit-init; owner-conf-C; map:69263; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563b70, 0x11, STATIC_INIT_DISPATCH, "battlefield#45")

// confidence:C; dyninit-ctor; owner-conf-C; map:69264; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563b90, 0xd2, STATIC_CTOR, "battlefield#45")

// name:C; dyninit; see ledger; map:69265
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#45")

// confidence:C; dyninit-dtor; owner-conf-C; map:69266; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563c70, 0xa, STATIC_DTOR, "battlefield#45")

// confidence:C; dyninit-init; owner-conf-C; map:69267; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563c80, 0x11, STATIC_INIT_DISPATCH, "battlefield#46")

// confidence:C; dyninit-ctor; owner-conf-C; map:69268; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563ca0, 0xd2, STATIC_CTOR, "battlefield#46")

// name:C; dyninit; see ledger; map:69269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#46")

// confidence:C; dyninit-dtor; owner-conf-C; map:69270; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563d80, 0xa, STATIC_DTOR, "battlefield#46")

// confidence:C; dyninit-init; owner-conf-C; map:69271; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563d90, 0x11, STATIC_INIT_DISPATCH, "battlefield#47")

// confidence:C; dyninit-ctor; owner-conf-C; map:69272; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563db0, 0xd2, STATIC_CTOR, "battlefield#47")

// name:C; dyninit; see ledger; map:69273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#47")

// confidence:C; dyninit-dtor; owner-conf-C; map:69274; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00563e90, 0xa, STATIC_DTOR, "battlefield#47")

// confidence:A; read; uses the text "retreat_override" of the adventure object, shackles_of_war_present and find_nearest_town, explains refusal in the string; map:16151
VA_CHS_1_1(0x00563ea0, 0x4c6)
bool t_battlefield::can_retreat(bool arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69275; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564370, 0x11, STATIC_INIT_DISPATCH, "battlefield#48")

// confidence:C; dyninit-ctor; owner-conf-C; map:69276; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564390, 0xd2, STATIC_CTOR, "battlefield#48")

// name:C; dyninit; see ledger; map:69277
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#48")

// confidence:C; dyninit-dtor; owner-conf-C; map:69278; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564470, 0xa, STATIC_DTOR, "battlefield#48")

// confidence:C; dyninit-init; owner-conf-C; map:69279; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564480, 0x11, STATIC_INIT_DISPATCH, "battlefield#49")

// confidence:C; dyninit-ctor; owner-conf-C; map:69280; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005644a0, 0xd2, STATIC_CTOR, "battlefield#49")

// name:C; dyninit; see ledger; map:69281
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#49")

// confidence:C; dyninit-dtor; owner-conf-C; map:69282; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564580, 0xa, STATIC_DTOR, "battlefield#49")

// confidence:C; dyninit-init; owner-conf-C; map:69283; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564590, 0x11, STATIC_INIT_DISPATCH, "battlefield#50")

// confidence:C; dyninit-ctor; owner-conf-C; map:69284; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005645b0, 0xd2, STATIC_CTOR, "battlefield#50")

// name:C; dyninit; see ledger; map:69285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#50")

// confidence:C; dyninit-dtor; owner-conf-C; map:69286; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00564690, 0xa, STATIC_DTOR, "battlefield#50")

// confidence:C; dyninit-init; owner-conf-C; map:69287; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005646a0, 0x11, STATIC_INIT_DISPATCH, "battlefield#51")

// confidence:C; dyninit-ctor; owner-conf-C; map:69288; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005646c0, 0xd2, STATIC_CTOR, "battlefield#51")

// name:C; dyninit; see ledger; map:69289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#51")

// confidence:C; dyninit-dtor; owner-conf-C; map:69290; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005647a0, 0xa, STATIC_DTOR, "battlefield#51")

// confidence:C; dyninit-init; owner-conf-C; map:69291; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005647b0, 0x11, STATIC_INIT_DISPATCH, "battlefield#52")

// confidence:C; dyninit-ctor; owner-conf-C; map:69292; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005647d0, 0xd2, STATIC_CTOR, "battlefield#52")

// name:C; dyninit; see ledger; map:69293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#52")

// confidence:C; dyninit-dtor; owner-conf-C; map:69294; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005648b0, 0xa, STATIC_DTOR, "battlefield#52")

// confidence:C; dyninit-init; owner-conf-C; map:69295; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005648c0, 0x11, STATIC_INIT_DISPATCH, "battlefield#53")

// confidence:C; dyninit-ctor; owner-conf-C; map:69296; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005648e0, 0xd2, STATIC_CTOR, "battlefield#53")

// name:C; dyninit; see ledger; map:69297
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "battlefield#53")

// confidence:C; dyninit-dtor; owner-conf-C; map:69298; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005649c0, 0xa, STATIC_DTOR, "battlefield#53")

// confidence:A; read; uses "surrender_override", checks the opposing player, shackles, nearest town and gold against calculate_surrender_cost; map:16152
VA_CHS_1_1(0x005649d0, 0x4b6)
bool t_battlefield::can_surrender(bool arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; false without a castle (+0x68), else point.x below the castle row at +0x64; map:16153
VA_CHS_1_1(0x00564e90, 0x21)
bool t_battlefield::is_in_castle(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes the smallest cell rect width of the stationary objects with obstacle type 0x24 (wall); map:16154
VA_CHS_1_1(0x00564ec0, 0x83)
int t_battlefield::get_wall_thickness() const
{
    // Body unavailable.
}

// confidence:A; read; unlinks the argument from the stationary object list at +0x440; called by t_castle_gate::remove; map:16155
VA_CHS_1_1(0x00564f50, 0xb4)
void t_battlefield::remove_gate(t_stationary_combat_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the argument to the stationary object list at +0x440; called by t_castle_gate::change_model; map:16156
VA_CHS_1_1(0x00565010, 0xba)
void t_battlefield::add_gate(t_stationary_combat_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a double from a table indexed by the castle level at +0x68; map:16157
VA_CHS_1_1(0x005650d0, 0xb)
double t_battlefield::get_castle_wall_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; gets the combat context from the window at +0xc8, its adventure map, and returns the map's field +0x5e8 (difficulty); map:16158
VA_CHS_1_1(0x005650e0, 0x41)
t_difficulty t_battlefield::get_difficulty() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69299; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056ad60, 0x20)
// battlefield$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69301; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056b090, 0x5c)
// battlefield$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:16159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_castle>::~t_pointer_cache<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; returns the ints at +8 and +0xc through a hidden pointer; the constructor 14b5b0 applies it to the main window's client rect to pick the view size; map:16160
VA_CHS_1_1(0x0054ba00, 0x12)
t_screen_point t_screen_rect::bottom_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_creature&>::~t_handler_1<t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_creature&>>::~t_counted_ptr<t_handler_base_1<t_combat_creature&>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_castle_gate>::~t_counted_ptr<t_castle_gate>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16164
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_battlefield)

// confidence:A; read; slot 0 of t_battlefield at both vftables: calls 14d480 ~t_battlefield, tests bit 0, frees; shares its body with map 16164; map:16165
VA_CHS_1_1_COMPGEN(0x0054ba20, 0x1e, SCALAR_DELETING_DTOR, t_battlefield)

// confidence:A; read; destroys the vector at +0x1c of 0x1c-byte cells with two object lists each and releases the shared row table at +0x14; t_battlefield uses it for its cell map member at +0x70; map:16166
VA_CHS_1_1(0x0054ba40, 0xdb)
t_isometric_map<t_battlefield_cell>::~t_isometric_map<t_battlefield_cell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_battlefield_cell_vertex>::~t_isometric_vertex_map<t_battlefield_cell_vertex>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_window>::~t_counted_ptr<t_combat_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>::~t_counted_ptr<t_combat_user_action>()
{
    // Body unavailable.
}

// confidence:A; read; destroys the attack angle, best damage and creature effect maps of t_ai_combat_data_cache at +0x64 to +0x128, the owned t_combat_path_blockage_map at +0x124 and an array of six sets at +4; map:16170
VA_CHS_1_1(0x0054bb20, 0x2c4)
t_ai_combat_data_cache::~t_ai_combat_data_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:16171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_owned_ptr<t_cached_grail_data_source>::`default ctor closure'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:16172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_loader::t_sequence_loader()
{
    // Body unavailable.
}

// name:A; map symbol; map:16174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_loader)

// confidence:B; anchor; virtual; map:16175
VA_CHS_1_1_COMPGEN(0x0054bdf0, 0x1e, SCALAR_DELETING_DTOR, t_sequence_loader)

// name:A; map symbol; map:16176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_combat_context::get_attacker() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_combat_context::get_defender() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_castle>& t_pointer_cache<t_combat_castle>::operator=(
    t_pointer_cache<t_combat_castle> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_castle>& t_abstract_cache<t_combat_castle>::operator=(
    t_abstract_cache<t_combat_castle> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_combat_castle_item, std::allocator<t_combat_castle_item>> const& t_combat_castle::get_objects(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_cache::~t_combat_object_model_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:16182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_compound_object_model>::~t_resource_cache<t_compound_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; destroys the creature list at +0x10 and the object list at +4 of a 0x1c-byte cell; the constructor of the cell map and t_battlefield::read destroy their cell prototype with it; map:16183
VA_CHS_1_1(0x0054ccf0, 0xca)
t_battlefield_cell::~t_battlefield_cell()
{
    // Body unavailable.
}

// confidence:A; read; destroys the list at +0x38 and the isometric map member at +8; the constructor 14be10 unwinds its local t_combat_obstacle_placer with it; map:16184
VA_CHS_1_1(0x0054cdc0, 0xea)
t_combat_obstacle_placer::~t_combat_obstacle_placer()
{
    // Body unavailable.
}

// name:A; map symbol; map:16185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_obstacle_placer_data>::~t_isometric_map<t_obstacle_placer_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_creature&>& t_handler_1<t_combat_creature&>::operator=(
    t_handler_1<t_combat_creature&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator t_battlefield::objects_begin(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator t_battlefield::objects_end(

)
{
    // Body unavailable.
}

// confidence:A; read; adds half the footprint to the 2d point, takes compute_terrain_height as z and calls place_object with the counted pointer and the 3d point; map:16189
VA_CHS_1_1(0x0054e160, 0xbd)
void t_battlefield::place_object(t_counted_ptr<t_abstract_combat_object> arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d::t_map_point_3d(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_stationary_combat_object*, std::allocator<t_stationary_combat_object*>> const& t_compound_object::get_objects(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_cache::t_combat_object_model_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:16193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_cache)

// name:A; map symbol; map:16194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_object_model_cache)

// name:A; map symbol; map:16195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_ptr<t_object_segment>, std::allocator<t_counted_ptr<t_object_segment>>> const& t_compound_object_model::get_segments(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obstacle_type t_compound_object_model::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_compound_object>::~t_counted_ptr<t_compound_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_cache& t_combat_object_model_cache::operator=(t_combat_object_model_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_combat_object>::~t_counted_ptr<t_stationary_combat_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_compound_object_model>& t_resource_cache<t_compound_object_model>::operator=(
    t_resource_cache<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_compound_object_model>& t_abstract_cache<t_compound_object_model>::operator=(
    t_abstract_cache<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_cell::set_forbidden(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_cell::set_obstacle_allowed(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield_passablity_map>::~t_counted_ptr<t_battlefield_passablity_map>()
{
    // Body unavailable.
}

// confidence:A; read; returns this+0x14, the map point the t_combat_context constructor copies; run_combat passes it as the t_adv_map_point const & argument; map:16205
VA_CHS_1_1(0x0078c7e0, 0x4)
t_adv_map_point const& t_combat_context::get_location() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield_cell_vertex::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_action_id t_combat_actor::get_current_action() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_animation(t_combat_actor_action_id arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator==(t_map_point_3d const& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the argument at +0x24 of a t_abstract_combat_object, the list node set by place_object; remove_object clears it with an empty iterator; map:16210
VA_CHS_1_1(0x0054f9c0, 0xa)
void t_abstract_combat_object::set_list_position(
    std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor::get_current_frame_num() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell_vertex const& t_battlefield::get_cell_vertex(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::raw_cell_hit_test(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_point_2d<t_rational<int>> t_battlefield::get_logical_point(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_combat_creature::get_preferred_action() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::is_waiting() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_preferred_action(t_combat_cursor_mode arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_cursor_mode>::~t_handler_1<t_combat_cursor_mode>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_cursor_mode>& t_handler_1<t_combat_cursor_mode>::operator=(
    t_handler_1<t_combat_cursor_mode> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_cursor_mode>::t_handler_1<t_combat_cursor_mode>(
    t_handler_1<t_combat_cursor_mode> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::~t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::got_bad_luck() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::got_good_luck() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_screen_rect::top_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_timed_window::get_drift() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_timed_window::get_total_drift() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_timed_window::set_drift(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; replaces the counted handler at +0xec of a t_timed_window; add_drift_window passes it the bound handler that takes a t_window *; map:16229
VA_CHS_1_1(0x00552660, 0x7b)
void t_timed_window::set_end_handler(t_handler_1<t_window*> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_timed_window>::~t_counted_ptr<t_timed_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_abstract_combat_object::get_screen_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::has_regenerated() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::heal(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_regenerated(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_creature::set_moved(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::get_plague_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::get_poison_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_defending(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; replaces the counted pointer at +0xa00 of a creature; set_acting, t_combat_ai_melee_action::perform_action and on_battlefield_destruction call it; map:16239
VA_CHS_1_1(0x00553890, 0x7b)
void t_combat_creature::set_melee_action(t_counted_ptr<t_combat_ai_melee_action> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>::~t_counted_ptr<t_combat_ai_melee_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_plague_checked(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_poison_checked(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_label::set_selected(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_combat_window::get_remote_opponent_player_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::expend_shot()
{
    // Body unavailable.
}

// name:A; map symbol; map:16246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_creature&>::t_handler_1<t_combat_creature&>(t_handler_1<t_combat_creature&> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; replaces the counted handler at +0x58 of a t_play_combat_animation, which its on_idle calls once after animation_ended; map:16247
VA_CHS_1_1(0x00553e50, 0x75)
void t_play_combat_animation::set_end_handler(t_handler_1<t_combat_creature&> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; replaces the counted handler at +0x5c of a t_play_combat_animation, which its on_idle calls during the animation and then clears; begin_ranged_attack puts create_missile there; map:16248
VA_CHS_1_1(0x00553ed0, 0x75)
void t_play_combat_animation::set_key_frame_handler(t_handler_1<t_combat_creature&> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_animation>::~t_counted_ptr<t_play_combat_animation>()
{
    // Body unavailable.
}

// confidence:A; read; two object bases in ECX and EDX: cell of each (position >> 4) plus half the size from slot +8 in 16.16, then the point version of get_direction 10cb90; missile_strike calls it with two objects and no extra point; map:16250
VA_CHS_1_1(0x00556210, 0xa3)
t_direction get_direction(t_combat_object_base const& arg_0, t_combat_object_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_creature::has_retaliated() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_selected(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_list& t_combat_creature_list::operator=(t_combat_creature_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator<<=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::~t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield::t_missile_strike_data::~t_missile_strike_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:16257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield::t_missile_strike_data::t_missile_strike_data(t_battlefield::t_missile_strike_data const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>& t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::operator=(
    t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(
    t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::~t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>(

)
{
    // Body unavailable.
}

// confidence:A; read; calls the t_combat_actor constructor with battlefield, model, action and direction, then stores the t_unsaved_combat_actor vftables; map:16261
VA_CHS_1_1(0x00555690, 0xbf)
t_unsaved_combat_actor::t_unsaved_combat_actor(
    t_battlefield* arg_0,
    t_cached_ptr<t_combat_actor_model> arg_1,
    t_combat_actor_action_id arg_2,
    t_direction arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16262
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_unsaved_combat_actor)

// confidence:A; read; slot 0 of t_unsaved_combat_actor and t_quicksand at both vftables: calls 155770, tests bit 0, frees; shares its body with map 16262,32867,32868; map:16263
VA_CHS_1_1_COMPGEN(0x00555750, 0x1e, SCALAR_DELETING_DTOR, t_unsaved_combat_actor)

// confidence:A; read; jumps to ~t_combat_actor; the deleting dtor shared by t_unsaved_combat_actor and t_quicksand calls it, neither class has members to destroy; shares its body with map 32869; map:16264
VA_CHS_1_1(0x00555770, 0x5)
t_unsaved_combat_actor::~t_unsaved_combat_actor()
{
    // Body unavailable.
}

// name:A; map symbol; map:16265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_move_missile>::~t_counted_ptr<t_move_missile>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores battlefield +0xc, direction +0x10, counted creature +0x14, bool +0x18 and the message +0x1c, then the t_delayed_missile_impact vftables; called by missile_impact; map:16266
VA_CHS_1_1(0x00555ce0, 0xe8)
t_delayed_missile_impact::t_delayed_missile_impact(
    t_battlefield& arg_0,
    t_direction arg_1,
    t_counted_ptr<t_combat_creature> arg_2,
    bool arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructor without arguments: zero reference count at +4 and the two t_handler_base_1<t_combat_creature &> vftables; multi_attack and begin_melee_attack run it on a new t_combat_flinch before storing the derived vftables; map:16267
VA_CHS_1_1(0x005580f0, 0x1e)
t_handler_base_1<t_combat_creature&>::t_handler_base_1<t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_creature&>::~t_handler_base_1<t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_combat_creature&>")

// name:A; map symbol; map:16270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_creature&>")

// name:A; map symbol; map:16271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_creature&>::t_abstract_function_1<void, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_creature&>")

// confidence:A; read; slot 0 of t_abstract_function_1<void, t_combat_creature &>: stores that vftable itself, tests bit 0, frees; shares its body with map 16272; map:16273
VA_CHS_1_1_COMPGEN(0x00555dd0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_creature&>")

// name:A; map symbol; map:16274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_delayed_missile_impact)

// confidence:A; read; slot 0 of t_delayed_missile_impact at both vftables: calls 155e10, tests bit 0, frees; shares its body with map 16274; map:16275
VA_CHS_1_1_COMPGEN(0x00555df0, 0x1e, VECTOR_DELETING_DTOR, t_delayed_missile_impact)

namespace {

// confidence:A; read; frees the message at +0x1c and the counted creature at +0x14, then stores the t_abstract_function_1 and t_counted_object vftables; called by the deleting dtor 155df0; map:16276
VA_CHS_1_1(0x00555e10, 0xb1)
t_delayed_missile_impact::~t_delayed_missile_impact()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; releases the counted pointers at +0xc and +0; missile_impact unwinds its local t_attack with it, resolve_attacks and add_attack use it on attacks; map:16277
VA_CHS_1_1(0x00555ed0, 0x68)
t_attack::~t_attack()
{
    // Body unavailable.
}

// confidence:A; read; frees the string at +0xc and the counted pointer at +8 of the message that follows creature and spell; end_damage_spell and start_damage_spell destroy their t_end_damage_spell_data with it; map:16278
VA_CHS_1_1(0x005565c0, 0x54)
t_battlefield::t_end_damage_spell_data::~t_end_damage_spell_data()
{
    // Body unavailable.
}

// confidence:A; read; passes action, handler and message plus the creature's own +0x70 (direction) to the longer t_combat_creature::set_animation 1c3e90; called by start_damage_spell and animate_death; map:16279
VA_CHS_1_1(0x005568d0, 0x7f)
void t_combat_creature::set_animation(
    t_combat_actor_action_id arg_0,
    t_handler_1<t_combat_creature&> arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield::t_end_damage_spell_data::t_end_damage_spell_data(
    t_battlefield::t_end_damage_spell_data const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction get_direction(
    t_combat_object_base const& arg_0,
    t_map_point_2d const& arg_1,
    t_combat_object_base const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_finder& t_battlefield::get_current_path_finder() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::is_flying() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_open_gate_animation>::~t_counted_ptr<t_open_gate_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_teleport_ability>::~t_counted_ptr<t_teleport_ability>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_flight>::~t_counted_ptr<t_play_combat_flight>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_walk>::~t_counted_ptr<t_play_combat_walk>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path::t_combat_path()
{
    // Body unavailable.
}

// name:A; map symbol; map:16289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path::~t_combat_path()
{
    // Body unavailable.
}

// name:A; map symbol; map:16290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_window::to_screen(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object* t_attackable_object::get_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:16292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_flinch::t_combat_flinch(
    t_combat_creature& arg_0,
    t_attackable_object& arg_1,
    t_combat_action_message const& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_flinch)

// confidence:A; read; slot 0 of t_combat_flinch at both vftables: calls 158110, tests bit 0, frees; shares its body with map 16293; map:16294
VA_CHS_1_1_COMPGEN(0x005580d0, 0x1e, SCALAR_DELETING_DTOR, t_combat_flinch)

// confidence:A; read; destroys the creature list at +0x28 and the message at +0x10, then stores the t_abstract_function_1 and t_counted_object vftables; called by the deleting dtor 1580d0; map:16295
VA_CHS_1_1(0x00558110, 0xd3)
t_combat_flinch::~t_combat_flinch()
{
    // Body unavailable.
}

// name:A; map symbol; map:16296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d abs(t_map_point_2d arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d sign_of(t_map_point_2d arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns -1, 0 or 1 for the sign of the int in ECX, no memory access; get_breath_targets uses it for its step, with an inlined copy just before the call; map:16298
VA_CHS_1_1(0x00558670, 0x10)
int sign_of(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object const* t_attackable_object::get_object() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_window::set_result(t_combat_result arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
long elapsed_time(unsigned long arg_0)
{
    // Body unavailable.
}

// confidence:A; read; divides both dwords of the point in EDX by the stack int with idiv into the hidden point in ECX; draw_tile's inlined copy calls it with the tile point and 4; shares its body with map 8738; map:16302
VA_CHS_1_1(0x005715e0, 0x23)
t_map_point_2d operator/(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator/=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::is_obscured() const
{
    // Body unavailable.
}

// confidence:A; read; turns this creature's own position at +0xc into cell coordinates (>> 4) and calls get_edge_distance(object, point) with the argument: the one-argument overload; used as distance tie-break in the leech target search; map:16305
VA_CHS_1_1(0x0070a830, 0x39)
int t_combat_creature::get_edge_distance(t_combat_object_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_range_factor(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d t_battlefield::get_cell_center(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction const* t_threat_footprint::get_angles() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_list const& t_battlefield_cell::get_threat_list() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_waiting(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns this+0x24, the first of the two 0x50-byte creature arrays of t_combat_context; run_combat passes it as the losses array; map:16311
VA_CHS_1_1(0x0078c7f0, 0x4)
t_creature_array* t_combat_context::get_losses()
{
    // Body unavailable.
}

// name:A; map symbol; map:16312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_result t_combat_window::get_result() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_charges_base::reset_spell_points()
{
    // Body unavailable.
}

// confidence:A; read; copy-constructs a vector of 0x58-byte artifacts (4 strings each) for the by-value t_artifact_list argument of the surrender post processing (exception frame, so not merged); map:16314
VA_CHS_1_1(0x0055da10, 0x191)
t_artifact_list::t_artifact_list(t_artifact_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai::~t_combat_ai()
{
    // Body unavailable.
}

// name:A; map symbol; map:16316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>::~t_counted_ptr<t_abstract_combat_ai_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type t_combat_spell::get_artifact_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_spell::is_potion() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_delayed_spell_animation)

// confidence:A; read; slot 0 of all three t_delayed_spell_animation vftables: calls 15f310, tests bit 0 and frees; shares its body with map 16319; map:16320
VA_CHS_1_1_COMPGEN(0x0055f2f0, 0x1e, VECTOR_DELETING_DTOR, t_delayed_spell_animation)

namespace {

// confidence:A; read; called by the deleting destructor: releases both handlers, frees the message, runs ~t_counted_animation, stores base vftables; map:16321
VA_CHS_1_1(0x0055f310, 0xe3)
t_delayed_spell_animation::~t_delayed_spell_animation()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:16322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_delayed_spell_animation>::~t_counted_ptr<t_delayed_spell_animation>()
{
    // Body unavailable.
}

// confidence:A; read; returns the counted pointer at +0xbe8 through a hidden result pointer; start_animation tests it for a running effect; map:16323
VA_CHS_1_1(0x0055fa90, 0x20)
t_counted_ptr<t_spell_effect_window> t_combat_creature::get_spell_animation() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>::~t_counted_ptr<t_spell_effect_window>()
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value counted pointer to +0xbe8 and calls change_active_spell_effect; map:16325
VA_CHS_1_1(0x0055fab0, 0x82)
void t_combat_creature::set_spell_animation(t_counted_ptr<t_spell_effect_window> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the counted handler at +0x104 of the animated window through a hidden result pointer; map:16326
VA_CHS_1_1(0x0055fb40, 0x20)
t_handler_1<t_window*> t_animated_window::get_end_handler() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool can_resist(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::change_morale(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; this->left <= p.left, this->right >= p.right, this->top <= p.top, this->bottom >= p.bottom, thiscall with ret 4 and bool result, called on a t_screen_rect by t_dialog_box::mouse_move; map:16329
VA_CHS_1_1(0x005af9d0, 0x38)
bool t_screen_rect::contains(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::is_fading() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::set_maximum_alpha(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::is_selected() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_row_end(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d_list::t_map_point_2d_list(t_map_point_2d_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; max(0, get_original_number() - permanent deaths at +0x20 - get_number()) on ECX, no other argument; t_animate_dead::cast_and_mirror caps the raised number with it; map:16336
VA_CHS_1_1(0x00598a00, 0x27)
int t_abstract_combat_creature::get_salvageable_bodies() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_cell::set_gate(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d t_castle_gate::get_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_attackable_obstacle>::~t_counted_ptr<t_attackable_obstacle>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_reader::t_combat_reader(
    t_battlefield& arg_0,
    std::basic_streambuf<char, std::char_traits<char>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_battlefield_cell>& t_isometric_map<t_battlefield_cell>::operator=(
    t_isometric_map<t_battlefield_cell> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; copies five dwords, the copy on write row table at +0x14, the level count and the vector at +0x1c with 0x1c byte elements (t_battlefield_cell); read() assigns the temporary cell map with it; shares its body with map 16341; map:16342
VA_CHS_1_1(0x00562820, 0x234)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::operator=(
    t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_tile_map_base& t_isometric_tile_map_base::operator=(t_isometric_tile_map_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map_base_base& t_isometric_map_base_base::operator=(t_isometric_map_base_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_battlefield_cell_vertex>& t_isometric_vertex_map<t_battlefield_cell_vertex>::operator=(
    t_isometric_vertex_map<t_battlefield_cell_vertex> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; same as 162820 but the vector at +0x1c has 1 byte elements (t_battlefield_cell_vertex); read() assigns the temporary vertex map with it, no list in it; shares its body with map 16345; map:16346
VA_CHS_1_1(0x00562a60, 0x1b3)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::operator=(
    t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map_base& t_isometric_vertex_map_base::operator=(t_isometric_vertex_map_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointers of the vector at +4 of a local of t_battlefield::read whose +0 is the battlefield and +0x14 the stream: ~t_combat_reader; map:16348
VA_CHS_1_1(0x00562c20, 0x50)
t_combat_reader::~t_combat_reader()
{
    // Body unavailable.
}

// name:A; map symbol; map:16349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_writer::t_combat_writer(
    t_battlefield const& arg_0,
    std::basic_streambuf<char, std::char_traits<char>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; erases the saveable object map (_Nil 9edcc0) at offset 4 of the local writer of t_battlefield::write; the plain _Tree destructor is 165950; map:16350
VA_CHS_1_1(0x00563240, 0x6d)
t_combat_writer::~t_combat_writer()
{
    // Body unavailable.
}

// name:A; map symbol; map:16352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_garrisonable_adv_object const* t_combat_context::get_garrison() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_image_level t_battlefield::get_castle_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator<(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator>=(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rational<int> operator+(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rational<int> operator-(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; hidden result plus two rationals: reduces a.num with b.den and b.num with a.den by gcd, then multiplies numerators and denominators; map:16358
VA_CHS_1_1(0x00565130, 0xa0)
t_rational<int> operator*(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rational<int> operator/(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_cached_ptr copy constructor: copies the cache pointer at +4, adds a reference to the data and locks it; used by launch_missile, t_unsaved_combat_actor and t_combat_actor_display, the combat actor model users; map:16392
VA_CHS_1_1(0x00565540, 0x9e)
t_cached_ptr<t_combat_actor_model>::t_cached_ptr<t_combat_actor_model>(
    t_cached_ptr<t_combat_actor_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_creature&>::t_handler_1<t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_creature&>::t_handler_1<t_combat_creature&>(t_handler_base_1<t_combat_creature&>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the handler is set copies the counted pointer argument, passes it with the 8 byte point to slot +4 of the handler, releases the by value pointer; ret 0xc; map:16416
VA_CHS_1_1(0x00565640, 0x93)
void t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_battlefield_cell>::t_isometric_map<t_battlefield_cell>()
{
    // Body unavailable.
}

// confidence:A; read; destroys the vector at +0x1c with 0x1c byte elements holding two creature lists (t_battlefield_cell) and releases the row table at +0x14 (exception frame, so not merged); map:16440
VA_CHS_1_1(0x00565740, 0x10f)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::~t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_battlefield_cell_vertex>::t_isometric_vertex_map<t_battlefield_cell_vertex>()
{
    // Body unavailable.
}

// confidence:A; read; frees the vector at +0x20 without element destructors and releases the row table at +0x14; read() destroys the temporary vertex map with it; map:16443
VA_CHS_1_1(0x00569100, 0x6e)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::~t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_creature&>::~t_abstract_function_1<void, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::~t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; t_cached_ptr copy constructor with data lock; the only caller get_castle returns the t_combat_castle pointer with it; map:16482
VA_CHS_1_1(0x005659c0, 0x9e)
t_cached_ptr<t_combat_castle>::t_cached_ptr<t_combat_castle>(t_cached_ptr<t_combat_castle> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_cursor_mode>::t_handler_1<t_combat_cursor_mode>()
{
    // Body unavailable.
}

// confidence:A; read; copies numerator and denominator from a reference; the int constructor would store a denominator 1; map:16849
VA_CHS_1_1(0x005670c0, 0x13)
t_rational<int>::t_rational<int>(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rational<int>::t_rational<int>(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; brings both to the common denominator and adds the numerators, then reduces and makes the denominator positive; map:16851
VA_CHS_1_1(0x005670e0, 0x9e)
t_rational<int>& t_rational<int>::operator+=(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same as 1670e0 but subtracts the argument's numerator; map:16852
VA_CHS_1_1(0x00567180, 0xa0)
t_rational<int>& t_rational<int>::operator-=(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reduces this.num with arg.den and arg.num with this.den, then multiplies num by num and den by den; map:16853
VA_CHS_1_1(0x00567220, 0x87)
t_rational<int>& t_rational<int>::operator*=(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reduces num with num and den with den, then multiplies num by the argument's den and den by its num; map:16854
VA_CHS_1_1(0x005672b0, 0x83)
t_rational<int>& t_rational<int>::operator/=(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores two rationals (two dwords each) from two references at +0 and +8, ret 8: constructor of a point of rationals; cell_hit_test calls it; map:16855
VA_CHS_1_1(0x00567340, 0x22)
t_point_2d<t_rational<int>>::t_point_2d<t_rational<int>>(
    t_rational<int> const& arg_0,
    t_rational<int> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object* t_counted_ptr<t_abstract_combat_object>::operator t_abstract_combat_object*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature* t_counted_ptr<t_combat_creature>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>& t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::operator=(
    t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
signed char& t_basic_isometric_map<t_isometric_tile_map_base, signed char>::get(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_passablity_map* t_counted_ptr<t_battlefield_passablity_map>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_actor_model>::t_cached_ptr<t_combat_actor_model>()
{
    // Body unavailable.
}

// confidence:A; read; t_cached_ptr destructor (locks the data, slot +0xc, releases it); unwound by change_model, launch_missile and t_unsaved_combat_actor, the combat actor model users; map:16862
VA_CHS_1_1(0x00567370, 0x74)
t_cached_ptr<t_combat_actor_model>::~t_cached_ptr<t_combat_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model* t_cached_ptr<t_combat_actor_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model* t_cached_ptr<t_combat_actor_model>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_actor_model>& t_cached_ptr<t_combat_actor_model>::operator=(
    t_cached_ptr<t_combat_actor_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_combat_actor_model>::operator!=(t_combat_actor_model const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_creature&>>::t_counted_ptr<t_handler_base_1<t_combat_creature&>>(
    t_counted_ptr<t_handler_base_1<t_combat_creature&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_creature&>>::t_counted_ptr<t_handler_base_1<t_combat_creature&>>(
    t_handler_base_1<t_combat_creature&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_creature&>>::t_counted_ptr<t_handler_base_1<t_combat_creature&>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_creature&>>& t_counted_ptr<t_handler_base_1<t_combat_creature&>>::operator=(
    t_counted_ptr<t_handler_base_1<t_combat_creature&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>::t_counted_ptr<t_combat_ai_melee_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>& t_counted_ptr<t_combat_ai_melee_action>::operator=(
    t_counted_ptr<t_combat_ai_melee_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>::t_counted_ptr<t_spell_effect_window>(
    t_counted_ptr<t_spell_effect_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>::t_counted_ptr<t_spell_effect_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>& t_counted_ptr<t_spell_effect_window>::operator=(
    t_counted_ptr<t_spell_effect_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>& t_counted_ptr<t_spell_effect_window>::operator=(
    t_spell_effect_window* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_effect_window* t_counted_ptr<t_spell_effect_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation* t_cached_ptr<t_animation>::operator t_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_animation>::operator==(t_animation const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_combat_object>::t_counted_ptr<t_stationary_combat_object>(
    t_stationary_combat_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_combat_object* t_counted_ptr<t_stationary_combat_object>::operator t_stationary_combat_object*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_combat_object& t_counted_ptr<t_stationary_combat_object>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>(
    t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>& t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::operator=(
    t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>& t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell* t_counted_ptr<t_combat_spell>::operator t_combat_spell*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell& t_counted_ptr<t_combat_spell>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_attackable_obstacle>::t_counted_ptr<t_attackable_obstacle>(t_attackable_obstacle* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attackable_obstacle* t_counted_ptr<t_attackable_obstacle>::operator t_attackable_obstacle*() const
{
    // Body unavailable.
}

// confidence:A; read; row start + y times 0x1c plus base at +0x20: get(2d point) of the t_battlefield_cell map; read() (non const) and write() (const) share it; shares its body with map 16892; map:16891
VA_CHS_1_1(0x005673f0, 0x2b)
t_battlefield_cell const& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::get(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>(

)
{
    // Body unavailable.
}

// confidence:A; read; runs the isometric base constructor, level count 1, base_initialize and resizes the 0x1c byte cell vector from the default cell; read() builds its temporary cell map with it; map:16895
VA_CHS_1_1(0x00567420, 0x29f)
t_isometric_map<t_battlefield_cell>::t_isometric_map<t_battlefield_cell>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; adds level * size(+8), row start, y and the base at +0x20 for one byte elements: get(level point) const of the vertex map; compute_terrain_height uses it; map:16896
VA_CHS_1_1(0x00567700, 0x2c)
t_battlefield_cell_vertex const& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell_vertex& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell_vertex const& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::get(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; row start + y + base at +0x20 for one byte elements: get(2d point) of the vertex map; read() sets heights through it, write() reads them; shares its body with map 16898; map:16899
VA_CHS_1_1(0x00567730, 0x21)
t_battlefield_cell_vertex& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; isometric base constructor, then level count 0 and an empty vector at +0x1c; both t_battlefield maps are made with it; shares its body with map 16894; map:16900
VA_CHS_1_1(0x00567760, 0x23)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>(

)
{
    // Body unavailable.
}

// confidence:A; read; calls t_isometric_vertex_map_base::initialize and resizes the one byte vertex vector from the default value; read() builds its temporary vertex map with it; map:16901
VA_CHS_1_1(0x00567790, 0x22d)
t_isometric_vertex_map<t_battlefield_cell_vertex>::t_isometric_vertex_map<t_battlefield_cell_vertex>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_window>::t_counted_ptr<t_combat_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_window>& t_counted_ptr<t_combat_window>::operator=(t_combat_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_window* t_counted_ptr<t_combat_window>::operator t_combat_window*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_window* t_counted_ptr<t_combat_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>::t_counted_ptr<t_combat_user_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>& t_counted_ptr<t_combat_user_action>::operator=(
    t_counted_ptr<t_combat_user_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>& t_counted_ptr<t_combat_user_action>::operator=(
    t_combat_user_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action* t_counted_ptr<t_combat_user_action>::operator t_combat_user_action*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action* t_counted_ptr<t_combat_user_action>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_non_blocking_message_displayer>::t_owned_ptr<t_combat_non_blocking_message_displayer>(
    t_combat_non_blocking_message_displayer* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_non_blocking_message_displayer>::~t_owned_ptr<t_combat_non_blocking_message_displayer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_non_blocking_message_displayer>::reset(
    t_combat_non_blocking_message_displayer* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_non_blocking_message_displayer* t_owned_ptr<t_combat_non_blocking_message_displayer>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_timed_window>::t_counted_ptr<t_timed_window>(t_timed_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_timed_window* t_counted_ptr<t_timed_window>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_castle_gate>::t_counted_ptr<t_castle_gate>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_castle_gate* t_counted_ptr<t_castle_gate>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_castle_gate>& t_counted_ptr<t_castle_gate>::operator=(t_castle_gate* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_castle_gate* t_counted_ptr<t_castle_gate>::operator t_castle_gate*() const
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer minus 0x28 or null: t_counted_ptr<t_castle_gate> accessor; open_gate and check_gate_close call start_animation through it; map:16921
VA_CHS_1_1(0x005679c0, 0xd)
t_castle_gate* t_counted_ptr<t_castle_gate>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_cached_grail_data_source>::t_owned_ptr<t_cached_grail_data_source>(
    t_cached_grail_data_source* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_cached_grail_data_source>::~t_owned_ptr<t_cached_grail_data_source>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_cached_grail_data_source>::reset(t_cached_grail_data_source* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_grail_data_source& t_owned_ptr<t_cached_grail_data_source>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_compound_object_model>::t_cached_ptr<t_compound_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object_model& t_cached_ptr<t_compound_object_model>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_compound_object_model>& t_cached_ptr<t_compound_object_model>::operator=(
    t_cached_ptr<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield>::t_counted_ptr<t_battlefield>(t_battlefield* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_ai_action* t_counted_ptr<t_abstract_combat_ai_action>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>& t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_compound_object_model>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable of t_abstract_cache<t_compound_object_model> and releases the data at +4; map:16932
VA_CHS_1_1(0x00567a50, 0x1d)
t_abstract_cache<t_compound_object_model>::~t_abstract_cache<t_compound_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; locks the data at +4, loads through slot +0x10 with the progress handler and returns a t_cached_ptr whose temporaries 1679d0 destroys; ret 8 with hidden result; map:16933
VA_CHS_1_1(0x00567a70, 0x196)
t_cached_ptr<t_compound_object_model> t_abstract_cache<t_compound_object_model>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable of t_resource_cache<t_compound_object_model> and zeroes +4 and +8; map:16934
VA_CHS_1_1(0x00567c10, 0x11)
t_resource_cache<t_compound_object_model>::t_resource_cache<t_compound_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context* t_counted_ptr<t_combat_context>::operator t_combat_context*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_compound_object>::t_counted_ptr<t_compound_object>(t_compound_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_compound_object>::t_counted_ptr<t_compound_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_compound_object>& t_counted_ptr<t_compound_object>::operator=(t_compound_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object* t_counted_ptr<t_compound_object>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_castle>::t_cached_ptr<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; t_cached_ptr destructor used only by get_castle, 167cb0 and the t_battlefield constructor for the castle pointer; map:16941
VA_CHS_1_1(0x00567c30, 0x74)
t_cached_ptr<t_combat_castle>::~t_cached_ptr<t_combat_castle>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle* t_cached_ptr<t_combat_castle>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle& t_cached_ptr<t_combat_castle>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_castle>& t_cached_ptr<t_combat_castle>::operator=(
    t_cached_ptr<t_combat_castle> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_castle>>& t_counted_ptr<t_abstract_cache_data<t_combat_castle>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_combat_castle>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable of t_abstract_cache<t_combat_castle> and releases the data at +4; map:16946
VA_CHS_1_1(0x00568ee0, 0x1d)
t_abstract_cache<t_combat_castle>::~t_abstract_cache<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; same body as 167a70 but its temporaries are destroyed by 167c30 (t_combat_castle); called by get_castle; map:16947
VA_CHS_1_1(0x00567cb0, 0x196)
t_cached_ptr<t_combat_castle> t_abstract_cache<t_combat_castle>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:16948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_castle>::t_pointer_cache<t_combat_castle>(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable of t_pointer_cache<t_combat_castle> and zeroes +4; map:16949
VA_CHS_1_1(0x00567e50, 0x10)
t_pointer_cache<t_combat_castle>::t_pointer_cache<t_combat_castle>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_image_level enum_incr(t_town_image_level& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes, stores the vftables of t_bound_handler_1<t_battlefield, t_combat_creature &> with object and method pointer, returns it counted; map:16951
VA_CHS_1_1(0x00567e60, 0x5e)
t_handler_1<t_combat_creature&> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores the t_bound_handler<t_battlefield> vftables, object and method pointer; map:16952
VA_CHS_1_1(0x00567ec0, 0x5e)
t_handler bound_handler(t_battlefield& arg_0, void (t_battlefield::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:16953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_preset_map_in_game* t_cached_ptr<t_battlefield_preset_map_in_game>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d operator&(t_map_point_2d const& arg_0, int const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:16955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator&=(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores four stack arguments at +0..+0xc and returns this, ret 0x10: the t_quad of const vertex references that compute_terrain_height const fills from four get() results; map:16956
VA_CHS_1_1(0x00567f20, 0x20)
t_quad<t_battlefield_cell_vertex const&>::t_quad<t_battlefield_cell_vertex const&>(
    t_battlefield_cell_vertex const& arg_0,
    t_battlefield_cell_vertex const& arg_1,
    t_battlefield_cell_vertex const& arg_2,
    t_battlefield_cell_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_cell_vertex&>::t_quad<t_battlefield_cell_vertex&>(
    t_battlefield_cell_vertex& arg_0,
    t_battlefield_cell_vertex& arg_1,
    t_battlefield_cell_vertex& arg_2,
    t_battlefield_cell_vertex& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator next_iterator(
    std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator prior_iterator(
    std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int round_down(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int round_to_nearest(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int round_toward_zero(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>(
    t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>& t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::operator=(
    t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_1<t_battlefield, t_combat_cursor_mode> vftables; called by cursor_mode_menu; map:16967
VA_CHS_1_1(0x00567f40, 0x5e)
t_handler_1<t_combat_cursor_mode> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_cursor_mode)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_handler<t_combat_cursor_mode> vftables with the mode at +0xc and the handler at +0x10; map:16968
VA_CHS_1_1(0x00567fa0, 0xbb)
t_handler add_argument(t_handler_1<t_combat_cursor_mode> arg_0, t_combat_cursor_mode arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_1<t_battlefield, t_window *> vftables; called by add_drift_window; map:16969
VA_CHS_1_1(0x00568060, 0x5e)
t_handler_1<t_window*> bound_handler(t_battlefield& arg_0, void (t_battlefield::*)(t_window*))
{
    // Body unavailable.
}

// name:A; map symbol; map:16970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int as(t_rational<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_animation>::t_counted_ptr<t_play_combat_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_animation>& t_counted_ptr<t_play_combat_animation>::operator=(
    t_play_combat_animation* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_animation* t_counted_ptr<t_play_combat_animation>::operator t_play_combat_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_animation* t_counted_ptr<t_play_combat_animation>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_3<t_battlefield, t_combat_creature &, t_map_point_3d, bool> vftables; map:16976
VA_CHS_1_1(0x005680c0, 0x5e)
t_handler_3<t_combat_creature&, t_map_point_3d, bool> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&, t_map_point_3d, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2<t_combat_creature &, t_map_point_3d, bool> vftables with the bool at +0xc; map:16977
VA_CHS_1_1(0x00568120, 0xbb)
t_handler_2<t_combat_creature&, t_map_point_3d> add_3rd_argument(
    t_handler_3<t_combat_creature&, t_map_point_3d, bool> arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_combat_creature&, t_map_point_3d, bool>::~t_handler_3<t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_map_point_3d>::~t_handler_2<t_combat_creature&, t_map_point_3d>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>::~t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>::~t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_2nd_handler_1<t_combat_creature &, t_map_point_3d> vftables with the 12 byte point at +0xc; map:16982
VA_CHS_1_1(0x005681e0, 0xcd)
t_handler_1<t_combat_creature&> add_2nd_argument(
    t_handler_2<t_combat_creature&, t_map_point_3d> arg_0,
    t_map_point_3d arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_1<t_battlefield, int> vftables; map:16983
VA_CHS_1_1(0x005682b0, 0x5e)
t_handler_1<int> bound_handler(t_battlefield& arg_0, void (t_battlefield::*)(int))
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_missile_strike_data> vftables; map:16984
VA_CHS_1_1(0x00568310, 0x5e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x2c bytes, copies the t_missile_strike_data (counted pointer, string) and runs the t_add_3rd_handler_2 constructor; ret 0x20; map:16985
VA_CHS_1_1(0x00568370, 0x13a)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> arg_0,
    t_battlefield::t_missile_strike_data arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_move_missile>::t_counted_ptr<t_move_missile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_move_missile>& t_counted_ptr<t_move_missile>::operator=(t_move_missile* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:16990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_move_missile* t_counted_ptr<t_move_missile>::operator t_move_missile*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_move_missile* t_counted_ptr<t_move_missile>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_2<t_battlefield, t_window *, t_end_damage_spell_data> vftables; map:16992
VA_CHS_1_1(0x005684b0, 0x5e)
t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_window*, t_battlefield::t_end_damage_spell_data)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x30 bytes, copies the t_end_damage_spell_data and runs the t_add_2nd_handler_1 constructor; called by start_damage_spell; map:16993
VA_CHS_1_1(0x00568510, 0x141)
t_handler_1<t_window*> add_2nd_argument(
    t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data> arg_0,
    t_battlefield::t_end_damage_spell_data arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>::~t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>::~t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:16996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_open_gate_animation>::t_counted_ptr<t_open_gate_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:16997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_open_gate_animation* t_counted_ptr<t_open_gate_animation>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:16998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_open_gate_animation>& t_counted_ptr<t_open_gate_animation>::operator=(
    t_open_gate_animation* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:16999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_open_gate_animation* t_counted_ptr<t_open_gate_animation>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_teleport_ability>::t_counted_ptr<t_teleport_ability>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_teleport_ability>& t_counted_ptr<t_teleport_ability>::operator=(t_teleport_ability* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_teleport_ability* t_counted_ptr<t_teleport_ability>::operator t_teleport_ability*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_teleport_ability* t_counted_ptr<t_teleport_ability>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_flight>::t_counted_ptr<t_play_combat_flight>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_flight>& t_counted_ptr<t_play_combat_flight>::operator=(
    t_play_combat_flight* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_flight* t_counted_ptr<t_play_combat_flight>::operator t_play_combat_flight*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_flight* t_counted_ptr<t_play_combat_flight>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_walk>::t_counted_ptr<t_play_combat_walk>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_play_combat_walk>& t_counted_ptr<t_play_combat_walk>::operator=(t_play_combat_walk* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_walk* t_counted_ptr<t_play_combat_walk>::operator t_play_combat_walk*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_walk* t_counted_ptr<t_play_combat_walk>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_2<t_battlefield, t_combat_creature &, t_direction> vftables; map:17015
VA_CHS_1_1(0x00568660, 0x5e)
t_handler_2<t_combat_creature&, t_direction> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&, t_direction)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_2nd_handler_1<t_combat_creature &, t_direction> vftables with the direction at +0xc; map:17016
VA_CHS_1_1(0x005686c0, 0xbb)
t_handler_1<t_combat_creature&> add_2nd_argument(
    t_handler_2<t_combat_creature&, t_direction> arg_0,
    t_direction arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_direction>::~t_handler_2<t_combat_creature&, t_direction>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>::~t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>(

)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes and stores the t_bound_handler_1<t_combat_spell, t_combat_creature &> vftables with a 4 byte method pointer; map:17019
VA_CHS_1_1(0x00568780, 0x57)
t_handler_1<t_combat_creature&> bound_handler(
    t_combat_spell& arg_0,
    void (t_combat_spell::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_handler<t_combat_creature &> vftables with the creature at +0xc; map:17020
VA_CHS_1_1(0x005687e0, 0xbb)
t_handler add_argument(t_handler_1<t_combat_creature&> arg_0, t_combat_creature& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_discard_handler_1<t_window *> vftables around the counted handler from EDX; map:17021
VA_CHS_1_1(0x005688a0, 0x62)
t_handler_1<t_window*> discard_argument(t_handler_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_delayed_spell_animation>::t_counted_ptr<t_delayed_spell_animation>(
    t_delayed_spell_animation* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bound_handler_2<t_battlefield, t_window *, t_combat_creature &> vftables; map:17023
VA_CHS_1_1(0x00568910, 0x5e)
t_handler_2<t_window*, t_combat_creature&> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_window*, t_combat_creature&)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_2nd_handler_1<t_window *, t_combat_creature &> vftables with the creature at +0xc; map:17024
VA_CHS_1_1(0x00568970, 0xbb)
t_handler_1<t_window*> add_2nd_argument(
    t_handler_2<t_window*, t_combat_creature&> arg_0,
    t_combat_creature& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_combat_creature&>::~t_handler_2<t_window*, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>::~t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>(

)
{
    // Body unavailable.
}

// confidence:A; read; reduces numerators and denominators by gcd and compares the cross products with <; map:17028
VA_CHS_1_1(0x00568a30, 0x8a)
bool rational_details::less_than_helper(t_rational<int> const& arg_0, t_rational<int> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_compound_object_model>")

// confidence:A; read; calls ~t_abstract_cache<t_compound_object_model> 167a50, tests bit 0 and frees; slot 0 of that class, t_resource_cache and t_combat_object_model_cache; shares its body with map 17078,17082; map:17079
VA_CHS_1_1_COMPGEN(0x00568ea0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_compound_object_model>")

// name:A; map symbol; map:17080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::~t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17081
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_resource_cache<t_compound_object_model>")

// name:A; map symbol; map:17082
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_compound_object_model>")

// name:A; map symbol; map:17083
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_combat_castle>")

// confidence:A; read; calls 168ee0, tests bit 0 and frees; slot 0 of t_abstract_cache and t_pointer_cache of t_combat_castle; shares its body with map 17083,17087; map:17084
VA_CHS_1_1_COMPGEN(0x00568ec0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_combat_castle>")

// name:A; map symbol; map:17085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_castle>>::~t_counted_ptr<t_abstract_cache_data<t_combat_castle>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_combat_castle>")

// name:A; map symbol; map:17087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_combat_castle>")

// confidence:A; read; assigns the bit fields and reuses, erases or inserts nodes of both existing lists with self tests, so operator= and not a copy constructor; map:17088
VA_CHS_1_1(0x00568f00, 0x1b7)
t_battlefield_cell& t_battlefield_cell::operator=(t_battlefield_cell const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17089
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_timed_window>")

// confidence:A; read; calls the merged counted pointer destructor 252560, tests bit 0 and frees; remove_gate runs it on stationary object list nodes and removed() on obstacle nodes; shares its body with map 17091; map:17090
VA_CHS_1_1_COMPGEN(0x005690c0, 0x1e, SCALAR_DELETING_DTOR, "t_counted_ptr<t_stationary_combat_object>")

// name:A; map symbol; map:17091
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_attackable_obstacle>")

// name:A; map symbol; map:17092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack::t_attack(t_attack const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_cell::t_battlefield_cell(t_battlefield_cell const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_battlefield_cell 14ccf0, tests bit 0 and frees; the cell map operator= runs it on surplus cells; map:17094
VA_CHS_1_1_COMPGEN(0x005690e0, 0x1e, SCALAR_DELETING_DTOR, t_battlefield_cell)

// name:A; map symbol; map:17095
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_handler)

// name:A; map symbol; map:17096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_combat_saveable_object>")

// confidence:A; read; copies the counted pointer +4 and the data pointer +8 and stores the t_combat_object_model_cache vftable; get_combat_object_model_cache copies the new cache into the pair with it; map:17097
VA_CHS_1_1(0x005dc740, 0x2e)
t_combat_object_model_cache::t_combat_object_model_cache(t_combat_object_model_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_cached_ptr<t_compound_object_model>")

// name:A; map symbol; map:17099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_attack)

// name:A; map symbol; map:17100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_flinch::t_flincher)

// confidence:A; read; copies one counted pointer at +4 and stores the t_bitmap_group_cache vftable at +0; the caller copied the double of the pair itself; map:17102
VA_CHS_1_1(0x005d8f70, 0x1c)
t_bitmap_group_cache::t_bitmap_group_cache(t_bitmap_group_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list& t_combat_object_list::operator=(t_combat_object_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_saveable_object>::~t_counted_ptr<t_combat_saveable_object>()
{
    // Body unavailable.
}

// confidence:A; read; copies +4 with a new reference and +8 and stores the t_resource_cache<t_compound_object_model> vftable last; get_combat_object_model_cache copies the result with it; map:17105
VA_CHS_1_1(0x005dc7f0, 0x2e)
t_resource_cache<t_compound_object_model>::t_resource_cache<t_compound_object_model>(
    t_resource_cache<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_flinch::t_flincher::~t_flincher()
{
    // Body unavailable.
}

// confidence:A; read; copies the counted pointer +4 with a new reference and stores the t_abstract_cache<t_compound_object_model> vftable; no string or double as in t_key; map:17108
VA_CHS_1_1(0x005dc820, 0x1c)
t_abstract_cache<t_compound_object_model>::t_abstract_cache<t_compound_object_model>(
    t_abstract_cache<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_saveable_object>::~t_counted_const_ptr<t_combat_saveable_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_creature&>* t_handler_1<t_combat_creature&>::operator t_handler_base_1<t_combat_creature&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_compound_object_model>::t_cached_ptr<t_compound_object_model>(
    t_cached_ptr<t_compound_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_cursor_mode>::t_handler_1<t_combat_cursor_mode>(
    t_handler_base_1<t_combat_cursor_mode>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_cursor_mode>* t_handler_1<t_combat_cursor_mode>::operator t_handler_base_1<t_combat_cursor_mode>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_combat_creature&, t_map_point_3d, bool>::t_handler_3<t_combat_creature&, t_map_point_3d, bool>(
    t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>* t_handler_3<t_combat_creature&, t_map_point_3d, bool>::operator t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_map_point_3d>::t_handler_2<t_combat_creature&, t_map_point_3d>(
    t_handler_base_2<t_combat_creature&, t_map_point_3d>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_map_point_3d>* t_handler_2<t_combat_creature&, t_map_point_3d>::operator t_handler_base_2<t_combat_creature&, t_map_point_3d>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>::t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>(
    t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>* t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>::operator t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_direction>::t_handler_2<t_combat_creature&, t_direction>(
    t_handler_base_2<t_combat_creature&, t_direction>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_direction>* t_handler_2<t_combat_creature&, t_direction>::operator t_handler_base_2<t_combat_creature&, t_direction>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_combat_creature&>::t_handler_2<t_window*, t_combat_creature&>(
    t_handler_base_2<t_window*, t_combat_creature&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_creature&>* t_handler_2<t_window*, t_combat_creature&>::operator t_handler_base_2<t_window*, t_combat_creature&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, t_combat_creature&>::t_bound_handler_1<t_battlefield, t_combat_creature&>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_battlefield, t_combat_creature&>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_battlefield>::t_bound_handler<t_battlefield>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_battlefield>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:17138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::t_bound_handler_1<t_battlefield, t_combat_cursor_mode>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_cursor_mode)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::operator()(t_combat_cursor_mode arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_handler<t_combat_cursor_mode>::t_add_handler<t_combat_cursor_mode>(
    t_handler_base_1<t_combat_cursor_mode>* arg_0,
    t_combat_cursor_mode arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_handler<t_combat_cursor_mode>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:17142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, t_window*>::t_bound_handler_1<t_battlefield, t_window*>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_window*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_battlefield, t_window*>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&, t_map_point_3d, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_3<t_battlefield, t_combat_creature &, t_map_point_3d, bool>: passes creature, 12 byte point and bool to the bound method, ret 0x14; map:17145
VA_CHS_1_1(0x00569170, 0x31)
void t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::operator()(
    t_combat_creature& arg_0,
    t_map_point_3d arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>(
    t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>* arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_3rd_handler_2<t_combat_creature &, t_map_point_3d, bool>: calls the inner handler with the stored byte as third argument; map:17147
VA_CHS_1_1(0x005691b0, 0x39)
void t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::operator()(
    t_combat_creature& arg_0,
    t_map_point_3d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>(
    t_handler_base_2<t_combat_creature&, t_map_point_3d>* arg_0,
    t_map_point_3d arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_2nd_handler_1<t_combat_creature &, t_map_point_3d>: calls the inner handler with the stored 12 byte point; map:17149
VA_CHS_1_1(0x005691f0, 0x34)
void t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, int>::t_bound_handler_1<t_battlefield, int>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_battlefield, int>::operator()(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_3 with t_missile_strike_data: copies the counted creature and the strike data (string, counted pointer) for the bound method, ret 0x28; map:17153
VA_CHS_1_1(0x00569230, 0x12f)
void t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_battlefield::t_missile_strike_data arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_missile_strike_data> vftables, the strike data at +0xc and the counted handler at +0x28; called by add_3rd_argument; map:17154
VA_CHS_1_1(0x00569360, 0x116)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>* arg_0,
    t_battlefield::t_missile_strike_data arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_3rd_handler_2 with t_missile_strike_data: copies the stored strike data and the counted creature and calls the t_handler_3 operator() 16a380, ret 0xc; map:17155
VA_CHS_1_1(0x005694a0, 0xdb)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_window*, t_battlefield::t_end_damage_spell_data)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_2<t_battlefield, t_window *, t_end_damage_spell_data>: copies the spell data and calls the bound method at +8 of the subobject, ret 0x24; map:17157
VA_CHS_1_1(0x00569580, 0xfe)
void t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::operator()(
    t_window* arg_0,
    t_battlefield::t_end_damage_spell_data arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_2nd_handler_1<t_window *, t_end_damage_spell_data> vftables, the spell data at +0xc and the counted handler at +0x2c; called by add_2nd_argument; map:17158
VA_CHS_1_1(0x00569680, 0x11c)
t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>(
    t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>* arg_0,
    t_battlefield::t_end_damage_spell_data arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_2nd_handler_1<t_window *, t_end_damage_spell_data>: copies the stored spell data (counted pointer, string) and calls the t_handler_2 operator() 16a4b0; map:17159
VA_CHS_1_1(0x005697a0, 0x186)
void t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_combat_creature&, t_direction)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::operator()(
    t_combat_creature& arg_0,
    t_direction arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_combat_creature&, t_direction>::t_add_2nd_handler_1<t_combat_creature&, t_direction>(
    t_handler_base_2<t_combat_creature&, t_direction>* arg_0,
    t_direction arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_combat_creature&, t_direction>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_combat_spell, t_combat_creature&>::t_bound_handler_1<t_combat_spell, t_combat_creature&>(
    t_combat_spell& arg_0,
    void (t_combat_spell::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_combat_spell, t_combat_creature&>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_handler<t_combat_creature&>::t_add_handler<t_combat_creature&>(
    t_handler_base_1<t_combat_creature&>* arg_0,
    t_combat_creature& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_handler<t_combat_creature&>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:17168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discard_handler_1<t_window*>::t_discard_handler_1<t_window*>(t_handler_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_discard_handler_1<t_window*>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_window*, t_combat_creature&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::operator()(
    t_window* arg_0,
    t_combat_creature& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_window*, t_combat_creature&>::t_add_2nd_handler_1<t_window*, t_combat_creature&>(
    t_handler_base_2<t_window*, t_combat_creature&>* arg_0,
    t_combat_creature& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_window*, t_combat_creature&>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")

// confidence:A; read; slot 0 of t_handler_base_1<t_combat_creature &> and of the t_bound_handler_1 classes of t_battlefield and t_combat_spell: calls 16a1d0, tests bit 0 and frees; shares its body with map 17174,16270,16269,17220,17219; map:17175
VA_CHS_1_1_COMPGEN(0x00569930, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")

// name:A; map symbol; map:17176
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_battlefield>")

// confidence:A; read; slot 0 of t_handler_base and of the t_bound_handler classes, t_battlefield included: calls 169ca0, tests bit 0 and frees; shares its body with map 17176,1520,1519; map:17177
VA_CHS_1_1_COMPGEN(0x00569950, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")

// name:A; map symbol; map:17178
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>")

// confidence:A; read; slot 0 of t_bound_handler_1<t_battlefield, t_combat_cursor_mode>: calls its destructor 169cd0, tests bit 0 and frees; shares its body with map 17178; map:17179
VA_CHS_1_1_COMPGEN(0x00569990, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>")

// name:A; map symbol; map:17180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_cursor_mode>::t_handler_base_1<t_combat_cursor_mode>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_cursor_mode>")

// confidence:A; read; slot 0 of t_add_handler<t_combat_cursor_mode>: calls its destructor 169d00, tests bit 0 and frees; shares its body with map 17181; map:17182
VA_CHS_1_1_COMPGEN(0x005699b0, 0x1e, SCALAR_DELETING_DTOR, "t_add_handler<t_combat_cursor_mode>")

// name:A; map symbol; map:17183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_window*>")

// confidence:A; read; slot 0 of t_handler_base_1<t_window *> and of the t_bound_handler_1 classes with t_window *: calls 169d70, tests bit 0 and frees; shares its body with map 17183,9223,9222; map:17184
VA_CHS_1_1_COMPGEN(0x005699d0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_window*>")

// name:A; map symbol; map:17185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>")

// confidence:A; read; slot 0 of t_bound_handler_3<t_battlefield, t_combat_creature &, t_map_point_3d, bool>: calls 169da0, tests bit 0 and frees; shares its body with map 17185; map:17186
VA_CHS_1_1_COMPGEN(0x005699f0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2<t_combat_creature &, t_map_point_3d, bool>: calls 169dd0, tests bit 0 and frees; shares its body with map 17188; map:17189
VA_CHS_1_1_COMPGEN(0x00569a30, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_map_point_3d>::t_handler_base_2<t_combat_creature&, t_map_point_3d>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_combat_creature &, t_map_point_3d> and t_counted_object vftables; called by 169e70, slot 0 of t_handler_base_2 of those types; map:17191
VA_CHS_1_1(0x00569e40, 0x21)
t_handler_base_2<t_combat_creature&, t_map_point_3d>::~t_handler_base_2<t_combat_creature&, t_map_point_3d>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::~t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_combat_creature &, t_map_point_3d>: stores that vftable, tests bit 0 and frees; shares its body with map 17193; map:17194
VA_CHS_1_1_COMPGEN(0x00569a50, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>")

// name:A; map symbol; map:17195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_combat_creature &, t_map_point_3d>: calls 169e90, tests bit 0 and frees; shares its body with map 17195; map:17196
VA_CHS_1_1_COMPGEN(0x00569a70, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>")

// name:A; map symbol; map:17197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")

// confidence:A; read; slot 0 of t_handler_base_1<int> and of the t_bound_handler_1 classes with int: calls 169f00, tests bit 0 and frees; shares its body with map 17197,14176,14175; map:17198
VA_CHS_1_1_COMPGEN(0x00569a90, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")

// name:A; map symbol; map:17199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// confidence:A; read; slot 0 of t_bound_handler_3 of t_battlefield with t_missile_strike_data: calls 169f30, tests bit 0 and frees; shares its body with map 17199; map:17200
VA_CHS_1_1_COMPGEN(0x00569ab0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17202
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2 with t_missile_strike_data: calls 169f60, tests bit 0 and frees; shares its body with map 17202; map:17203
VA_CHS_1_1_COMPGEN(0x00569af0, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d> and t_counted_object vftables; called by the t_handler_base_2 deleting destructor 16a020; map:17205
VA_CHS_1_1(0x00569b10, 0x21)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::~t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::~t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17207
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>: stores that vftable, tests bit 0 and frees; shares its body with map 17207; map:17208
VA_CHS_1_1_COMPGEN(0x00569480, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// name:A; map symbol; map:17209
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_battlefield, t_window *, t_end_damage_spell_data>: calls 16a040, tests bit 0 and frees; shares its body with map 17209; map:17210
VA_CHS_1_1_COMPGEN(0x00569b40, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_window *, t_end_damage_spell_data>: calls 16a070, tests bit 0 and frees; shares its body with map 17212; map:17213
VA_CHS_1_1_COMPGEN(0x00569b80, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17214
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_battlefield, t_combat_creature &, t_direction>: calls 16a130, tests bit 0 and frees; shares its body with map 17214; map:17215
VA_CHS_1_1_COMPGEN(0x00569ba0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>")

// name:A; map symbol; map:17216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_direction>::t_handler_base_2<t_combat_creature&, t_direction>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17217
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_direction>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_combat_creature &, t_direction>: calls 16a160, tests bit 0 and frees; shares its body with map 17217; map:17218
VA_CHS_1_1_COMPGEN(0x00569be0, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_direction>")

// name:A; map symbol; map:17219
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_combat_spell, t_combat_creature&>")

// name:A; map symbol; map:17220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_combat_spell, t_combat_creature&>")

// name:A; map symbol; map:17221
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_handler<t_combat_creature&>")

// confidence:A; read; slot 0 of t_add_handler<t_combat_creature &>: calls 16a200, tests bit 0 and frees; shares its body with map 17221; map:17222
VA_CHS_1_1_COMPGEN(0x00569c00, 0x1e, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_creature&>")

// name:A; map symbol; map:17223
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_discard_handler_1<t_window*>")

// confidence:A; read; slot 0 of t_discard_handler_1<t_window *>: calls 16a270, tests bit 0 and frees; shares its body with map 17223; map:17224
VA_CHS_1_1_COMPGEN(0x00569c20, 0x1e, VECTOR_DELETING_DTOR, "t_discard_handler_1<t_window*>")

// name:A; map symbol; map:17225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_battlefield, t_window *, t_combat_creature &>: calls 16a2e0, tests bit 0 and frees; shares its body with map 17225; map:17226
VA_CHS_1_1_COMPGEN(0x00569c40, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>")

// name:A; map symbol; map:17227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_creature&>::t_handler_base_2<t_window*, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17228
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_creature&>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_window *, t_combat_creature &>: calls 16a310, tests bit 0 and frees; shares its body with map 17228; map:17229
VA_CHS_1_1_COMPGEN(0x00569c80, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_creature&>")

// name:A; map symbol; map:17230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, t_combat_creature&>::~t_bound_handler_1<t_battlefield, t_combat_creature&>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_0<void> and t_counted_object vftables; called by 169950, slot 0 of t_handler_base and of t_bound_handler<t_battlefield>; shares its body with map 1506; map:17231
VA_CHS_1_1(0x00569ca0, 0x21)
t_bound_handler<t_battlefield>::~t_bound_handler<t_battlefield>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_1<void, t_combat_cursor_mode> and t_counted_object vftables; called by slot 0 of the t_battlefield bound handler of that type; map:17232
VA_CHS_1_1(0x00569cd0, 0x21)
t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::~t_bound_handler_1<t_battlefield, t_combat_cursor_mode>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_cursor_mode>::~t_handler_base_1<t_combat_cursor_mode>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_cursor_mode>::~t_abstract_function_1<void, t_combat_cursor_mode>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17235
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_cursor_mode>")

// confidence:A; read; slot 0 of t_abstract_function_1<void, t_combat_cursor_mode>: stores that vftable, tests bit 0 and frees; shares its body with map 17235; map:17236
VA_CHS_1_1_COMPGEN(0x00569970, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_cursor_mode>")

// name:A; map symbol; map:17237
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_combat_cursor_mode>")

// name:A; map symbol; map:17238
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_cursor_mode>")

// name:A; map symbol; map:17239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_cursor_mode>::t_abstract_function_1<void, t_combat_cursor_mode>()
{
    // Body unavailable.
}

// confidence:A; read; releases the counted handler at +0x10 and stores the t_abstract_function_0<void> vftable; called by slot 0 of t_add_handler<t_combat_cursor_mode>; map:17240
VA_CHS_1_1(0x00569d00, 0x66)
t_add_handler<t_combat_cursor_mode>::~t_add_handler<t_combat_cursor_mode>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_1<void, t_window *> and t_counted_object vftables; called by 1699d0, slot 0 of the t_window * bound handlers and of t_handler_base_1<t_window *>; shares its body with map 9218; map:17241
VA_CHS_1_1(0x00569d70, 0x21)
t_bound_handler_1<t_battlefield, t_window*>::~t_bound_handler_1<t_battlefield, t_window*>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_3<void, t_combat_creature &, t_map_point_3d, bool> and t_counted_object vftables; called by slot 0 of that t_bound_handler_3; map:17242
VA_CHS_1_1(0x00569da0, 0x21)
t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::~t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::~t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::~t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, t_combat_creature &, t_map_point_3d, bool>: stores that vftable, tests bit 0 and frees; shares its body with map 17245; map:17246
VA_CHS_1_1_COMPGEN(0x00569a10, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17247
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17248
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x10 after a one byte argument and falls back to the t_abstract_function_2<void, t_combat_creature &, t_map_point_3d> vftable; called by 169a30, slot 0 of t_add_3rd_handler_2; map:17250
VA_CHS_1_1(0x00569dd0, 0x66)
t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::~t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17251
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_map_point_3d>")

// confidence:A; read; slot 0 of t_handler_base_2<t_combat_creature &, t_map_point_3d>: calls 169e40, tests bit 0 and frees; shares its body with map 17251; map:17252
VA_CHS_1_1_COMPGEN(0x00569e70, 0x1e, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_map_point_3d>")

// name:A; map symbol; map:17253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x18 behind a 12 byte point and falls back to the t_abstract_function_1<void, t_combat_creature &> vftable; called by 169a70, slot 0 of t_add_2nd_handler_1; map:17254
VA_CHS_1_1(0x00569e90, 0x66)
t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::~t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_1<void, int> and t_counted_object vftables; called by 169a90, slot 0 of the int bound handlers and of t_handler_base_1<int>; shares its body with map 14171; map:17255
VA_CHS_1_1(0x00569f00, 0x21)
t_bound_handler_1<t_battlefield, int>::~t_bound_handler_1<t_battlefield, int>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_3 vftable with t_missile_strike_data and the t_counted_object vftable; called by slot 0 of that t_bound_handler_3; map:17256
VA_CHS_1_1(0x00569f30, 0x21)
t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::~t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17259
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_missile_strike_data>: stores that vftable, tests bit 0 and frees; shares its body with map 17259; map:17260
VA_CHS_1_1_COMPGEN(0x00569ad0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17261
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17262
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x28, the strike data string at +0x14 and the counted pointer at +0x10, then falls back to the t_abstract_function_2 vftable of counted creature and 2d point; map:17264
VA_CHS_1_1(0x00569f60, 0xb1)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17265
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// confidence:A; read; slot 0 of t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>: calls 169b10, tests bit 0 and frees; shares its body with map 17265; map:17266
VA_CHS_1_1_COMPGEN(0x0056a020, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// name:A; map symbol; map:17267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_window *, t_end_damage_spell_data> and t_counted_object vftables; called by slot 0 of that t_bound_handler_2; map:17268
VA_CHS_1_1(0x0056a040, 0x21)
t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::~t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::~t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::~t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_window *, t_end_damage_spell_data>: stores that vftable, tests bit 0 and frees; shares its body with map 17271; map:17272
VA_CHS_1_1_COMPGEN(0x00569b60, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x2c, the spell data string at +0x18 and the counted pointer at +0x14, then falls back to the t_abstract_function_1<void, t_window *> vftable; map:17276
VA_CHS_1_1(0x0056a070, 0xb1)
t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::~t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_combat_creature &, t_direction> and t_counted_object vftables; called by slot 0 of that t_bound_handler_2; map:17277
VA_CHS_1_1(0x0056a130, 0x21)
t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::~t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_direction>::~t_handler_base_2<t_combat_creature&, t_direction>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_direction>::~t_abstract_function_2<void, t_combat_creature&, t_direction>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17280
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_direction>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_combat_creature &, t_direction>: stores that vftable, tests bit 0 and frees; shares its body with map 17280; map:17281
VA_CHS_1_1_COMPGEN(0x00569bc0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_direction>")

// name:A; map symbol; map:17282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_direction>")

// name:A; map symbol; map:17283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_direction>")

// name:A; map symbol; map:17284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_direction>::t_abstract_function_2<void, t_combat_creature&, t_direction>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x10 and falls back to the t_abstract_function_1<void, t_combat_creature &> vftable; called by slot 0 of t_add_2nd_handler_1<t_combat_creature &, t_direction>; map:17285
VA_CHS_1_1(0x0056a160, 0x66)
t_add_2nd_handler_1<t_combat_creature&, t_direction>::~t_add_2nd_handler_1<t_combat_creature&, t_direction>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_1<void, t_combat_creature &> and t_counted_object vftables; called by 169930, slot 0 of the t_combat_spell and t_battlefield bound handlers and of t_handler_base_1; shares its body with map 17230,16268; map:17286
VA_CHS_1_1(0x0056a1d0, 0x21)
t_bound_handler_1<t_combat_spell, t_combat_creature&>::~t_bound_handler_1<t_combat_spell, t_combat_creature&>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x10 and stores the t_abstract_function_0<void> vftable; called by slot 0 of t_add_handler<t_combat_creature &>; map:17287
VA_CHS_1_1(0x0056a200, 0x66)
t_add_handler<t_combat_creature&>::~t_add_handler<t_combat_creature&>()
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0xc and stores the t_abstract_function_1<void, t_window *> vftable; called by slot 0 of t_discard_handler_1<t_window *>; map:17288
VA_CHS_1_1(0x0056a270, 0x66)
t_discard_handler_1<t_window*>::~t_discard_handler_1<t_window*>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_window *, t_combat_creature &> and t_counted_object vftables; called by 169c40, slot 0 of that t_bound_handler_2, and has no division; map:17289
VA_CHS_1_1(0x0056a2e0, 0x21)
t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::~t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_creature&>::~t_handler_base_2<t_window*, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_combat_creature&>::~t_abstract_function_2<void, t_window*, t_combat_creature&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17292
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_combat_creature&>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_window *, t_combat_creature &>: stores that vftable, tests bit 0 and frees; shares its body with map 17292; map:17293
VA_CHS_1_1_COMPGEN(0x00569c60, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_combat_creature&>")

// name:A; map symbol; map:17294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_creature&>")

// name:A; map symbol; map:17295
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_creature&>")

// name:A; map symbol; map:17296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_combat_creature&>::t_abstract_function_2<void, t_window*, t_combat_creature&>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x10 and falls back to the t_abstract_function_1<void, t_window *> vftable; called by slot 0 of t_add_2nd_handler_1<t_window *, t_combat_creature &>; map:17297
VA_CHS_1_1(0x0056a310, 0x66)
t_add_2nd_handler_1<t_window*, t_combat_creature&>::~t_add_2nd_handler_1<t_window*, t_combat_creature&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_combat_creature&>::operator()(t_combat_creature& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_combat_cursor_mode>::operator()(t_combat_cursor_mode arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_combat_creature&, t_map_point_3d, bool>::operator()(
    t_combat_creature& arg_0,
    t_map_point_3d arg_1,
    bool arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_combat_creature&, t_map_point_3d>::operator()(
    t_combat_creature& arg_0,
    t_map_point_3d arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; tests the handler, copies the counted creature, the point and the strike data and calls slot +4 of its function part; ret 0x28, called by 1694a0; map:17304
VA_CHS_1_1(0x0056a380, 0x125)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_battlefield::t_missile_strike_data arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; tests the handler, copies the spell data and calls slot +4 of its function part with the window; ret 0x24, called by 1697a0; map:17305
VA_CHS_1_1(0x0056a4b0, 0x115)
void t_handler_2<t_window*, t_battlefield::t_end_damage_spell_data>::operator()(
    t_window* arg_0,
    t_battlefield::t_end_damage_spell_data arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_combat_creature&, t_direction>::operator()(
    t_combat_creature& arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_window*, t_combat_creature&>::operator()(t_window* arg_0, t_combat_creature& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_rational<int>::denominator() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_rational<int>::numerator() const
{
    // Body unavailable.
}

// confidence:A; read; divides the two dwords at ECX by their greatest common divisor and makes the denominator positive: normalize, run on the t_rational<int> scales of get_battlefield_view_size; map:17310
VA_CHS_1_1(0x0056c2d0, 0x46)
void t_rational<int>::normalize()
{
    // Body unavailable.
}

// name:A; map symbol; map:17311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int least_common_multiple(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes both arguments positive and loops on idiv remainders until zero, the Euclid algorithm; subcell_to_screen_point and get_battlefield_view_size divide by its result; map:17312
VA_CHS_1_1(0x0056a5d0, 0x22)
int greatest_common_divisor(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>& t_counted_ptr<t_abstract_combat_object>::operator=(
    t_counted_ptr<t_abstract_combat_object> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_combat_actor_model>::assign(t_combat_actor_model* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_creature&>* t_counted_ptr<t_handler_base_1<t_combat_creature&>>::operator t_handler_base_1<t_combat_creature&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_creature&>& t_counted_ptr<t_handler_base_1<t_combat_creature&>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stationary_combat_object>::t_counted_ptr<t_stationary_combat_object>(
    t_counted_ptr<t_stationary_combat_object> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_attackable_obstacle>::t_counted_ptr<t_attackable_obstacle>(
    t_counted_ptr<t_attackable_obstacle> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; isometric base constructor, level count 1, base_initialize and a resize of the vector at +0x1c with 0x1c byte cells; ret 0x10, used by the t_battlefield constructor; map:17320
VA_CHS_1_1(0x0056a600, 0x2ce)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; isometric base constructor, t_isometric_vertex_map_base::initialize and a resize of the vector at +0x1c with one byte vertices; ret 0x10, used by the t_battlefield constructor; map:17321
VA_CHS_1_1(0x0056a8d0, 0x21d)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_timed_window>::t_counted_ptr<t_timed_window>(t_counted_ptr<t_timed_window> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_compound_object_model>::t_cached_ptr<t_compound_object_model>(
    t_compound_object_model* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; locks the new cache data and adds a reference (slot +8), locks the old and removes one (slot +0xc), then stores data and object pointer, ret 8: t_cached_ptr::assign, same code for every type; shares its body with map 17334,17314; map:17326
VA_CHS_1_1(0x0056aaf0, 0x90)
void t_cached_ptr<t_compound_object_model>::assign(
    t_compound_object_model* arg_0,
    t_cached_ptr_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object_model* t_cached_ptr<t_compound_object_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>(
    t_counted_ptr<t_abstract_cache_data<t_compound_object_model>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>(
    t_abstract_cache_data<t_compound_object_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_compound_object_model>* t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::operator t_abstract_cache_data<t_compound_object_model>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_compound_object_model>* t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::operator->(

) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_compound_object_model> vftable and zeroes the pointer +4; set_shadow then stores the t_combat_object_model_cache vftable over it; map:17332
VA_CHS_1_1(0x005d1f10, 0x10)
t_abstract_cache<t_compound_object_model>::t_abstract_cache<t_compound_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_castle>::t_cached_ptr<t_combat_castle>(
    t_combat_castle* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_combat_castle>::assign(t_combat_castle* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_castle>>::t_counted_ptr<t_abstract_cache_data<t_combat_castle>>(
    t_abstract_cache_data<t_combat_castle>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_castle>* t_counted_ptr<t_abstract_cache_data<t_combat_castle>>::operator t_abstract_cache_data<t_combat_castle>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_castle>* t_counted_ptr<t_abstract_cache_data<t_combat_castle>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_castle>::t_abstract_cache<t_combat_castle>(
    t_abstract_cache_data<t_combat_castle>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; builds the t_abstract_cache_data base and t_abstract_resource_cache_base(string), clears the castle pointer at +0x44 and stores the t_ptr_cache_data<t_combat_castle> vftables; called by get_castle; map:17339
VA_CHS_1_1(0x0056ac00, 0x80)
t_ptr_cache_data<t_combat_castle>::t_ptr_cache_data<t_combat_castle>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_combat_castle>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:17341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_castle>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:17342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle* t_abstract_resource_cache_data<t_combat_castle>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the resource cache subobject vftable: destroys and frees the t_combat_castle at +0x34 and clears the pointer, so release_memory; map:17343
VA_CHS_1_1(0x0056abd0, 0x25)
void t_abstract_resource_cache_data<t_combat_castle>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:17344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_castle>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:17345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_combat_castle>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns "castle"; slot 3 of the resource cache subobject of t_ptr_cache_data<t_combat_castle>; map:17346
VA_CHS_1_1(0x0056ac80, 0x6)
char const* t_ptr_cache_data<t_combat_castle>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_ptr_cache_data<t_combat_castle>: allocates 0x10 bytes, runs t_combat_castle::read and returns the object, or destroys it when the read fails; map:17347
VA_CHS_1_1(0x0056ac90, 0xc3)
t_combat_castle* t_ptr_cache_data<t_combat_castle>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_combat_castle& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>(
    t_handler_base_1<t_combat_cursor_mode>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_cursor_mode>* t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::operator t_handler_base_1<t_combat_cursor_mode>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_cursor_mode>& t_counted_ptr<t_handler_base_1<t_combat_cursor_mode>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>::t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>(
    t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>* t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>::operator t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>& t_counted_ptr<t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>::t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>(
    t_handler_base_2<t_combat_creature&, t_map_point_3d>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_map_point_3d>* t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>::operator t_handler_base_2<t_combat_creature&, t_map_point_3d>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_map_point_3d>& t_counted_ptr<t_handler_base_2<t_combat_creature&, t_map_point_3d>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>::t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>(
    t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>* t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>::operator t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>& t_counted_ptr<t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>::t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>(
    t_handler_base_2<t_combat_creature&, t_direction>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_direction>* t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>::operator t_handler_base_2<t_combat_creature&, t_direction>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_direction>& t_counted_ptr<t_handler_base_2<t_combat_creature&, t_direction>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>::t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>(
    t_handler_base_2<t_window*, t_combat_creature&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_creature&>* t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>::operator t_handler_base_2<t_window*, t_combat_creature&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_creature&>& t_counted_ptr<t_handler_base_2<t_window*, t_combat_creature&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_castle)

// name:A; map symbol; map:17374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_castle>")

// confidence:A; read; slot 0 of t_ptr_cache_data<t_combat_castle>: calls 16ae50, tests bit 0 and frees; shares its body with map 17374; map:17375
VA_CHS_1_1_COMPGEN(0x0056ada0, 0x1e, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_combat_castle>")

// name:A; map symbol; map:17376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle::t_combat_castle()
{
    // Body unavailable.
}

// confidence:A; read; destroys the 0x18 byte items (string first) of the vector at +0 and frees it; release_memory and ~t_owned_ptr<t_combat_castle> run it before they free the castle; shares its body with map 17386; map:17377
VA_CHS_1_1(0x0056adc0, 0x81)
t_combat_castle::~t_combat_castle()
{
    // Body unavailable.
}

// confidence:A; read; called by 16ada0, slot 0 of t_ptr_cache_data<t_combat_castle>; inlines ~t_abstract_resource_cache_data<t_combat_castle> with the castle at +0x44 and the resource base at +0x10; map:17378
VA_CHS_1_1(0x0056ae50, 0xe2)
t_ptr_cache_data<t_combat_castle>::~t_ptr_cache_data<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_resource_cache_data<t_combat_castle> vftables, deletes the castle at +0x44, then destroys both bases; called by its deleting destructor 16af40; map:17379
VA_CHS_1_1(0x0056af60, 0x10a)
t_abstract_resource_cache_data<t_combat_castle>::~t_abstract_resource_cache_data<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_combat_castle> vftable, destroys the data lock at +8 and stores the t_counted_object vftable; called by the deleting destructor 16ad80; map:17380
VA_CHS_1_1(0x0056ab80, 0x49)
t_abstract_cache_data<t_combat_castle>::~t_abstract_cache_data<t_combat_castle>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_combat_castle>")

// confidence:A; read; calls ~t_abstract_cache_data<t_combat_castle> 16ab80, tests bit 0; slot 0 of that class, not t_combat_castle, whose dtor is 16adc0; shares its body with map 17381; map:17382
VA_CHS_1_1_COMPGEN(0x0056ad80, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_combat_castle>")

// name:A; map symbol; map:17383
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_castle>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_combat_castle>: calls 16af60, tests bit 0 and frees; shares its body with map 17383; map:17384
VA_CHS_1_1_COMPGEN(0x0056af40, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_castle>")

// name:A; map symbol; map:17393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_cell_vertex>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_battlefield_cell_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_combat_castle>::t_abstract_resource_cache_data<t_combat_castle>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_castle>::t_owned_ptr<t_combat_castle>(t_combat_castle* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the pointer is not null runs ~t_combat_castle 16adc0 and frees it; unwinds the local owned pointer of t_ptr_cache_data<t_combat_castle>::do_read; map:17398
VA_CHS_1_1(0x0056b070, 0x19)
t_owned_ptr<t_combat_castle>::~t_owned_ptr<t_combat_castle>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle* t_owned_ptr<t_combat_castle>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:17400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_castle>::reset(t_combat_castle* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle& t_owned_ptr<t_combat_castle>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_counted_object vftable, clears the count, constructs the data lock at +8 and stores the t_abstract_cache_data<t_combat_castle> vftable; map:17403
VA_CHS_1_1(0x0056b0f0, 0x4c)
t_abstract_cache_data<t_combat_castle>::t_abstract_cache_data<t_combat_castle>()
{
    // Body unavailable.
}

// confidence:A; read; calls the destructor of an object that starts with a string, tests bit 0 and frees; do_read 16ac90 runs it on the 0x18 byte castle items; map:17404
VA_CHS_1_1_COMPGEN(0x0056b140, 0x1e, SCALAR_DELETING_DTOR, t_combat_castle_item)

// name:A; map symbol; map:17405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle_item::~t_combat_castle_item()
{
    // Body unavailable.
}

// confidence:A; read; jumps through offset 0x20 of the vftable of ECX, the vcall thunk for offset 32; map:17423
VA_CHS_1_1(0x0056b6d0, 0x5)
// [thunk]: `vcall'{32, {flat}}
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:17424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>")

// name:A; map symbol; map:17425
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_window*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169af0; map:17426
VA_CHS_1_1_COMPGEN(0x0056b800, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17427
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169c20; map:17428
VA_CHS_1_1_COMPGEN(0x0056b750, 0x8, VECTOR_DELETING_DTOR, "t_discard_handler_1<t_window*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 15f2f0; map:17429
VA_CHS_1_1_COMPGEN(0x0056b760, 0x8, VECTOR_DELETING_DTOR, t_delayed_spell_animation)

// confidence:A; thunk; adjusts this by 0xc and jumps to 15f2f0; map:17430
VA_CHS_1_1_COMPGEN(0x0056b770, 0x8, VECTOR_DELETING_DTOR, t_delayed_spell_animation)

// name:A; map symbol; map:17431
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169c80; map:17432
VA_CHS_1_1_COMPGEN(0x0056b790, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_creature&>")

// name:A; map symbol; map:17433
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_creature&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169930; map:17434
VA_CHS_1_1_COMPGEN(0x0056b7e0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169930; map:17434
VA_CHS_1_1_COMPGEN(0x0056b7f0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169930; map:17434
VA_CHS_1_1_COMPGEN(0x0056b8b0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169930; map:17434
VA_CHS_1_1_COMPGEN(0x007e00c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_creature&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169be0; map:17435
VA_CHS_1_1_COMPGEN(0x0056b6f0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_direction>")

// name:A; map symbol; map:17436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169990; map:17437
VA_CHS_1_1_COMPGEN(0x0056b730, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169e70; map:17438
VA_CHS_1_1_COMPGEN(0x0056b870, 0x8, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_map_point_3d>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a70; map:17439
VA_CHS_1_1_COMPGEN(0x0056b710, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>")

// name:A; map symbol; map:17440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0040f620, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x004bb8c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x004bb950, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x004bb9a0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x004e77a0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00518f20, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00526e30, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00541b20, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00541be0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0056b830, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x005d1f60, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00640330, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00641d00, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0064f7f0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0065abc0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x00667db0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0067c120, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x0070a320, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x007bd520, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x007d6180, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x007f3190, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x007f6be0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169950; map:17441
VA_CHS_1_1_COMPGEN(0x008361a0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler<t_battlefield>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 155df0; map:17442
VA_CHS_1_1_COMPGEN(0x0056b810, 0x8, VECTOR_DELETING_DTOR, t_delayed_missile_impact)

// name:A; map symbol; map:17443
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_castle>")

// name:A; map symbol; map:17444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_castle>")

// name:A; map symbol; map:17445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_unsaved_combat_actor)

// name:A; map symbol; map:17446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_cursor_mode>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169b40; map:17447
VA_CHS_1_1_COMPGEN(0x0056b700, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1699f0; map:17448
VA_CHS_1_1_COMPGEN(0x0056b7a0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_cursor_mode>")

// name:A; map symbol; map:17450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_creature&>")

// name:A; map symbol; map:17451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_direction>")

// name:A; map symbol; map:17452
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>")

// name:A; map symbol; map:17453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_combat_spell, t_combat_creature&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a90; map:17454
VA_CHS_1_1_COMPGEN(0x00518f10, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a90; map:17454
VA_CHS_1_1_COMPGEN(0x00541b80, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a90; map:17454
VA_CHS_1_1_COMPGEN(0x0056b780, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a90; map:17454
VA_CHS_1_1_COMPGEN(0x0064f7c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a90; map:17454
VA_CHS_1_1_COMPGEN(0x00747ed0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169b80; map:17455
VA_CHS_1_1_COMPGEN(0x0056b7c0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>")

// name:A; map symbol; map:17456
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>")

// name:A; map symbol; map:17457
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_battlefield)

// name:A; map symbol; map:17458
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_flinch)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169a30; map:17459
VA_CHS_1_1_COMPGEN(0x0056b860, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 169c00; map:17460
VA_CHS_1_1_COMPGEN(0x0056b820, 0x8, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_creature&>")

// === .rdata (93 symbols) ===

// confidence:A; rtti-name; map:43606
DATA_CHS_1_1_COMPGEN(0x008e3f20, "const t_battlefield::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43607
DATA_CHS_1_1_COMPGEN(0x008e3f2c, "const t_battlefield::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43608
DATA_CHS_1_1_COMPGEN(0x008e3f34, "const t_sequence_loader::`vftable'")

// confidence:A; rtti-name; map:43609
DATA_CHS_1_1_COMPGEN(0x008e3f54, "const t_combat_object_model_cache::`vftable'")

// name:A; map symbol; map:43610
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40099380000000000000

// name:A; map symbol; map:43611
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4004a000000000000000

// name:A; map symbol; map:43612
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4003f000000000000000

// confidence:A; rtti-name; map:43613
DATA_CHS_1_1_COMPGEN(0x008e3f6c, "const t_unsaved_combat_actor::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:43614
DATA_CHS_1_1_COMPGEN(0x008e3f84, "const t_unsaved_combat_actor::`vftable'{for `t_combat_saveable_object'}")

// confidence:A; rtti-name; map:43615
DATA_CHS_1_1_COMPGEN(0x008e4014, "const t_delayed_missile_impact::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43616
DATA_CHS_1_1_COMPGEN(0x008e4020, "const t_delayed_missile_impact::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43617
DATA_CHS_1_1_COMPGEN(0x008e4028, "const t_handler_base_1<t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43618
DATA_CHS_1_1_COMPGEN(0x008e4034, "const t_handler_base_1<t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43619
DATA_CHS_1_1_COMPGEN(0x008e403c, "const t_abstract_function_1<void, t_combat_creature&>::`vftable'")

// confidence:A; rtti-name; map:43620
DATA_CHS_1_1_COMPGEN(0x008e4048, "const t_combat_flinch::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43621
DATA_CHS_1_1_COMPGEN(0x008e4054, "const t_combat_flinch::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43622
DATA_CHS_1_1_COMPGEN(0x008e405c, "const t_delayed_spell_animation::`vftable'")

// confidence:A; rtti-name; map:43623
DATA_CHS_1_1_COMPGEN(0x008e406c, "const t_delayed_spell_animation::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43624
DATA_CHS_1_1_COMPGEN(0x008e4078, "const t_delayed_spell_animation::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43625
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4005c800000000000000

// confidence:A; rtti-name; map:43626
DATA_CHS_1_1_COMPGEN(0x008e3f4c, "const t_abstract_cache<t_compound_object_model>::`vftable'")

// confidence:A; rtti-name; map:43627
DATA_CHS_1_1_COMPGEN(0x008e408c, "const t_resource_cache<t_compound_object_model>::`vftable'")

// confidence:A; rtti-name; map:43628
DATA_CHS_1_1_COMPGEN(0x008e3f18, "const t_abstract_cache<t_combat_castle>::`vftable'")

// confidence:A; rtti-name; map:43629
DATA_CHS_1_1_COMPGEN(0x008e3edc, "const t_pointer_cache<t_combat_castle>::`vftable'")

// confidence:A; rtti-name; map:43630
DATA_CHS_1_1_COMPGEN(0x008e4094, "const t_bound_handler_1<t_battlefield, t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43631
DATA_CHS_1_1_COMPGEN(0x008e40a0, "const t_bound_handler_1<t_battlefield, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43632
DATA_CHS_1_1_COMPGEN(0x008e40a8, "const t_bound_handler<t_battlefield>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43633
DATA_CHS_1_1_COMPGEN(0x008e40b4, "const t_bound_handler<t_battlefield>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43634
DATA_CHS_1_1_COMPGEN(0x008e40bc, "const t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`vftable'{for `t_abstract_function_1<void, t_combat_cursor_mode>'}")

// confidence:B; rtti-order; map:43635
DATA_CHS_1_1_COMPGEN(0x008e40c8, "const t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43636
DATA_CHS_1_1_COMPGEN(0x008e40dc, "const t_add_handler<t_combat_cursor_mode>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43637
DATA_CHS_1_1_COMPGEN(0x008e40e8, "const t_add_handler<t_combat_cursor_mode>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43638
DATA_CHS_1_1_COMPGEN(0x008e40f0, "const t_bound_handler_1<t_battlefield, t_window*>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43639
DATA_CHS_1_1_COMPGEN(0x008e40fc, "const t_bound_handler_1<t_battlefield, t_window*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43640
DATA_CHS_1_1_COMPGEN(0x008e4104, "const t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>'}")

// confidence:B; rtti-order; map:43641
DATA_CHS_1_1_COMPGEN(0x008e4110, "const t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43642
DATA_CHS_1_1_COMPGEN(0x008e4124, "const t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>'}")

// confidence:B; rtti-order; map:43643
DATA_CHS_1_1_COMPGEN(0x008e4130, "const t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43644
DATA_CHS_1_1_COMPGEN(0x008e4158, "const t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43645
DATA_CHS_1_1_COMPGEN(0x008e4164, "const t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43646
DATA_CHS_1_1_COMPGEN(0x008e416c, "const t_bound_handler_1<t_battlefield, int>::`vftable'{for `t_abstract_function_1<void, int>'}")

// confidence:B; rtti-order; map:43647
DATA_CHS_1_1_COMPGEN(0x008e4178, "const t_bound_handler_1<t_battlefield, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43648
DATA_CHS_1_1_COMPGEN(0x008e4180, "const t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>'}")

// confidence:B; rtti-order; map:43649
DATA_CHS_1_1_COMPGEN(0x008e418c, "const t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43650
DATA_CHS_1_1_COMPGEN(0x008e4264, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:43651
DATA_CHS_1_1_COMPGEN(0x008e4270, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43652
DATA_CHS_1_1_COMPGEN(0x008e41a0, "const t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>'}")

// confidence:B; rtti-order; map:43653
DATA_CHS_1_1_COMPGEN(0x008e41ac, "const t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43654
DATA_CHS_1_1_COMPGEN(0x008e4298, "const t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43655
DATA_CHS_1_1_COMPGEN(0x008e42a4, "const t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43656
DATA_CHS_1_1_COMPGEN(0x008e41c0, "const t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_direction>'}")

// confidence:B; rtti-order; map:43657
DATA_CHS_1_1_COMPGEN(0x008e41cc, "const t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43658
DATA_CHS_1_1_COMPGEN(0x008e41e0, "const t_add_2nd_handler_1<t_combat_creature&, t_direction>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43659
DATA_CHS_1_1_COMPGEN(0x008e41ec, "const t_add_2nd_handler_1<t_combat_creature&, t_direction>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43660
DATA_CHS_1_1_COMPGEN(0x008e41f4, "const t_bound_handler_1<t_combat_spell, t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43661
DATA_CHS_1_1_COMPGEN(0x008e4200, "const t_bound_handler_1<t_combat_spell, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43662
DATA_CHS_1_1_COMPGEN(0x008e4208, "const t_add_handler<t_combat_creature&>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43663
DATA_CHS_1_1_COMPGEN(0x008e4214, "const t_add_handler<t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43664
DATA_CHS_1_1_COMPGEN(0x008e421c, "const t_discard_handler_1<t_window*>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43665
DATA_CHS_1_1_COMPGEN(0x008e4228, "const t_discard_handler_1<t_window*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43666
DATA_CHS_1_1_COMPGEN(0x008e4230, "const t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`vftable'{for `t_abstract_function_2<void, t_window*, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43667
DATA_CHS_1_1_COMPGEN(0x008e423c, "const t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43668
DATA_CHS_1_1_COMPGEN(0x008e4250, "const t_add_2nd_handler_1<t_window*, t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43669
DATA_CHS_1_1_COMPGEN(0x008e425c, "const t_add_2nd_handler_1<t_window*, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43670
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_cursor_mode>::`vftable'{for `t_abstract_function_1<void, t_combat_cursor_mode>'}")

// name:A; map symbol; map:43671
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_cursor_mode>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43672
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>'}")

// name:A; map symbol; map:43673
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43674
DATA_CHS_1_1_COMPGEN(0x008e4138, "const t_handler_base_2<t_combat_creature&, t_map_point_3d>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>'}")

// confidence:B; rtti-order; map:43675
DATA_CHS_1_1_COMPGEN(0x008e4144, "const t_handler_base_2<t_combat_creature&, t_map_point_3d>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43676
DATA_CHS_1_1_COMPGEN(0x008e414c, "const t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`vftable'")

// name:A; map symbol; map:43677
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>'}")

// name:A; map symbol; map:43678
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43679
DATA_CHS_1_1_COMPGEN(0x008e4278, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:43680
DATA_CHS_1_1_COMPGEN(0x008e4284, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43681
DATA_CHS_1_1_COMPGEN(0x008e428c, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`vftable'")

// name:A; map symbol; map:43682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>'}")

// name:A; map symbol; map:43683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43684
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_direction>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_direction>'}")

// name:A; map symbol; map:43685
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_direction>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43686
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_creature&>::`vftable'{for `t_abstract_function_2<void, t_window*, t_combat_creature&>'}")

// name:A; map symbol; map:43687
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43688
DATA_CHS_1_1_COMPGEN(0x008e40d0, "const t_abstract_function_1<void, t_combat_cursor_mode>::`vftable'")

// confidence:A; rtti-name; map:43689
DATA_CHS_1_1_COMPGEN(0x008e4118, "const t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`vftable'")

// confidence:A; rtti-name; map:43690
DATA_CHS_1_1_COMPGEN(0x008e4194, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`vftable'")

// confidence:A; rtti-name; map:43691
DATA_CHS_1_1_COMPGEN(0x008e41b4, "const t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`vftable'")

// confidence:A; rtti-name; map:43692
DATA_CHS_1_1_COMPGEN(0x008e41d4, "const t_abstract_function_2<void, t_combat_creature&, t_direction>::`vftable'")

// confidence:A; rtti-name; map:43693
DATA_CHS_1_1_COMPGEN(0x008e4244, "const t_abstract_function_2<void, t_window*, t_combat_creature&>::`vftable'")

// confidence:A; rtti-name; map:43694
DATA_CHS_1_1_COMPGEN(0x008e3ee4, "const t_ptr_cache_data<t_combat_castle>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43695
DATA_CHS_1_1_COMPGEN(0x008e3efc, "const t_ptr_cache_data<t_combat_castle>::`vftable'{for `t_abstract_cache_data<t_combat_castle>'}")

// confidence:A; rtti-name; map:43696
DATA_CHS_1_1_COMPGEN(0x008e42c4, "const t_abstract_resource_cache_data<t_combat_castle>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43697
DATA_CHS_1_1_COMPGEN(0x008e42dc, "const t_abstract_resource_cache_data<t_combat_castle>::`vftable'{for `t_abstract_cache_data<t_combat_castle>'}")

// confidence:A; rtti-name; map:43698
DATA_CHS_1_1_COMPGEN(0x008e42ac, "const t_abstract_cache_data<t_combat_castle>::`vftable'")

// === .rdata$r (259 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield@@;vft=4e3f20;col=50dc38;td=5ad0d8;chd=50dc98;offset=8;cdOffset=0;validated-hierarchy; map:49870
DATA_CHS_1_1_COMPGEN(0x0090dc38, "const t_battlefield::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=50dc50;pmd=37,-1,0;attributes=9;validated-hierarchy-link; map:49871
DATA_CHS_1_1_COMPGEN(0x0090dc50, "t_uncopyable::`RTTI Base Class Descriptor at (37, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield@@;bcd=50dc68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49872
DATA_CHS_1_1_COMPGEN(0x0090dc68, "t_battlefield::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield@@;vft=4e3f20;col=50dc38;td=5ad0d8;chd=50dc98;offset=8;cdOffset=0;validated-hierarchy; map:49873
DATA_CHS_1_1_COMPGEN(0x0090dc80, "t_battlefield::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield@@;vft=4e3f20;col=50dc38;td=5ad0d8;chd=50dc98;offset=8;cdOffset=0;validated-hierarchy; map:49874
DATA_CHS_1_1_COMPGEN(0x0090dc98, "t_battlefield::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49875
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_battlefield::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_thread@@;bcd=50dcc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49876
DATA_CHS_1_1_COMPGEN(0x0090dcc0, "t_thread::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sequence_loader@@;bcd=50dcd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49877
DATA_CHS_1_1_COMPGEN(0x0090dcd8, "t_sequence_loader::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sequence_loader@@;vft=4e3f34;col=50dd10;td=5ad110;chd=50dd00;offset=0;cdOffset=0;validated-hierarchy; map:49878
DATA_CHS_1_1_COMPGEN(0x0090dcf0, "t_sequence_loader::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sequence_loader@@;vft=4e3f34;col=50dd10;td=5ad110;chd=50dd00;offset=0;cdOffset=0;validated-hierarchy; map:49879
DATA_CHS_1_1_COMPGEN(0x0090dd00, "t_sequence_loader::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sequence_loader@@;vft=4e3f34;col=50dd10;td=5ad110;chd=50dd00;offset=0;cdOffset=0;validated-hierarchy; map:49880
DATA_CHS_1_1_COMPGEN(0x0090dd10, "const t_sequence_loader::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_compound_object_model@@@@;bcd=50dd28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49881
DATA_CHS_1_1_COMPGEN(0x0090dd28, "t_abstract_cache<t_compound_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_compound_object_model@@@@;bcd=50dd70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49882
DATA_CHS_1_1_COMPGEN(0x0090dd70, "t_resource_cache<t_compound_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_cache@@;bcd=50dd88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49883
DATA_CHS_1_1_COMPGEN(0x0090dd88, "t_combat_object_model_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_model_cache@@;vft=4e3f54;col=50ddc0;td=5ad1b0;chd=50ddb0;offset=0;cdOffset=0;validated-hierarchy; map:49884
DATA_CHS_1_1_COMPGEN(0x0090dda0, "t_combat_object_model_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_model_cache@@;vft=4e3f54;col=50ddc0;td=5ad1b0;chd=50ddb0;offset=0;cdOffset=0;validated-hierarchy; map:49885
DATA_CHS_1_1_COMPGEN(0x0090ddb0, "t_combat_object_model_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_model_cache@@;vft=4e3f54;col=50ddc0;td=5ad1b0;chd=50ddb0;offset=0;cdOffset=0;validated-hierarchy; map:49886
DATA_CHS_1_1_COMPGEN(0x0090ddc0, "const t_combat_object_model_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_unsaved_combat_actor@@;vft=4e3f6c;col=50ddd8;td=5ad300;chd=50de40;offset=8;cdOffset=0;validated-hierarchy; map:49887
DATA_CHS_1_1_COMPGEN(0x0090ddd8, "const t_unsaved_combat_actor::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor@@;bcd=50ddf0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49888
DATA_CHS_1_1_COMPGEN(0x0090ddf0, "t_combat_actor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_unsaved_combat_actor@@;bcd=50de08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49889
DATA_CHS_1_1_COMPGEN(0x0090de08, "t_unsaved_combat_actor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_unsaved_combat_actor@@;vft=4e3f6c;col=50ddd8;td=5ad300;chd=50de40;offset=8;cdOffset=0;validated-hierarchy; map:49890
DATA_CHS_1_1_COMPGEN(0x0090de20, "t_unsaved_combat_actor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_unsaved_combat_actor@@;vft=4e3f6c;col=50ddd8;td=5ad300;chd=50de40;offset=8;cdOffset=0;validated-hierarchy; map:49891
DATA_CHS_1_1_COMPGEN(0x0090de40, "t_unsaved_combat_actor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49892
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_unsaved_combat_actor::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_delayed_missile_impact@?%C:\work\game\battlefield.cpp788119432@@;vft=4e4014;col=50deb8;td=5ad378;chd=50df30;offset=8;cdOffset=0;validated-hierarchy; map:49893
DATA_CHS_1_1_COMPGEN(0x0090deb8, "const t_delayed_missile_impact::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;bcd=50ded0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49894
DATA_CHS_1_1_COMPGEN(0x0090ded0, "t_abstract_function_1<void, t_combat_creature&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@AAVt_combat_creature@@@@;bcd=50dee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49895
DATA_CHS_1_1_COMPGEN(0x0090dee8, "t_handler_base_1<t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_delayed_missile_impact@?%C:\work\game\battlefield.cpp788119432@@;bcd=50df00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49896
DATA_CHS_1_1_COMPGEN(0x0090df00, "t_delayed_missile_impact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_delayed_missile_impact@?%C:\work\game\battlefield.cpp788119432@@;vft=4e4014;col=50deb8;td=5ad378;chd=50df30;offset=8;cdOffset=0;validated-hierarchy; map:49897
DATA_CHS_1_1_COMPGEN(0x0090df18, "t_delayed_missile_impact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_delayed_missile_impact@?%C:\work\game\battlefield.cpp788119432@@;vft=4e4014;col=50deb8;td=5ad378;chd=50df30;offset=8;cdOffset=0;validated-hierarchy; map:49898
DATA_CHS_1_1_COMPGEN(0x0090df30, "t_delayed_missile_impact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49899
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_delayed_missile_impact::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_1@AAVt_combat_creature@@@@;vft=4e4028;col=50de68;td=5ad340;chd=50de90;offset=8;cdOffset=0;validated-hierarchy; map:49900
DATA_CHS_1_1_COMPGEN(0x0090de68, "const t_handler_base_1<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_1@AAVt_combat_creature@@@@;vft=4e4028;col=50de68;td=5ad340;chd=50de90;offset=8;cdOffset=0;validated-hierarchy; map:49901
DATA_CHS_1_1_COMPGEN(0x0090de80, "t_handler_base_1<t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_1@AAVt_combat_creature@@@@;vft=4e4028;col=50de68;td=5ad340;chd=50de90;offset=8;cdOffset=0;validated-hierarchy; map:49902
DATA_CHS_1_1_COMPGEN(0x0090de90, "t_handler_base_1<t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49903
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;bcd=50df58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49904
DATA_CHS_1_1_COMPGEN(0x0090df58, "t_abstract_function_1<void, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;vft=4e403c;col=50df88;td=5ad3c8;chd=50df78;offset=0;cdOffset=0;validated-hierarchy; map:49905
DATA_CHS_1_1_COMPGEN(0x0090df70, "t_abstract_function_1<void, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;vft=4e403c;col=50df88;td=5ad3c8;chd=50df78;offset=0;cdOffset=0;validated-hierarchy; map:49906
DATA_CHS_1_1_COMPGEN(0x0090df78, "t_abstract_function_1<void, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;vft=4e403c;col=50df88;td=5ad3c8;chd=50df78;offset=0;cdOffset=0;validated-hierarchy; map:49907
DATA_CHS_1_1_COMPGEN(0x0090df88, "const t_abstract_function_1<void, t_combat_creature&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_flinch@@;vft=4e4048;col=50dfa0;td=5ad408;chd=50dfe8;offset=8;cdOffset=0;validated-hierarchy; map:49908
DATA_CHS_1_1_COMPGEN(0x0090dfa0, "const t_combat_flinch::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_flinch@@;bcd=50dfb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49909
DATA_CHS_1_1_COMPGEN(0x0090dfb8, "t_combat_flinch::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_flinch@@;vft=4e4048;col=50dfa0;td=5ad408;chd=50dfe8;offset=8;cdOffset=0;validated-hierarchy; map:49910
DATA_CHS_1_1_COMPGEN(0x0090dfd0, "t_combat_flinch::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_flinch@@;vft=4e4048;col=50dfa0;td=5ad408;chd=50dfe8;offset=8;cdOffset=0;validated-hierarchy; map:49911
DATA_CHS_1_1_COMPGEN(0x0090dfe8, "t_combat_flinch::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49912
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_flinch::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49913
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_delayed_spell_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_delayed_spell_animation@?%C:\work\game\battlefield.cpp788119432@@;vft=4e406c;col=50e028;td=5ad588;chd=50e0a8;offset=8;cdOffset=0;validated-hierarchy; map:49914
DATA_CHS_1_1_COMPGEN(0x0090e028, "const t_delayed_spell_animation::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=50e040;pmd=12,-1,0;attributes=0;validated-hierarchy-link; map:49915
DATA_CHS_1_1_COMPGEN(0x0090e040, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (12, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_animation@@;bcd=50e058;pmd=12,-1,0;attributes=0;validated-hierarchy-link; map:49916
DATA_CHS_1_1_COMPGEN(0x0090e058, "t_counted_animation::`RTTI Base Class Descriptor at (12, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_delayed_spell_animation@?%C:\work\game\battlefield.cpp788119432@@;bcd=50e070;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49917
DATA_CHS_1_1_COMPGEN(0x0090e070, "t_delayed_spell_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_delayed_spell_animation@?%C:\work\game\battlefield.cpp788119432@@;vft=4e406c;col=50e028;td=5ad588;chd=50e0a8;offset=8;cdOffset=0;validated-hierarchy; map:49918
DATA_CHS_1_1_COMPGEN(0x0090e088, "t_delayed_spell_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_delayed_spell_animation@?%C:\work\game\battlefield.cpp788119432@@;vft=4e406c;col=50e028;td=5ad588;chd=50e0a8;offset=8;cdOffset=0;validated-hierarchy; map:49919
DATA_CHS_1_1_COMPGEN(0x0090e0a8, "t_delayed_spell_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49920
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_delayed_spell_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_compound_object_model@@@@;vft=4e3f4c;col=50dd58;td=5ad130;chd=50dd48;offset=0;cdOffset=0;validated-hierarchy; map:49921
DATA_CHS_1_1_COMPGEN(0x0090dd40, "t_abstract_cache<t_compound_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_compound_object_model@@@@;vft=4e3f4c;col=50dd58;td=5ad130;chd=50dd48;offset=0;cdOffset=0;validated-hierarchy; map:49922
DATA_CHS_1_1_COMPGEN(0x0090dd48, "t_abstract_cache<t_compound_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_compound_object_model@@@@;vft=4e3f4c;col=50dd58;td=5ad130;chd=50dd48;offset=0;cdOffset=0;validated-hierarchy; map:49923
DATA_CHS_1_1_COMPGEN(0x0090dd58, "const t_abstract_cache<t_compound_object_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_resource_cache@Vt_compound_object_model@@@@;vft=4e408c;col=50e0f0;td=5ad170;chd=50e0e0;offset=0;cdOffset=0;validated-hierarchy; map:49924
DATA_CHS_1_1_COMPGEN(0x0090e0d0, "t_resource_cache<t_compound_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_resource_cache@Vt_compound_object_model@@@@;vft=4e408c;col=50e0f0;td=5ad170;chd=50e0e0;offset=0;cdOffset=0;validated-hierarchy; map:49925
DATA_CHS_1_1_COMPGEN(0x0090e0e0, "t_resource_cache<t_compound_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_resource_cache@Vt_compound_object_model@@@@;vft=4e408c;col=50e0f0;td=5ad170;chd=50e0e0;offset=0;cdOffset=0;validated-hierarchy; map:49926
DATA_CHS_1_1_COMPGEN(0x0090e0f0, "const t_resource_cache<t_compound_object_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_combat_castle@@@@;bcd=50dba0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49927
DATA_CHS_1_1_COMPGEN(0x0090dba0, "t_abstract_cache<t_combat_castle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_castle@@@@;vft=4e3f18;col=50dc20;td=5ad030;chd=50dc10;offset=0;cdOffset=0;validated-hierarchy; map:49928
DATA_CHS_1_1_COMPGEN(0x0090dc04, "t_abstract_cache<t_combat_castle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_castle@@@@;vft=4e3f18;col=50dc20;td=5ad030;chd=50dc10;offset=0;cdOffset=0;validated-hierarchy; map:49929
DATA_CHS_1_1_COMPGEN(0x0090dc10, "t_abstract_cache<t_combat_castle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_castle@@@@;vft=4e3f18;col=50dc20;td=5ad030;chd=50dc10;offset=0;cdOffset=0;validated-hierarchy; map:49930
DATA_CHS_1_1_COMPGEN(0x0090dc20, "const t_abstract_cache<t_combat_castle>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_combat_castle@@@@;bcd=50dbb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49931
DATA_CHS_1_1_COMPGEN(0x0090dbb8, "t_pointer_cache<t_combat_castle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_castle@@@@;vft=4e3edc;col=50dbf0;td=5ad068;chd=50dbe0;offset=0;cdOffset=0;validated-hierarchy; map:49932
DATA_CHS_1_1_COMPGEN(0x0090dbd0, "t_pointer_cache<t_combat_castle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_castle@@@@;vft=4e3edc;col=50dbf0;td=5ad068;chd=50dbe0;offset=0;cdOffset=0;validated-hierarchy; map:49933
DATA_CHS_1_1_COMPGEN(0x0090dbe0, "t_pointer_cache<t_combat_castle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_castle@@@@;vft=4e3edc;col=50dbf0;td=5ad068;chd=50dbe0;offset=0;cdOffset=0;validated-hierarchy; map:49934
DATA_CHS_1_1_COMPGEN(0x0090dbf0, "const t_pointer_cache<t_combat_castle>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@AAVt_combat_creature@@@@;vft=4e4094;col=50e108;td=5ad7c8;chd=50e150;offset=8;cdOffset=0;validated-hierarchy; map:49935
DATA_CHS_1_1_COMPGEN(0x0090e108, "const t_bound_handler_1<t_battlefield, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@AAVt_combat_creature@@@@;bcd=50e120;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49936
DATA_CHS_1_1_COMPGEN(0x0090e120, "t_bound_handler_1<t_battlefield, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@AAVt_combat_creature@@@@;vft=4e4094;col=50e108;td=5ad7c8;chd=50e150;offset=8;cdOffset=0;validated-hierarchy; map:49937
DATA_CHS_1_1_COMPGEN(0x0090e138, "t_bound_handler_1<t_battlefield, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@AAVt_combat_creature@@@@;vft=4e4094;col=50e108;td=5ad7c8;chd=50e150;offset=8;cdOffset=0;validated-hierarchy; map:49938
DATA_CHS_1_1_COMPGEN(0x0090e150, "t_bound_handler_1<t_battlefield, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49939
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_battlefield, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_battlefield@@@@;vft=4e40a8;col=50e178;td=5ad818;chd=50e1c0;offset=8;cdOffset=0;validated-hierarchy; map:49940
DATA_CHS_1_1_COMPGEN(0x0090e178, "const t_bound_handler<t_battlefield>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_battlefield@@@@;bcd=50e190;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49941
DATA_CHS_1_1_COMPGEN(0x0090e190, "t_bound_handler<t_battlefield>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_battlefield@@@@;vft=4e40a8;col=50e178;td=5ad818;chd=50e1c0;offset=8;cdOffset=0;validated-hierarchy; map:49942
DATA_CHS_1_1_COMPGEN(0x0090e1a8, "t_bound_handler<t_battlefield>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_battlefield@@@@;vft=4e40a8;col=50e178;td=5ad818;chd=50e1c0;offset=8;cdOffset=0;validated-hierarchy; map:49943
DATA_CHS_1_1_COMPGEN(0x0090e1c0, "t_bound_handler<t_battlefield>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49944
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_battlefield>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@W4t_combat_cursor_mode@@@@;vft=4e40bc;col=50e230;td=5ad8d0;chd=50e2a8;offset=8;cdOffset=0;validated-hierarchy; map:49945
DATA_CHS_1_1_COMPGEN(0x0090e230, "const t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_cursor_mode>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;bcd=50e248;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49946
DATA_CHS_1_1_COMPGEN(0x0090e248, "t_abstract_function_1<void, t_combat_cursor_mode>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@W4t_combat_cursor_mode@@@@;bcd=50e260;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49947
DATA_CHS_1_1_COMPGEN(0x0090e260, "t_handler_base_1<t_combat_cursor_mode>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@W4t_combat_cursor_mode@@@@;bcd=50e278;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49948
DATA_CHS_1_1_COMPGEN(0x0090e278, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@W4t_combat_cursor_mode@@@@;vft=4e40bc;col=50e230;td=5ad8d0;chd=50e2a8;offset=8;cdOffset=0;validated-hierarchy; map:49949
DATA_CHS_1_1_COMPGEN(0x0090e290, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@W4t_combat_cursor_mode@@@@;vft=4e40bc;col=50e230;td=5ad8d0;chd=50e2a8;offset=8;cdOffset=0;validated-hierarchy; map:49950
DATA_CHS_1_1_COMPGEN(0x0090e2a8, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49951
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_battlefield, t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@W4t_combat_cursor_mode@@@@;vft=4e40dc;col=50e2d0;td=5ad920;chd=50e318;offset=8;cdOffset=0;validated-hierarchy; map:49952
DATA_CHS_1_1_COMPGEN(0x0090e2d0, "const t_add_handler<t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@W4t_combat_cursor_mode@@@@;bcd=50e2e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49953
DATA_CHS_1_1_COMPGEN(0x0090e2e8, "t_add_handler<t_combat_cursor_mode>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@W4t_combat_cursor_mode@@@@;vft=4e40dc;col=50e2d0;td=5ad920;chd=50e318;offset=8;cdOffset=0;validated-hierarchy; map:49954
DATA_CHS_1_1_COMPGEN(0x0090e300, "t_add_handler<t_combat_cursor_mode>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@W4t_combat_cursor_mode@@@@;vft=4e40dc;col=50e2d0;td=5ad920;chd=50e318;offset=8;cdOffset=0;validated-hierarchy; map:49955
DATA_CHS_1_1_COMPGEN(0x0090e318, "t_add_handler<t_combat_cursor_mode>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49956
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@PAVt_window@@@@;vft=4e40f0;col=50e340;td=5ad958;chd=50e388;offset=8;cdOffset=0;validated-hierarchy; map:49957
DATA_CHS_1_1_COMPGEN(0x0090e340, "const t_bound_handler_1<t_battlefield, t_window*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@PAVt_window@@@@;bcd=50e358;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49958
DATA_CHS_1_1_COMPGEN(0x0090e358, "t_bound_handler_1<t_battlefield, t_window*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@PAVt_window@@@@;vft=4e40f0;col=50e340;td=5ad958;chd=50e388;offset=8;cdOffset=0;validated-hierarchy; map:49959
DATA_CHS_1_1_COMPGEN(0x0090e370, "t_bound_handler_1<t_battlefield, t_window*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@PAVt_window@@@@;vft=4e40f0;col=50e340;td=5ad958;chd=50e388;offset=8;cdOffset=0;validated-hierarchy; map:49960
DATA_CHS_1_1_COMPGEN(0x0090e388, "t_bound_handler_1<t_battlefield, t_window*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49961
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_battlefield, t_window*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4104;col=50e3f8;td=5ada40;chd=50e470;offset=8;cdOffset=0;validated-hierarchy; map:49962
DATA_CHS_1_1_COMPGEN(0x0090e3f8, "const t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;bcd=50e410;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49963
DATA_CHS_1_1_COMPGEN(0x0090e410, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;bcd=50e428;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49964
DATA_CHS_1_1_COMPGEN(0x0090e428, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;bcd=50e440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49965
DATA_CHS_1_1_COMPGEN(0x0090e440, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4104;col=50e3f8;td=5ada40;chd=50e470;offset=8;cdOffset=0;validated-hierarchy; map:49966
DATA_CHS_1_1_COMPGEN(0x0090e458, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4104;col=50e3f8;td=5ada40;chd=50e470;offset=8;cdOffset=0;validated-hierarchy; map:49967
DATA_CHS_1_1_COMPGEN(0x0090e470, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49968
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4124;col=50e530;td=5adb40;chd=50e5a8;offset=8;cdOffset=0;validated-hierarchy; map:49969
DATA_CHS_1_1_COMPGEN(0x0090e530, "const t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;bcd=50e548;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49970
DATA_CHS_1_1_COMPGEN(0x0090e548, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@Ut_map_point_3d@@@@;bcd=50e560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49971
DATA_CHS_1_1_COMPGEN(0x0090e560, "t_handler_base_2<t_combat_creature&, t_map_point_3d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;bcd=50e578;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49972
DATA_CHS_1_1_COMPGEN(0x0090e578, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4124;col=50e530;td=5adb40;chd=50e5a8;offset=8;cdOffset=0;validated-hierarchy; map:49973
DATA_CHS_1_1_COMPGEN(0x0090e590, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4124;col=50e530;td=5adb40;chd=50e5a8;offset=8;cdOffset=0;validated-hierarchy; map:49974
DATA_CHS_1_1_COMPGEN(0x0090e5a8, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49975
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4158;col=50e5d0;td=5adb90;chd=50e618;offset=8;cdOffset=0;validated-hierarchy; map:49976
DATA_CHS_1_1_COMPGEN(0x0090e5d0, "const t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@Ut_map_point_3d@@@@;bcd=50e5e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49977
DATA_CHS_1_1_COMPGEN(0x0090e5e8, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4158;col=50e5d0;td=5adb90;chd=50e618;offset=8;cdOffset=0;validated-hierarchy; map:49978
DATA_CHS_1_1_COMPGEN(0x0090e600, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4158;col=50e5d0;td=5adb90;chd=50e618;offset=8;cdOffset=0;validated-hierarchy; map:49979
DATA_CHS_1_1_COMPGEN(0x0090e618, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49980
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@H@@;vft=4e416c;col=50e640;td=5adbe0;chd=50e688;offset=8;cdOffset=0;validated-hierarchy; map:49981
DATA_CHS_1_1_COMPGEN(0x0090e640, "const t_bound_handler_1<t_battlefield, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@H@@;bcd=50e658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49982
DATA_CHS_1_1_COMPGEN(0x0090e658, "t_bound_handler_1<t_battlefield, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@H@@;vft=4e416c;col=50e640;td=5adbe0;chd=50e688;offset=8;cdOffset=0;validated-hierarchy; map:49983
DATA_CHS_1_1_COMPGEN(0x0090e670, "t_bound_handler_1<t_battlefield, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@H@@;vft=4e416c;col=50e640;td=5adbe0;chd=50e688;offset=8;cdOffset=0;validated-hierarchy; map:49984
DATA_CHS_1_1_COMPGEN(0x0090e688, "t_bound_handler_1<t_battlefield, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_battlefield, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@1@@@;vft=4e4180;col=50e6f8;td=5add20;chd=50e770;offset=8;cdOffset=0;validated-hierarchy; map:49986
DATA_CHS_1_1_COMPGEN(0x0090e6f8, "const t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;bcd=50e710;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49987
DATA_CHS_1_1_COMPGEN(0x0090e710, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;bcd=50e728;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49988
DATA_CHS_1_1_COMPGEN(0x0090e728, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@1@@@;bcd=50e740;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49989
DATA_CHS_1_1_COMPGEN(0x0090e740, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@1@@@;vft=4e4180;col=50e6f8;td=5add20;chd=50e770;offset=8;cdOffset=0;validated-hierarchy; map:49990
DATA_CHS_1_1_COMPGEN(0x0090e758, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@1@@@;vft=4e4180;col=50e6f8;td=5add20;chd=50e770;offset=8;cdOffset=0;validated-hierarchy; map:49991
DATA_CHS_1_1_COMPGEN(0x0090e770, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49992
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4264;col=50ed18;td=5ae2b8;chd=50ed90;offset=8;cdOffset=0;validated-hierarchy; map:49993
DATA_CHS_1_1_COMPGEN(0x0090ed18, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;bcd=50ed30;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49994
DATA_CHS_1_1_COMPGEN(0x0090ed30, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;bcd=50ed48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49995
DATA_CHS_1_1_COMPGEN(0x0090ed48, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;bcd=50ed60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49996
DATA_CHS_1_1_COMPGEN(0x0090ed60, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4264;col=50ed18;td=5ae2b8;chd=50ed90;offset=8;cdOffset=0;validated-hierarchy; map:49997
DATA_CHS_1_1_COMPGEN(0x0090ed78, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4264;col=50ed18;td=5ae2b8;chd=50ed90;offset=8;cdOffset=0;validated-hierarchy; map:49998
DATA_CHS_1_1_COMPGEN(0x0090ed90, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49999
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@Vt_end_damage_spell_data@1@@@;vft=4e41a0;col=50e7e0;td=5ade60;chd=50e858;offset=8;cdOffset=0;validated-hierarchy; map:50000
DATA_CHS_1_1_COMPGEN(0x0090e7e0, "const t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;bcd=50e7f8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50001
DATA_CHS_1_1_COMPGEN(0x0090e7f8, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;bcd=50e810;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50002
DATA_CHS_1_1_COMPGEN(0x0090e810, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@Vt_end_damage_spell_data@1@@@;bcd=50e828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50003
DATA_CHS_1_1_COMPGEN(0x0090e828, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@Vt_end_damage_spell_data@1@@@;vft=4e41a0;col=50e7e0;td=5ade60;chd=50e858;offset=8;cdOffset=0;validated-hierarchy; map:50004
DATA_CHS_1_1_COMPGEN(0x0090e840, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@Vt_end_damage_spell_data@1@@@;vft=4e41a0;col=50e7e0;td=5ade60;chd=50e858;offset=8;cdOffset=0;validated-hierarchy; map:50005
DATA_CHS_1_1_COMPGEN(0x0090e858, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50006
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e4298;col=50edb8;td=5ae340;chd=50ee00;offset=8;cdOffset=0;validated-hierarchy; map:50007
DATA_CHS_1_1_COMPGEN(0x0090edb8, "const t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;bcd=50edd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50008
DATA_CHS_1_1_COMPGEN(0x0090edd0, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e4298;col=50edb8;td=5ae340;chd=50ee00;offset=8;cdOffset=0;validated-hierarchy; map:50009
DATA_CHS_1_1_COMPGEN(0x0090ede8, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e4298;col=50edb8;td=5ae340;chd=50ee00;offset=8;cdOffset=0;validated-hierarchy; map:50010
DATA_CHS_1_1_COMPGEN(0x0090ee00, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50011
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41c0;col=50e8c8;td=5adf58;chd=50e940;offset=8;cdOffset=0;validated-hierarchy; map:50012
DATA_CHS_1_1_COMPGEN(0x0090e8c8, "const t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_direction>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;bcd=50e8e0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50013
DATA_CHS_1_1_COMPGEN(0x0090e8e0, "t_abstract_function_2<void, t_combat_creature&, t_direction>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@W4t_direction@@@@;bcd=50e8f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50014
DATA_CHS_1_1_COMPGEN(0x0090e8f8, "t_handler_base_2<t_combat_creature&, t_direction>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@AAVt_combat_creature@@W4t_direction@@@@;bcd=50e910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50015
DATA_CHS_1_1_COMPGEN(0x0090e910, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41c0;col=50e8c8;td=5adf58;chd=50e940;offset=8;cdOffset=0;validated-hierarchy; map:50016
DATA_CHS_1_1_COMPGEN(0x0090e928, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41c0;col=50e8c8;td=5adf58;chd=50e940;offset=8;cdOffset=0;validated-hierarchy; map:50017
DATA_CHS_1_1_COMPGEN(0x0090e940, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50018
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41e0;col=50e968;td=5adfb0;chd=50e9b0;offset=8;cdOffset=0;validated-hierarchy; map:50019
DATA_CHS_1_1_COMPGEN(0x0090e968, "const t_add_2nd_handler_1<t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@W4t_direction@@@@;bcd=50e980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50020
DATA_CHS_1_1_COMPGEN(0x0090e980, "t_add_2nd_handler_1<t_combat_creature&, t_direction>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41e0;col=50e968;td=5adfb0;chd=50e9b0;offset=8;cdOffset=0;validated-hierarchy; map:50021
DATA_CHS_1_1_COMPGEN(0x0090e998, "t_add_2nd_handler_1<t_combat_creature&, t_direction>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@W4t_direction@@@@;vft=4e41e0;col=50e968;td=5adfb0;chd=50e9b0;offset=8;cdOffset=0;validated-hierarchy; map:50022
DATA_CHS_1_1_COMPGEN(0x0090e9b0, "t_add_2nd_handler_1<t_combat_creature&, t_direction>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50023
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_spell@@AAVt_combat_creature@@@@;vft=4e41f4;col=50e9d8;td=5ae000;chd=50ea20;offset=8;cdOffset=0;validated-hierarchy; map:50024
DATA_CHS_1_1_COMPGEN(0x0090e9d8, "const t_bound_handler_1<t_combat_spell, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_combat_spell@@AAVt_combat_creature@@@@;bcd=50e9f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50025
DATA_CHS_1_1_COMPGEN(0x0090e9f0, "t_bound_handler_1<t_combat_spell, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_spell@@AAVt_combat_creature@@@@;vft=4e41f4;col=50e9d8;td=5ae000;chd=50ea20;offset=8;cdOffset=0;validated-hierarchy; map:50026
DATA_CHS_1_1_COMPGEN(0x0090ea08, "t_bound_handler_1<t_combat_spell, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_spell@@AAVt_combat_creature@@@@;vft=4e41f4;col=50e9d8;td=5ae000;chd=50ea20;offset=8;cdOffset=0;validated-hierarchy; map:50027
DATA_CHS_1_1_COMPGEN(0x0090ea20, "t_bound_handler_1<t_combat_spell, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50028
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_combat_spell, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@AAVt_combat_creature@@@@;vft=4e4208;col=50ea48;td=5ae050;chd=50ea90;offset=8;cdOffset=0;validated-hierarchy; map:50029
DATA_CHS_1_1_COMPGEN(0x0090ea48, "const t_add_handler<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@AAVt_combat_creature@@@@;bcd=50ea60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50030
DATA_CHS_1_1_COMPGEN(0x0090ea60, "t_add_handler<t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@AAVt_combat_creature@@@@;vft=4e4208;col=50ea48;td=5ae050;chd=50ea90;offset=8;cdOffset=0;validated-hierarchy; map:50031
DATA_CHS_1_1_COMPGEN(0x0090ea78, "t_add_handler<t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@AAVt_combat_creature@@@@;vft=4e4208;col=50ea48;td=5ae050;chd=50ea90;offset=8;cdOffset=0;validated-hierarchy; map:50032
DATA_CHS_1_1_COMPGEN(0x0090ea90, "t_add_handler<t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50033
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_discard_handler_1@PAVt_window@@@@;vft=4e421c;col=50eab8;td=5ae088;chd=50eb00;offset=8;cdOffset=0;validated-hierarchy; map:50034
DATA_CHS_1_1_COMPGEN(0x0090eab8, "const t_discard_handler_1<t_window*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_discard_handler_1@PAVt_window@@@@;bcd=50ead0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50035
DATA_CHS_1_1_COMPGEN(0x0090ead0, "t_discard_handler_1<t_window*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_discard_handler_1@PAVt_window@@@@;vft=4e421c;col=50eab8;td=5ae088;chd=50eb00;offset=8;cdOffset=0;validated-hierarchy; map:50036
DATA_CHS_1_1_COMPGEN(0x0090eae8, "t_discard_handler_1<t_window*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_discard_handler_1@PAVt_window@@@@;vft=4e421c;col=50eab8;td=5ae088;chd=50eb00;offset=8;cdOffset=0;validated-hierarchy; map:50037
DATA_CHS_1_1_COMPGEN(0x0090eb00, "t_discard_handler_1<t_window*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50038
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_discard_handler_1<t_window*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4230;col=50eb70;td=5ae158;chd=50ebe8;offset=8;cdOffset=0;validated-hierarchy; map:50039
DATA_CHS_1_1_COMPGEN(0x0090eb70, "const t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;bcd=50eb88;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50040
DATA_CHS_1_1_COMPGEN(0x0090eb88, "t_abstract_function_2<void, t_window*, t_combat_creature&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_window@@AAVt_combat_creature@@@@;bcd=50eba0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50041
DATA_CHS_1_1_COMPGEN(0x0090eba0, "t_handler_base_2<t_window*, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@AAVt_combat_creature@@@@;bcd=50ebb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50042
DATA_CHS_1_1_COMPGEN(0x0090ebb8, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4230;col=50eb70;td=5ae158;chd=50ebe8;offset=8;cdOffset=0;validated-hierarchy; map:50043
DATA_CHS_1_1_COMPGEN(0x0090ebd0, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4230;col=50eb70;td=5ae158;chd=50ebe8;offset=8;cdOffset=0;validated-hierarchy; map:50044
DATA_CHS_1_1_COMPGEN(0x0090ebe8, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50045
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4250;col=50ec10;td=5ae1b0;chd=50ec58;offset=8;cdOffset=0;validated-hierarchy; map:50046
DATA_CHS_1_1_COMPGEN(0x0090ec10, "const t_add_2nd_handler_1<t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@AAVt_combat_creature@@@@;bcd=50ec28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50047
DATA_CHS_1_1_COMPGEN(0x0090ec28, "t_add_2nd_handler_1<t_window*, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4250;col=50ec10;td=5ae1b0;chd=50ec58;offset=8;cdOffset=0;validated-hierarchy; map:50048
DATA_CHS_1_1_COMPGEN(0x0090ec40, "t_add_2nd_handler_1<t_window*, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@AAVt_combat_creature@@@@;vft=4e4250;col=50ec10;td=5ae1b0;chd=50ec58;offset=8;cdOffset=0;validated-hierarchy; map:50049
DATA_CHS_1_1_COMPGEN(0x0090ec58, "t_add_2nd_handler_1<t_window*, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50050
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_cursor_mode>'}")

// name:A; map symbol; map:50052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_combat_cursor_mode>::`RTTI Base Class Array'")

// name:A; map symbol; map:50053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_combat_cursor_mode>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_cursor_mode>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>'}")

// name:A; map symbol; map:50056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Array'")

// name:A; map symbol; map:50057
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50058
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4138;col=50e4e0;td=5adaf0;chd=50e508;offset=8;cdOffset=0;validated-hierarchy; map:50059
DATA_CHS_1_1_COMPGEN(0x0090e4e0, "const t_handler_base_2<t_combat_creature&, t_map_point_3d>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4138;col=50e4e0;td=5adaf0;chd=50e508;offset=8;cdOffset=0;validated-hierarchy; map:50060
DATA_CHS_1_1_COMPGEN(0x0090e4f8, "t_handler_base_2<t_combat_creature&, t_map_point_3d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e4138;col=50e4e0;td=5adaf0;chd=50e508;offset=8;cdOffset=0;validated-hierarchy; map:50061
DATA_CHS_1_1_COMPGEN(0x0090e508, "t_handler_base_2<t_combat_creature&, t_map_point_3d>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50062
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_map_point_3d>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;bcd=50e498;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50063
DATA_CHS_1_1_COMPGEN(0x0090e498, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e414c;col=50e4c8;td=5adaa0;chd=50e4b8;offset=0;cdOffset=0;validated-hierarchy; map:50064
DATA_CHS_1_1_COMPGEN(0x0090e4b0, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e414c;col=50e4c8;td=5adaa0;chd=50e4b8;offset=0;cdOffset=0;validated-hierarchy; map:50065
DATA_CHS_1_1_COMPGEN(0x0090e4b8, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;vft=4e414c;col=50e4c8;td=5adaa0;chd=50e4b8;offset=0;cdOffset=0;validated-hierarchy; map:50066
DATA_CHS_1_1_COMPGEN(0x0090e4c8, "const t_abstract_function_2<void, t_combat_creature&, t_map_point_3d>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50067
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>'}")

// name:A; map symbol; map:50068
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Array'")

// name:A; map symbol; map:50069
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50070
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e4278;col=50ec80;td=5ae258;chd=50eca8;offset=8;cdOffset=0;validated-hierarchy; map:50071
DATA_CHS_1_1_COMPGEN(0x0090ec80, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e4278;col=50ec80;td=5ae258;chd=50eca8;offset=8;cdOffset=0;validated-hierarchy; map:50072
DATA_CHS_1_1_COMPGEN(0x0090ec98, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e4278;col=50ec80;td=5ae258;chd=50eca8;offset=8;cdOffset=0;validated-hierarchy; map:50073
DATA_CHS_1_1_COMPGEN(0x0090eca8, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50074
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;bcd=50ecd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50075
DATA_CHS_1_1_COMPGEN(0x0090ecd0, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e428c;col=50ed00;td=5ae1f8;chd=50ecf0;offset=0;cdOffset=0;validated-hierarchy; map:50076
DATA_CHS_1_1_COMPGEN(0x0090ece8, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e428c;col=50ed00;td=5ae1f8;chd=50ecf0;offset=0;cdOffset=0;validated-hierarchy; map:50077
DATA_CHS_1_1_COMPGEN(0x0090ecf0, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4e428c;col=50ed00;td=5ae1f8;chd=50ecf0;offset=0;cdOffset=0;validated-hierarchy; map:50078
DATA_CHS_1_1_COMPGEN(0x0090ed00, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50079
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>'}")

// name:A; map symbol; map:50080
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Array'")

// name:A; map symbol; map:50081
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50082
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50083
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_direction>'}")

// name:A; map symbol; map:50084
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_combat_creature&, t_direction>::`RTTI Base Class Array'")

// name:A; map symbol; map:50085
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_combat_creature&, t_direction>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50086
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_direction>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_combat_creature&>'}")

// name:A; map symbol; map:50088
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_combat_creature&>::`RTTI Base Class Array'")

// name:A; map symbol; map:50089
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50090
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;bcd=50e1e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50091
DATA_CHS_1_1_COMPGEN(0x0090e1e8, "t_abstract_function_1<void, t_combat_cursor_mode>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;vft=4e40d0;col=50e218;td=5ad850;chd=50e208;offset=0;cdOffset=0;validated-hierarchy; map:50092
DATA_CHS_1_1_COMPGEN(0x0090e200, "t_abstract_function_1<void, t_combat_cursor_mode>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;vft=4e40d0;col=50e218;td=5ad850;chd=50e208;offset=0;cdOffset=0;validated-hierarchy; map:50093
DATA_CHS_1_1_COMPGEN(0x0090e208, "t_abstract_function_1<void, t_combat_cursor_mode>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;vft=4e40d0;col=50e218;td=5ad850;chd=50e208;offset=0;cdOffset=0;validated-hierarchy; map:50094
DATA_CHS_1_1_COMPGEN(0x0090e218, "const t_abstract_function_1<void, t_combat_cursor_mode>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;bcd=50e3b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50095
DATA_CHS_1_1_COMPGEN(0x0090e3b0, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4118;col=50e3e0;td=5ad998;chd=50e3d0;offset=0;cdOffset=0;validated-hierarchy; map:50096
DATA_CHS_1_1_COMPGEN(0x0090e3c8, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4118;col=50e3e0;td=5ad998;chd=50e3d0;offset=0;cdOffset=0;validated-hierarchy; map:50097
DATA_CHS_1_1_COMPGEN(0x0090e3d0, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;vft=4e4118;col=50e3e0;td=5ad998;chd=50e3d0;offset=0;cdOffset=0;validated-hierarchy; map:50098
DATA_CHS_1_1_COMPGEN(0x0090e3e0, "const t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;bcd=50e6b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50099
DATA_CHS_1_1_COMPGEN(0x0090e6b0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4194;col=50e6e0;td=5adc18;chd=50e6d0;offset=0;cdOffset=0;validated-hierarchy; map:50100
DATA_CHS_1_1_COMPGEN(0x0090e6c8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4194;col=50e6e0;td=5adc18;chd=50e6d0;offset=0;cdOffset=0;validated-hierarchy; map:50101
DATA_CHS_1_1_COMPGEN(0x0090e6d0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;vft=4e4194;col=50e6e0;td=5adc18;chd=50e6d0;offset=0;cdOffset=0;validated-hierarchy; map:50102
DATA_CHS_1_1_COMPGEN(0x0090e6e0, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;bcd=50e798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50103
DATA_CHS_1_1_COMPGEN(0x0090e798, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e41b4;col=50e7c8;td=5adda8;chd=50e7b8;offset=0;cdOffset=0;validated-hierarchy; map:50104
DATA_CHS_1_1_COMPGEN(0x0090e7b0, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e41b4;col=50e7c8;td=5adda8;chd=50e7b8;offset=0;cdOffset=0;validated-hierarchy; map:50105
DATA_CHS_1_1_COMPGEN(0x0090e7b8, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;vft=4e41b4;col=50e7c8;td=5adda8;chd=50e7b8;offset=0;cdOffset=0;validated-hierarchy; map:50106
DATA_CHS_1_1_COMPGEN(0x0090e7c8, "const t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;bcd=50e880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50107
DATA_CHS_1_1_COMPGEN(0x0090e880, "t_abstract_function_2<void, t_combat_creature&, t_direction>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;vft=4e41d4;col=50e8b0;td=5adec0;chd=50e8a0;offset=0;cdOffset=0;validated-hierarchy; map:50108
DATA_CHS_1_1_COMPGEN(0x0090e898, "t_abstract_function_2<void, t_combat_creature&, t_direction>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;vft=4e41d4;col=50e8b0;td=5adec0;chd=50e8a0;offset=0;cdOffset=0;validated-hierarchy; map:50109
DATA_CHS_1_1_COMPGEN(0x0090e8a0, "t_abstract_function_2<void, t_combat_creature&, t_direction>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;vft=4e41d4;col=50e8b0;td=5adec0;chd=50e8a0;offset=0;cdOffset=0;validated-hierarchy; map:50110
DATA_CHS_1_1_COMPGEN(0x0090e8b0, "const t_abstract_function_2<void, t_combat_creature&, t_direction>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;bcd=50eb28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50111
DATA_CHS_1_1_COMPGEN(0x0090eb28, "t_abstract_function_2<void, t_window*, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;vft=4e4244;col=50eb58;td=5ae0c0;chd=50eb48;offset=0;cdOffset=0;validated-hierarchy; map:50112
DATA_CHS_1_1_COMPGEN(0x0090eb40, "t_abstract_function_2<void, t_window*, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;vft=4e4244;col=50eb58;td=5ae0c0;chd=50eb48;offset=0;cdOffset=0;validated-hierarchy; map:50113
DATA_CHS_1_1_COMPGEN(0x0090eb48, "t_abstract_function_2<void, t_window*, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;vft=4e4244;col=50eb58;td=5ae0c0;chd=50eb48;offset=0;cdOffset=0;validated-hierarchy; map:50114
DATA_CHS_1_1_COMPGEN(0x0090eb58, "const t_abstract_function_2<void, t_window*, t_combat_creature&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_castle@@@@;vft=4e3ee4;col=50daf0;td=5acff8;chd=50db78;offset=16;cdOffset=0;validated-hierarchy; map:50115
DATA_CHS_1_1_COMPGEN(0x0090daf0, "const t_ptr_cache_data<t_combat_castle>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_combat_castle@@@@;bcd=50db08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50116
DATA_CHS_1_1_COMPGEN(0x0090db08, "t_abstract_cache_data<t_combat_castle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_castle@@@@;bcd=50db20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50117
DATA_CHS_1_1_COMPGEN(0x0090db20, "t_abstract_resource_cache_data<t_combat_castle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_combat_castle@@@@;bcd=50db38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50118
DATA_CHS_1_1_COMPGEN(0x0090db38, "t_ptr_cache_data<t_combat_castle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_castle@@@@;vft=4e3ee4;col=50daf0;td=5acff8;chd=50db78;offset=16;cdOffset=0;validated-hierarchy; map:50119
DATA_CHS_1_1_COMPGEN(0x0090db50, "t_ptr_cache_data<t_combat_castle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_castle@@@@;vft=4e3ee4;col=50daf0;td=5acff8;chd=50db78;offset=16;cdOffset=0;validated-hierarchy; map:50120
DATA_CHS_1_1_COMPGEN(0x0090db78, "t_ptr_cache_data<t_combat_castle>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50121
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_combat_castle>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_castle>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_castle@@@@;vft=4e42c4;col=50ee68;td=5acfb0;chd=50eea8;offset=16;cdOffset=0;validated-hierarchy; map:50122
DATA_CHS_1_1_COMPGEN(0x0090ee68, "const t_abstract_resource_cache_data<t_combat_castle>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_castle@@@@;vft=4e42c4;col=50ee68;td=5acfb0;chd=50eea8;offset=16;cdOffset=0;validated-hierarchy; map:50123
DATA_CHS_1_1_COMPGEN(0x0090ee80, "t_abstract_resource_cache_data<t_combat_castle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_castle@@@@;vft=4e42c4;col=50ee68;td=5acfb0;chd=50eea8;offset=16;cdOffset=0;validated-hierarchy; map:50124
DATA_CHS_1_1_COMPGEN(0x0090eea8, "t_abstract_resource_cache_data<t_combat_castle>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50125
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_combat_castle>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_castle>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_castle@@@@;vft=4e42ac;col=50ee50;td=5acf70;chd=50ee40;offset=0;cdOffset=0;validated-hierarchy; map:50126
DATA_CHS_1_1_COMPGEN(0x0090ee28, "t_abstract_cache_data<t_combat_castle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_castle@@@@;vft=4e42ac;col=50ee50;td=5acf70;chd=50ee40;offset=0;cdOffset=0;validated-hierarchy; map:50127
DATA_CHS_1_1_COMPGEN(0x0090ee40, "t_abstract_cache_data<t_combat_castle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_castle@@@@;vft=4e42ac;col=50ee50;td=5acf70;chd=50ee40;offset=0;cdOffset=0;validated-hierarchy; map:50128
DATA_CHS_1_1_COMPGEN(0x0090ee50, "const t_abstract_cache_data<t_combat_castle>::`RTTI Complete Object Locator'")

// === .data (62 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield@@;td=5ad0d8;validated-header; map:57967
DATA_CHS_1_1_COMPGEN(0x009ad0d8, "t_battlefield `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_thread@@;td=5ad0f8;validated-header; map:57968
DATA_CHS_1_1_COMPGEN(0x009ad0f8, "t_thread `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sequence_loader@@;td=5ad110;validated-header; map:57969
DATA_CHS_1_1_COMPGEN(0x009ad110, "t_sequence_loader `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_compound_object_model@@@@;td=5ad130;validated-header; map:57970
DATA_CHS_1_1_COMPGEN(0x009ad130, "t_abstract_cache<t_compound_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_compound_object_model@@@@;td=5ad170;validated-header; map:57971
DATA_CHS_1_1_COMPGEN(0x009ad170, "t_resource_cache<t_compound_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_model_cache@@;td=5ad1b0;validated-header; map:57972
DATA_CHS_1_1_COMPGEN(0x009ad1b0, "t_combat_object_model_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_stationary_combat_object@@;td=5ad1e0;validated-header; map:57973
DATA_CHS_1_1_COMPGEN(0x009ad1e0, "t_stationary_combat_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor@@;td=5ad2e0;validated-header; map:57974
DATA_CHS_1_1_COMPGEN(0x009ad2e0, "t_combat_actor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_unsaved_combat_actor@@;td=5ad300;validated-header; map:57975
DATA_CHS_1_1_COMPGEN(0x009ad300, "t_unsaved_combat_actor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XAAVt_combat_creature@@@@;td=5ad3c8;validated-header; map:57976
DATA_CHS_1_1_COMPGEN(0x009ad3c8, "t_abstract_function_1<void, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@AAVt_combat_creature@@@@;td=5ad340;validated-header; map:57977
DATA_CHS_1_1_COMPGEN(0x009ad340, "t_handler_base_1<t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_delayed_missile_impact@?%C:\work\game\battlefield.cpp788119432@@;td=5ad378;validated-header; map:57978
DATA_CHS_1_1_COMPGEN(0x009ad378, "t_delayed_missile_impact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_flinch@@;td=5ad408;validated-header; map:57979
DATA_CHS_1_1_COMPGEN(0x009ad408, "t_combat_flinch `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_action_message_displayer@@;td=5ad530;validated-header; map:57980
DATA_CHS_1_1_COMPGEN(0x009ad530, "t_combat_action_message_displayer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_counted_animation@@;td=5ad560;validated-header; map:57981
DATA_CHS_1_1_COMPGEN(0x009ad560, "t_counted_animation `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_delayed_spell_animation@?%C:\work\game\battlefield.cpp788119432@@;td=5ad588;validated-header; map:57982
DATA_CHS_1_1_COMPGEN(0x009ad588, "t_delayed_spell_animation `RTTI Type Descriptor'")

// name:A; map symbol; map:57983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "other.m_numerator != 0")

// name:A; map symbol; map:57984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\rational.h")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_combat_castle@@@@;td=5ad030;validated-header; map:57985
DATA_CHS_1_1_COMPGEN(0x009ad030, "t_abstract_cache<t_combat_castle> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_combat_castle@@@@;td=5ad068;validated-header; map:57986
DATA_CHS_1_1_COMPGEN(0x009ad068, "t_pointer_cache<t_combat_castle> `RTTI Type Descriptor'")

// name:A; map symbol; map:57987
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "remainder <= 0")

// name:A; map symbol; map:57988
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "remainder >= 0")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@AAVt_combat_creature@@@@;td=5ad7c8;validated-header; map:57989
DATA_CHS_1_1_COMPGEN(0x009ad7c8, "t_bound_handler_1<t_battlefield, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_battlefield@@@@;td=5ad818;validated-header; map:57990
DATA_CHS_1_1_COMPGEN(0x009ad818, "t_bound_handler<t_battlefield> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XW4t_combat_cursor_mode@@@@;td=5ad850;validated-header; map:57991
DATA_CHS_1_1_COMPGEN(0x009ad850, "t_abstract_function_1<void, t_combat_cursor_mode> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@W4t_combat_cursor_mode@@@@;td=5ad890;validated-header; map:57992
DATA_CHS_1_1_COMPGEN(0x009ad890, "t_handler_base_1<t_combat_cursor_mode> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@W4t_combat_cursor_mode@@@@;td=5ad8d0;validated-header; map:57993
DATA_CHS_1_1_COMPGEN(0x009ad8d0, "t_bound_handler_1<t_battlefield, t_combat_cursor_mode> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@W4t_combat_cursor_mode@@@@;td=5ad920;validated-header; map:57994
DATA_CHS_1_1_COMPGEN(0x009ad920, "t_add_handler<t_combat_cursor_mode> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@PAVt_window@@@@;td=5ad958;validated-header; map:57995
DATA_CHS_1_1_COMPGEN(0x009ad958, "t_bound_handler_1<t_battlefield, t_window*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@Ut_map_point_3d@@_N@@;td=5ad998;validated-header; map:57996
DATA_CHS_1_1_COMPGEN(0x009ad998, "t_abstract_function_3<void, t_combat_creature&, t_map_point_3d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;td=5ad9f0;validated-header; map:57997
DATA_CHS_1_1_COMPGEN(0x009ad9f0, "t_handler_base_3<t_combat_creature&, t_map_point_3d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;td=5ada40;validated-header; map:57998
DATA_CHS_1_1_COMPGEN(0x009ada40, "t_bound_handler_3<t_battlefield, t_combat_creature&, t_map_point_3d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@Ut_map_point_3d@@@@;td=5adaa0;validated-header; map:57999
DATA_CHS_1_1_COMPGEN(0x009adaa0, "t_abstract_function_2<void, t_combat_creature&, t_map_point_3d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@Ut_map_point_3d@@@@;td=5adaf0;validated-header; map:58000
DATA_CHS_1_1_COMPGEN(0x009adaf0, "t_handler_base_2<t_combat_creature&, t_map_point_3d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@Ut_map_point_3d@@_N@@;td=5adb40;validated-header; map:58001
DATA_CHS_1_1_COMPGEN(0x009adb40, "t_add_3rd_handler_2<t_combat_creature&, t_map_point_3d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@Ut_map_point_3d@@@@;td=5adb90;validated-header; map:58002
DATA_CHS_1_1_COMPGEN(0x009adb90, "t_add_2nd_handler_1<t_combat_creature&, t_map_point_3d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@H@@;td=5adbe0;validated-header; map:58003
DATA_CHS_1_1_COMPGEN(0x009adbe0, "t_bound_handler_1<t_battlefield, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;td=5adc18;validated-header; map:58004
DATA_CHS_1_1_COMPGEN(0x009adc18, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;td=5adca0;validated-header; map:58005
DATA_CHS_1_1_COMPGEN(0x009adca0, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_battlefield@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@1@@@;td=5add20;validated-header; map:58006
DATA_CHS_1_1_COMPGEN(0x009add20, "t_bound_handler_3<t_battlefield, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;td=5ae1f8;validated-header; map:58007
DATA_CHS_1_1_COMPGEN(0x009ae1f8, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;td=5ae258;validated-header; map:58008
DATA_CHS_1_1_COMPGEN(0x009ae258, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_missile_strike_data@t_battlefield@@@@;td=5ae2b8;validated-header; map:58009
DATA_CHS_1_1_COMPGEN(0x009ae2b8, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_battlefield::t_missile_strike_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;td=5adda8;validated-header; map:58010
DATA_CHS_1_1_COMPGEN(0x009adda8, "t_abstract_function_2<void, t_window*, t_battlefield::t_end_damage_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;td=5ade08;validated-header; map:58011
DATA_CHS_1_1_COMPGEN(0x009ade08, "t_handler_base_2<t_window*, t_battlefield::t_end_damage_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@Vt_end_damage_spell_data@1@@@;td=5ade60;validated-header; map:58012
DATA_CHS_1_1_COMPGEN(0x009ade60, "t_bound_handler_2<t_battlefield, t_window*, t_battlefield::t_end_damage_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_end_damage_spell_data@t_battlefield@@@@;td=5ae340;validated-header; map:58013
DATA_CHS_1_1_COMPGEN(0x009ae340, "t_add_2nd_handler_1<t_window*, t_battlefield::t_end_damage_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@W4t_direction@@@@;td=5adec0;validated-header; map:58014
DATA_CHS_1_1_COMPGEN(0x009adec0, "t_abstract_function_2<void, t_combat_creature&, t_direction> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@W4t_direction@@@@;td=5adf10;validated-header; map:58015
DATA_CHS_1_1_COMPGEN(0x009adf10, "t_handler_base_2<t_combat_creature&, t_direction> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@AAVt_combat_creature@@W4t_direction@@@@;td=5adf58;validated-header; map:58016
DATA_CHS_1_1_COMPGEN(0x009adf58, "t_bound_handler_2<t_battlefield, t_combat_creature&, t_direction> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@W4t_direction@@@@;td=5adfb0;validated-header; map:58017
DATA_CHS_1_1_COMPGEN(0x009adfb0, "t_add_2nd_handler_1<t_combat_creature&, t_direction> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_combat_spell@@AAVt_combat_creature@@@@;td=5ae000;validated-header; map:58018
DATA_CHS_1_1_COMPGEN(0x009ae000, "t_bound_handler_1<t_combat_spell, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@AAVt_combat_creature@@@@;td=5ae050;validated-header; map:58019
DATA_CHS_1_1_COMPGEN(0x009ae050, "t_add_handler<t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_discard_handler_1@PAVt_window@@@@;td=5ae088;validated-header; map:58020
DATA_CHS_1_1_COMPGEN(0x009ae088, "t_discard_handler_1<t_window*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@AAVt_combat_creature@@@@;td=5ae0c0;validated-header; map:58021
DATA_CHS_1_1_COMPGEN(0x009ae0c0, "t_abstract_function_2<void, t_window*, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_window@@AAVt_combat_creature@@@@;td=5ae110;validated-header; map:58022
DATA_CHS_1_1_COMPGEN(0x009ae110, "t_handler_base_2<t_window*, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_battlefield@@PAVt_window@@AAVt_combat_creature@@@@;td=5ae158;validated-header; map:58023
DATA_CHS_1_1_COMPGEN(0x009ae158, "t_bound_handler_2<t_battlefield, t_window*, t_combat_creature&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@AAVt_combat_creature@@@@;td=5ae1b0;validated-header; map:58024
DATA_CHS_1_1_COMPGEN(0x009ae1b0, "t_add_2nd_handler_1<t_window*, t_combat_creature&> `RTTI Type Descriptor'")

// name:A; map symbol; map:58025
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_denominator != 0")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_combat_castle@@@@;td=5acf70;validated-header; map:58026
DATA_CHS_1_1_COMPGEN(0x009acf70, "t_abstract_cache_data<t_combat_castle> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_castle@@@@;td=5acfb0;validated-header; map:58027
DATA_CHS_1_1_COMPGEN(0x009acfb0, "t_abstract_resource_cache_data<t_combat_castle> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_combat_castle@@@@;td=5acff8;validated-header; map:58028
DATA_CHS_1_1_COMPGEN(0x009acff8, "t_ptr_cache_data<t_combat_castle> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60076
DATA_CHS_1_1(0x009ed918)
t_animation_cache const k_spell_cursor; // Initial value unavailable.

// name:A; map symbol; map:60077
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_counted_const_ptr<t_combat_saveable_object>, std::pair<t_counted_const_ptr<t_combat_saveable_object> const, int>, std::map<t_counted_const_ptr<t_combat_saveable_object>, int, std::less<t_counted_const_ptr<t_combat_saveable_object>>, std::allocator<int>>::_Kfn, std::less<t_counted_const_ptr<t_combat_saveable_object>>, std::allocator<int>>::_Node*std::_Tree<t_counted_const_ptr<t_combat_saveable_object>, std::pair<t_counted_const_ptr<t_combat_saveable_object> const, int>, std::map<t_counted_const_ptr<t_combat_saveable_object>, int, std::less<t_counted_const_ptr<t_combat_saveable_object>>, std::allocator<int>>::_Kfn, std::less<t_counted_const_ptr<t_combat_saveable_object>>, std::allocator<int>>::_Nil; // Initial value unavailable.
