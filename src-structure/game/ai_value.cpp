// ai_value.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 68/179 (A:56 B:11 C:1); unaccounted 111; skipped std 82.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (142 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69675; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00506bf0, 0x15, STATIC_INIT_DISPATCH, "ai_value#1")

// name:C; dyninit; see ledger; map:69676
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_value#1")

// name:A; map symbol; map:13568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool ai_is_hero_ranged(t_hero const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the owner of the creature array through its virtual base and returns whether the gold at player +0xac is at least the amount in EDX; map:13569
VA_CHS_1_1(0x00506c10, 0x28)
bool player_can_afford(t_creature_array const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool ai_wants_primary_skill(t_hero const* arg_0, t_skill_type arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; takes the owner of the creature array, reads its color at +0x78 and returns t_adventure_map::get_player_number of it; map:13571
VA_CHS_1_1(0x00506c40, 0x30)
int get_player_number(t_creature_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_extract_hit_points(float arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_extract_damage(float arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switch on get_spell_alignment of the spell in ECX: sums get_artifact_spell_power_modifier and two or three hero masteries (slot +0x50) of that magic school, times 0.1; map:13574
VA_CHS_1_1(0x00506c70, 0x168)
float ai_get_spell_power_bonus(t_spell arg_0, t_hero const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_get_value_of_additional_level(t_skill_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ai_get_spell_power_bonus 106c70, then get_basic_spell_power(spell, hero +0x644, bonus) and returns it as float; map:13576
VA_CHS_1_1(0x00506de0, 0x39)
float ai_get_spell_damage(t_spell arg_0, t_hero const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_speed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_move_speed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps the argument to -10..10, times 0.1 times 0.25 (8e1d40), the constant that ai_value_of_luck_change 106ec0 uses too; map:13579
VA_CHS_1_1(0x00506e20, 0x4f)
float ai_bonus_for_luck(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps the argument to -10..10, times 0.1 times 0.07 (8e1d3c), the constant that ai_value_of_morale_change 106fe0 uses, not the 0.25 of luck; map:13580
VA_CHS_1_1(0x00506e70, 0x4f)
float ai_bonus_for_morale(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_luck_change(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_morale_change(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clamps old and new luck of each stack to -10..10, difference times 0.1 times 0.25 times the stack value; t_luck_object::ai_value calls it; map:13583
VA_CHS_1_1(0x00506ec0, 0x11b)
float ai_value_of_luck_change(
    t_creature_array const& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clamps old and new morale (slot +0x70) of each stack to -10..10, difference times 0.1 times 0.07 times the stack value; t_morale_object::ai_value calls it; map:13584
VA_CHS_1_1(0x00506fe0, 0x10e)
float ai_value_of_morale_change(
    t_creature_array const& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; 0 if the creature array has no living hero, else xp in EDX times 0.001; called by the treasure chest, academy, sphinx and charm code with an xp amount; map:13585
VA_CHS_1_1(0x005070f0, 0x22)
float ai_value_of_xp(t_creature_array const* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; 0 if get_living_hero_count of the array in ECX is 0, else xp in EDX times 0.001; query_combat_value passes the experience of a won combat, no mastery argument and no switch; map:13586
VA_CHS_1_1(0x00507120, 0x22)
float ai_value_of_xp_for_army(t_creature_array const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_move_speed(t_creature_stack const* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stack ai_value (slot +0x10) times amount times 0.01 for one creature stack; t_adv_mercenary_camp::ai_value passes 1 and its visit raises hero +0x28, the field that t_hero::get_speed adds; map:13588
VA_CHS_1_1(0x00507150, 0x18)
float ai_value_of_additional_speed(t_creature_stack const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_speed(t_creature_array const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_move_speed(t_creature_array const* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads the spell points of the hero part (slot +0x3c), returns ((points + amount) / points - 1) times the stack value; the magic gem passes 6 for its first type; map:13591
VA_CHS_1_1(0x00507170, 0x6b)
float ai_value_of_additional_spell_points(t_hero const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_hit_points(float arg_0, float arg_1, float arg_2)
{
    // Body unavailable.
}

// confidence:A; read; sqrt(slot +0x14 value times amount over the hit points of slot +0x1c) times sqrt(hit points times slot +0x20); the arena and the hit point gem call it, no damage read as in the additional_damage family; map:13593
VA_CHS_1_1(0x005071e0, 0x50)
float ai_value_of_additional_hit_points(t_creature_stack const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_damage(t_hero const* arg_0, int arg_1, t_offense_type arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stack in ECX, ranged flag in DL and two ints, ret 8: reads the damage of that attack kind (slot +0x24 with the flag) and returns sqrt(gain) times sqrt(hit points times damage); the fountain passes both damage ends; map:13595
VA_CHS_1_1(0x00507230, 0x60)
float ai_value_of_additional_damage(t_creature_stack const* arg_0, bool arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:13596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_additional_damage(t_creature_stack const* arg_0, bool arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stack in ECX and one int in EDX, ret 0: takes the larger of the melee and ranged damage (slot +0x24 with 0 and 1) and returns sqrt(2*amount/damage) times sqrt(hit points times damage); ai_value_of_damage_spell calls it; map:13597
VA_CHS_1_1(0x00507290, 0x65)
float ai_value_of_additional_damage(t_creature_stack const* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stack in ECX, low in EDX and high on the stack, ret 4: compares slot +0x24 with 0 and 1, then sqrt((low+high) times count over damage); the training grounds pass (1, 2) and the gem (2, 4); map:13598
VA_CHS_1_1(0x00507300, 0xaf)
float ai_value_of_additional_damage(t_creature_stack const* arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loops over the seven stacks, skips heroes whose slot +0xac is true unless the bool is set, takes the highest masteries of skill types 9, 0, 10 and 11 and sums their factors with the tables at 8e1d44; t_creature_array::ai_value calls it; map:13599
VA_CHS_1_1(0x005073b0, 0x186)
float ai_bonus_for_generalship_skills(t_creature_array const* arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_related_skills(t_skill arg_0, t_hero const* arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_tactics_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_combat_increase(t_hero const* arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_archery_increase(t_hero const* arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_scouting_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_toughness_increase(t_hero const* arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_resistance_increase(t_hero const* arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the nobility town of the hero (1076c0), sums the growth of its built dwellings 0xc to 0x13 and multiplies with 0.01 times (skill power of type 3 at the new mastery minus get_nobility_bonus of the town); no artifact in it; map:13607
VA_CHS_1_1(0x00507540, 0x176)
float ai_value_of_nobility_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_leadership_increase(
    t_hero const* arg_0,
    t_skill_mastery arg_1,
    t_creature_array const* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_pathfinding_increase(
    t_hero const* arg_0,
    t_skill_mastery arg_1,
    t_creature_array const* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_seamanship_increase(
    t_hero const* arg_0,
    t_skill_mastery arg_1,
    t_creature_array const* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_stealth_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13612
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_estates_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; owner material values of the array, switch on the mastery in EDX with factors 1.4, 1.4/0.7, 2.33/1, 3.5/1.75 and 7.0/3.5 for the resource kinds; ai_value_of_skill_increase calls it in the mining case; map:13613
VA_CHS_1_1(0x005076e0, 0xe8)
float ai_value_of_mining(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_mining_increase(t_hero const* arg_0, t_skill_mastery arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns 0 unless can_learn, else compares sqrt(2 * hit points * spell damage) of the school spell from table 8e1d5c with the hero value; called for magic skills by ai_value_of_skill_increase; map:13615
VA_CHS_1_1(0x005077d0, 0x187)
float ai_value_of_magic_skill_increase(
    t_town_type arg_0,
    t_hero const* arg_1,
    t_skill arg_2,
    t_creature_array const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; large switch over the skill type that calls the per-skill value functions (nobility 107540, mining 1076e0, magic 1077d0) and itself for a prerequisite skill; map:13616
VA_CHS_1_1(0x00507960, 0x63c)
float ai_value_of_skill_increase(
    t_hero const* arg_0,
    t_skill arg_1,
    t_creature_array const* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls ai_value_of_skill_increase 107960 and subtracts the cost in EDX times get_material_value of the owner for material 0; the universities and schools call it; map:13617
VA_CHS_1_1(0x00507fa0, 0x49)
float ai_value_of_skill_increase_minus_cost(
    t_hero const* arg_0,
    t_skill arg_1,
    int arg_2,
    t_creature_array const* arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_average_skill_value(
    float arg_0,
    t_skill_type arg_1,
    t_skill_type arg_2,
    t_creature_array const* arg_3,
    t_single_use_object const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; seven stacks of an array, skips heroes that visited the object, counts only skills with 0 <= mastery < 4 that can_learn accepts at mastery + 1, and adds each average: the same held-skill test as the hero version 108110; map:13619
VA_CHS_1_1(0x00507ff0, 0x118)
float ai_average_of_upgradable_skill_value(
    float arg_0,
    t_skill_type arg_1,
    t_skill_type arg_2,
    t_creature_array const* arg_3,
    t_single_use_object const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; one hero: over the skill range takes only skills with 0 <= mastery < 4 that can_learn accepts at mastery + 1, sums ai_value_of_skill_increase above the cost and divides by the count; map:13620
VA_CHS_1_1(0x00508110, 0xb0)
float ai_average_of_upgradable_skill_value(
    t_hero const* arg_0,
    float arg_1,
    t_skill_type arg_2,
    t_skill_type arg_3,
    t_creature_array const* arg_4,
    t_single_use_object const* arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; seven stacks: for each hero the skills of a range with mastery == -1 that can_learn accepts, adds ai_value_of_skill_increase above the cost and returns the plain sum, no division by a count; map:13621
VA_CHS_1_1(0x005081c0, 0xd4)
float ai_summed_skill_value(
    float arg_0,
    t_skill_type arg_1,
    t_skill_type arg_2,
    t_creature_array const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; bool picks the skill range 0..3 or 4..8, skips heroes with get_primary_skill_count >= 5 or a visited object, averages per hero and adds up; the schools of war and magic call it; map:13622
VA_CHS_1_1(0x005082a0, 0x154)
float ai_summed_primary_skill_value(
    float arg_0,
    bool arg_1,
    t_creature_array const* arg_2,
    t_single_use_object const* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_get_slayer_value_multiplier(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_evil_hour(t_hero const* arg_0, t_creature_array const* arg_1, float arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_prayer_spell(t_hero const* arg_0, t_creature_array const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; uses spell 0x44, which the spell name table at 8fa400 calls life drain, compares its power with ai_get_total_offense for living stacks and returns drain gain minus that loss; ai_value_of_damage_spell calls it in case 0x44; map:13626
VA_CHS_1_1(0x00508400, 0x19c)
float ai_value_of_drain_life_spell(t_hero const* arg_0, t_creature_array const* arg_1, float arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_celestial_armor_spell(t_hero const* arg_0, t_creature_array const* arg_1, float arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_vampiric_touch(t_hero const* arg_0, t_creature_array const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8: hero, array, town type and level: returns 0 when mastery of skill town_type + 4 is below level - 1, else values the school spell from table 8e1d5c against 0.05 of the army value; map:13629
VA_CHS_1_1(0x005085a0, 0xc3)
float ai_value_of_generic_spell(
    t_hero const* arg_0,
    t_creature_array const* arg_1,
    t_town_type arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; EDX is an int amount, multiplied by slot +0x1c hit points and by 2, square root minus the hero value; no creature array is read, and ai_value_of_damage_spell passes the computed damage; map:13630
VA_CHS_1_1(0x00508670, 0x2e)
float ai_value_of_generic_damage_spell_amount(t_hero const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_generic_damage_spell(t_hero const* arg_0, t_spell arg_1, float arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_augmented_attack_spell(t_hero const* arg_0, t_creature_array const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the stack with the largest value of slot +0x30, limits the spell power to it and returns the gain for that one stack; called for the single healing spells; map:13633
VA_CHS_1_1(0x005086a0, 0xcf)
float ai_value_of_generic_healing_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; computes the spell power once and adds the healing gain of all seven stacks in a loop, no search for the best stack; visit_spell_list calls it for the mass healing spells; map:13634
VA_CHS_1_1(0x00508770, 0xb7)
float ai_value_of_generic_mass_healing_spell(
    t_hero const* arg_0,
    t_spell arg_1,
    t_creature_array const* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_summoning_spell(t_hero const* arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_multiplicative_spell(float arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; dispatch on the spell: 0x1e divine intervention and 0x58 mass healing run the seven-stack loop, 0x83 regeneration returns generic healing times 3, all others generic healing 1086a0; map:13637
VA_CHS_1_1(0x00508830, 0xf9)
float ai_value_of_healing_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; switch on the spell with army value factors: fire aura, fire shield and panic 0.5 * 0.1 * level, rock growth and sanctuary 0.005, summon boat times get_land_coverage, others 0.1 * level; map:13638
VA_CHS_1_1(0x00508930, 0x131)
float ai_value_of_generic_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; switch over curses: acid, berserk, blind, cancellation, curse 0x17, mass curse 0x52, sorrow, weakness 0xb9, with evil hour 0x22 as a loop over living stacks; values are parts of 0.5 of the army value; map:13639
VA_CHS_1_1(0x00508a70, 0x2f2)
float ai_value_of_curse_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; switch over damage spells (burning hands 0xe, chain lightning, fireball, inferno, poison, life drain 0x44): get_basic_spell_power, then sqrt(2 * hit points * damage) minus the hero value or 108670; map:13640
VA_CHS_1_1(0x00508d70, 0x393)
float ai_value_of_damage_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; takes ai_get_most_powerful of the array and switches over blessings: bless 0xa, bloodlust, celestial armor 0x10, fortune, giant strength, haste, health boost 0x39, mass slayer 0x5f, prayer 0x72; map:13641
VA_CHS_1_1(0x00509110, 0x588)
float ai_value_of_bless_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; if the bool is false requires can_learn and enough spell points, then switches on get_ai_spell_type to the bless, curse, damage, healing, summoning or generic value; t_adv_shrine::ai_value calls it; map:13642
VA_CHS_1_1(0x005096a0, 0x30d)
float ai_value_of_spell(t_hero const* arg_0, t_spell arg_1, t_creature_array const* arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:13643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell ai_get_best_spell(t_hero const* arg_0, t_creature_array const* arg_1, int& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; constructor, ret 0xc: stores the array at +0 and the stack at +0x5c, clears the slot vector at +0x64, default constructs the artifact at +4 and assigns get_default_artifact(type) to it; map:13644
VA_CHS_1_1(0x005099b0, 0x233)
t_artifact_value_query::t_artifact_value_query(
    t_creature_array const* arg_0,
    t_creature_stack const* arg_1,
    t_artifact_type arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_value_query::t_artifact_value_query()
{
    // Body unavailable.
}

// name:A; map symbol; map:13646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float get_generic_hero_artifact_effect_value(t_artifact const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float get_generic_creature_artifact_effect_value(t_artifact const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_value_visitor::t_artifact_value_visitor(
    t_creature_stack const* arg_0,
    t_creature_array const* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13649
VA_CHS_1_1(0x00509bf0, 0x2df)
bool t_artifact_value_visitor::visit_ability(t_artifact_prop::t_give_ability& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_value_visitor::visit_aligned_bonus(t_artifact_prop::t_aligned_bonus_base& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13651
VA_CHS_1_1(0x00509ed0, 0x173)
bool t_artifact_value_visitor::visit_combat(t_artifact_prop::t_combat& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13652
VA_CHS_1_1(0x0050a050, 0xc0)
bool t_artifact_value_visitor::visit_damage(t_artifact_prop::t_damage_bonus_base& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6: for four creature levels adds get_weekly_creature_growth(level) times the bonus percent at +0x10 of the effect to the value at +0x14, returns false; map:13653
VA_CHS_1_1(0x0050a110, 0x50)
bool t_artifact_value_visitor::visit_growth(t_artifact_prop::t_creature_growth& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13654
VA_CHS_1_1(0x0050a160, 0x48)
bool t_artifact_value_visitor::visit_income(t_artifact_prop::t_income& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13655
VA_CHS_1_1(0x0050a1b0, 0x6e)
bool t_artifact_value_visitor::visit_movement(t_artifact_prop::t_movement& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13656
VA_CHS_1_1(0x0050a220, 0x15a)
bool t_artifact_value_visitor::visit_skill(t_artifact_prop::t_skill_effect& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13657
VA_CHS_1_1(0x0050a380, 0x2fd)
bool t_artifact_value_visitor::visit_spell(t_artifact_prop::t_single_spell& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13658
VA_CHS_1_1(0x0050a680, 0xf1)
bool t_artifact_value_visitor::visit_spell_attack(t_artifact_prop::t_spell_with_attack_base& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 12: casts the stack to a hero, takes the spell at +0x10 of the effect, switches on get_ai_spell_type and adds the bless, curse, damage, healing or generic value to +0x14; map:13659
VA_CHS_1_1(0x0050a780, 0x349)
bool t_artifact_value_visitor::visit_spell_charges(t_artifact_prop::t_spell_charges_base& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_value_visitor::visit_spell_cost(t_artifact_prop::t_spell_cost_base& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:13661
VA_CHS_1_1(0x0050aad0, 0x480)
bool t_artifact_value_visitor::visit_spell_list(t_artifact_prop::t_spell_list_effect& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; casts the stack of the query at +0x5c to a hero, builds a t_artifact_value_visitor, runs the artifact effects through it, switches on get_slot, stores the replaced slots and returns new minus old value; map:13662
VA_CHS_1_1(0x0050b040, 0x4dc)
float ai_value_of_artifact(t_artifact_value_query& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for every hero of the seven stacks builds a query from get_default_artifact(type), calls ai_value_of_artifact and keeps the maximum; t_adv_artifact::ai_value calls it with the artifact type; map:13663
VA_CHS_1_1(0x0050b520, 0x2fd)
float ai_value_of_artifact_simple(t_creature_array const& arg_0, t_artifact_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_abstract_artifact(t_creature_array const& arg_0, t_artifact_type arg_1)
{
    // Body unavailable.
}

// confidence:A; read; keeps a vector of 0x58-byte artifacts, up to four rounds: finds the stack with the best ai_value_of_artifact, removes its replaced artifacts through slot +0xdc and gives it the new one; artifact and chest triggers call it; map:13665
VA_CHS_1_1(0x0050b820, 0x5c6)
float ai_give_artifact_to_army(t_creature_array& arg_0, t_artifact const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_value_of_artifact_complex(t_creature_array const& arg_0, t_artifact const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69677; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0050ca20, 0x20)
// ai_value$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69679; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0050ca40, 0x5c)
// ai_value$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ai_value$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ai_value$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ai_value$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:13667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_leadership_skill(t_skill_mastery arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_bonus_for_tactics_skill(t_skill_mastery arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_visitor::t_artifact_effect_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:13670
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_effect_visitor)

// confidence:A; read; deleting dtor in slot 0 of the t_artifact_effect_visitor vftable, stores that vftable itself and frees on bit 0; shares its body with map 13670; map:13671
VA_CHS_1_1_COMPGEN(0x0053a840, 0x20, VECTOR_DELETING_DTOR, t_artifact_effect_visitor)

// name:A; map symbol; map:13672
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_value_visitor)

// name:A; map symbol; map:13673
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_value_visitor)

// name:A; map symbol; map:13674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_value_visitor::~t_artifact_value_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:13675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_ability t_artifact_prop::t_give_ability::get_ability() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_effect::get_amount() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_target t_artifact_effect::get_target() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_attack::affects_melee() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_attack::affects_ranged() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_prop::t_damage_bonus_base::get_additional_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_prop::t_damage_bonus_base::get_levels_per_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_prop::t_creature_growth::get_bonus(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array const& t_artifact_prop::t_income::get_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_movement::affects_land() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_movement::affects_sea() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type t_artifact_prop::t_skill_effect::get_skill() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::set<t_spell, std::less<t_spell>, std::allocator<t_spell>> const& t_artifact_prop::t_spell_list_effect::get_spells(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact::accept(t_artifact_effect_visitor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_effect_visitor::set_artifact(t_artifact const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_artifact_value_query::get_value() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_artifact_value_visitor::get_value() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_value_visitor::clear_value()
{
    // Body unavailable.
}

// name:A; map symbol; map:13695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_value_query& t_artifact_value_query::operator=(t_artifact_value_query const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect* t_counted_ptr<t_artifact_effect>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_town* t_counted_ptr<t_abstract_town>::operator t_abstract_town*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const& maximum(int const& arg_0, int const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery enum_subtract(t_skill_mastery arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float const& maximum(float const& arg_0, float const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type enum_incr(t_skill_type& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_slot enum_add(t_artifact_slot arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery enum_decr(t_skill_mastery& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:13782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_slot enum_incr(t_artifact_slot& arg_0, int arg_1)
{
    // Body unavailable.
}

// === .rdata (26 symbols) ===

// name:A; map symbol; map:43358
DATA_CHS_1_1(UNACCOUNTED)
float const k_ai_creature_value_modifier; // Initial value unavailable.

// name:A; map symbol; map:43359
DATA_CHS_1_1(UNACCOUNTED)
int const k_ai_mine_value_multiplier; // Initial value unavailable.

// name:A; map symbol; map:43360
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffdcccccd0000000000

// name:A; map symbol; map:43361
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffe99999a0000000000

// name:A; map symbol; map:43362
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4002a000000000000000

// name:A; map symbol; map:43363
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4001e000000000000000

// name:A; map symbol; map:43364
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fffe000000000000000

// name:A; map symbol; map:43365
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4000e000000000000000

// name:A; map symbol; map:43366
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@40009555550000000000

// name:A; map symbol; map:43367
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffeb333330000000000

// name:A; map symbol; map:43368
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fffb333330000000000

// name:A; map symbol; map:43369
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffdccccccccccccd000

// name:A; map symbol; map:43370
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffe8000000000000000

// name:A; map symbol; map:43371
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4000c000000000000000

// name:A; map symbol; map:43372
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ff7a3d70a3d70a3d800

// name:A; map symbol; map:43373
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffbe147ae0000000000

// name:A; map symbol; map:43374
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffc99999a0000000000

// name:A; map symbol; map:43375
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fff9333330000000000

// name:A; map symbol; map:43376
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffbb851ec0000000000

// name:A; map symbol; map:43377
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffd8000000000000000

// confidence:A; rtti-name; map:43378
DATA_CHS_1_1_COMPGEN(0x008e1eec, "const t_artifact_value_visitor::`vftable'")

// confidence:A; rtti-name; map:43379
DATA_CHS_1_1_COMPGEN(0x008e30d0, "const t_artifact_effect_visitor::`vftable'")

// name:A; map symbol; map:43380
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffb8000000000000000

// name:A; map symbol; map:43381
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffd9999999999999800

// name:A; map symbol; map:43382
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffce617c20000000000

// name:A; map symbol; map:43383
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4006c800000000000000

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_effect_visitor@@;bcd=50a448;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49173
DATA_CHS_1_1_COMPGEN(0x0090a448, "t_artifact_effect_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_value_visitor@@;bcd=50a460;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49174
DATA_CHS_1_1_COMPGEN(0x0090a460, "t_artifact_value_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_value_visitor@@;vft=4e1eec;col=50a498;td=5a8570;chd=50a488;offset=0;cdOffset=0;validated-hierarchy; map:49175
DATA_CHS_1_1_COMPGEN(0x0090a478, "t_artifact_value_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_value_visitor@@;vft=4e1eec;col=50a498;td=5a8570;chd=50a488;offset=0;cdOffset=0;validated-hierarchy; map:49176
DATA_CHS_1_1_COMPGEN(0x0090a488, "t_artifact_value_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_value_visitor@@;vft=4e1eec;col=50a498;td=5a8570;chd=50a488;offset=0;cdOffset=0;validated-hierarchy; map:49177
DATA_CHS_1_1_COMPGEN(0x0090a498, "const t_artifact_value_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_effect_visitor@@;vft=4e30d0;col=50cbf0;td=5a8548;chd=50cbe0;offset=0;cdOffset=0;validated-hierarchy; map:49178
DATA_CHS_1_1_COMPGEN(0x0090cbd4, "t_artifact_effect_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_effect_visitor@@;vft=4e30d0;col=50cbf0;td=5a8548;chd=50cbe0;offset=0;cdOffset=0;validated-hierarchy; map:49179
DATA_CHS_1_1_COMPGEN(0x0090cbe0, "t_artifact_effect_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_effect_visitor@@;vft=4e30d0;col=50cbf0;td=5a8548;chd=50cbe0;offset=0;cdOffset=0;validated-hierarchy; map:49180
DATA_CHS_1_1_COMPGEN(0x0090cbf0, "const t_artifact_effect_visitor::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_effect_visitor@@;td=5a8548;validated-header; map:57801
DATA_CHS_1_1_COMPGEN(0x009a8548, "t_artifact_effect_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_value_visitor@@;td=5a8570;validated-header; map:57802
DATA_CHS_1_1_COMPGEN(0x009a8570, "t_artifact_value_visitor `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60052
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_spell, t_spell, std::set<t_spell, std::less<t_spell>, std::allocator<t_spell>>::_Kfn, std::less<t_spell>, std::allocator<t_spell>>::_Node*std::_Tree<t_spell, t_spell, std::set<t_spell, std::less<t_spell>, std::allocator<t_spell>>::_Kfn, std::less<t_spell>, std::allocator<t_spell>>::_Nil; // Initial value unavailable.
