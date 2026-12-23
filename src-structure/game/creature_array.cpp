// creature_array.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_array.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 97/124 (A:87 B:4 C:6); unaccounted 27; skipped std 12.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (117 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67018; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060f3a0, 0x5, STATIC_INIT_DISPATCH, "creature_array#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:67019; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060f3b0, 0x15, STATIC_CTOR, "creature_array#1")

// confidence:A; read; stores t_creature_array vftables, fills the 7 stack pointers at +0x10 with new empty t_creature_stack(0x7c), position -1, new t_ai_army_data_cache at +8; ret 4 is the virtual base flag; map:22966
VA_CHS_1_1(0x0060f3d0, 0x1bd)
t_creature_array::t_creature_array()
{
    // Body unavailable.
}

// confidence:A; read; copies position, patrol data and the 7 stack pointers from the argument, clears the argument and gives it a new t_ai_army_data_cache; ret 8 with virtual base flag; map:22967
VA_CHS_1_1(0x0060f5c0, 0x1e2)
t_creature_array::t_creature_array(t_creature_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each slot whose stack is empty takes the other array's stack pointer and calls clear(int) on the other array; map:22968
VA_CHS_1_1(0x0060f7b0, 0x59)
void t_creature_array::move_creatures_from(t_creature_array& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_creature_array vftables, destroys 7 counted pointers at +0x10 and the cache pointer at +8; map:22969
VA_CHS_1_1(0x0060f810, 0x85)
t_creature_array::~t_creature_array()
{
    // Body unavailable.
}

// confidence:A; read; replaces each of the 7 non-empty stacks with a new empty t_creature_stack, then calls post_change (slot 11); map:22970
VA_CHS_1_1(0x0060f8a0, 0xaa)
void t_creature_array::clear()
{
    // Body unavailable.
}

// confidence:A; read; replaces the stack at the index argument with a new empty t_creature_stack and calls post_change; map:22971
VA_CHS_1_1(0x0060f950, 0x9d)
void t_creature_array::clear(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the 7 pointers at +0x10 with the pointer argument and returns the index or -1; called by t_town_window::hire_hero; map:22972
VA_CHS_1_1(0x0060f9f0, 0x1c)
int t_creature_array::find(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; asks each stack for its creature (slot +0x54) and compares get_creature_type with the argument, returns index or -1; map:22973
VA_CHS_1_1(0x0060fa10, 0x45)
int t_creature_array::find(t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns get_owner() of the virtual base t_adv_object_map_info, or the null grail data source when there is no owner; slot 7; map:22974
VA_CHS_1_1(0x0060fa60, 0x19)
t_abstract_grail_data_source const& t_creature_array::get_grail_data() const
{
    // Body unavailable.
}

// confidence:A; read; counts the 7 stacks whose get_hero (slot +0x14 of t_abstract_creature) is not null; map:22975
VA_CHS_1_1(0x0060fa80, 0x28)
int t_creature_array::get_hero_count() const
{
    // Body unavailable.
}

// confidence:A; read; counts stacks with a hero whose is_dead slot (+0xac) returns false; map:22976
VA_CHS_1_1(0x0060fab0, 0x36)
int t_creature_array::get_living_hero_count() const
{
    // Body unavailable.
}

// confidence:A; read; by-value counted stack and slot index: with index -1 finds a slot that can_add accepts, merges with t_creature::add or stores the pointer, calls post_change; ret 8; map:22977
VA_CHS_1_1(0x0060faf0, 0x15a)
bool t_creature_array::add(t_counted_ptr<t_creature_stack> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if the stack in the slot argument has exactly the number argument calls clear(slot), else the stack's remove(number) slot +0xdc, then post_change; map:22978
VA_CHS_1_1(0x0060fc50, 0x4a)
void t_creature_array::remove(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns true when any stack's can_add(t_creature_type) slot (+0x30) accepts the argument; map:22979
VA_CHS_1_1(0x0060fca0, 0x2f)
bool t_creature_array::can_add(t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns true as soon as one of the 7 stacks has number 0; map:22980
VA_CHS_1_1(0x0060fcd0, 0x29)
bool t_creature_array::can_add_hero() const
{
    // Body unavailable.
}

// confidence:A; read; returns false as soon as one of the 7 stacks has a number above 0, else true; map:22981
VA_CHS_1_1(0x0060fd00, 0x29)
bool t_creature_array::empty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_array::get_empty_slot_count() const
{
    // Body unavailable.
}

// confidence:A; read; maximum of t_creature_stack::get_raw_adventure_movement over the stacks that hold a creature; feeds get_adventure_movement_modifier in the movement functions; map:22983
VA_CHS_1_1(0x0060fd30, 0x35)
int t_creature_array::get_fastest_raw_move() const
{
    // Body unavailable.
}

// confidence:A; read; zeroes the movement left (+0x70) of every non-empty stack; slot 3; map:22984
VA_CHS_1_1(0x0060fd70, 0x2b)
void t_creature_array::expend_all_movement()
{
    // Body unavailable.
}

// confidence:A; read; caps each stack's movement left (+0x70) at argument / get_adventure_movement_modifier when it has more; slot 4 after expend_all_movement, called by t_army::expend_most_movement; map:22985
VA_CHS_1_1(0x0060fda0, 0xd1)
void t_creature_array::expend_most_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; highest per-stack terrain move cost (slot +0x74) of living creatures, else get_terrain_cost, then the lowest hero cost through slot +0x44; map:22986
VA_CHS_1_1(0x0060fe80, 0xc7)
int t_creature_array::get_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; keeps the index of the best stack: alive before dead, then higher hero level field +0x644 or higher creature traits value +0x74; add(t_artifact) indexes the stacks with the result; map:22987
VA_CHS_1_1(0x0060ff50, 0x120)
int t_creature_array::get_leader_index() const
{
    // Body unavailable.
}

// confidence:A; read; sums 1 + mastery over get_skills of each living hero and keeps the hero with the largest sum (start -1); map:22988
VA_CHS_1_1(0x00610070, 0xb3)
t_hero* t_creature_array::get_strongest_hero()
{
    // Body unavailable.
}

// confidence:A; read; jmp to get_strongest_hero(): const overload; called by select_hero_by_target; map:22989
VA_CHS_1_1(0x00610130, 0x5)
t_hero const* t_creature_array::get_strongest_hero() const
{
    // Body unavailable.
}

// confidence:A; read; sums 1 + mastery over get_skills of each living hero and keeps the smallest sum; map:22990
VA_CHS_1_1(0x00610140, 0xbd)
t_hero* t_creature_array::get_weakest_hero()
{
    // Body unavailable.
}

// confidence:A; read; jmp to get_weakest_hero(): const overload; called by select_hero_by_target; map:22991
VA_CHS_1_1(0x00610200, 0x5)
t_hero const* t_creature_array::get_weakest_hero() const
{
    // Body unavailable.
}

// confidence:A; read; returns the first hero that is not dead, else null; map:22992
VA_CHS_1_1(0x00610210, 0x3b)
t_hero* t_creature_array::get_any_hero()
{
    // Body unavailable.
}

// confidence:A; read; jmp to get_any_hero(): const overload; called by select_hero_by_target; map:22993
VA_CHS_1_1(0x00610250, 0x5)
t_hero const* t_creature_array::get_any_hero() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array::is_graveyard() const
{
    // Body unavailable.
}

// confidence:A; read; calls process_new_day (slot +0xc8) of every non-empty stack with owner, bool argument, this and the map's day field +0xe8; map:22995
VA_CHS_1_1(0x00610260, 0x8a)
void t_creature_array::process_new_day(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns false when empty(), else hands the artifact argument to the leader stack (get_leader_index) through its slot +4; map:22996
VA_CHS_1_1(0x006102f0, 0x2f)
bool t_creature_array::add(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls slot +0xb8 (learn_spells) of all 7 stacks with the town argument; called by t_town::create_building and buy_building; map:22997
VA_CHS_1_1(0x00610320, 0x26)
void t_creature_array::learn_spells(t_town const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; marks the alignment of every non-empty stack, then calls get_alignment_relationship(argument town type, alignment) for the marked ones; called by t_creature_stack::get_morale; map:22998
VA_CHS_1_1(0x00610350, 0x9c)
int t_creature_array::get_morale(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes a 2-byte version 3, a kind byte 0/1/2 (empty, creature, hero) and body for 7 stacks, then position +0x30, patrol and flags through streambuf slot +0x1c; map:22999
VA_CHS_1_1(0x006103f0, 0x2c5)
bool t_creature_array::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; accepts versions 0-3, rebuilds 7 stacks from the kind byte with new t_creature_stack/t_creature/t_hero, reads position and later fields by version; ret 8; map:23000
VA_CHS_1_1(0x006106c0, 0x386)
bool t_creature_array::read_version(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads the 2-byte version and passes it to read_version; map:23001
VA_CHS_1_1(0x00610a50, 0x50)
bool t_creature_array::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills the position +0x30 from get_position (slot +0x28) when still -1, then calls every stack's slot +0xd4 with the map; map:23002
VA_CHS_1_1(0x00610aa0, 0x64)
void t_creature_array::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; reads a kind byte: -1 new t_creature_stack, 0 new t_creature, 1 new t_hero, calls its read_from_map (slot +0xd0) and returns the counted pointer or null; map:23003
VA_CHS_1_1(0x00610b10, 0x191)
t_counted_ptr<t_creature_stack> reconstruct_stack_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; checks version 0, calls reconstruct_stack_from_map 7 times into a local array, copies it to +0x10 and calls post_change; map:23004
VA_CHS_1_1(0x00610cb0, 0x187)
bool t_creature_array::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; checks version 0, reads one stack with reconstruct_stack_from_map and fills the other 6 with empty stacks; map:23005
VA_CHS_1_1(0x00610e40, 0x1f3)
bool t_creature_array::read_summary_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte map point from the virtual base get_position (slot +0x28) to +0x30; called by the owners' initialize; map:23006
VA_CHS_1_1(0x00611040, 0x3a)
void t_creature_array::initialize()
{
    // Body unavailable.
}

// confidence:A; read; news a t_creature(type, number), calls its process_new_day slot, and passes it with the slot index to add(t_counted_ptr, int); ret 12; map:23007
VA_CHS_1_1(0x00611080, 0xfd)
bool t_creature_array::add(t_creature_type arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; sums get_experience_value(-1) (slot +0x2c) over the 7 stacks; map:23008
VA_CHS_1_1(0x00611180, 0x28)
int t_creature_array::get_experience_value() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67020; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006111b0, 0xa, STATIC_INIT_DISPATCH, "creature_array#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:67021; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006111c0, 0xd2, STATIC_CTOR, "creature_array#2")

// confidence:C; dyninit-atexit; owner-conf-C; map:67022; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006112a0, 0xc, STATIC_ATEXIT, "creature_array#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:67023; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006112b0, 0xa, STATIC_DTOR, "creature_array#2")

// confidence:A; read; divides experience over the living heroes by weight level+2 or 1 (bool argument), caps at the level limit, adds to +0x5d8 and calls t_hero::check_level with the window; map:23009
VA_CHS_1_1(0x006112c0, 0x4ff)
void t_creature_array::add_experience(int arg_0, t_window* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; for each later stack finds an earlier one of the same creature type, merges with t_creature::add and clears the later slot; map:23010
VA_CHS_1_1(0x006117c0, 0x135)
void t_creature_array::consolidate()
{
    // Body unavailable.
}

// confidence:A; read; counts heroes and distinct creature types (bitset<67>) of both arrays and returns whether they fit in 7 slots; map:23011
VA_CHS_1_1(0x00611900, 0xf1)
bool can_combine(t_creature_array const& arg_0, t_creature_array const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls preplacement (slot +0xc4) of all 7 stacks with the three arguments and ors the results; ret 12; map:23012
VA_CHS_1_1(0x00611a00, 0x4d)
bool t_creature_array::preplacement(t_adventure_map& arg_0, int arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; exchanges position, patrol type and radius, data cache, +0xc and the 7 stack pointers with the argument, then post_change on both; map:23013
VA_CHS_1_1(0x00611a50, 0xca)
void t_creature_array::swap(t_creature_array& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exchanges only the 7 stack pointers with the argument and calls post_change on both; map:23014
VA_CHS_1_1(0x00611b20, 0x47)
void t_creature_array::swap_creatures(t_creature_array& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_creature_array::get_skill(t_skill_type arg_0, t_hero** arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; over living heroes with slot +0xa4 value below slot +0x30 value (still acting) keeps the one with the largest get_skill_power(argument) and returns it; its result is the this of get_skill_power in 211c10; map:23016
VA_CHS_1_1(0x00611b70, 0x96)
t_hero const* t_creature_array::get_most_powerful_skill_const(t_skill_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls 211b70 with the skill type and returns get_skill_power of that hero, 0 when none; map:23017
VA_CHS_1_1(0x00611c10, 0x1f)
int t_creature_array::get_most_powerful_skill_power(t_skill_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards the two arguments to 2212f0 for every non-null stack; ret 8; map:23018
VA_CHS_1_1(0x00611c30, 0x2e)
void t_creature_array::add_bonus(t_stat_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; maximum of get_artifact_recruitment_discount over the heroes; map:23019
VA_CHS_1_1(0x00611c60, 0x34)
int t_creature_array::get_recruitment_discount() const
{
    // Body unavailable.
}

// confidence:A; read; returns true when the hero helper 2c2e20 is true for any hero; called by t_army::leave_boat and touch_armies; map:23020
VA_CHS_1_1(0x00611ca0, 0x33)
bool t_creature_array::has_seamans_hat() const
{
    // Body unavailable.
}

// confidence:A; read; adds argument / movement modifier to the movement left (+0x70) of each living stack and clamps at 0; slot 1, called by t_army::change_movement; map:23021
VA_CHS_1_1(0x00611ce0, 0xc9)
void t_creature_array::change_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; minimum over living stacks of modifier * movement left (+0x70, the field expend_all_movement zeroes); map:23022
VA_CHS_1_1(0x00611db0, 0xc4)
int t_creature_array::get_movement(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; minimum over living stacks of modifier * get_raw_adventure_movement(), the full allowance; map:23023
VA_CHS_1_1(0x00611e80, 0xd4)
int t_creature_array::get_max_movement(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; adds the move argument to +0x70 of stacks without an active bonus of this source and calls add_timed_bonus(5, amount, object type, days); ret 12; map:23024
VA_CHS_1_1(0x00611f60, 0x8e)
bool t_creature_array::add_move_bonus(int arg_0, t_qualified_adv_object_type const& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; minimum of get_bonus_time(object type) over the non-empty stacks; map:23025
VA_CHS_1_1(0x00611ff0, 0x54)
int t_creature_array::get_shortest_bonus(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array::post_change()
{
    // Body unavailable.
}

// confidence:A; read; calls t_hero::visit_town(town argument, this) for every hero in the 7 stacks; map:23027
VA_CHS_1_1(0x00612050, 0x36)
void t_creature_array::visit_town(t_abstract_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the byte argument at +0x44, the radius is_in_patrol_radius squares; map:23028
VA_CHS_1_1(0x00612090, 0xa)
void t_creature_array::set_patrol_radius(signed char arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the dword argument at +0x40, swapped next to the patrol radius and distinct from it; map:23029
VA_CHS_1_1(0x006120a0, 0xa)
void t_creature_array::set_patrol_type(t_patrol_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; true for radius -1 (+0x44), else squared distance of the point to +0x30/+0x34 against the radius squared; map:23030
VA_CHS_1_1(0x006120b0, 0x45)
bool t_creature_array::is_in_patrol_radius(t_adv_map_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sums stack ai value slot +0xc, creatures scaled by 1 + ai_bonus_for_generalship_skills; float result; map:23031
VA_CHS_1_1(0x00612100, 0x65)
float t_creature_array::ai_value() const
{
    // Body unavailable.
}

// confidence:A; read; generalship bonus with true, heroes valued through their slot +0xf0 instead of the plain ai value slot +0xc, so dead heroes count; float sum over 7 stacks; map:23032
VA_CHS_1_1(0x00612170, 0x7e)
float t_creature_array::ai_value_including_dead() const
{
    // Body unavailable.
}

// confidence:A; read; sums only stacks that hold a creature (slot +0x54) times 1 + ai_bonus_for_generalship_skills; ret 4 bool, float result; map:23033
VA_CHS_1_1(0x006121f0, 0x5c)
float t_creature_array::ai_value_creatures(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; zeroes both float references, keeps the stack with the largest value in the first and the total in the second, returns that stack; ret 8; map:23034
VA_CHS_1_1(0x00612250, 0x89)
t_creature_stack const* t_creature_array::ai_get_most_powerful(float& arg_0, float& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; maximum of the stacks' slot +0x38 (compute_scouting_range); slot 2 of t_creature_array; map:23035
VA_CHS_1_1(0x006122e0, 0x26)
int t_creature_array::compute_scouting_range() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array::is_full_army() const
{
    // Body unavailable.
}

// confidence:A; read; resets every field of the t_ai_army_data_cache at +8 (start_turn inlined, clears its town list), then calls ai_start_turn slot +0x28 of the 7 stacks; called by t_adventure_ai::start_turn; map:23037
VA_CHS_1_1(0x00612310, 0x80)
void t_creature_array::ai_start_turn()
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the map point at +0x30, the field set_initial_location fills; get_ai_data_cache would load the pointer at +8; map:23038
VA_CHS_1_1(0x00612390, 0x4)
t_adv_map_point const& t_creature_array::get_initial_location() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_army_data_cache* t_creature_array::get_ai_data_cache() const
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value counted pointer to the cache member at +8 and releases the argument; ret 4; map:23040
VA_CHS_1_1(0x006123a0, 0x75)
void t_creature_array::set_ai_data_cache(t_counted_ptr<t_ai_army_data_cache> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte map point argument to +0x30; map:23041
VA_CHS_1_1(0x00612420, 0x20)
void t_creature_array::set_initial_location(t_adv_map_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies position, patrol type and radius, +0xc and the contents of the data cache (+8, with its town list) but not the stacks; map:23042
VA_CHS_1_1(0x00612440, 0x19a)
void t_creature_array::copy_extra_properties(t_creature_array const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls slot +0xbc of all 7 stacks with owner and this; +0xbc comes right before the on_end_turn slot +0xc0; map:23043
VA_CHS_1_1(0x006125e0, 0x36)
void t_creature_array::on_begin_turn()
{
    // Body unavailable.
}

// confidence:A; read; calls slot +0xc0 of all 7 stacks with owner and this, the slot after on_begin_turn (+0xbc); map:23044
VA_CHS_1_1(0x00612620, 0x36)
void t_creature_array::on_end_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:23045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_creature_array::get_creature_array()
{
    // Body unavailable.
}

// confidence:A; read; passes get_move_bonus, get_move_multiplier and, for a hero stack, the fastest raw move to get_adventure_movement_modifier of the stack argument; ret 8, float; map:23046
VA_CHS_1_1(0x00612660, 0x73)
float t_creature_array::get_movement_modifier(t_creature_stack const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; maximum of the stacks' slot +0x40 move bonus (bool), plus 1000 at sea when the team owns a lighthouse; map:23047
VA_CHS_1_1(0x006126e0, 0x8e)
int t_creature_array::get_move_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns 0 at sea, else the maximum of 1.0 and the stacks' float slot +0x48; ret 4, float result; map:23048
VA_CHS_1_1(0x00612770, 0x50)
float t_creature_array::get_move_multiplier(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; true when any stack has number above 0 and its is_dead slot (+0xac) is false; map:23049
VA_CHS_1_1(0x006127c0, 0x37)
bool t_creature_array::is_alive() const
{
    // Body unavailable.
}

// confidence:A; read; maximum, from -1, of the stacks' slot +0x3c (get_anti_stealth_level, slot 15 of t_creature); map:23050
VA_CHS_1_1(0x00612800, 0x36)
t_skill_mastery t_creature_array::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; minimum, from 4, of slot +0x84 (get_stealth_level, slot 33) over living stacks, -1 when there are none; map:23051
VA_CHS_1_1(0x00612840, 0x6a)
t_skill_mastery t_creature_array::get_stealth_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array::set_in_combat(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; false with an owner or a hero; true only when every creature is type 0x34 or 0x26, the sea monsters; map:23053
VA_CHS_1_1(0x006128b0, 0x5f)
bool t_creature_array::is_aquatic() const
{
    // Body unavailable.
}

// confidence:A; read; for each hero calls t_hero::check_level with map, window or null and owner, then update_class; the bool argument decides on the window; map:23054
VA_CHS_1_1(0x00612910, 0xc4)
void t_creature_array::check_hero_levels(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks up the creature type of town type and building, its start number at traits +0x70, tries two preferred slot lists with choose_slot (order by ability bit 0x80000) and calls add; map:23055
VA_CHS_1_1(0x006129e0, 0x82)
void add_start_creature(t_creature_array& arg_0, t_town_type arg_1, t_town_building arg_2)
{
    // Body unavailable.
}

// confidence:A; read; walks the preferred slot list (pointer, count) and returns the first slot whose stack can_add the type, else -1; ret 8; map:67024
VA_CHS_1_1(0x00612a70, 0x4a)
static int choose_slot(t_creature_array const& arg_0, t_creature_type arg_1, int const* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67025; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00612b70, 0x19)
// creature_array$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67027; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00612c50, 0x44)
// creature_array$tinit2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; pushes an exit routine and calls atexit; first of the three registrations that 212c50 (_$E87) calls behind a guard, so _$E77; map:67028; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00612ca0, 0xc)
// creature_array$tatexit2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; pushes the exit routine of std::numpunct<char>::id and calls atexit; second registration called by 212c50 (_$E87), so _$E80; map:67029; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00612cb0, 0xc)
// creature_array$tatexit3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; pushes the exit routine of std::codecvt<char,char,int>::id and calls atexit; third and last registration called by 212c50 (_$E87), so _$E83; map:67030; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00612cc0, 0xc)
// creature_array$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23056
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_array)

// confidence:A; read; slot 0 of t_creature_array: calls ~t_creature_array, resets the virtual base vftable at +0x4c, deletes on bit 0; shares its body with map 23056; map:23057
VA_CHS_1_1_COMPGEN(0x0060f590, 0x26, SCALAR_DELETING_DTOR, t_creature_array)

// name:A; map symbol; map:23058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::get_max_experience_flag() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::set_max_experience_flag()
{
    // Body unavailable.
}

// name:A; map symbol; map:23060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_player::get_max_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_player::has_max_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero const* t_creature_array::get_most_powerful_skill(t_skill_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ai_army_data_cache::start_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:23066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ai_army_data_cache>::t_counted_ptr<t_ai_army_data_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_army_data_cache* t_counted_ptr<t_ai_army_data_cache>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ai_army_data_cache>& t_counted_ptr<t_ai_army_data_cache>::operator=(
    t_counted_ptr<t_ai_army_data_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ai_army_data_cache>& t_counted_ptr<t_ai_army_data_cache>::operator=(
    t_ai_army_data_cache* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_ai_importance const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_importance get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`vtordisp{-4, 0}'(void)
// Function body not reconstructed; signature retained as a comment.

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:44170
DATA_CHS_1_1_COMPGEN(0x008eb530, "const t_creature_array::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:44171
DATA_CHS_1_1_COMPGEN(0x008eb570, "const t_creature_array::`vftable'{for `t_creature_array'}")

// name:A; map symbol; map:44172
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_array::`vbtable'")

// === .rdata$r (4 symbols) ===

// name:A; map symbol; map:51552
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_array::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:51553
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_creature_array::`RTTI Base Class Array'")

// name:A; map symbol; map:51554
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_creature_array::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51555
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_array::`RTTI Complete Object Locator'{for `t_creature_array'}")
