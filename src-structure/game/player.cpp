// player.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\player.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 134/228 (A:124 B:9 C:1); unaccounted 94; skipped std 137.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (169 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63704; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007667b0, 0x15, STATIC_INIT_DISPATCH, "player#1")

// name:C; dyninit; see ledger; map:63705
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "player#1")

namespace {

// name:A; map symbol; map:31865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void add_creature_stacks_to_set(
    t_creature_array& arg_0,
    t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>>& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:63706; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007667d0, 0x11, STATIC_INIT_DISPATCH, k_player_income_text)

// confidence:B; dyninit-ctor; owner-conf-B; map:63707; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007667f0, 0xd2, STATIC_CTOR, k_player_income_text)

// name:A; dyninit; see ledger; map:63708
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_player_income_text)

// confidence:B; dyninit-dtor; owner-conf-B; map:63709; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007668d0, 0xa, STATIC_DTOR, k_player_income_text)

// confidence:A; read; returns 7 dwords from the table 8f47a0 indexed by the difficulty in EDX * 28 through the hidden pointer in ECX; map:31866
VA_CHS_1_1(0x007668e0, 0x46)
t_material_array get_initial_budget(t_difficulty arg_0)
{
    // Body unavailable.
}

// confidence:A; read; no arguments; builds all members, stores vftable t_player with number 0 at +0x1b8 and calls common_construct; map:31867
VA_CHS_1_1(0x00766930, 0x1bb)
t_player::t_player()
{
    // Body unavailable.
}

// confidence:A; read; same as 366930 with two arguments: stores the bool at +0x7c and the number at +0x1b8, then calls common_construct; map:31868
VA_CHS_1_1(0x00766d60, 0x1c5)
t_player::t_player(bool arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; called by both t_player constructors; creates two t_army_array (+0x5c, +0xdc) and a t_town_list (+0x1bc) and picks a random colour; map:31869
VA_CHS_1_1(0x00766f30, 0x26c)
void t_player::common_construct()
{
    // Body unavailable.
}

// confidence:A; read; inserts the counted argument into the t_caravan tree at +0x68, sorted by t_caravan_sorting_predicate; called by send_caravan; map:31870
VA_CHS_1_1(0x00767290, 0x15f)
void t_player::add(t_caravan* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; links a node with the counted argument at the end of the list at +0x84 and counts +0x88; only t_adv_dwelling functions call it; map:31871
VA_CHS_1_1(0x007673f0, 0xca)
void t_player::add(t_adv_dwelling* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; pushes the army's counted base (+0xc) into the t_army_array at +0x5c and tells its views; called by add_to_owner_army_list; map:31872
VA_CHS_1_1(0x007674c0, 0xbd)
void t_player::add_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; pushes the army's counted base (+0xc) into the t_army_array at +0xdc and tells its views; called by add_to_owner_graveyard_list; map:31873
VA_CHS_1_1(0x00767580, 0xc0)
void t_player::add_graveyard(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; links a node with the counted argument into the list at +0x17c and counts +0x180; only t_ownable_garrisonable_adv_object functions call it; map:31874
VA_CHS_1_1(0x00767640, 0xba)
void t_player::add_garrison(t_ownable_garrisonable_adv_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the counted argument to the vector ending at +0x19c; only t_quest_origin_site functions call it; map:31875
VA_CHS_1_1(0x00767700, 0x7b)
void t_player::add(t_quest_origin_site* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inserts the living stacks of all armies, graveyard armies, towns and garrisons in a set and returns the vector copy; map:31876
VA_CHS_1_1(0x00767780, 0x298)
t_vector_set<t_creature_stack*, std::less<t_creature_stack*>, std::allocator<t_creature_stack*>> t_player::build_creature_stack_set(

) const
{
    // Body unavailable.
}

// confidence:A; read; clears the bool at +0xd8 and sets the word at +0x11c to 0xffff, the pair that write saves only when the bool is set; map:31877
VA_CHS_1_1(0x00767a20, 0x11)
void t_player::clear_max_level()
{
    // Body unavailable.
}

// name:A; map symbol; map:31878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_array* t_player::get_armies()
{
    // Body unavailable.
}

// name:A; map symbol; map:31879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_array const* t_player::get_armies() const
{
    // Body unavailable.
}

// confidence:A; read; appends the counted argument to the vector ending at +0x18c, the owned objects; called by army and owned object code; map:31880
VA_CHS_1_1(0x00767a40, 0x7b)
void t_player::add_object(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; pushes the counted argument into the town list at +0x1bc and tells its views; only t_town functions call it; map:31881
VA_CHS_1_1(0x00767ac0, 0xb5)
void t_player::add_town(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the counted argument to the vector ending at +0x128, which get_income walks with get_production; only t_mine functions call it; map:31882
VA_CHS_1_1(0x00767b80, 0x7b)
void t_player::add(t_mine* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x1bc, the t_town_list that common_construct creates; map:31883
VA_CHS_1_1(0x00767c00, 0x7)
t_town_list* t_player::get_towns()
{
    // Body unavailable.
}

// confidence:A; read; adds the amount to the fraction at +0x90 of the material and carries each 256 into the funds at +0xac; map:31884
VA_CHS_1_1(0x00767c10, 0x4e)
void t_player::fractional_gain(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies the 7 starting funds from table 8f47a0 by human flag and difficulty into +0xac and clears the six keys at +0xe0; map:31885
VA_CHS_1_1(0x00767c60, 0x4f)
void t_player::initialize(bool arg_0, t_difficulty arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the bool argument in the byte array at +0xe0; called by the keymaster tent; map:31886
VA_CHS_1_1(0x00767cb0, 0x12)
void t_player::set_key(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at +0xe0 for the index; called by border gates and guards; map:31887
VA_CHS_1_1(0x00767cd0, 0xe)
bool t_player::has_key(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x148 for the obelisk colour; called by the puzzle window and obelisk; map:31888
VA_CHS_1_1(0x00767ce0, 0xe)
int t_player::get_obelisk_count(t_obelisk_color arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; increments the dword at +0x148 for the obelisk colour; called when an obelisk is visited; map:31889
VA_CHS_1_1(0x00767cf0, 0xe)
void t_player::inc_obelisk_count(t_obelisk_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds mine production, town gold and the stacks' income (slot 23 of each living stack) into a 7-material array returned through the hidden pointer; map:31890
VA_CHS_1_1(0x00767d00, 0x163)
t_material_array t_player::get_income(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:63710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void add_creature_array_income(t_creature_array const& arg_0, t_material_array& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; fills the string with player_income_text and replaces %material, %mine_income and the other sums for the one material; map:31891
VA_CHS_1_1(0x00767e70, 0x7c1)
void t_player::get_income_text(int arg_0, int arg_1, std::string& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_player; searches the towns for one of the given alignment (+0x118) with building bit 11 (the grail) set; map:31892
VA_CHS_1_1(0x00768640, 0x40)
bool t_player::gets_global_grail_effects(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns whether the army list at +0x5c has fewer than 8 entries; map:31893
VA_CHS_1_1(0x00768680, 0x27)
bool t_player::can_create_army() const
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the list at +0x84, unlinks and frees the node and decrements +0x88; called by dwelling set_owner and destroy; map:31894
VA_CHS_1_1(0x007686b0, 0x81)
void t_player::remove(t_adv_dwelling* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the owned object vector at +0x188 and erases it; called by t_owned_adv_object::destroy and remove_from_owner_object_list; map:31895
VA_CHS_1_1(0x00768740, 0xc6)
void t_player::remove_object(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the army's counted base from the t_army_array at +0x5c and tells its views; called by remove_from_owner_army_list; map:31896
VA_CHS_1_1(0x00768810, 0xda)
void t_player::remove_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the army's counted base from the t_army_array at +0xdc and tells its views; called by remove_from_owner_graveyard_list; map:31897
VA_CHS_1_1(0x007688f0, 0xe0)
void t_player::remove_graveyard(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the caravan tree at +0x68 and erases that node; called by kill_arrived_caravans; map:31898
VA_CHS_1_1(0x007689d0, 0xe0)
void t_player::remove(t_caravan* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the mine vector at +0x124 and erases it; called by t_mine::set_owner and destroy; map:31899
VA_CHS_1_1(0x00768ab0, 0xc6)
void t_player::remove(t_mine* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the garrison list at +0x17c and frees the node; called by t_ownable_garrisonable_adv_object::set_owner and destroy; map:31900
VA_CHS_1_1(0x00768b80, 0x81)
void t_player::remove_garrison(t_ownable_garrisonable_adv_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases the pointer from the town list at +0x1bc and tells its views; called by t_town::set_owner and destroy; map:31901
VA_CHS_1_1(0x00768c10, 0xce)
void t_player::remove_town(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the quest site vector at +0x198 and erases it; called by the on_complete functions of the quest sites; map:31902
VA_CHS_1_1(0x00768ce0, 0xc6)
void t_player::remove(t_quest_origin_site* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_adventure_object::mark_visibility with both arguments for every owned object at +0x188; map:31903
VA_CHS_1_1(0x00768db0, 0x33)
void t_player::mark_visibility(int arg_0, t_map_segment_overlay<t_tile_visibility_data>& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; writes version 9, the name at +0x130, colour, funds, keys, obelisk counts and the 43-bit set at +0x1b0 through streambuf slot 7; map:31904
VA_CHS_1_1(0x00768df0, 0x359)
bool t_player::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a version up to 9 when the map version allows it, then the name, colour, funds, keys, obelisk counts and the 43-bit set; map:31905
VA_CHS_1_1(0x00769150, 0x4b0)
bool t_player::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns false when already eliminated or when a town, living army, caravan, sanctuary or garrison creature is left, else true; map:31906
VA_CHS_1_1(0x00769600, 0x1d4)
bool t_player::has_lost() const
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at +0x8c, which has_lost tests first; map:31907
VA_CHS_1_1(0x007697e0, 0x7)
bool t_player::is_eliminated() const
{
    // Body unavailable.
}

// confidence:A; read; for each town with building bit 41 adds a tenth of the rest up to 100; called by t_hero::get_magic_resistance; map:31908
VA_CHS_1_1(0x007697f0, 0x4b)
int t_player::get_magic_dampener_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; adds 10 for each town with building bit 33; called by do_necromancy; map:31909
VA_CHS_1_1(0x00769840, 0x2d)
int t_player::get_necromancy_amplifier_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_creature_array::visit_town on the garrison at +0x54 of every town with that town; map:31910
VA_CHS_1_1(0x00769870, 0x30)
void t_player::force_garrison_visits()
{
    // Body unavailable.
}

// confidence:A; read; sums get_experience_value over the armies, towns, garrisons and the sanctuaries found by dynamic cast; map:31911
VA_CHS_1_1(0x007698a0, 0xeb)
int t_player::get_total_army_experience() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the list at +0x178 that add_garrison fills; map:31912
VA_CHS_1_1(0x00769990, 0x7)
std::list<t_counted_ptr<t_ownable_garrisonable_adv_object>, std::allocator<t_counted_ptr<t_ownable_garrisonable_adv_object>>> const& t_player::get_garrisons(

) const
{
    // Body unavailable.
}

// confidence:A; read; computes the weekly creature growth values at +0xc8 from the towns' dwellings, then calls the three ai_calculate functions; map:31913
VA_CHS_1_1(0x007699a0, 0x199)
void t_player::ai_start_turn(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; collects creature costs and building costs of all towns and stores the ratio to the income, clamped to 1..3 and weighted, as material values at +0x100; map:31914
VA_CHS_1_1(0x00769b40, 0x3ab)
void t_player::ai_calculate_resource_demand(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sums the costs from get_production_options into +0x3c and stores funds plus income less that sum, clamped, at +0x1c; map:31915
VA_CHS_1_1(0x00769ef0, 0x196)
void t_player::ai_calculate_reserved_funds(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the six values at +4, calls the overload 36a190 for every army, town and garrison and divides by the counts; map:31916
VA_CHS_1_1(0x0076a090, 0xfe)
void t_player::ai_calculate_artifact_values()
{
    // Body unavailable.
}

// confidence:A; read; for each stack and each uncut artifact adds the t_artifact_value_query gain to the level's sum at +4 and counts it in the int array argument; map:31917
VA_CHS_1_1(0x0076a190, 0x24b)
void t_player::ai_calculate_artifact_values(t_creature_array const& arg_0, int* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char t_player::get_building_delay() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of +0x1c, the funds that ai_calculate_reserved_funds leaves free; map:31919
VA_CHS_1_1(0x0076a3e0, 0x4)
t_material_array const& t_player::ai_get_discretionary_funds() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::ai_set_discretionary_amount(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies the 7 dwords of the argument to +0x1c, the discretionary funds; map:31921
VA_CHS_1_1(0x0076a3f0, 0x15)
void t_player::ai_set_discretionary_funds(t_material_array const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x1c for the material index; map:31922
VA_CHS_1_1(0x0076a410, 0xb)
int t_player::ai_get_discretionary_amount(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_material_values(t_material_values const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; links a node with the counted argument into the list at +0x1a8 and increments +0x1ac: add, called by t_sanctuary::place and set_owner; map:31924
VA_CHS_1_1(0x0076a420, 0xba)
void t_player::add(t_sanctuary* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the pointer in the list at +0x1a8, frees the node and decrements +0x1ac: remove, called by t_sanctuary::set_owner; map:31925
VA_CHS_1_1(0x0076a4e0, 0x81)
void t_player::remove(t_sanctuary* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the address of +0x1a4, the sanctuary list; map:31926
VA_CHS_1_1(0x0076a570, 0x7)
std::list<t_counted_ptr<t_sanctuary>, std::allocator<t_counted_ptr<t_sanctuary>>> const& t_player::get_sanctuary_list(

) const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of +0x100, built by the t_material_values constructor; map:31927
VA_CHS_1_1(0x0076a580, 0x7)
t_material_values const& t_player::get_material_values() const
{
    // Body unavailable.
}

// confidence:A; read; passes the hidden result and the array argument to t_material_values::operator* of +0x100; map:31928
VA_CHS_1_1(0x0076a590, 0x1c)
t_material_array t_player::get_valued_funds(t_material_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the float at +0x100 for the material index; map:31929
VA_CHS_1_1(0x0076a5b0, 0xe)
float t_player::get_material_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the float at +0xc8 for the index, the sums that ai_start_turn builds from the dwellings' growth; map:31930
VA_CHS_1_1(0x0076a5c0, 0xe)
float t_player::get_weekly_creature_growth(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the float at +4 for the level, the averages that ai_calculate_artifact_values stores; map:31931
VA_CHS_1_1(0x0076a5d0, 0xb)
float t_player::ai_get_artifact_value(t_artifact_level arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls slot 22 (on_begin_turn, as t_army shows) of every owned object; do_end_turn calls it after set_next_player; map:31932
VA_CHS_1_1(0x0076a5e0, 0x23)
void t_player::on_begin_turn()
{
    // Body unavailable.
}

// confidence:A; read; calls slot 24 (on_end_turn, as t_army shows) of every owned object; do_end_turn calls it before set_next_player; map:31933
VA_CHS_1_1(0x0076a610, 0x23)
void t_player::on_end_turn()
{
    // Body unavailable.
}

// confidence:A; read; subtracts the 7-material argument from the funds at +0xac and from the discretionary funds at +0x1c; called by apply_charges and do_charm; map:31934
VA_CHS_1_1(0x0076a640, 0x48)
void t_player::ai_spend_discretionary(t_material_array const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; increments the counter at +0xf8 and ignores its argument; called by t_lighthouse::place and set_owner; map:31935
VA_CHS_1_1(0x0076a690, 0x9)
void t_player::add_lighthouse(t_lighthouse* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; decrements the counter at +0xf8 and ignores its argument; called only by t_lighthouse::set_owner; map:31936
VA_CHS_1_1(0x0076a6a0, 0x9)
void t_player::remove_lighthouse(t_lighthouse* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes its 0x1c bytes through streambuf slot +0x1c and returns true; called by t_creature_bank::write; map:31937
VA_CHS_1_1(0x0076a6b0, 0x13)
bool t_material_array::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads 0x1c bytes through streambuf slot +0x18 and returns true; called by t_creature_bank::read; map:31938
VA_CHS_1_1(0x0076a6d0, 0x13)
bool t_material_array::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; fastcall with point, bool reference and data: looks the cell up with get_sector, and for flag 0x100 sets the bool and the one the data points to; map:31939
VA_CHS_1_1(0x0076a6f0, 0x50)
void enemy_point_filterer(t_adv_map_point const& arg_0, bool& arg_1, t_enemy_point_filterer_data& arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; searches the towns of the player and team mates for the smallest squared distance, writes the trigger cell and two bool results, builds a t_adventure_enemy_marker from the army; ret 0x20 = 8 stack arguments; map:31940
VA_CHS_1_1(0x0076a740, 0x443)
t_town* find_nearest_town(
    t_adventure_map* arg_0,
    t_player* arg_1,
    t_adv_map_point const& arg_2,
    t_adv_map_point& arg_3,
    t_creature_array* arg_4,
    t_town const* arg_5,
    bool* arg_6,
    bool* arg_7,
    bool arg_8,
    int arg_9
)
{
    // Body unavailable.
}

// confidence:A; read; sets the flag byte +0x8d next to the eliminated flag; called by the eliminate-player script action 3b2000, which then runs evaluate_victory_condition; map:31941
VA_CHS_1_1(0x0076ab90, 0x8)
void t_player::force_elimination()
{
    // Body unavailable.
}

// confidence:A; read; sets the eliminated flag byte +0x8c; called by evaluate_victory_condition; map:31942
VA_CHS_1_1(0x0076aba0, 0x8)
void t_player::eliminate()
{
    // Body unavailable.
}

// confidence:A; read; ratio of get_experience_value sums of four creature arrays, step 0-4 at 0.333/0.5/0.666/1.0/1.5, returns table[size * 5 + step]; map:31943
VA_CHS_1_1(0x0076abb0, 0xe9)
int calculate_battle_victory_points(
    t_creature_array const& arg_0,
    t_creature_array const& arg_1,
    t_creature_array const& arg_2,
    t_creature_array const& arg_3,
    t_map_size arg_4
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63711; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0076b830, 0x20)
// player$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63713; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0076b850, 0x5c)
// player$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// player$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// player$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// player$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_player)

// confidence:B; anchor; virtual; map:31945
VA_CHS_1_1_COMPGEN(0x00766af0, 0x1e, VECTOR_DELETING_DTOR, t_player)

// name:A; map symbol; map:31946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_values::~t_material_values()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_player; releases the town list +0x1bc, lists, vectors, strings and caravan set in reverse order; map:31947
VA_CHS_1_1(0x00766b10, 0x244)
t_player::~t_player()
{
    // Body unavailable.
}

// name:A; map symbol; map:31948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_array::t_army_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:31949
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_army_array)

// confidence:A; read; slot 0 of t_army_array; calls 3671c0 and frees on bit 0; shares its body with map 31949; map:31950
VA_CHS_1_1_COMPGEN(0x007671a0, 0x1e, VECTOR_DELETING_DTOR, t_army_array)

// confidence:A; read; notifies the views of the t_viewed_list<t_counted_ptr<t_army>> base at +8, frees its two vectors and resets to t_counted_object; map:31951
VA_CHS_1_1(0x007671c0, 0xcd)
t_army_array::~t_army_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:31952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_origin_site>::~t_counted_ptr<t_quest_origin_site>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sanctuary>::~t_counted_ptr<t_sanctuary>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array operator+(t_material_array arg_0, t_material_array const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_values& t_material_values::operator=(t_material_values const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:31956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enemy_point_filterer_data::t_enemy_point_filterer_data(t_adventure_enemy_marker& arg_0, bool* arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:31957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float& t_static_vector<float, 7>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<float, 7>::~t_static_vector<float, 7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<float, 7> const& t_static_vector<float, 7>::operator=(t_static_vector<float, 7> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_town>>::erase(t_counted_ptr<t_town>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_garrisonable_adv_object& t_counted_ptr<t_ownable_garrisonable_adv_object>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sanctuary>::t_counted_ptr<t_sanctuary>(t_counted_ptr<t_sanctuary> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sanctuary>::t_counted_ptr<t_sanctuary>(t_sanctuary* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sanctuary& t_counted_ptr<t_sanctuary>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_town_list>::t_counted_ptr<t_town_list>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_town_list>& t_counted_ptr<t_town_list>::operator=(t_town_list* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_list* t_counted_ptr<t_town_list>::operator t_town_list*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_list& t_counted_ptr<t_town_list>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_viewed_list<t_counted_ptr<t_army>> and clears the element vector at +4 and the viewer vector at +0x14; base constructor in the new t_army_array of get_adjacent_armies; map:32063
VA_CHS_1_1(0x00818600, 0x2d)
t_viewed_list<t_counted_ptr<t_army>>::t_viewed_list<t_counted_ptr<t_army>>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_viewed_list<t_counted_ptr<t_army>>, tells every viewer in the list +0x18, frees it, then releases the counted pointers of the vector at +4; map:32064
VA_CHS_1_1(0x0076b300, 0xc5)
t_viewed_list<t_counted_ptr<t_army>>::~t_viewed_list<t_counted_ptr<t_army>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_army>>::push_back(t_counted_ptr<t_army> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_army>>::erase(t_counted_ptr<t_army>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color t_random_number_generator::operator()(t_player_color arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_origin_site>::t_counted_ptr<t_quest_origin_site>(t_quest_origin_site* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>::t_counted_ptr<t_mine>(t_mine* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mine* t_counted_ptr<t_mine>::operator t_mine*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type enum_add(t_artifact_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x10), stores the t_function_handler_3<..., t_enemy_point_filterer_data &> vftables and the function pointer from EDX, returns a counted pointer through ECX; map:32079
VA_CHS_1_1(0x0076b1b0, 0x4e)
t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> function_3_handler(
    void (* arg_0)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_add_3rd_handler_2 vftables, the reference from EDX and the by-value handler with an added reference, returns through ECX; map:32080
VA_CHS_1_1(0x0076b200, 0xbb)
t_handler_2<t_adv_map_point const&, bool&> add_3rd_argument(
    t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> arg_0,
    t_enemy_point_filterer_data& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::~t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>::~t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_viewed_list<t_counted_ptr<t_army>>")

// confidence:A; read; slot 0 of the t_viewed_list<t_counted_ptr<t_army>> vftable: calls its destructor 36b300, frees on bit 0; shares its body with map 32099; map:32100
VA_CHS_1_1_COMPGEN(0x0076b2e0, 0x1e, SCALAR_DELETING_DTOR, "t_viewed_list<t_counted_ptr<t_army>>")

// name:A; map symbol; map:32101
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adv_dwelling>")

// name:A; map symbol; map:32102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_sanctuary>")

// name:A; map symbol; map:32103
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_mine>")

// name:A; map symbol; map:32104
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_quest_origin_site>")

// name:A; map symbol; map:32105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float const* t_static_vector<float, 7>::end() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>* t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(
    void (* arg_0)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_enemy_point_filterer_data& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>* arg_0,
    t_enemy_point_filterer_data& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32119
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; read; slot 0 of both t_function_handler_3<..., t_enemy_point_filterer_data &> vftables: calls 36b430, frees on bit 0; shares its body with map 32119; map:32120
VA_CHS_1_1_COMPGEN(0x0076b3d0, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// name:A; map symbol; map:32121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; read; slot 0 of both t_add_3rd_handler_2 vftables: calls its destructor 36b460, frees on bit 0; shares its body with map 32122; map:32123
VA_CHS_1_1_COMPGEN(0x0076b410, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; read; resets the vftables at +8 to t_abstract_function_3 and at 0 to t_counted_object; called by the t_function_handler_3 deleting destructor 36b3d0; shares its body with map 32125; map:32124
VA_CHS_1_1(0x0076b430, 0x21)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::~t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::~t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::~t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; read; slot 0 of the t_abstract_function_3 vftable: stores that vftable itself, frees on bit 0; shares its body with map 32127; map:32128
VA_CHS_1_1_COMPGEN(0x0076b3f0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// name:A; map symbol; map:32129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// name:A; map symbol; map:32130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// name:A; map symbol; map:32131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the kept handler at +0x10, then resets the vftables at +8 to t_abstract_function_2 and at 0 to t_counted_object; called by the t_add_3rd_handler_2 deleting destructor; map:32132
VA_CHS_1_1(0x0076b460, 0x66)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::~t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_enemy_point_filterer_data& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_origin_site>::t_counted_ptr<t_quest_origin_site>(
    t_counted_ptr<t_quest_origin_site> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_origin_site>& t_counted_ptr<t_quest_origin_site>::operator=(
    t_counted_ptr<t_quest_origin_site> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>::t_counted_ptr<t_mine>(t_counted_ptr<t_mine> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>& t_counted_ptr<t_mine>::operator=(t_counted_ptr<t_mine> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type enum_incr(t_artifact_type& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>* t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>& t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32154
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 36b410; map:32155
VA_CHS_1_1_COMPGEN(0x0076b920, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3671a0; map:32156
VA_CHS_1_1_COMPGEN(0x0076b930, 0x8, VECTOR_DELETING_DTOR, t_army_array)

// name:A; map symbol; map:32157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>")

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:45044
DATA_CHS_1_1_COMPGEN(0x008f490c, "const t_player::`vftable'")

// confidence:A; rtti-name; map:45045
DATA_CHS_1_1_COMPGEN(0x008f4918, "const t_army_array::`vftable'{for `t_viewed_list<t_counted_ptr<t_army>>'}")

// confidence:B; rtti-order; map:45046
DATA_CHS_1_1_COMPGEN(0x008f4920, "const t_army_array::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45047
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffeaa7efa0000000000

// name:A; map symbol; map:45048
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffdaa7efa0000000000

// confidence:A; rtti-name; map:45049
DATA_CHS_1_1_COMPGEN(0x008f4928, "const t_viewed_list<t_counted_ptr<t_army>>::`vftable'")

// name:A; map symbol; map:45050
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>'}")

// name:A; map symbol; map:45051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45052
DATA_CHS_1_1_COMPGEN(0x008f4958, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:45053
DATA_CHS_1_1_COMPGEN(0x008f4964, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>'}")

// name:A; map symbol; map:45055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45056
DATA_CHS_1_1_COMPGEN(0x008f494c, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`vftable'")

// === .rdata$r (36 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_player@@;bcd=521ef8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53918
DATA_CHS_1_1_COMPGEN(0x00921ef8, "t_player::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_player@@;vft=4f490c;col=521f30;td=5c76a8;chd=521f20;offset=0;cdOffset=0;validated-hierarchy; map:53919
DATA_CHS_1_1_COMPGEN(0x00921f10, "t_player::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_player@@;vft=4f490c;col=521f30;td=5c76a8;chd=521f20;offset=0;cdOffset=0;validated-hierarchy; map:53920
DATA_CHS_1_1_COMPGEN(0x00921f20, "t_player::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_player@@;vft=4f490c;col=521f30;td=5c76a8;chd=521f20;offset=0;cdOffset=0;validated-hierarchy; map:53921
DATA_CHS_1_1_COMPGEN(0x00921f30, "const t_player::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_array@@;vft=4f4918;col=521f48;td=5c76c0;chd=521fc0;offset=8;cdOffset=0;validated-hierarchy; map:53922
DATA_CHS_1_1_COMPGEN(0x00921f48, "const t_army_array::`RTTI Complete Object Locator'{for `t_viewed_list<t_counted_ptr<t_army>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$vector@V?$t_counted_ptr@Vt_army@@@@V?$allocator@V?$t_counted_ptr@Vt_army@@@@@std@@@std@@;bcd=521f60;pmd=12,-1,0;attributes=0;validated-hierarchy-link; map:53923
DATA_CHS_1_1_COMPGEN(0x00921f60, "std::vector<t_counted_ptr<t_army>, std::allocator<t_counted_ptr<t_army>>>::`RTTI Base Class Descriptor at (12, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;bcd=521f78;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53924
DATA_CHS_1_1_COMPGEN(0x00921f78, "t_viewed_list<t_counted_ptr<t_army>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_array@@;bcd=521f90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53925
DATA_CHS_1_1_COMPGEN(0x00921f90, "t_army_array::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_array@@;vft=4f4918;col=521f48;td=5c76c0;chd=521fc0;offset=8;cdOffset=0;validated-hierarchy; map:53926
DATA_CHS_1_1_COMPGEN(0x00921fa8, "t_army_array::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_array@@;vft=4f4918;col=521f48;td=5c76c0;chd=521fc0;offset=8;cdOffset=0;validated-hierarchy; map:53927
DATA_CHS_1_1_COMPGEN(0x00921fc0, "t_army_array::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53928
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army_array::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$vector@V?$t_counted_ptr@Vt_army@@@@V?$allocator@V?$t_counted_ptr@Vt_army@@@@@std@@@std@@;bcd=521fe8;pmd=4,-1,0;attributes=0;validated-hierarchy-link; map:53929
DATA_CHS_1_1_COMPGEN(0x00921fe8, "std::vector<t_counted_ptr<t_army>, std::allocator<t_counted_ptr<t_army>>>::`RTTI Base Class Descriptor at (4, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;bcd=522000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53930
DATA_CHS_1_1_COMPGEN(0x00922000, "t_viewed_list<t_counted_ptr<t_army>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;vft=4f4928;col=522038;td=5c7748;chd=522028;offset=0;cdOffset=0;validated-hierarchy; map:53931
DATA_CHS_1_1_COMPGEN(0x00922018, "t_viewed_list<t_counted_ptr<t_army>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;vft=4f4928;col=522038;td=5c7748;chd=522028;offset=0;cdOffset=0;validated-hierarchy; map:53932
DATA_CHS_1_1_COMPGEN(0x00922028, "t_viewed_list<t_counted_ptr<t_army>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;vft=4f4928;col=522038;td=5c7748;chd=522028;offset=0;cdOffset=0;validated-hierarchy; map:53933
DATA_CHS_1_1_COMPGEN(0x00922038, "const t_viewed_list<t_counted_ptr<t_army>>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53934
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>'}")

// name:A; map symbol; map:53935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:53936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53937
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53938
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:53939
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53940
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f4958;col=522138;td=5c7990;chd=522180;offset=8;cdOffset=0;validated-hierarchy; map:53941
DATA_CHS_1_1_COMPGEN(0x00922138, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;bcd=522150;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53942
DATA_CHS_1_1_COMPGEN(0x00922150, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f4958;col=522138;td=5c7990;chd=522180;offset=8;cdOffset=0;validated-hierarchy; map:53943
DATA_CHS_1_1_COMPGEN(0x00922168, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f4958;col=522138;td=5c7990;chd=522180;offset=8;cdOffset=0;validated-hierarchy; map:53944
DATA_CHS_1_1_COMPGEN(0x00922180, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53945
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53946
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>'}")

// name:A; map symbol; map:53947
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:53948
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53949
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;bcd=522050;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53950
DATA_CHS_1_1_COMPGEN(0x00922050, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f494c;col=522080;td=5c77f0;chd=522070;offset=0;cdOffset=0;validated-hierarchy; map:53951
DATA_CHS_1_1_COMPGEN(0x00922068, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f494c;col=522080;td=5c77f0;chd=522070;offset=0;cdOffset=0;validated-hierarchy; map:53952
DATA_CHS_1_1_COMPGEN(0x00922070, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;vft=4f494c;col=522080;td=5c77f0;chd=522070;offset=0;cdOffset=0;validated-hierarchy; map:53953
DATA_CHS_1_1_COMPGEN(0x00922080, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_player@@;td=5c76a8;validated-header; map:58956
DATA_CHS_1_1_COMPGEN(0x009c76a8, "t_player `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$vector@V?$t_counted_ptr@Vt_army@@@@V?$allocator@V?$t_counted_ptr@Vt_army@@@@@std@@@std@@;td=5c76e0;validated-header; map:58957
DATA_CHS_1_1_COMPGEN(0x009c76e0, "std::vector<t_counted_ptr<t_army>, std::allocator<t_counted_ptr<t_army>>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_viewed_list@V?$t_counted_ptr@Vt_army@@@@@@;td=5c7748;validated-header; map:58958
DATA_CHS_1_1_COMPGEN(0x009c7748, "t_viewed_list<t_counted_ptr<t_army>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_army_array@@;td=5c76c0;validated-header; map:58959
DATA_CHS_1_1_COMPGEN(0x009c76c0, "t_army_array `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sanctuary@@;td=5c77d0;validated-header; map:58960
DATA_CHS_1_1_COMPGEN(0x009c77d0, "t_sanctuary `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;td=5c77f0;validated-header; map:58961
DATA_CHS_1_1_COMPGEN(0x009c77f0, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;td=5c7878;validated-header; map:58962
DATA_CHS_1_1_COMPGEN(0x009c7878, "t_handler_base_3<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> `RTTI Type Descriptor'")

// name:A; map symbol; map:58963
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_enemy_point_filterer_data&), t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_enemy_point_filterer_data@?%C:\work\game\player.cpp905815868@@@@;td=5c7990;validated-header; map:58964
DATA_CHS_1_1_COMPGEN(0x009c7990, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_enemy_point_filterer_data&> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60326
DATA_CHS_1_1(0x00a0a2b8)
t_external_string const k_player_income_text; // Initial value unavailable.
