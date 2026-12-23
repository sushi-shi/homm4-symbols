// creature_stack.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 72/135 (A:65 B:5 C:2); unaccounted 63; skipped std 27.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (134 symbols) ===

// name:A; map symbol; map:23443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type get_terrain_type(t_stat_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stat_type get_stat_type(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only installs t_has_defense's vftable; called by t_has_defense's deleting destructor; map:23445
VA_CHS_1_1(0x006204e0, 0x7)
t_has_defense::~t_has_defense()
{
    // Body unavailable.
}

// confidence:A; read; installs t_abstract_creature's vftable and the one of its virtual base through the vbtable; called by t_abstract_creature's deleting destructor; map:23446
VA_CHS_1_1(0x006204f0, 0x16)
t_abstract_creature::~t_abstract_creature()
{
    // Body unavailable.
}

// confidence:A; read; has_ability (slot +0x68) 0x24 gives 1, 0x3c steps at 20 and 40 up to 4, otherwise 2 beyond 39; doubled for the bool unless ability 0x3d; ret 8; map:23447
VA_CHS_1_1(0x00620510, 0x6d)
int t_abstract_creature::get_range_effect(int arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; the target's t_has_defense slots +4 and +8 against this creature's slot +0x28, scaled and clamped to 0.05..20; ret 12, float; map:23448
VA_CHS_1_1(0x00620580, 0x94)
float t_abstract_creature::get_damage_modifier(t_has_defense const& arg_0, bool arg_1, float arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; true with spell points (slot +0x60), or for a hero with an artifact of effect 0x2e in its 14 slots or a potion in the backpack; map:23449
VA_CHS_1_1(0x00620620, 0x67)
bool t_abstract_creature::can_cast_spells() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_creature::is_native_terrain(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; installs t_creature_stack's three vftables, clears the 16 stat ints at +0x10, both bonus vectors and +0x70; the only argument is the virtual base flag, ret 4; map:23451
VA_CHS_1_1(0x00620690, 0x9e)
t_creature_stack::t_creature_stack()
{
    // Body unavailable.
}

// confidence:A; read; reinstalls t_creature_stack's vftables, frees the bonus vectors at +0x64 and +0x54, then restores the t_abstract_creature and t_counted_object vftables; map:23452
VA_CHS_1_1(0x00620730, 0x88)
t_creature_stack::~t_creature_stack()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23453
VA_CHS_1_1(0x006207c0, 0xfe)
void t_creature_stack::process_new_day(t_player* arg_0, bool arg_1, t_creature_array* arg_2, int arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:23454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_creature_stack::get_creature_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::get_income(int arg_0, t_material_array& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 16: returns 0x5dc (1500) as an int for true and 0 for false; the multiplier overload returns a float; map:23456
VA_CHS_1_1(0x006208c0, 0x10)
int t_creature_stack::get_army_move_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_creature_stack::get_army_move_multiplier(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; speed stat (slot +0x18) * 11 / 25 + 1200, limited to 3000, plus the movement bonus stat at +0x24; map:23459
VA_CHS_1_1(0x006208d0, 0x3c)
int t_creature_stack::get_raw_adventure_movement() const
{
    // Body unavailable.
}

// confidence:A; read; divides param_1 and the third cost by the inlined raw adventure movement and scales the latter by param_2, only for a hero; ret 12, float; map:23460
VA_CHS_1_1(0x00620910, 0x91)
float t_creature_stack::get_adventure_movement_modifier(float arg_0, float arg_1, float arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; fills a static table of 19 terrain costs with 100, then from the pairs at 8ebd08, and returns table[ecx]; map:23461
VA_CHS_1_1(0x006209b0, 0x52)
int get_terrain_cost(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23462
VA_CHS_1_1(0x00620a10, 0x5a)
int t_creature_stack::get_army_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 29, called by t_creature::get_move_cost: inlined get_terrain_cost(terrain), ret 4; the equal body 220a10 is slot 17, get_army_move_cost; map:23463
VA_CHS_1_1(0x00620a70, 0x5a)
int t_creature_stack::get_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::add(t_artifact const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::add_to_backpack(t_artifact const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:66956; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00620ad0, 0x16, STATIC_INIT_DISPATCH, "creature_stack#1")

// name:C; dyninit; see ledger; map:66957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "creature_stack#1")

// name:C; dyninit; see ledger; map:66958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_stack#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66959; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00620af0, 0xa, STATIC_DTOR, "creature_stack#1")

// confidence:A; read; slot 2 of the t_abstract_creature vtable, the one can_cast_spells calls with artifact slots 0..13: returns the static empty artifact 9fc818; ret 4; map:23466
VA_CHS_1_1(0x00620b00, 0x8)
t_artifact const& t_creature_stack::get_artifact(t_artifact_slot arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_backpack_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the t_abstract_creature vtable, the one can_cast_spells calls with backpack indices: returns the static empty artifact 9fc818; ret 4; map:23468
VA_CHS_1_1(0x00620b10, 0x8)
t_artifact const& t_creature_stack::get_backpack_slot(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 28 of the t_abstract_creature vtable: constructs a default t_artifact in the hidden result and ignores the int; ret 8; map:23469
VA_CHS_1_1(0x00620b20, 0x1c)
t_artifact t_creature_stack::remove_backpack(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::can_add(t_creature_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::can_add(t_creature_stack const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature const* t_creature_stack::get_const_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::can_cast(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_bonus(t_stat_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_damage_high() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_damage_low() const
{
    // Body unavailable.
}

// confidence:A; read; slot 22: product of the t_has_defense virtuals +8 and +4 called with the bool, the array is unused; ret 8, float; map:23478
VA_CHS_1_1(0x00620b40, 0x3f)
float t_creature_stack::get_defense(bool arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_creature_stack::get_defense_basic(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_creature_stack::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_creature_stack::get_defense_reduction(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_creature_stack::get_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 30: passes the bool to get_offense(bool) (slot +0x44 of the base at +8), the array is unused; ret 8; map:23483
VA_CHS_1_1(0x00620b80, 0x11)
float t_creature_stack::get_offense(bool arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9: (damage low + high) * get_offense(param) * get_number, converted to int; ret 4 (bool); map:23484
VA_CHS_1_1(0x00620ba0, 0x57)
int t_creature_stack::ai_get_total_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: (damage low + high) * get_number * the larger of get_offense(true) and get_offense(false), converted to int; no arguments; map:23485
VA_CHS_1_1(0x00620c00, 0x70)
int t_creature_stack::ai_get_total_offense() const
{
    // Body unavailable.
}

// confidence:A; read; slot 6: both t_has_defense virtuals with the bool, get_number (+0x40) and get_hit_points (+0x30), converted to int; ret 4; map:23486
VA_CHS_1_1(0x00620c70, 0x77)
int t_creature_stack::ai_get_total_defense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7: average of ai_get_total_defense(true) and (false) through slot +0x18; map:23487
VA_CHS_1_1(0x00620cf0, 0x20)
int t_creature_stack::ai_get_total_defense() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5: products of the t_has_defense virtuals +8 and +4 for true and for false, their sum times 0.5, float; no arguments; map:23488
VA_CHS_1_1(0x00620d10, 0x81)
float t_creature_stack::ai_get_average_defense() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero const* t_creature_stack::get_const_hero() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_hit_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_combat_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_missile_type t_creature_stack::get_missile_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 14 of the t_abstract_creature vtable: returns the string "" and ignores a bool and an int; hidden result, ret 12; map:23493
VA_CHS_1_1(0x00620da0, 0xc7)
std::string t_creature_stack::get_name(bool arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 19: returns get_name(false, -1) through slot +0x38 of the base; hidden result only, ret 4; map:23494
VA_CHS_1_1(0x00620e70, 0x23)
std::string t_creature_stack::get_army_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_number() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::knows_spell(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 20 of the t_abstract_creature vtable (+0x50), which set_skills calls with a skill type and compares with -1: returns -1 as an int, ret 4; map:23500
VA_CHS_1_1(0x00620ea0, 0x6)
t_skill_mastery t_creature_stack::get_skill(t_skill_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_tactics_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_tactics_offense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_tactics_speed_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_leadership_luck_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_leadership_morale_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_tactics_move_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 22 of the t_abstract_creature vtable: calls the global get_spell_cost(spell); ret 4; map:23507
VA_CHS_1_1(0x00620eb0, 0xc)
int t_creature_stack::get_spell_cost(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 23 of the t_abstract_creature vtable: get_basic_spell_power(spell, 100 + the grail source's bonus for the spell's alignment); ret 12; map:23508
VA_CHS_1_1(0x00620ec0, 0x27)
int t_creature_stack::get_spell_power(
    t_spell arg_0,
    t_abstract_grail_data_source const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 18 of the t_abstract_creature vtable: returns an empty t_cached_ptr<t_bitmap_layer>, ignoring an int and a bool; hidden result, ret 12; map:23509
VA_CHS_1_1(0x00620ef0, 0x36)
t_cached_ptr<t_bitmap_layer> t_creature_stack::get_portrait(int arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_shots() const
{
    // Body unavailable.
}

// confidence:A; read; slot 32: returns get_speed() (slot 21, +0x54, of the base at +8) and ignores the array; ret 4; learn_spells is an empty void function in slot 46; map:23511
VA_CHS_1_1(0x00620f30, 0xc)
int t_creature_stack::get_speed(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_speed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_maximum_spell_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_spell_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::learn_spells(t_town const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::remove(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_creature_stack::get_alignment() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0 as an int, ret 4: slot 11 (+0x2c, get_experience_value) of the t_abstract_creature vtable, and slots 37..40 of the main one, the four get_tactics_*_bonus(bool) between get_sound and get_wounds; shares its body with map 23501,23502,23503,23506; map:23518
VA_CHS_1_1(0x00620f40, 0x5)
int t_creature_stack::get_experience_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of the t_abstract_creature vtable, called by get_luck(array): stat 0 at +0x10, plus 5 while spell 0x46 is active; map:23519
VA_CHS_1_1(0x00620f50, 0x1d)
int t_creature_stack::get_luck() const
{
    // Body unavailable.
}

// confidence:A; read; largest get_luck_bonus (slot +0xe8) over the array's heroes plus get_luck() (slot +0x34 of the base); ret 4; map:23520
VA_CHS_1_1(0x00620f70, 0x4b)
int t_creature_stack::get_luck(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 58, called by get_luck(array) with each hero: get_artifact_luck(hero); ret 4; map:23521
VA_CHS_1_1(0x00620fc0, 0xc)
int t_creature_stack::get_luck_bonus(t_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 27: largest get_morale_bonus (slot +0xec) over the array's heroes, plus the array's morale for this alignment and get_morale() (+0x70); ret 4; map:23522
VA_CHS_1_1(0x00620fd0, 0x60)
int t_creature_stack::get_morale(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 59, called by get_morale(array) with each hero: get_artifact_morale(hero); ret 4; map:23523
VA_CHS_1_1(0x00621030, 0xc)
int t_creature_stack::get_morale_bonus(t_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_creature_stack::get_right_click_text() const
{
    // Body unavailable.
}

// confidence:A; read; slot 28, called by get_morale(array): stat 1 at +0x14, plus 5 while spell 0x67 is active; map:23525
VA_CHS_1_1(0x00621040, 0x19)
int t_creature_stack::get_morale() const
{
    // Body unavailable.
}

// confidence:A; read; appends {stat, amount, object type} (0x14 bytes) to the temporary bonus vector +0x50 and adds the amount to the stat at +0x10; ret 12 (stat, int, type const &); map:23526
VA_CHS_1_1(0x00621060, 0x289)
void t_creature_stack::add_bonus(t_stat_type arg_0, int arg_1, t_qualified_adv_object_type const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; builds t_qualified_adv_object_type(0x2c, 0, 0) itself and contains the inlined add_bonus(stat, amount, type); ret 8; map:23527
VA_CHS_1_1(0x006212f0, 0x288)
void t_creature_stack::add_temp_bonus(t_stat_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; searches the timed bonuses (0x18 bytes, vector +0x60) backwards for the object type and returns the time at +0x14, or 0; ret 4; map:23528
VA_CHS_1_1(0x00621580, 0x77)
int t_creature_stack::get_bonus_time(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; searches the 0x18-byte bonuses at +0x64 for the same source and stat, raises the time at +0x14, else appends and adds the amount to stat +0x10; map:23529
VA_CHS_1_1(0x00621600, 0x2da)
bool t_creature_stack::add_timed_bonus(
    t_stat_type arg_0,
    int arg_1,
    t_qualified_adv_object_type const& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; subtracts every 0x14-byte temporary bonus at +0x54 from the stat array +0x10, then empties the vector; called by end_combat; map:23530
VA_CHS_1_1(0x006218e0, 0x8c)
void t_creature_stack::clear_temporary_bonuses()
{
    // Body unavailable.
}

// confidence:A; read; compares the 3-dword object type with +8 of the 0x14-byte temporary bonuses at +0x54, returns bool; map:23531
VA_CHS_1_1(0x00621970, 0x67)
bool t_creature_stack::has_temporary_bonus(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; compares the 3-dword object type with the 0x18-byte timed bonuses at +0x64, returns bool; map:23532
VA_CHS_1_1(0x006219e0, 0x67)
bool t_creature_stack::has_timed_bonus(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_wounds() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::is_active() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::is_spell_active(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::is_dead() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_stack::is_undead() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; returns an empty 8-byte cached pointer through a hidden pointer, pops hidden pointer + double (ret 0xc), slot 20 of t_creature_stack; map:23539
VA_CHS_1_1(0x00621a50, 0x36)
t_cached_ptr<t_combat_actor_model> t_creature_stack::get_combat_model(double arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23540
VA_CHS_1_1(0x00621a90, 0x23)
t_cached_ptr<t_sound> t_creature_stack::get_sound(t_adv_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; movement from a slot call (*11/25+1200, cap 3000) plus +0x24 stored as float at +0x70, returns false, ret 0xc, slot 49; map:23541
VA_CHS_1_1(0x00621ac0, 0x4c)
bool t_creature_stack::preplacement(t_adventure_map& arg_0, int arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:23542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_stack::get_stoning_chance() const
{
    // Body unavailable.
}

// confidence:A; read; multiplies ai_bonus_for_luck(+0x10) and ai_bonus_for_morale(+0x14) into value*count, no array argument, returns float; map:23543
VA_CHS_1_1(0x00621b10, 0x62)
float t_creature_stack::ai_value() const
{
    // Body unavailable.
}

// confidence:A; read; multiplies the luck and morale bonuses like the no-argument ai_value, but takes the creature array and adds get_alignment_modifier to morale; map:23544
VA_CHS_1_1(0x00621b80, 0x94)
float t_creature_stack::ai_value(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; news 0x7c bytes, copies bonuses and both bonus vectors, stores t_creature_stack vftables, returns a counted pointer; map:23545
VA_CHS_1_1(0x00621c20, 0x148)
t_counted_ptr<t_creature_stack> t_creature_stack::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_temporary_bonus, std::allocator<t_temporary_bonus>> const& t_creature_stack::get_bonus_array(

) const
{
    // Body unavailable.
}

// confidence:A; read; returns false popping 2 args: slot 56 (set_spell) and slots 1, 2 (add, add_to_backpack) of t_creature_stack; the void on_begin_turn sets no result; shares its body with map 23464,23465; map:23547
VA_CHS_1_1(0x00621d70, 0x5)
bool t_creature_stack::set_spell(t_spell arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns int 0 popping 2 args in slot 26 of t_creature_stack, between get_income (23) and get_morale (27); on_end_turn is void; map:23548
VA_CHS_1_1(0x00621d80, 0x5)
int t_creature_stack::get_magic_resistance(t_player const* arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::on_begin_turn(t_player* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::on_end_turn(t_player* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bare ret 8 in void slots 54 redistribute_artifacts, 47/48 on_begin/on_end_turn and 23 get_income; shares its body with map 23549,23550,23455; map:23551
VA_CHS_1_1(0x00621d90, 0x3)
void t_creature_stack::redistribute_artifacts(t_creature_array& arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies 16 stat dwords at +0x10, then both bonus vectors at +0x50 and +0x60 of another stack: copy_bonuses with the vector operator= inlined; map:23552
VA_CHS_1_1(0x00621da0, 0x1de)
void t_creature_stack::copy_bonuses(t_creature_stack const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_creature_stack::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; returns -1 with no args: slots 15, 34 (stealth levels) and slots 1, 7 (get_alignment, get_creature_type) of the +8 vftable; shares its body with map 23553,23454,23517; map:23554
VA_CHS_1_1(0x00621f80, 0x4)
t_skill_mastery t_creature_stack::get_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; push_back of a 0x58-byte artifact on the backpack vector at +0x74, returns true; slot 1; map:23555
VA_CHS_1_1(0x00621f90, 0x1d9)
bool t_stack_with_backpack::add(t_artifact const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; inserts the artifact at the index, or at begin when the index is out of range, into the backpack vector; slot 2; map:23556
VA_CHS_1_1(0x00622170, 0x203)
bool t_stack_with_backpack::add_to_backpack(t_artifact const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies backpack element [index], erases it, returns the t_artifact by hidden pointer; slot 28 of the +8 vftable; map:23557
VA_CHS_1_1(0x00622380, 0x241)
t_artifact t_stack_with_backpack::remove_backpack(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; tests bit [spell] of bitset<188> at +0x84; slot 45, called by on_begin_turn with a spell; map:23558
VA_CHS_1_1(0x006225d0, 0x3a)
bool t_stack_with_backpack::is_spell_active(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sets/clears bit [spell] of bitset<188> at +0x84 by the bool, returns true; slot 56; map:23559
VA_CHS_1_1(0x00622610, 0x66)
bool t_stack_with_backpack::set_spell(t_spell arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version (<0x17) into the int&, then stats, movement, bonus vectors, artifacts and spell bitset by version; map:23560
VA_CHS_1_1(0x00622680, 0x473)
bool t_stack_with_backpack::read_header(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes version 0x16, movement +0x70, both bonus vectors, backpack artifacts and bitset +0x84 through streambuf slot +0x1c; called by t_creature::write and t_hero::write; map:23561
VA_CHS_1_1(0x00622b00, 0x33f)
bool t_stack_with_backpack::write_header(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads (slot +0x18) a count and calls read_from_map per artifact, swaps the result into the backpack at +0x74; called by t_creature/t_hero::read_from_map; map:23562
VA_CHS_1_1(0x00622e40, 0x229)
bool t_stack_with_backpack::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; maps terrain to a mastery stat through a lazily filled 16-entry table, returns bonus[stat] > 0; map:23563
VA_CHS_1_1(0x00623070, 0x65)
bool t_stack_with_backpack::has_terrain_mastery(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; if spell 0x65 is active halves the movement at +0x70 and clears the spell; slot 47; map:23564
VA_CHS_1_1(0x006230e0, 0x6c)
void t_stack_with_backpack::on_begin_turn(t_player* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls set_spell(spell, false) for spells 0x84, 0x6c, 0xb7; slot 48; map:23565
VA_CHS_1_1(0x00623150, 0x35)
void t_stack_with_backpack::on_end_turn(t_player* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23566
VA_CHS_1_1(0x00623190, 0x62)
int t_stack_with_backpack::get_army_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; looks over the 7 stacks of the array for a receiver, moves every backpack artifact by remove_backpack to it or appends it to the list; slot 54; map:23567
VA_CHS_1_1(0x00623200, 0x22d)
void t_stack_with_backpack::redistribute_artifacts(t_creature_array& arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66960; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623b10, 0x20, STATIC_INIT_DISPATCH, creature_stack)

// name:A; map symbol; map:23568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_temporary_bonus::t_temporary_bonus()
{
    // Body unavailable.
}

// name:A; map symbol; map:23569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_timed_bonus::t_timed_bonus()
{
    // Body unavailable.
}

// name:A; map symbol; map:23590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stat_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_stat_type const& arg_1)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:44198
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4003a000000000000000
