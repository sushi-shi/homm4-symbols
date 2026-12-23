// army.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\army.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 121/235 (A:103 B:16 C:2); unaccounted 114; skipped std 7.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (203 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69650; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d6b0, 0x15, STATIC_INIT_DISPATCH, "army#1")

// name:C; dyninit; see ledger; map:69651
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "army#1")

// confidence:C; dyninit-init; owner-conf-C; map:69652; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d6d0, 0xa, STATIC_INIT_DISPATCH, "army#2")

// name:C; dyninit; see ledger; map:69653
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "army#2")

// confidence:B; dyninit-init; owner-conf-B; map:69654; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d6e0, 0x11, STATIC_INIT_DISPATCH, k_text_empty_ship_name)

// confidence:B; dyninit-ctor; owner-conf-B; map:69655; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d700, 0xd2, STATIC_CTOR, k_text_empty_ship_name)

// name:A; dyninit; see ledger; map:69656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_empty_ship_name)

// confidence:B; dyninit-dtor; owner-conf-B; map:69657; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d7e0, 0xa, STATIC_DTOR, k_text_empty_ship_name)

// confidence:A; read; constructor with only the virtual base flag (ret 4): default t_creature_array at +0x74, sets the t_army vtables and calls init 10e250; map:13810
VA_CHS_1_1(0x0050d7f0, 0x1d5)
t_army::t_army()
{
    // Body unavailable.
}

// confidence:A; read; constructor (pointer, base flag): passes the pointer unadjusted to the t_creature_array constructor at +0x74, sets the t_army vtables and calls init; map:13811
VA_CHS_1_1(0x0050da20, 0x1da)
t_army::t_army(t_creature_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructor that adjusts a t_army pointer by +0x74 for the t_creature_array constructor, calls init and copies owner number +0x108 and boat type +0xc8 from the other army; map:13812
VA_CHS_1_1(0x0050dc00, 0x208)
t_army::t_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructor (value, base flag): default t_creature_array, init, then stores the argument at +0xc8, the boat type; build_ship passes a town type; map:13813
VA_CHS_1_1(0x0050de10, 0x1df)
t_army::t_army(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructor with ret 0x30: init, reads get_traits(creature type), stores the four ints, patrol type, byte and four-dword map point and adds the creature stack; map:13814
VA_CHS_1_1(0x0050dff0, 0x25c)
t_army::t_army(
    t_creature_type arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    int arg_4,
    t_patrol_type arg_5,
    unsigned char arg_6,
    t_adv_map_point arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; loads the actor model hero_chaos_magic_female into +0x100, set_action(0), sets the fields to their start values and fills the three event pointers with a built-in event; all five constructors call it; map:13815
VA_CHS_1_1(0x0050e250, 0x24f)
void t_army::init()
{
    // Body unavailable.
}

// confidence:A; read; sets the t_army vtables, then destroys the vectors, path, model pointer, event array, creature array and actor bases; the deleting destructor 10d9e0 calls it; map:13816
VA_CHS_1_1(0x0050e4a0, 0x270)
t_army::~t_army()
{
    // Body unavailable.
}

// confidence:A; read; if the owner exists, flag 2 is clear and the army is not empty, sets flag 2 and calls 3674c0, which pushes the army into the player list at +0x5c; initialize and set_owner call it; map:13817
VA_CHS_1_1(0x0050e710, 0x48)
void t_army::add_to_owner_army_list()
{
    // Body unavailable.
}

// confidence:A; read; same shape with flag 4 and the call to t_player::add_graveyard 367580, which pushes into the list at player +0xdc: the graveyard list; initialize calls it when flag 1 (is_graveyard) is set and 10e710 otherwise; map:13818
VA_CHS_1_1(0x0050e760, 0x48)
void t_army::add_to_owner_graveyard_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:13819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::add_to_owner_object_list()
{
    // Body unavailable.
}

// confidence:A; read; clears flag 2 and calls 368810, which takes the army out of the player list at +0x5c, the one 10e710 adds to; no dialog and no counted pointer in it; map:13820
VA_CHS_1_1(0x0050e7b0, 0x32)
void t_army::remove_from_owner_army_list()
{
    // Body unavailable.
}

// confidence:A; read; clears flag 4 and calls 3688f0, which takes the army out of the player list at +0xdc, the graveyard list of add_graveyard; it removes from one list and adds to none; map:13821
VA_CHS_1_1(0x0050e7f0, 0x32)
void t_army::remove_from_owner_graveyard_list()
{
    // Body unavailable.
}

// confidence:A; read; clears flag 8 and passes the adventure object base (+0xc) to 368740, which erases it from the player object vector at +0x188; only this one list is touched; map:13822
VA_CHS_1_1(0x0050e830, 0x45)
void t_army::remove_from_owner_object_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:13823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::add_to_owner_lists()
{
    // Body unavailable.
}

// name:A; map symbol; map:13824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::remove_from_owner_lists()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13825
VA_CHS_1_1(0x0050e880, 0x63e)
void t_army::update_state()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13826
VA_CHS_1_1(0x0050eec0, 0x16)
void t_army::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; returns this - 0x17c, the t_army of the map info base; slots 1 and 2 of that vtable, the const and the non-const get_army, both point here; shares its body with map 13828; map:13827
VA_CHS_1_1(0x0050eee0, 0x7)
t_army* t_army::get_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:13828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army const* t_army::get_army() const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x104, the data half of the cached t_adv_actor_model pointer at +0x100 that init loads; slot 1 of the primary actor vtable; map:13829
VA_CHS_1_1(0x0050eef0, 0x7)
t_adv_actor_model const& t_army::get_model() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13830
VA_CHS_1_1(0x0050ef00, 0xe5)
void t_army::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13831
VA_CHS_1_1(0x0050eff0, 0x92)
std::string t_army::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; assigns the point vector of the path at +0x110, clears the counter at +0x130 and stores the target from the first 0x50-byte point at +0x120, or -1 for an empty path; map:13832
VA_CHS_1_1(0x0050f090, 0x8b)
void t_army::set_path(t_adventure_path const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 with the map window and an army: returns cursor members of the window, +0x124 without an army, +0x14c for the same owner or team, others for an empty boat, by use_boat_cursors and by flag 1; map:13833
VA_CHS_1_1(0x0050f120, 0xd7)
t_bitmap_cursor const& t_army::get_cursor(t_adventure_map_window const& arg_0, t_army const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; copies the level map point, looks up its tile and computes the bridge flag, then calls t_adventure_object::move on +0xc; the teleport event calls it; map:13834
VA_CHS_1_1(0x0050f200, 0x8f)
void t_army::move(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates a new t_army with the boat type of this one, sets its owner, places it at the old position, resets the boat type to -1 and moves this army to the point; finish_path calls it; map:13835
VA_CHS_1_1(0x0050f290, 0x1df)
void t_army::leave_boat(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns bit 0 of the byte at +0x88 of the creature array base, the flag byte +0xfc of t_army; slot 5 of that vtable; map:13836
VA_CHS_1_1(0x0050f470, 0x9)
bool t_army::is_graveyard() const
{
    // Body unavailable.
}

// confidence:A; read; for each non-empty stack of the second array calls add(type, count, -1) on the first and clears the slot when it fits; post_combat_victor calls it; map:13837
VA_CHS_1_1(0x0050f480, 0x5b)
void merge(t_creature_array& arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; compares get_experience_value of both arrays (returns below 3x), builds two t_ai_army and moves creatures bought with charm and diplomacy skill powers 0x1a and 0x14; called by touch_armies with the other army and frame; map:13838
VA_CHS_1_1(0x0050f4e0, 0xbf0)
void t_army::do_charm(t_army* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:69658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void get_charmed_creatures(
    t_creature_array& arg_0,
    t_creature_array const& arg_1,
    int arg_2,
    t_hero const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void get_diplomacy_creatures(
    t_creature_array& arg_0,
    t_creature_array const& arg_1,
    t_creature_array const& arg_2,
    int arg_3,
    t_hero const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; for each of 7 stacks of the EDX array finds the same creature type in the ECX array and removes that count or clears the slot; static helper of do_charm; map:69660
VA_CHS_1_1(0x005100d0, 0xa8)
static void remove(t_creature_array& arg_0, t_creature_array const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_army: gets its own map point through virtual +0x28 and passes it as the fifth argument to touch_armies; map:13839
VA_CHS_1_1(0x00510180, 0x40)
void t_army::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes over an empty boat or fights: execute_script on both armies, turns them to face each other, do_charm, offers t_dialog_enemy_runs when the attacker is 5 times stronger; map:13840
VA_CHS_1_1(0x005101c0, 0x7b6)
void t_army::touch_armies(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3,
    t_adv_map_point const& arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69661; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00510980, 0xa)
// t_army::touch_armies$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 23 of t_army: resets actor action, destroys emptied armies in the frame, adds a t_respawn_point for the neutral loser and calls execute_script by combat result, then t_adventure_ai::reset_danger; map:13841
VA_CHS_1_1(0x00510990, 0x399)
void t_army::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; t_army#10+74; if +0x74 flag differs from the bool argument, wraps the change in on_move_begin / on_move_end and stores it; map:13842
VA_CHS_1_1(0x00510d30, 0x28)
void t_army::set_in_combat(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; empty 80-byte-element path vector (+0x114) gives 0, else cost field of the last step (end-0x24) minus the spent value at +0x130; map:13843
VA_CHS_1_1(0x00510d60, 0x3a)
int t_army::get_next_step_cost() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::update_frame()
{
    // Body unavailable.
}

// confidence:A; read; t_army#9+17c; returns the owner number field (complete object +0x108, the one set_owner compares and stores); map:13845
VA_CHS_1_1(0x00510da0, 0x4)
int t_army::get_owner_number() const
{
    // Body unavailable.
}

// confidence:A; read; get_owner() ? owner color (+0x78) : own color at +0x134; non-virtual, takes the complete object; map:13846
VA_CHS_1_1(0x00510db0, 0x23)
t_player_color t_army::get_owner_color() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#13+174; same owner color or +0x134 fallback, but through the adjusted this of the virtual base; map:13847
VA_CHS_1_1(0x00510de0, 0x26)
t_player_color t_army::get_player_color() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#13+c; returns 9, the highest version read_from_map accepts; map:13848
VA_CHS_1_1(0x00510e10, 0x6)
int t_army::get_version() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#40+c; calls t_actor::write_object, then writes owner byte, creature array, last cost, 3 built-in events and event vectors; map:13849
VA_CHS_1_1(0x00510e20, 0x31e)
bool t_army::write_object(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#11; calls t_actor::read, versioned reads of owner, creature array, path cost and events; map:13850
VA_CHS_1_1(0x00511170, 0x370)
bool t_army::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; swaps the 3 counted event pointers of the argument with +0xcc and then exchanges the three event vectors at +0xc,+0x1c,+0x2c; map:13851
VA_CHS_1_1(0x005114e0, 0x6b)
void t_army::take_events(t_army::t_events& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army#35+c; reads a 2-byte version (max 9), color, calls t_creature_array::read_from_map or read_summary_from_map; map:13852
VA_CHS_1_1(0x00511550, 0x521)
bool t_army::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; t_army#27+c; calls t_adventure_object::place, adds itself to the map and to the owner's object, army or graveyard lists, sets flag color; map:13853
VA_CHS_1_1(0x00511b90, 0x164)
void t_army::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_army#7+c; removes itself from the owner lists by flag bits 4,2,8 and from the map, clears the creature array, calls t_adventure_object::destroy; map:13854
VA_CHS_1_1(0x00511d00, 0xc3)
void t_army::destroy()
{
    // Body unavailable.
}

// confidence:A; read; t_army#28+c; add_start_creature for the owner's town type, then t_creature_array::preplacement(map, int, player); map:13855
VA_CHS_1_1(0x00511dd0, 0xdb)
bool t_army::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_army#14+c; get_or_add_player_number for its color, registers with the owner, random direction, initial positions; map:13856
VA_CHS_1_1(0x00511eb0, 0x280)
void t_army::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the int differs from owner number +0x108: leaves old owner lists, stores it, joins the new lists, set_flag_color, on_owner_changed; map:13857
VA_CHS_1_1(0x00512130, 0x217)
void t_army::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army#27+174; returns 1 only if graveyard bit is clear and highlight byte is set; map:13858
VA_CHS_1_1(0x00512350, 0x1b)
bool t_army::subimage_is_underlay(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#6+c; compares owners and teams (+0x1b8) and switches on the t_path_search_type argument; map:13859
VA_CHS_1_1(0x00512370, 0x1a9)
bool t_army::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#12+174; for a graveyard returns the static t_graveyard_footprint, else the model's footprint at +0x18c; map:13860
VA_CHS_1_1(0x00512520, 0x56)
t_footprint const& t_army::get_footprint() const
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_footprint: jumps to the t_graveyard_footprint dtor for the static at 9e6c88; the map has this $E directly after get_footprint; map:69662; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00512580, 0xa)
// t_army::get_footprint$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_army::is_removable() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#31+c; loops the +0x138 timed events with is_active_on_day and ownership_test, executes and removes them; map:13862
VA_CHS_1_1(0x005125d0, 0x3c3)
bool t_army::process_timed_events(t_adventure_map& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_army#32+c; loops the +0xd0 vector of 0x28-byte continuous events (flag +0x24, ownership_test at +0x1c) and executes them; map:13863
VA_CHS_1_1(0x005129a0, 0x315)
bool t_army::process_continuous_events(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army#33+c; loops the +0x158 triggerable events whose name matches the string argument (string_insensitive_compare); map:13864
VA_CHS_1_1(0x00512cc0, 0x356)
bool t_army::process_triggerable_events(t_adventure_map& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_army#19+174; calls the base version with the subimage index and subtracts 1 when the byte at -0x130 is set; map:13865
VA_CHS_1_1(0x00513020, 0x22)
int t_army::get_subimage_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#12+c; returns the cached scouting range that update_scouting_range stores (complete object +0x138); map:13866
VA_CHS_1_1(0x00513050, 0x7)
int t_army::get_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#2+74; returns t_creature_array::compute_scouting_range, raised to at least 3 when virtual is_boat (+0x38) is true; map:13867
VA_CHS_1_1(0x00513060, 0x2f)
int t_army::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; calls virtual compute_scouting_range, and if it differs stores it at +0x138 and calls the object's range-changed notification with new and old value; map:13868
VA_CHS_1_1(0x00513090, 0x28)
void t_army::update_scouting_range()
{
    // Body unavailable.
}

// confidence:A; read; t_army#19+c; false for its own creature array, graveyard case compares owner numbers, else enemy or tile not blocking; map:13869
VA_CHS_1_1(0x005130c0, 0x132)
bool t_army::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#34+c; forwards the map to t_creature_array::read_postplacement at +0x68; map:13870
VA_CHS_1_1(0x00513200, 0x10)
void t_army::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news three t_ownable_built_in_event, reads each with t_discrete_event::read and t_ownable_event read, stores them at +0xcc; map:13871
VA_CHS_1_1(0x00513210, 0x13d)
bool t_army::read_built_in_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_army::write_built_in_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; runs built-in event [script index] at +0xcc after ownership_test: execute_effects, then post_execute_validate of both armies; map:13873
VA_CHS_1_1(0x00513350, 0x2f0)
void t_army::execute_script(t_army_scriptable_event arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_army#14+17c; returns boat type field != -1; map:13874
VA_CHS_1_1(0x00513640, 0xf)
bool t_army::is_boat() const
{
    // Body unavailable.
}

// confidence:A; read; t_army#3+74; calls t_creature_array::expend_all_movement, then refreshes the frame if this is the selected army; map:13875
VA_CHS_1_1(0x00513650, 0x3b)
void t_army::expend_all_movement()
{
    // Body unavailable.
}

// confidence:A; read; t_army#4+74; calls the slot-4 creature array method 20fda0, which lowers each stack's movement to the argument (min), so expend_most_movement and not change_movement; map:13876
VA_CHS_1_1(0x00513690, 0x42)
void t_army::expend_most_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army#1+74; calls the slot-1 creature array method 211ce0 (change_movement), then refreshes the frame; guess was swapped with 113690; map:13877
VA_CHS_1_1(0x005136e0, 0x42)
void t_army::change_movement(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::expend_embarkation_movement()
{
    // Body unavailable.
}

// confidence:A; read; fills a 40-byte t_respawn_point from alignment, xp and position fields +0xec..0xf8, +0xa4..0xb8 and returns it through the hidden pointer; map:13879
VA_CHS_1_1(0x00513730, 0x93)
t_respawn_point t_army::get_respawn_data() const
{
    // Body unavailable.
}

// confidence:A; read; sums each stack's experience per alignment into 6 counters, stores the maximum's index at +0xec and totals at +0xf0,+0xf4,+0xf8; map:13880
VA_CHS_1_1(0x005137d0, 0x119)
void t_army::compute_initial_alignment_and_xp()
{
    // Body unavailable.
}

// confidence:A; read; eh vector ctor for 3 counted pointers, zeroes three vectors at +0xc,+0x1c,+0x2c, fills all pointers with one new t_ownable_built_in_event; map:13881
VA_CHS_1_1(0x005138f0, 0x131)
t_army::t_events::t_events()
{
    // Body unavailable.
}

// confidence:A; read; reads built-in events and then timed (+0x1c), triggerable (+0x2c) and continuous (+0xc) event vectors from a map stream; map:13882
VA_CHS_1_1(0x00513a30, 0x5e)
bool t_army::t_events::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; called first by t_events::read_from_map; news 3 t_ownable_built_in_event and calls read_from_map on each: read_built_in_events_from_map. The real is_visible_to(int) starts at 113bc0 inside this range and has no function entry; map:13883
VA_CHS_1_1(0x00513a90, 0x121)
bool t_army::t_events::read_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot of t_army taking a player number: true for empty boats, no shroud or own team, else needs tile visibility 2 and compares stealth level with the tile's anti-stealth; map:13884
VA_CHS_1_1(0x00513bc0, 0x149)
bool t_army::is_visible_to(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_army::can_be_hidden() const
{
    // Body unavailable.
}

// confidence:A; read; returns +0xc4; called by process_wandering_army together with its setter 113d20; map:13886
VA_CHS_1_1(0x00513d10, 0x7)
int t_army::ai_get_wander_direction() const
{
    // Body unavailable.
}

// confidence:A; read; stores the argument at +0xc4, the field ai_get_wander_direction returns; map:13887
VA_CHS_1_1(0x00513d20, 0xd)
void t_army::ai_set_wander_direction(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army#4+c; uses value_of_combat, scale_for_combat_aggression and stealth checks for enemies, ai_value_including_dead for own graveyard, returns float; map:13888
VA_CHS_1_1(0x00513d30, 0x2ae)
float t_army::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; t_army#22+c; calls t_creature_array::on_begin_turn on +0x68; map:13889
VA_CHS_1_1(0x00513fe0, 0x14)
void t_army::on_begin_turn()
{
    // Body unavailable.
}

// confidence:A; read; t_army#24+c; calls t_creature_array::on_end_turn on +0x68; map:13890
VA_CHS_1_1(0x00514000, 0x14)
void t_army::on_end_turn()
{
    // Body unavailable.
}

// confidence:A; read; t_army#11+c; returns 1 for a non-empty creature array and -1 for an empty one; map:13891
VA_CHS_1_1(0x00514020, 0x10)
t_adv_object_icon_type t_army::get_icon_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_army::get_attack_range() const
{
    // Body unavailable.
}

// confidence:A; read; jumps to t_creature_array::get_anti_stealth_level with this+0x68; slot 9 of the t_adventure_object part of t_army; map:13893
VA_CHS_1_1(0x00514030, 0x8)
t_skill_mastery t_army::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; if position changed since the cached one (+0x150), triggers every object on the tile and stores the new position; map:13894
VA_CHS_1_1(0x00514040, 0x3fa)
void t_army::trigger_events()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:13895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::are_any_cells_flat() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::are_any_cells_impassable() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_graveyard_footprint; returns the point (1,1) through the hidden pointer; map:13897
VA_CHS_1_1(0x00514440, 0x13)
t_map_point_2d t_graveyard_footprint::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::is_cell_flat(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::is_cell_impassable(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13900
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::is_left_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::is_right_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_graveyard_footprint::is_trigger_cell(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_army#38+c; for an own computer graveyard calls shuffle_armies(visitor, this array) and returns true; map:13903
VA_CHS_1_1(0x00514460, 0x91)
bool t_army::trigger_event(t_army& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69663; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00515330, 0x20)
// army$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69665; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00515400, 0x5c)
// army$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns the dword at +0x54 of the creature array base (+0xc8 of t_army), the field the town type constructor stores; slot 6 of the creature array vtable; map:13904
VA_CHS_1_1(0x0050d9d0, 0x4)
t_town_type t_army::get_boat_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_army)

// confidence:A; read; calls ~t_army 10e4a0, destroys the virtual bases at +0x174 and +0x17c, tests flag 1, deletes; slot 0 of the t_army vtables; map:13906
VA_CHS_1_1_COMPGEN(0x0050d9e0, 0x37, VECTOR_DELETING_DTOR, t_army)

// name:A; map symbol; map:13907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_army::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::is_male() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::uses_spellcaster_model() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack const& t_creature_array::get_leader() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_cursor const& t_adventure_map_window::get_normal_cursor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_cursor const& t_adventure_map_window::get_transfer_cursor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_creature_array::get_most_powerful_skill(t_skill_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_dialog_charm::get_diplomacy_cost() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_skill_power(t_hero const* arg_0, t_skill_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery get_charm_skill_level(t_hero const* arg_0, t_skill_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_charm>::~t_counted_ptr<t_dialog_charm>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_full_army>::~t_counted_ptr<t_dialog_full_army>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_dialog_enemy_runs::enemy_ran() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_dialog_enemy_runs::use_quick_combat() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_enemy_runs>::~t_counted_ptr<t_dialog_enemy_runs>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array::set_importance(t_ai_importance arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys three vectors of counted pointers at +0x30,+0x20,+0x10 and the 3-element pointer array at +0: exactly the t_events layout its ctor 1138f0 builds; map:13923
VA_CHS_1_1(0x00511a80, 0x10e)
t_army::t_events::~t_events()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores the t_graveyard_footprint vftable into the static object and returns this; called once under get_footprint's init guard; map:13924
VA_CHS_1_1(0x00512590, 0x9)
t_graveyard_footprint::t_graveyard_footprint()
{
    // Body unavailable.
}

// confidence:A; read; jumps to ~t_footprint; called by the t_graveyard_footprint deleting dtor and by the static object's atexit routine; map:13925
VA_CHS_1_1(0x005125a0, 0x5)
t_graveyard_footprint::~t_graveyard_footprint()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:13926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_graveyard_footprint)

// confidence:A; read; slot 0 of t_graveyard_footprint; calls 1125a0, frees on bit 0; shares its body with map 13926; map:13927
VA_CHS_1_1_COMPGEN(0x005125b0, 0x1e, VECTOR_DELETING_DTOR, t_graveyard_footprint)

// name:A; map symbol; map:13930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model>::t_cached_ptr<t_adv_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model& t_cached_ptr<t_adv_actor_model>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model>& t_cached_ptr<t_adv_actor_model>::operator=(
    t_cached_ptr<t_adv_actor_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_charm>::t_counted_ptr<t_dialog_charm>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_charm>& t_counted_ptr<t_dialog_charm>::operator=(t_dialog_charm* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_charm* t_counted_ptr<t_dialog_charm>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_full_army>::t_counted_ptr<t_dialog_full_army>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_full_army>& t_counted_ptr<t_dialog_full_army>::operator=(t_dialog_full_army* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_full_army* t_counted_ptr<t_dialog_full_army>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_enemy_runs>::t_counted_ptr<t_dialog_enemy_runs>(t_dialog_enemy_runs* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_enemy_runs* t_counted_ptr<t_dialog_enemy_runs>::operator->() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:13941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, news 0x4c-byte t_ownable_timed_event objects and calls their read(stream, version), swaps the vector out; map:13944
VA_CHS_1_1(0x00514530, 0x253)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int arg_2,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>>& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, news 0x50-byte t_ownable_triggerable_event objects, reads them with two versions, swaps the vector out; map:13945
VA_CHS_1_1(0x00514790, 0x24f)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int arg_2,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>>& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, news 0x28-byte t_ownable_continuous_event objects and calls their read, swaps the vector out; map:13946
VA_CHS_1_1(0x005149e0, 0x254)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int arg_2,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>>& arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:13948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_scriptable_event enum_incr(t_army_scriptable_event& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_frame* t_counted_ptr<t_adventure_frame>::operator t_adventure_frame*() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; reads a count, news t_ownable_timed_event objects and calls read_from_map, swaps the vector out; map:13950
VA_CHS_1_1(0x00514c40, 0x24e)
bool read_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, news t_ownable_triggerable_event objects and calls read_from_map, swaps the vector out; map:13951
VA_CHS_1_1(0x00514e90, 0x24b)
bool read_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, news t_ownable_continuous_event objects (0x28) and calls their read_from_map, swaps the vector out; map:13952
VA_CHS_1_1(0x005150e0, 0x24f)
bool read_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>>& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:13953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_adv_actor_model>::assign(t_adv_actor_model* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_built_in_event>::t_counted_ptr<t_ownable_built_in_event>(
    t_counted_ptr<t_ownable_built_in_event> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 10d9e0; map:13958
VA_CHS_1_1_COMPGEN(0x00515460, 0x8, VECTOR_DELETING_DTOR, t_army)

// confidence:A; thunk; adjusts this by 0x68 and jumps to 10d9e0; map:13959
VA_CHS_1_1_COMPGEN(0x00515470, 0x8, VECTOR_DELETING_DTOR, t_army)

// name:A; map symbol; map:13960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army)

// name:A; map symbol; map:13961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 356}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 356}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::animates`vtordisp{-4, 356}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_army::can_be_hidden`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_actor::draw_shadow_to`vtordisp{-4, 252}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_actor::draw_shadow_to`vtordisp{-4, 252}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 356}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 356}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 356}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 356}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_army::get_footprint`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_army::get_player_color`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 356}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 356}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_actor::get_shadow_rect`vtordisp{-4, 252}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_actor::get_shadow_rect`vtordisp{-4, 252}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_adv_actor::get_subimage_count`vtordisp{-4, 356}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_army::get_subimage_depth_offset`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 356}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 356}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::hit_test`vtordisp{-4, 356}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_army::is_visible_to`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::needs_redrawing`vtordisp{-4, 356}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_animates`vtordisp{-4, 356}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_army::subimage_is_underlay`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_needs_redrawing`vtordisp{-4, 356}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x124 and jumps to e9020; map:13988
VA_CHS_1_1(0x00515640, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::visible_through_obstacles`vtordisp{-4, 356}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_army const* t_army::get_army`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_army* t_army::get_army`vtordisp{-4, 0}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 292}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{188}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_army::get_owner_number`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 292}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_actor::is_actor`vtordisp{-4, 252}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:14000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_army::is_boat`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (11 symbols) ===

// confidence:B; rtti-order; map:43389
DATA_CHS_1_1_COMPGEN(0x008e202c, "const t_army::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:43390
DATA_CHS_1_1_COMPGEN(0x008e206c, "const t_army::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:43391
DATA_CHS_1_1_COMPGEN(0x008e20ec, "const t_army::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:43392
DATA_CHS_1_1_COMPGEN(0x008e2120, "const t_army::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43393
DATA_CHS_1_1_COMPGEN(0x008e2128, "const t_army::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43394
DATA_CHS_1_1_COMPGEN(0x008e21d0, "const t_army::`vftable'{for `t_abstract_adv_actor'}")

// name:A; map symbol; map:43395
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`vbtable'")

// name:A; map symbol; map:43396
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43397
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`vbtable'{for `t_abstract_adv_actor'}")

// confidence:A; rtti-name; map:43398
DATA_CHS_1_1_COMPGEN(0x008e2224, "const t_graveyard_footprint::`vftable'")

// name:A; map symbol; map:43399
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@400a9c40000000000000

// === .rdata$r (15 symbols) ===

// name:A; map symbol; map:49188
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:49189
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_army@@;vft=4e20ec;col=50a588;td=5a4ba8;chd=50a650;offset=116;cdOffset=0;validated-hierarchy; map:49190
DATA_CHS_1_1_COMPGEN(0x0090a588, "const t_army::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:49191
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// name:A; map symbol; map:49192
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=50a5d0;pmd=124,-1,0;attributes=9;validated-hierarchy-link; map:49193
DATA_CHS_1_1_COMPGEN(0x0090a5d0, "t_uncopyable::`RTTI Base Class Descriptor at (124, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array@@;bcd=50a5e8;pmd=116,-1,0;attributes=0;validated-hierarchy-link; map:49194
DATA_CHS_1_1_COMPGEN(0x0090a5e8, "t_creature_array::`RTTI Base Class Descriptor at (116, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army@@;bcd=50a600;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49195
DATA_CHS_1_1_COMPGEN(0x0090a600, "t_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army@@;vft=4e20ec;col=50a588;td=5a4ba8;chd=50a650;offset=116;cdOffset=0;validated-hierarchy; map:49196
DATA_CHS_1_1_COMPGEN(0x0090a618, "t_army::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army@@;vft=4e20ec;col=50a588;td=5a4ba8;chd=50a650;offset=116;cdOffset=0;validated-hierarchy; map:49197
DATA_CHS_1_1_COMPGEN(0x0090a650, "t_army::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49198
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army::`RTTI Complete Object Locator'{for `t_abstract_adv_actor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_graveyard_footprint@?%C:\work\game\army.cpp1107928024@@;bcd=50a678;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49199
DATA_CHS_1_1_COMPGEN(0x0090a678, "t_graveyard_footprint::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_graveyard_footprint@?%C:\work\game\army.cpp1107928024@@;vft=4e2224;col=50a6b0;td=5a8638;chd=50a6a0;offset=0;cdOffset=0;validated-hierarchy; map:49200
DATA_CHS_1_1_COMPGEN(0x0090a690, "t_graveyard_footprint::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_graveyard_footprint@?%C:\work\game\army.cpp1107928024@@;vft=4e2224;col=50a6b0;td=5a8638;chd=50a6a0;offset=0;cdOffset=0;validated-hierarchy; map:49201
DATA_CHS_1_1_COMPGEN(0x0090a6a0, "t_graveyard_footprint::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_graveyard_footprint@?%C:\work\game\army.cpp1107928024@@;vft=4e2224;col=50a6b0;td=5a8638;chd=50a6a0;offset=0;cdOffset=0;validated-hierarchy; map:49202
DATA_CHS_1_1_COMPGEN(0x0090a6b0, "const t_graveyard_footprint::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// name:A; map symbol; map:57805
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_gender != k_gender_unknown")

// name:A; map symbol; map:57806
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\hero.h")

// confidence:A; rtti-type-name; type-name=.?AVt_graveyard_footprint@?%C:\work\game\army.cpp1107928024@@;td=5a8638;validated-header; map:57807
DATA_CHS_1_1_COMPGEN(0x009a8638, "t_graveyard_footprint `RTTI Type Descriptor'")

// name:A; map symbol; map:57808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "version >= 4")

// name:A; map symbol; map:57809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\army.cpp")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60054
DATA_CHS_1_1(0x009e6c70)
t_external_string const k_text_empty_ship_name; // Initial value unavailable.
