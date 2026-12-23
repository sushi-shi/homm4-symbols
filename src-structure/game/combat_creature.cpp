// combat_creature.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_creature.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 326/493 (A:287 B:15 C:24); unaccounted 167; skipped std 69.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (398 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67837; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c15c0, 0x15, STATIC_INIT_DISPATCH, "combat_creature#1")

// name:C; dyninit; see ledger; map:67838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#1")

// confidence:C; dyninit-init; owner-conf-C; map:67839; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c15e0, 0x15, STATIC_INIT_DISPATCH, "combat_creature#2")

// name:C; dyninit; see ledger; map:67840
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#2")

// confidence:C; dyninit-init; owner-conf-C; map:67841; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1600, 0x15, STATIC_INIT_DISPATCH, "combat_creature#3")

// name:C; dyninit; see ledger; map:67842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#3")

// confidence:C; dyninit-init; owner-conf-C; map:67843; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1620, 0x15, STATIC_INIT_DISPATCH, "combat_creature#4")

// name:C; dyninit; see ledger; map:67844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#4")

// confidence:C; dyninit-init; owner-conf-C; map:67845; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1640, 0x10, STATIC_INIT_DISPATCH, "combat_creature#5")

// name:C; dyninit; see ledger; map:67846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#5")

// confidence:C; dyninit-init; owner-conf-C; map:67847; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1650, 0x15, STATIC_INIT_DISPATCH, "combat_creature#6")

// name:C; dyninit; see ledger; map:67848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature#6")

// confidence:A; read; clears a 0xc byte record; the t_abstract_combat_creature constructors run it 0xbc times, once per spell; map:20254
VA_CHS_1_1(0x005c1670, 0x1a)
t_abstract_combat_creature::t_spell_effect::t_spell_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:20255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_ai_data::t_combat_creature_ai_data()
{
    // Body unavailable.
}

// confidence:A; read; resets all cached values of the 0x68 byte ai data to 0 / -1.0 and deletes the two path finders at +0x30; map:20256
VA_CHS_1_1(0x005c1690, 0x99)
void t_combat_creature_ai_data::clear()
{
    // Body unavailable.
}

// confidence:A; read; constructs all bases with only the battlefield (+0xa20), stores t_combat_creature vftables, calls initialize; ret 8 with the virtual base flag; map:20257
VA_CHS_1_1(0x005c1730, 0x270)
t_combat_creature::t_combat_creature(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the creature from a creature stack, copies its spells, creates the t_combat_label; ret 0x24 fits the long constructor; map:20258
VA_CHS_1_1(0x005c1c90, 0x70c)
t_combat_creature::t_combat_creature(
    t_battlefield& arg_0,
    t_creature_stack* arg_1,
    int arg_2,
    t_creature_array const* arg_3,
    double arg_4,
    bool arg_5,
    t_player const* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; allocates the 0x68 byte ai data for +0x9fc and zeroes the creature's flags; called by both constructors; map:20259
VA_CHS_1_1(0x005c23a0, 0x223)
void t_combat_creature::initialize()
{
    // Body unavailable.
}

// confidence:A; read; calls get_combat_sound for 14 actions and stores the cached pointers at +0xb78; map:20260
VA_CHS_1_1(0x005c25d0, 0x12b)
void t_combat_creature::set_sounds()
{
    // Body unavailable.
}

// confidence:A; read; global get_spell_cost(spell) plus armour and ability surcharges, percentage at +0x980, at least 1; map:20261
VA_CHS_1_1(0x005c2700, 0xa2)
int t_combat_creature::get_spell_cost(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20262
VA_CHS_1_1(0x005c27b0, 0x10)
t_abstract_grail_data_source const& t_combat_creature::get_grail_data() const
{
    // Body unavailable.
}

// confidence:A; read; clears the ai data at +0x9fc (t_combat_creature_ai_data::clear inlined); called when the ai cache clears its paths; map:20263
VA_CHS_1_1(0x005c27c0, 0x9d)
void t_combat_creature::clear_ai_variables()
{
    // Body unavailable.
}

// confidence:A; read; enemy with the lowest get_attack_time, cached in the ai data with a valid flag at +4; map:20264
VA_CHS_1_1(0x005c2860, 0xd9)
t_combat_creature* t_combat_creature::get_closest_melee_target() const
{
    // Body unavailable.
}

// confidence:A; read; 0 if can_shoot fails, else 1 / the best range factor over all enemies; map:20265
VA_CHS_1_1(0x005c2940, 0x1b2)
double t_combat_creature::get_ai_ranged_reduction() const
{
    // Body unavailable.
}

// confidence:A; read; 1.0 / get_attack_time to get_closest_melee_target, 1.0 / 5 without a target; map:20266
VA_CHS_1_1(0x005c2b00, 0x47)
double t_combat_creature::get_ai_melee_reduction() const
{
    // Body unavailable.
}

// confidence:A; read; uses get_closest_melee_target, get_attack_time and get_attacks(false), cached at ai data +0x28: the melee value; map:20267
VA_CHS_1_1(0x005c2b50, 0x14b)
double t_combat_creature::get_ai_melee_value_per_hit() const
{
    // Body unavailable.
}

// confidence:A; read; 0 unless can_shoot, uses get_attacks(true) and get_ai_ranged_reduction, cached at ai data +0x38: the ranged value; map:20268
VA_CHS_1_1(0x005c2ca0, 0x14c)
double t_combat_creature::get_ai_ranged_value_per_hit() const
{
    // Body unavailable.
}

// confidence:A; read; spell power capped by each friend's missing hit points (and dead creatures when the bool is false), sum or maximum; map:20269
VA_CHS_1_1(0x005c2df0, 0x1bc)
double get_estimated_healing_value(t_combat_creature const& arg_0, t_spell arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; switches on get_ai_spell_type: enchantment, healing, damage or summoning estimates for one spell; map:20270
VA_CHS_1_1(0x005c2fb0, 0x310)
double t_combat_creature::get_ai_estimated_value(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; maximum over the given side of damage * value, damage capped by total hits; ret 8 = spell and damage; map:67849
VA_CHS_1_1(0x005c32c0, 0x117)
static double get_damage_spell_value(t_battlefield& arg_0, bool arg_1, t_spell arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; best of ranged and melee value * total hits * get_ai_spell_value * 0.005 over the given side; sums for mass spells; map:67850
VA_CHS_1_1(0x005c33e0, 0x243)
static double get_estimated_enchantment_value(t_battlefield& arg_0, bool arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:67851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_estimated_hand_of_death_value(t_combat_creature const& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; can_cast_spells, maximum of get_ai_estimated_value over 0xbc spells, divided by hits; cached at ai data +0x40; map:20271
VA_CHS_1_1(0x005c3630, 0x13b)
double t_combat_creature::get_ai_spellcasting_value_per_hit() const
{
    // Body unavailable.
}

// confidence:A; read; sums the influence list at +0xa58 with sign by side, divided by hits and number; cached at ai data +0x48; map:20272
VA_CHS_1_1(0x005c3770, 0x1ce)
double t_combat_creature::get_ai_tactics_value_per_hit() const
{
    // Body unavailable.
}

// confidence:A; read; maximum of the ranged, melee, spellcasting and tactics values, cached at ai data +0x60; map:20273
VA_CHS_1_1(0x005c3940, 0xa9)
double t_combat_creature::get_ai_value_per_hit() const
{
    // Body unavailable.
}

// confidence:A; read; value per hit times whole creatures and the remainder for the given damage, halved for three abilities; takes an int; map:20274
VA_CHS_1_1(0x005c39f0, 0x223)
double t_combat_creature::get_ai_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; clears the per turn flags, recharges artifact spell charges (recharge_wands inlined), rolls random % 10; map:20275
VA_CHS_1_1(0x005c3c20, 0x123)
void t_combat_creature::process_new_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:67852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void recharge_wands(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; plays the t_sound of the action from the array at +0xb7c and returns the counted t_playing_sound, or null; map:20276
VA_CHS_1_1(0x005c3d50, 0x4a)
t_counted_ptr<t_playing_sound> t_combat_creature::play_sound(t_combat_actor_action_id arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::is_ranged() const
{
    // Body unavailable.
}

// confidence:A; read; makes a default t_combat_action_message and calls the four argument set_animation; destroys its by-value handler; map:20278
VA_CHS_1_1(0x005c3da0, 0xe1)
void t_combat_creature::set_animation(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    t_handler_1<t_combat_creature&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; creates the 100 byte t_play_combat_animation, sets the end handler and stores it at +0x64; ret 0x10; map:20279
VA_CHS_1_1(0x005c3e90, 0x14b)
void t_combat_creature::set_animation(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    t_handler_1<t_combat_creature&> arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; only action and direction: makes a default message and calls the message overload 1c4090; map:20280
VA_CHS_1_1(0x005c3fe0, 0xa8)
void t_combat_creature::set_animation(t_combat_actor_action_id arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// confidence:A; read; action, direction, message: picks the wait animation for 0xc or binds a battlefield handler, then the four argument overload; map:20281
VA_CHS_1_1(0x005c4090, 0x162)
void t_combat_creature::set_animation(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; t_battlefield::add, add_threat if alive, then places the label; map:20282
VA_CHS_1_1(0x005c4200, 0x74)
void t_combat_creature::on_placed()
{
    // Body unavailable.
}

// confidence:A; read; t_battlefield::remove_threat and remove with this creature; map:20283
VA_CHS_1_1(0x005c4280, 0x1d)
void t_combat_creature::on_removed()
{
    // Body unavailable.
}

// confidence:A; read; creature's virtual +0x54 plus an influence bonus, +2 for ability 0x3a, +3 for haste-like spells, halved for four spells; same slot 21 as the call it wraps; map:20284
VA_CHS_1_1(0x005c42a0, 0xf0)
int t_combat_creature::get_speed() const
{
    // Body unavailable.
}

// confidence:A; read; returns +0xac8, which the constructor fills with the new t_combat_label; map:20285
VA_CHS_1_1(0x005c4390, 0x7)
t_combat_label* t_combat_creature::get_label() const
{
    // Body unavailable.
}

// confidence:A; read; counted assignment to +0xac8, called by the t_combat_label constructor; map:20286
VA_CHS_1_1(0x005c43a0, 0x33)
void t_combat_creature::set_label(t_combat_label* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slots 27 and 31: calls t_battlefield::remove_threat before a move or a turn; the body of on_turning and on_moving; shares its body with map 20289; map:20287
VA_CHS_1_1(0x005c43e0, 0xd)
void t_combat_creature::on_turning()
{
    // Body unavailable.
}

// confidence:A; read; slot 30, next to on_turning's 31: calls t_battlefield::add_threat after the turn, while on_moving (slot 27) removes the threat; map:20288
VA_CHS_1_1(0x005c43f0, 0xd)
void t_combat_creature::on_turned()
{
    // Body unavailable.
}

// name:A; map symbol; map:20289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::on_moving()
{
    // Body unavailable.
}

// confidence:A; read; moves the label at +0xac8 to compute_position with t_battlefield::move_object if any are alive; map:20290
VA_CHS_1_1(0x005c4400, 0x50)
void t_combat_creature::refresh_label_position(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 26 with a bool: add_threat, set_creature_drawing_order, moves the label and the window at +0x9ec; map:20291
VA_CHS_1_1(0x005c4450, 0x9a)
void t_combat_creature::on_moved(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switch over ability numbers that spells grant, falls back to the ability byte array at +0x9d8; map:20292
VA_CHS_1_1(0x005c44f0, 0x2e4)
bool t_combat_creature::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 (+0x24, the lower bound in get_damage's random roll): own +0x24 with bonus flag 0, or the high value under spell 10; map:20293
VA_CHS_1_1(0x005c47e0, 0x51)
int t_combat_creature::get_damage_low() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_damage_low(t_spell arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; doubles the value for spell 0x21 and adds quarters for spells 0x99 and 0x33, rounding up when the bool is set; ret 4; map:67853
VA_CHS_1_1(0x005c4840, 0xde)
static int get_damage_bonus(t_combat_creature const& arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 (+0x20, the upper bound in get_damage's random roll): own +0x20 with bonus flag 1, or the low value under spell 0x17; map:20295
VA_CHS_1_1(0x005c4920, 0x51)
int t_combat_creature::get_damage_high() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_damage_high(t_spell arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 17: creature's +0x44 value for the ranged bool, multiplied by spell factors 1.5, 1.25, 0.75, 0.8, 0.85; map:20297
VA_CHS_1_1(0x005c4980, 0x20d)
float t_combat_creature::get_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; applies wall bonus, get_damage_modifier against the target's defense and 1.5 for opposed alignments to a given damage; ret 0x14; map:20298
VA_CHS_1_1(0x005c4b90, 0x2e4)
int t_combat_creature::adjust_attack_damage(
    int arg_0,
    t_attackable_object const& arg_1,
    bool arg_2,
    int arg_3,
    t_wall_bonus arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; rolls random damage between virtuals +0x24 and +0x20 for up to ten creatures, scales to the number, adjust_attack_damage; map:20299
VA_CHS_1_1(0x005c4e80, 0x114)
int t_combat_creature::get_damage(
    t_attackable_object const& arg_0,
    bool arg_1,
    int arg_2,
    t_wall_bonus arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; virtual +0x20 (high damage) times number, then adjust_attack_damage; map:20300
VA_CHS_1_1(0x005c4fa0, 0x39)
int t_combat_creature::get_total_damage_high(
    t_attackable_object const& arg_0,
    bool arg_1,
    int arg_2,
    t_wall_bonus arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; virtual +0x24 (low damage) times number, then adjust_attack_damage; map:20301
VA_CHS_1_1(0x005c4fe0, 0x39)
int t_combat_creature::get_total_damage_low(
    t_attackable_object const& arg_0,
    bool arg_1,
    int arg_2,
    t_wall_bonus arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; number at +0xb4 minus the creatures killed by the given damage after two absorbing spells, at least 0; map:20302
VA_CHS_1_1(0x005c5020, 0xcd)
int t_combat_creature::get_adjusted_number(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; average of low and high damage times number, distance defaults to movement, adjust_attack_damage and adjust_projected_damage; map:20303
VA_CHS_1_1(0x005c50f0, 0x67)
int t_combat_creature::get_melee_damage(t_attackable_object const& arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; adds the expected effect of ability 0x42 (spell 0x98) and caps the damage by the target's hits minus damage already dealt; map:67854
VA_CHS_1_1(0x005c5160, 0x1c5)
static int adjust_projected_damage(
    t_combat_creature const& arg_0,
    int arg_1,
    t_attackable_object const& arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; looks both creatures up in the damage map, uses get_adjusted_number and adds the projected melee damage to the target's entry; map:20304
VA_CHS_1_1(0x005c5330, 0xfe)
void t_combat_creature::get_melee_effect(
    t_combat_creature const& arg_0,
    int arg_1,
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; calls the three argument overload, then repeats it for get_multi_attack_targets and breath-like targets; ret 0x14; map:20305
VA_CHS_1_1(0x005c5430, 0x312)
void t_combat_creature::get_melee_effect(
    t_combat_creature const& arg_0,
    int arg_1,
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>& arg_2,
    t_attack_angle const& arg_3,
    t_map_point_2d const& arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; requires ability 0x33 and shots, average damage with ranged flag, divided by get_range_factor; map:20306
VA_CHS_1_1(0x005c5750, 0xd2)
int t_combat_creature::get_ranged_damage(t_combat_creature const& arg_0, int arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; spell damage with the battlefield's grail data for this side, modify_spell_damage if can_affect; ret 8 = target and spell; map:20307
VA_CHS_1_1(0x005c5830, 0x78)
int t_combat_creature::get_spell_damage(t_combat_creature const& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::increase_permanent_death_count(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::increase_spell_points(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; true if any of the six disabling spells 0xb, 0xba, 0x9a, 0xb4, 0x15, 0xae is active; map:20310
VA_CHS_1_1(0x005c58b0, 0xe2)
bool t_combat_creature::is_incapacitated() const
{
    // Body unavailable.
}

// confidence:A; read; takes pending damage +0x9c4, absorbs it with spells 0x10 and 0x44, computes the dead, adds damage text; map:20311
VA_CHS_1_1(0x005c59a0, 0x4ae)
void t_combat_creature::resolve_damage()
{
    // Body unavailable.
}

// name:A; map symbol; map:20312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_new_poison() const
{
    // Body unavailable.
}

// confidence:A; read; calls resolve_damage, then animate_death if nothing is left alive, else shows the poison damage message; ret 8, slot 2 of the t_attackable_object part of t_combat_creature; map:20313
VA_CHS_1_1(0x005c5e50, 0x2b7)
void t_combat_creature::apply_damage(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_abstract_combat_object: number at +0xb4 > 0; map:20314
VA_CHS_1_1(0x005c6110, 0xe)
bool t_combat_creature::blocks_movement() const
{
    // Body unavailable.
}

// confidence:A; read; returns a string by value from the creature's virtual +0x38, given the number at +0xb4; t_attackable_object slot 9; map:20315
VA_CHS_1_1(0x005c6120, 0x2f)
std::string t_combat_creature::get_object_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_tactics_defense_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_tactics_move_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_tactics_offense_bonus() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_tactics_speed_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; ability 0x25 ? 6 : 2, used for multi headed attacks, breath targets and attack angles; can_retaliate computes the same reach; map:20320
VA_CHS_1_1(0x005c6150, 0x1c)
int t_combat_creature::get_attack_range() const
{
    // Body unavailable.
}

// confidence:A; read; returns 4 for state 2 at +0xa34, else the creature's virtual +0x88; called by t_battlefield::create_missile; map:20321
VA_CHS_1_1(0x005c6170, 0x1d)
t_missile_type t_combat_creature::get_missile_type() const
{
    // Body unavailable.
}

// confidence:A; read; calls project_interference_bonus with 0; map:20322
VA_CHS_1_1(0x005c6190, 0x8)
double t_combat_creature::get_interference_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; for shooters: ranged minus melee value of the number left after the given damage, 0 if none are left; map:20323
VA_CHS_1_1(0x005c61a0, 0x11d)
double t_combat_creature::project_interference_bonus(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6: creature's own +0x18 movement plus bonuses 600, 900, 15000, halved by slowing spells, never negative; map:20324
VA_CHS_1_1(0x005c62c0, 0x10c)
int t_combat_creature::get_combat_movement() const
{
    // Body unavailable.
}

// confidence:A; read; square root of (best of melee, ranged and spell value) times total hits over defense; map:20325
VA_CHS_1_1(0x005c63d0, 0x1ee)
double t_combat_creature::get_combat_value() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_hit_points(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: creature's +0x30 hit points plus a quarter for three spells, doubled for spell 0x21; get_hit_points(t_spell) inlined; map:20327
VA_CHS_1_1(0x005c65c0, 0x8e)
int t_combat_creature::get_hit_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_base_luck() const
{
    // Body unavailable.
}

// confidence:A; read; creature's luck virtual (+0x34) plus the influence luck at +0xacc without any spell test; called by the fortune and misfortune spells like get_morale_without_spells by mirth and sorrow; shares its body with map 20328; map:20329
VA_CHS_1_1(0x005c6650, 0x1e)
int t_combat_creature::get_luck_without_spells() const
{
    // Body unavailable.
}

// confidence:A; read; slot 13: +10 or -10 for two spells, else base luck plus 5 for spell 0x46, clamped to -10..10; map:20330
VA_CHS_1_1(0x005c6670, 0x8c)
int t_combat_creature::get_luck() const
{
    // Body unavailable.
}

// confidence:A; read; 0 for abilities 0x2a and 0x4d, else +0xaec plus +0xae8, no spell test; map:20331
VA_CHS_1_1(0x005c6700, 0x3e)
int t_combat_creature::get_morale_without_spells() const
{
    // Body unavailable.
}

// confidence:A; read; -10 or +10 for spells 0x91 and 0x94, 0 for abilities 0x2a and 0x4d, else +0xaec plus +0xae8 with two spells, clamped to -10..10; map:20332
VA_CHS_1_1(0x005c6740, 0xf5)
int t_combat_creature::get_morale() const
{
    // Body unavailable.
}

// confidence:A; read; 90 degrees, 135 with ability 0, 360 with ability 0x1d; called for multi headed attacks; map:20333
VA_CHS_1_1(0x005c6840, 0x3a)
int t_combat_creature::get_arc_attack() const
{
    // Body unavailable.
}

// confidence:A; read; 200 degrees, 360 with ability 0x1d: the same arc get_threat_footprint passes; called by would_interfere; map:20334
VA_CHS_1_1(0x005c6880, 0x35)
int t_combat_creature::get_arc_threat() const
{
    // Body unavailable.
}

// confidence:A; read; calls the global get_threat_footprint(size plus reach, direction, arc 200 or 360); used by add_threat and remove_threat; map:20335
VA_CHS_1_1(0x005c68c0, 0x65)
t_threat_footprint const& t_combat_creature::get_threat_footprint() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::clear_all_spells(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::clear_spells(t_town_type arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20338
VA_CHS_1_1(0x005c6930, 0x5ac)
void t_combat_creature::set_spell(
    t_spell arg_0,
    t_combat_action_message const& arg_1,
    int arg_2,
    t_spell_source arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:67855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void cast_cancellation(t_combat_creature* arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds the argument to the spell points at +0xd4; called by pay_cost and receive_mana; map:20339
VA_CHS_1_1(0x005c6ee0, 0x15)
void t_combat_creature::change_spell_points(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears all non-permanent spells, then calls t_abstract_combat_creature::do_update_original_army; map:20340
VA_CHS_1_1(0x005c6f00, 0x10c)
void t_combat_creature::do_update_original_army(t_creature_array** arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::transfer_spells(t_creature_stack* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the three vectors at +0, +0x2c and +0x3c and all bonuses of the 0x6c byte record; map:20342
VA_CHS_1_1(0x005c7010, 0x63)
t_creature_influence_bonus::t_creature_influence_bonus()
{
    // Body unavailable.
}

// name:A; map symbol; map:20343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_influence::t_creature_influence(t_creature_influence_bonus const& arg_0, t_combat_creature* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates two t_creature_influence objects from the bonus and links them into the lists +0xa54 of this and +0xa60 of the other; map:20344
VA_CHS_1_1(0x005c7210, 0x1b1)
void t_combat_creature::add_influence(t_combat_creature* arg_0, t_creature_influence_bonus const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills a bonus from check_artifact_influence and leadership, calls add_influence if anything is non-zero and returns whether it did; map:20345
VA_CHS_1_1(0x005c75c0, 0x3e1)
bool t_combat_creature::check_influence(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the influence totals and sums the list at +0xa60, immunities and granted spells included; map:20346
VA_CHS_1_1(0x005c79b0, 0x7fa)
void t_combat_creature::check_influences()
{
    // Body unavailable.
}

// confidence:A; read; unlinks and erases both influence lists, runs check_influences on the affected creatures, resets +0xa53; map:20347
VA_CHS_1_1(0x005c81b0, 0x129)
void t_combat_creature::clear_influence()
{
    // Body unavailable.
}

// confidence:A; read; distance from this footprint centre to the other object, minus both half sizes, in cells; map:20348
VA_CHS_1_1(0x005c82e0, 0x9e)
int t_combat_creature::get_edge_distance(t_combat_object_base const& arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; once per flag +0xa53 runs check_influence both ways for all living creatures, then the water and brush tests inlined; map:20349
VA_CHS_1_1(0x005c8380, 0x221)
void t_combat_creature::set_influence()
{
    // Body unavailable.
}

// name:A; map symbol; map:67856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool check_water(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool check_brush_bonus(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_has_defense slot 2 with the ranged bool: tests the defensive spells through the creature's spell virtual; map:20350
VA_CHS_1_1(0x005c85b0, 0x282)
float t_combat_creature::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; 1 or 2 plus one per spell 0x82 and per ability, separate abilities for ranged and melee; map:20351
VA_CHS_1_1(0x005c8840, 0xb4)
int t_combat_creature::get_attacks(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; 0 if can_affect fails, 100 if not resistible, else 100 minus the target's resistance; map:20352
VA_CHS_1_1(0x005c8900, 0x84)
int t_combat_creature::get_spell_chance(t_combat_creature const& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 31 (+0x7c): base class resistance, 0 for ability 0x3f, combined with the influence resistance at +0xa38; map:20353
VA_CHS_1_1(0x005c8990, 0x60)
int t_combat_creature::get_magic_resistance(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls the virtual +0x7c of this, with spell -1 if the casting creature has ability 0x1f; ret 8; map:20354
VA_CHS_1_1(0x005c89f0, 0x3b)
int t_combat_creature::get_magic_resistance(t_combat_creature const& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; clears the spell slot at +0xd8 + 12 * spell, erases it from the list +0x9f0, per spell cleanup, rescales damage; map:20355
VA_CHS_1_1(0x005c8a30, 0x26d)
void t_combat_creature::clear_spell(t_spell arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_spell_damage(t_combat_creature const& arg_0, t_spell arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; decrements the duration byte of each active spell and calls clear_spell when it reaches 0; map:20357
VA_CHS_1_1(0x005c8ca0, 0xdf)
void t_combat_creature::decrement_durations()
{
    // Body unavailable.
}

// confidence:A; read; t_attackable_object slot 4: false after blocking or stunning spells, checks reach against distance, can_shoot for ranged; map:20358
VA_CHS_1_1(0x005c8d80, 0x2d8)
bool t_combat_creature::can_retaliate(t_combat_creature const& arg_0, bool arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; returns the spell at +0xa38, or -1 if none is set, spell points are short or the spell is not a combat spell; map:20359
VA_CHS_1_1(0x005c9060, 0x52)
t_spell t_combat_creature::get_default_spell() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67858; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c90c0, 0x11, STATIC_INIT_DISPATCH, "combat_creature#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:67859; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c90e0, 0xd2, STATIC_CTOR, "combat_creature#7")

// name:C; dyninit; see ledger; map:67860
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:67861; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c91c0, 0xa, STATIC_DTOR, "combat_creature#7")

// confidence:A; read; t_attackable_object slot 0: luck rolls, martyr protector and pain mirror, adds the damage to the pending total; map:20360
VA_CHS_1_1(0x005c91d0, 0x48b)
int t_combat_creature::add_damage(
    int arg_0,
    t_combat_creature* arg_1,
    bool arg_2,
    bool arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; rolls random % 10 into +0xaf0 and clears the three morale flags; map:20361
VA_CHS_1_1(0x005c9660, 0x4e)
void t_combat_creature::check_morale()
{
    // Body unavailable.
}

// confidence:A; read; returns the stored flag +0xa4f if already decided, else whether the roll at +0xaf0 is below get_morale; map:20362
VA_CHS_1_1(0x005c96b0, 0x2d)
bool t_combat_creature::got_good_morale() const
{
    // Body unavailable.
}

// confidence:A; read; returns the bad morale flag +0xa4d, whose absence gives get_adjusted_speed its extra 1000; map:20363
VA_CHS_1_1(0x005c96e0, 0x7)
bool t_combat_creature::got_bad_morale() const
{
    // Body unavailable.
}

// confidence:A; read; virtual get_speed plus 1000 without bad morale and 1000 with good morale, negated if the creature waits; map:20364
VA_CHS_1_1(0x005c96f0, 0x62)
int t_combat_creature::get_adjusted_speed() const
{
    // Body unavailable.
}

// confidence:A; read; compares the adjusted speeds of this and the other creature, then their sides; select_next_creature orders by it; ret 8; map:20365
VA_CHS_1_1(0x005c9760, 0x11d)
bool t_combat_creature::moves_before(t_combat_creature const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; builds a t_play_combat_animation in the current direction with a bound end handler and starts it; ret 4; map:20366
VA_CHS_1_1(0x005c9880, 0x228)
void t_combat_creature::pre_action_flinch(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67862; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9ad0, 0x11, STATIC_INIT_DISPATCH, "combat_creature#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:67863; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9af0, 0xd2, STATIC_CTOR, "combat_creature#8")

// name:C; dyninit; see ledger; map:67864
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:67865; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9bd0, 0xa, STATIC_DTOR, "combat_creature#8")

// confidence:C; dyninit-init; owner-conf-C; map:67866; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9be0, 0x11, STATIC_INIT_DISPATCH, "combat_creature#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:67867; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9c00, 0xd2, STATIC_CTOR, "combat_creature#9")

// name:C; dyninit; see ledger; map:67868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:67869; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c9ce0, 0xa, STATIC_DTOR, "combat_creature#9")

// confidence:A; read; once per creature (+0xaf4) compares morale +0xaf0 with a roll, shows the good (0x91) or bad (0x94) morale message and pre-action animation, sets +0xa4d/+0xa4f and returns true; map:20367
VA_CHS_1_1(0x005c9cf0, 0x1d5)
bool t_combat_creature::show_morale_animation()
{
    // Body unavailable.
}

// confidence:A; read; adds the hit point argument in units of max hits, clamps by the number of dead, lowers damage and raises the living count +0xb4, then adds a combat log message if the bool is set; it compares no other creature; map:20368
VA_CHS_1_1(0x005c9ed0, 0x15a)
void t_combat_creature::resurrect(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67870; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ca030, 0x11, STATIC_INIT_DISPATCH, "combat_creature#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:67871; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ca050, 0xd2, STATIC_CTOR, "combat_creature#10")

// name:C; dyninit; see ledger; map:67872
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:67873; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ca130, 0xa, STATIC_DTOR, "combat_creature#10")

// confidence:A; read; vtable slot; clears the robe flag at +0xb70 after showing the robe message and animation 0xbf, returns false when the flag was already clear; map:20369
VA_CHS_1_1(0x005ca140, 0xf0)
bool t_combat_creature::check_guardian_robe()
{
    // Body unavailable.
}

// confidence:A; read; recomputes total hits (slot +0x2c with (0,-1)) against the living count and plays flinch animation 4 with the message argument when it dropped, returning true; map:20370
VA_CHS_1_1(0x005ca230, 0x59)
bool t_combat_creature::check_flinch(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps the int to the living count +0xb4, subtracts it, keeps the count at +0xa6c, zeroes the wounds when none are left, else calls use_guardian_angel if ability 0x35 is present; map:20371
VA_CHS_1_1(0x005ca290, 0x6c)
void t_combat_creature::kill(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves killed creatures into the permanent loss count +0xbc, logs the number, then calls animate_death or the flinch animation; a martyr charge +0xa70 or the robe effect blocks it; map:20372
VA_CHS_1_1(0x005ca300, 0x1f1)
void t_combat_creature::kill_permanently(int arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 0x23 getter of the byte +0xac6 that set_underlay 1ca5a0 writes; map:20373
VA_CHS_1_1(0x005ca500, 0x7)
bool t_combat_creature::is_underlay() const
{
    // Body unavailable.
}

// confidence:A; read; clears +0x74, returns if ability 0xba or 0x9a is present, else sets it when rand % 100 is below the block chance +0x78; map:20374
VA_CHS_1_1(0x005ca510, 0x90)
void t_combat_creature::check_blocking()
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0xac6 (read by is_underlay) and calls set_drawing_order of the battlefield if the creature is placed; map:20375
VA_CHS_1_1(0x005ca5a0, 0x20)
void t_combat_creature::set_underlay(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the owner flag +8, inverted when ability 0x3e or 0x8a is set; vtable slot; map:20376
VA_CHS_1_1(0x005ca5c0, 0x45)
bool t_combat_creature::get_controller() const
{
    // Body unavailable.
}

// confidence:A; read; passes the battlefield +0xa20, the alpha +0xb08 and the message to the inherited fade in; called by summoning, animate dead and teleport; map:20377
VA_CHS_1_1(0x005ca610, 0x1b)
void t_combat_creature::fade_in(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes alpha +0xb08, binds a member handler when the creature is not placed any more and calls t_abstract_combat_object::fade_out with it and the message; map:20378
VA_CHS_1_1(0x005ca630, 0x10c)
void t_combat_creature::fade_out(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes a handler by value and the message (ret 8), forwards both with the battlefield to t_abstract_combat_object::fade_out; map:20379
VA_CHS_1_1(0x005ca740, 0x7d)
void t_combat_creature::fade_out(t_handler arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20380
VA_CHS_1_1(0x005ca7c0, 0x39)
void t_combat_creature::set_alpha(t_battlefield& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls set_shadow with the string "target_shadow" and the pointer member +0xb74; map:20381
VA_CHS_1_1(0x005ca800, 0x19)
void t_combat_creature::set_selection_shadow(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fastcall (bool, name, object pointer, creature): true loads the named model scaled by footprint and places a t_stationary_combat_object, false removes the object; map:67874
VA_CHS_1_1(0x005ca820, 0x22b)
static void set_shadow(
    bool arg_0,
    char const* arg_1,
    t_counted_ptr<t_abstract_combat_object>& arg_2,
    t_combat_creature& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls set_shadow with the string "active_shadow" and the pointer member +0x9e0; map:20382
VA_CHS_1_1(0x005caa50, 0x19)
void t_combat_creature::set_active_shadow(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; distance to the point minus half the footprint in subcells, then shifted right by 4, so in whole cells; range factor callers; map:20383
VA_CHS_1_1(0x005caa70, 0x92)
int t_combat_creature::get_edge_distance(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same distance minus footprint * 8 as 1caa70 but without the shift by 4, so in subcells; area target callers; map:20384
VA_CHS_1_1(0x005cab10, 0x6e)
int t_combat_creature::get_edge_subcell_distance(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; dynamic_casts the current idle processor to t_play_combat_animation and returns its action +0x50, or 0xc when there is none; map:20385
VA_CHS_1_1(0x005cab80, 0x53)
t_combat_actor_action_id t_combat_creature::get_animation_action() const
{
    // Body unavailable.
}

// confidence:A; read; returns whether get_animation_action 1cab80 is neither 0xc nor 3; map:20386
VA_CHS_1_1(0x005cabe0, 0x18)
bool t_combat_creature::is_busy() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 1 of the t_abstract_function_1 vftable of t_sequence_actions: calls both held handlers +0xc and +0x10 with the creature argument; map:20387
VA_CHS_1_1(0x005cac00, 0x2e)
void t_sequence_actions::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; takes the running t_play_combat_animation, joins its old end handler and the new one in a t_sequence_actions and calls set_end_handler; map:20388
VA_CHS_1_1(0x005cac30, 0x186)
void t_combat_creature::append_handler(t_handler_1<t_combat_creature&> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the influence list at +0xa58, for entries with the binding flag (+0x54) unlinks them from both creatures' lists and calls check_influences on the other creature; map:20389
VA_CHS_1_1(0x005caf70, 0xb7)
void t_combat_creature::clear_bindings()
{
    // Body unavailable.
}

// confidence:A; read; returns if an influence of param_1 with binding flag (+0x54) exists, else calls clear_bindings, starts animation 9 (binding) and adds an influence with uStack_2c=1; map:20390
VA_CHS_1_1(0x005cb030, 0x13e)
void t_combat_creature::set_binding(t_combat_creature& arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds t_play_combat_animation(action 2), set_reverse(true), clears +0xac6, re-sorts drawing order and places the t_combat_label again; called by begin_rebirth and the resurrection spells; map:20391
VA_CHS_1_1(0x005cb170, 0x1b2)
void t_combat_creature::show_resurrection(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8; format_string(text 5a40f8, second argument) then t_battlefield::add_text in get_message_color and update_state; bound as handler_2<t_window*,int> by use_guardian_angel; map:20392
VA_CHS_1_1(0x005cb330, 0xab)
void t_combat_creature::show_angels(t_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67875; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005cb3e0, 0x11, STATIC_INIT_DISPATCH, "combat_creature#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:67876; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005cb400, 0xd2, STATIC_CTOR, "combat_creature#11")

// name:C; dyninit; see ledger; map:67877
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:67878; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005cb4e0, 0xa, STATIC_DTOR, "combat_creature#11")

// confidence:A; read; takes min of missing creatures and +0x358 (guardian angel count, spell 0x35), adds it to the count +0xb4, clears spell 0x35 at zero, binds show_angels and starts animation 0x35; map:20393
VA_CHS_1_1(0x005cb4f0, 0x1d6)
void t_combat_creature::use_guardian_angel()
{
    // Body unavailable.
}

// confidence:A; read; if spell 0x35 active: guardian angel message, use_guardian_angel, show_resurrection; else create_combat_spell(0x81) and cast on itself; bound as handler by animate_death; map:20394
VA_CHS_1_1(0x005cb6d0, 0x152)
void t_combat_creature::begin_rebirth()
{
    // Body unavailable.
}

// confidence:A; read; clear_influence, clears spell 0x4f (martyr) from the clients list +0xadc/+0xae0, removes the label and itself with t_battlefield::remove_object, resets +0x64; called by use_town_gate; map:20395
VA_CHS_1_1(0x005cb830, 0x127)
void t_combat_creature::remove_from_map()
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (bool, message); clears every spell that does not survive death, removes the label, binds begin_rebirth as handler, clears martyr clients, change_active_spell_effect; map:20396
VA_CHS_1_1(0x005cb960, 0x35e)
void t_combat_creature::animate_death(bool arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; tests ability 0x16 then compares get_total_hits (+0x9b8 slot 0x2c) of both creatures, returns own <= other; map:20397
VA_CHS_1_1(0x005cbcc0, 0x60)
bool t_combat_creature::check_cowardice(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (bool, t_spell); hit points +25% for spells 0x33/0x39/0x72, doubled for 0x21, times count minus damage, plus spell bonuses 0x10/0x44 unless equal to the excluded spell, plus guardian angels when the bool is set; map:20398
VA_CHS_1_1(0x005cbd20, 0x223)
int t_combat_creature::get_total_hits(bool arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; hidden result + two points, ret 0xc; steps along the line and calls t_battlefield::get_creature until it meets this creature, then to the last cell still on it; map:20399
VA_CHS_1_1(0x005cbfa0, 0x148)
t_map_point_2d t_combat_creature::get_impact_point(
    t_map_point_2d const& arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; counted pointer by value, ret 4; push_back into the list at +0xadc (martyr clients) and count +0xae0; called by set_martyr_protector for the new protector; map:20400
VA_CHS_1_1(0x005cc0f0, 0xab)
void t_combat_creature::add_martyr_client(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::clear_martyr_clients()
{
    // Body unavailable.
}

// confidence:A; read; counted pointer by value, ret 4; erases equal nodes from the list at +0xadc, count +0xae0 decremented; called by set_martyr_protector for the old protector; map:20402
VA_CHS_1_1(0x005cc1a0, 0xb0)
void t_combat_creature::remove_martyr_client(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if +0xae4 is set calls remove_martyr_client on it, stores the argument at +0xae4 and calls add_martyr_client on the new one; map:20403
VA_CHS_1_1(0x005cc250, 0xd3)
void t_combat_creature::set_martyr_protector(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns even directions unchanged; else finds the nearest unfriendly creature by footprint centre distance and turns the direction by +1/-1 (& 7) towards it; map:20404
VA_CHS_1_1(0x005cc330, 0x2fe)
t_direction t_combat_creature::get_wait_direction(t_direction arg_0, t_map_point_2d const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; if the creature count is not zero, takes the wait direction from its current one (+0x70) and calls set_animation(0xc, direction); map:20405
VA_CHS_1_1(0x005cc630, 0x66)
void t_combat_creature::set_wait_animation()
{
    // Body unavailable.
}

// name:A; map symbol; map:20406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::is_creature() const
{
    // Body unavailable.
}

// confidence:A; read; returns true when spell/ability 0xb3 is active, else forwards the terrain argument to slot 0x64 of the creature at +0xc; map:20407
VA_CHS_1_1(0x005cc6a0, 0x38)
bool t_combat_creature::is_native_terrain(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; vtable of the +8 base slot 1; returns creature count (+0xb4 of the object) > 0; map:20408
VA_CHS_1_1(0x005cc6e0, 0xe)
bool t_combat_creature::can_be_attacked() const
{
    // Body unavailable.
}

// confidence:A; read; calls static get_action(attacker, this, direction) and, unless it is 0xc, t_battlefield::preload(this, action, direction); map:20409
VA_CHS_1_1(0x005cc6f0, 0x33)
void t_combat_creature::preload_flinch(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; static with direction out-parameter: returns death action 2 when total hits <= damage, 0xc/4/0 depending on blocking and has_action(0, direction); used by preload_flinch and flinch; map:67879
VA_CHS_1_1(0x005cc730, 0x197)
static t_combat_actor_action_id get_action(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_direction& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (creature, message); get_action then set_animation(this, action, direction, message), starts animation 0xbd for the action 0, then calls slot 0x18; map:20410
VA_CHS_1_1(0x005cc8d0, 0x56)
void t_combat_creature::flinch(t_combat_creature const& arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; vtable +9b8 slot 13; returns count (0x9b8-0x904 = +0xb4) > 0; this is the is-alive slot (+0x34) tested by interferes and change_active_spell_effect; map:20411
VA_CHS_1_1(0x005cc930, 0xe)
bool t_combat_creature::is_alive() const
{
    // Body unavailable.
}

// confidence:A; read; position >> 4 and own footprint passed to t_battlefield::get_tower, result returned; map:20412
VA_CHS_1_1(0x005cc940, 0x43)
t_stationary_combat_object* t_combat_creature::get_tower() const
{
    // Body unavailable.
}

// confidence:A; read; creature type by virtual call, get_traits(type)->+0x40 >= 4 (size), false for type -1; map:20413
VA_CHS_1_1(0x005cc990, 0x2a)
bool t_combat_creature::is_giant() const
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 13 of the actor; returns the int alpha field +0xb08; map:20414
VA_CHS_1_1(0x005cc9c0, 0x7)
int t_combat_creature::get_normal_alpha() const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10 (point, angle, creature, point); awake and side tests, distance against both footprint sizes, then get_difference of angles against 200 or 360 degrees; map:20415
VA_CHS_1_1(0x005cc9d0, 0x1c3)
bool t_combat_creature::interferes(
    t_map_point_2d const& arg_0,
    int arg_1,
    t_combat_creature const& arg_2,
    t_map_point_2d const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; one creature argument; computes own centre and direction*0x2d and calls the four-argument interferes; map:20416
VA_CHS_1_1(0x005ccba0, 0x7a)
bool t_combat_creature::interferes(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc (list, point, direction); clears the list, loops over battlefield creatures (+0xdc), pushes those for which this->interferes(centre, direction*45, creature) holds; map:20417
VA_CHS_1_1(0x005ccc20, 0x138)
void t_combat_creature::get_interfere_with_list(
    t_combat_creature_list& arg_0,
    t_map_point_2d const& arg_1,
    t_direction arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (list, point); loops over battlefield creatures and pushes those whose interferes(..., this, point) holds, i.e. the ones that interfere with this; map:20418
VA_CHS_1_1(0x005ccd60, 0x144)
void t_combat_creature::get_interfered_by_list(
    t_combat_creature_list& arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; hidden t_map_point_3d + tower; tower position plus size difference of both footprints, height plus tower slot 0x30; map:20419
VA_CHS_1_1(0x005cceb0, 0x5f)
t_map_point_3d t_combat_creature::get_position_in_tower(t_stationary_combat_object* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tower pointer argument; computes the position in the tower, sets +0x9c0 = 1, move_object, unstamps own footprint and stamps the tower's footprint; map:20420
VA_CHS_1_1(0x005ccf10, 0x139)
void t_combat_creature::place_in_tower(t_stationary_combat_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::place_in_tower(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; no argument; own position >> 4, t_battlefield::get_tower, passes the result to place_in_tower(tower) 1ccf10; map:20422
VA_CHS_1_1(0x005cd050, 0x4b)
void t_combat_creature::place_in_tower()
{
    // Body unavailable.
}

// confidence:A; read; gets the obstacle of its cell, unstamps the tower's footprint, stamps its own and sets +0x9c0 = 0; map:20423
VA_CHS_1_1(0x005cd0a0, 0xde)
void t_combat_creature::remove_from_tower()
{
    // Body unavailable.
}

// confidence:A; read; returns the bool +0x9c0 that place_in_tower sets and remove_from_tower clears; map:20424
VA_CHS_1_1(0x005cd180, 0x7)
bool t_combat_creature::is_elevated() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_abstract_combat_object::get_depth, adjusts for sizes above 4 and subtracts 10000 when in a tower (+0x9c0); map:20425
VA_CHS_1_1(0x005cd190, 0x44)
int t_combat_creature::get_depth() const
{
    // Body unavailable.
}

// confidence:A; read; returns this + 0x9b8 (the t_attackable_object base) with the null test of an upcast; map:20426
VA_CHS_1_1(0x005cd1e0, 0xe)
t_attackable_object* t_combat_creature::get_attackable_object()
{
    // Body unavailable.
}

// confidence:A; read; called on the +9b8 base, returns this - 0x9b8, the complete object; map:20427
VA_CHS_1_1(0x005cd1f0, 0x7)
t_abstract_combat_object const* t_combat_creature::get_const_object() const
{
    // Body unavailable.
}

// confidence:A; read; hidden list result; builds a std::list with one counted pointer to itself (this - 0x9b8) and copies it to the result; map:20428
VA_CHS_1_1(0x005cd200, 0x15f)
t_combat_object_list t_combat_creature::get_objects() const
{
    // Body unavailable.
}

// confidence:A; read; can_affect(0x98, target), resistance slot 0x7c(0x98) subtracted from 100, multiplied by the creature's slot 0x8c chance and divided by 100; map:20429
VA_CHS_1_1(0x005cd360, 0xb1)
int t_combat_creature::get_stoning_chance(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0xad when changed and, if true, get_retaliation_time_stamp() - 3000000 at +0xb6c; map:20430
VA_CHS_1_1(0x005cd420, 0x33)
void t_combat_creature::set_retaliated(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if +0xad is set and the time stamp +0xb6c >= argument clears +0xad; called by t_battlefield::set_acting; map:20431
VA_CHS_1_1(0x005cd460, 0x22)
void t_combat_creature::update_retaliation(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; hidden t_screen_point + animation; get_rect of the animation, own centre and height through subcell_to_screen_point, centred by the flags +0x30/+0x31; map:20432
VA_CHS_1_1(0x005cd490, 0xfe)
t_screen_point t_combat_creature::get_animation_position(t_animation const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_hit_points (slot 0x30) plus spell bonuses 0x10 (+0x19c) and 0x44 (+0x40c), minus the damage +0xa4 of the virtual base; map:20433
VA_CHS_1_1(0x005cd590, 0x78)
int t_combat_creature::get_remaining_hitpoints() const
{
    // Body unavailable.
}

// confidence:A; read; closes the effect window at +0x9ec, then for active spells 6, 0x3e, 0x8a loads get_spell_animation and creates a new effect window at +0x9ec; map:20434
VA_CHS_1_1(0x005cd610, 0x2bf)
void t_combat_creature::change_active_spell_effect()
{
    // Body unavailable.
}

// confidence:A; read; function static table of t_pixel_24 indexed by t_battlefield::get_player_color(+0xa4); map:20435
VA_CHS_1_1(0x005cd8d0, 0x113)
t_pixel_24 const& t_combat_creature::get_message_color() const
{
    // Body unavailable.
}

// confidence:A; read; empty body, registered with atexit (454af3) only by get_message_color for its static colour table; map has _$E102 directly after get_message_color; map:67880; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005cd9f0, 0x1)
// t_combat_creature::get_message_color$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; iterates the map and adds get_ai_value(creature, damage) for enemies, subtracts it for creatures of the given side; returns double; map:20436
VA_CHS_1_1(0x005cda00, 0x90)
double get_total_weight(
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>> const& arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; ret 0x20 = eight arguments with three bools; get_attacks loop over get_melee_effect both ways, with a local map for simultaneous strikes; map:20437
VA_CHS_1_1(0x005cda90, 0x24c)
void t_combat_creature::get_melee_exchange_effect(
    t_combat_creature const& arg_0,
    int arg_1,
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>& arg_2,
    t_attack_angle const& arg_3,
    t_map_point_2d const& arg_4,
    bool arg_5,
    bool arg_6,
    bool arg_7
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x18 = six arguments; computes two first/negate flags from abilities 0x17/0x18 and is_awake and calls the eight-argument overload; map:20438
VA_CHS_1_1(0x005cdce0, 0xe0)
void t_combat_creature::get_melee_exchange_effect(
    t_combat_creature const& arg_0,
    int arg_1,
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>& arg_2,
    t_attack_angle const& arg_3,
    t_map_point_2d const& arg_4,
    bool arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc (target, int&, creature*&); get_attacks(ranged), get_ranged_target into the third argument, get_ranged_damage for retaliation into the second; map:20439
VA_CHS_1_1(0x005cddc0, 0x125)
int t_combat_creature::project_ranged_damage(
    t_combat_creature const& arg_0,
    int& arg_1,
    t_combat_creature const*& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; lazily allocates t_combat_path_finder(0x54 bytes, this, bool) in ai data +0x30[bool], deletes the old one and returns it; map:20440
VA_CHS_1_1(0x005cdef0, 0x142)
t_combat_path_finder& t_combat_creature::get_path_finder(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; int cached in ai data +8[bool], -1 = unknown; maximum over living enemies of total_hits*100/this->adjust_attack_damage(100, enemy), 0 when it cannot shoot; map:20441
VA_CHS_1_1(0x005ce040, 0x19b)
int t_combat_creature::get_damage_done_limit(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; int cached in ai data +0x10[bool]; maximum over enemy creatures of enemy->adjust_attack_damage(damage*(attacks+1)*count/4, this); map:20442
VA_CHS_1_1(0x005ce1e0, 0x29c)
int t_combat_creature::get_damage_taken_limit(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; double cached in ai data +0x50[bool]; adds the enemies' melee and ranged damage and divides both by their sum, so it is a share per attack type; map:20443
VA_CHS_1_1(0x005ce480, 0x348)
double t_combat_creature::get_threat_type_weight(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (double, bool) ret 0xc; value of losing param damage: half of attacks*luck*count*param over the attack time, limited by spellcasting/tactics value; no damage-done limit as in the increase version; map:20444
VA_CHS_1_1(0x005ce7d0, 0x2a0)
double t_combat_creature::get_damage_decrease_ai_value(double arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:67881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_basic_damage_multiplier(t_combat_creature const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls 1ce7d0 with false and, if can_shoot, with true and returns the larger; used by curse ai_weight and bless cancel weight; map:20445
VA_CHS_1_1(0x005cea70, 0x4e)
double t_combat_creature::get_damage_decrease_ai_value(double arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (double, bool) ret 0xc; adds param to the average damage and caps with get_damage_done_limit, returns the gain over the old value; map:20446
VA_CHS_1_1(0x005ceac0, 0x353)
double t_combat_creature::get_damage_increase_ai_value(double arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; calls 1ceac0 with false and, if can_shoot, with true and returns the larger; used by bless ai_weight and curse cancel weight; map:20447
VA_CHS_1_1(0x005cee20, 0x4e)
double t_combat_creature::get_damage_increase_ai_value(double arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; damage limit is divided by (param + 1), positive when the new damage is smaller, i.e. better defence; blur and dragon strength ai_weight call it; map:20448
VA_CHS_1_1(0x005cee70, 0x1ba)
double t_combat_creature::get_defense_increase_ai_value(double arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; damage limit is multiplied by (param + 1), positive when the new damage is larger, i.e. worse defence; misfortune ai_weight and blur cancel weight call it; map:20449
VA_CHS_1_1(0x005cf030, 0x1ba)
double t_combat_creature::get_defense_decrease_ai_value(double arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; value per hit (maximum of melee, ranged, spellcasting, tactics cached at ai data +0x60) times get_total_hits times 0.2; map:20450
VA_CHS_1_1(0x005cf1f0, 0xd1)
double t_combat_creature::get_ai_value_per_action() const
{
    // Body unavailable.
}

// confidence:A; read; loops has_spell over table 8e90a8: 17,26,41,43,65,66,67,69 (fire ring, fireball, implosion, inferno, kreegan fire, lightning), no missile spells; map:20451
VA_CHS_1_1(0x005cf2d0, 0x2d)
bool t_combat_creature::has_nonmissile_damage_spells() const
{
    // Body unavailable.
}

// name:A; map symbol; map:67882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool can_cast_spells(t_combat_creature const& arg_0, t_spell const* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loops has_spell over table 8e90c8 with 13 ids, the union of the missile and nonmissile tables plus 14; map:20452
VA_CHS_1_1(0x005cf300, 0x2d)
bool t_combat_creature::has_damage_spells() const
{
    // Body unavailable.
}

// confidence:A; read; loops has_spell over table 8e90fc: 39,63,71,72 = fire bolt, ice bolt, magic arrow, magic fist; map:20453
VA_CHS_1_1(0x005cf330, 0x2d)
bool t_combat_creature::has_missile_spells() const
{
    // Body unavailable.
}

// confidence:A; read; one int; distance to the closest melee target, turns needed at speed and at speed + param (minimum 100), damage value per turn difference; map:20454
VA_CHS_1_1(0x005cf360, 0x256)
double t_combat_creature::get_ai_move_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; two ints; loops over friendly creatures, uses their value per hit, get_total_hits, speed slot 0x54 and get_morale; called next to get_ai_move_value by the aging spell; map:20455
VA_CHS_1_1(0x005cf5c0, 0x3d7)
double t_combat_creature::get_ai_speed_value(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; computes the creatures needed for total hits + param, creates t_creature(type, n), casts it to t_creature_stack and adds it to the stack; map:20456
VA_CHS_1_1(0x005cf9a0, 0x108)
void t_combat_creature::add_creatures(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clear_influence, set_martyr_protector(0), set_magic_leech_client(0), releases +0xb04 and calls t_abstract_combat_object::on_battlefield_destruction; map:20457
VA_CHS_1_1(0x005cfab0, 0x8f)
void t_combat_creature::on_battlefield_destruction()
{
    // Body unavailable.
}

// name:A; map symbol; map:20458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_type t_combat_creature::get_object_type() const
{
    // Body unavailable.
}

// confidence:A; read; sgetn (streambuf slot 0x18) of a 2-byte version, then t_combat_actor::read and t_abstract_combat_creature::read, ends with set_color and set_wait_animation; map:20459
VA_CHS_1_1(0x005cfbc0, 0xbea)
bool t_combat_creature::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool read_abilities(std::basic_streambuf<char, std::char_traits<char>>& arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sputn (slot 0x1c) of the version, then t_combat_actor::write and t_abstract_combat_creature::write, searches the stack slot in both armies, writes +0x9c0 last; map:20460
VA_CHS_1_1(0x005d07b0, 0x9bc)
bool t_combat_creature::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:67884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool write_abilities(std::basic_streambuf<char, std::char_traits<char>>& arg_0, bool const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (int, creature); stores the creature as counted pointer (poisoner, +0x14c) and adds the amount to +0x148; map:20461
VA_CHS_1_1(0x005d1170, 0x45)
void t_combat_creature::add_poison(int arg_0, t_combat_creature const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67885; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d11c0, 0x11, STATIC_INIT_DISPATCH, "combat_creature#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:67886; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d11e0, 0xd2, STATIC_CTOR, "combat_creature#12")

// name:C; dyninit; see ledger; map:67887
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_creature#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:67888; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d12c0, 0xa, STATIC_DTOR, "combat_creature#12")

namespace {

// confidence:A; read; sets the t_pain_mirror_action vtables, stores battlefield (+0xc), both counted creatures (+0x10, +0x14), (modify_spell_damage(.., 0x6a)+1)/2 and the bool; map:20462
VA_CHS_1_1(0x005d12d0, 0x117)
t_pain_mirror_action::t_pain_mirror_action(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_pain_mirror_action; formats the pain mirror message, takes the damage +0x18 on the creature +0x14, flinch animation, update_state; the ret 4 (one window argument) is in the split tail 1d15a0; map:20463
VA_CHS_1_1(0x005d14a0, 0x134)
void t_pain_mirror_action::execute(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function vftable of t_pain_mirror_action: resolves attacks, checks the creature +0xc is alive and the damage +0x10 positive, then starts animation 0x6a with a t_delay_effect on itself; map:20464
VA_CHS_1_1(0x005d15e0, 0x138)
void t_pain_mirror_action::operator()()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:67889; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d1f20, 0x20, STATIC_INIT_DISPATCH, combat_creature)

// name:A; map symbol; map:20465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_owned_ptr<t_combat_path_finder>::`default ctor closure'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; t_attackable_object slot 14: returns the byte at +0xa2c of the creature; the only inline virtual bool getter of t_combat_creature; map:20466
VA_CHS_1_1(0x005c19a0, 0x4)
bool t_combat_creature::is_blocking_attack() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_creature)

// confidence:A; read; slot 0; calls ~t_combat_creature, then ~t_has_defense on the virtual base at +0xc08, tests bit 0; shares its body with map 20467; map:20468
VA_CHS_1_1_COMPGEN(0x005c19b0, 0x29, VECTOR_DELETING_DTOR, t_combat_creature)

// name:A; map symbol; map:20469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_list::t_spell_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:20470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_list::~t_spell_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:20471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_influence_list::t_influence_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:20472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_influence_list::~t_influence_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:20473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_label>::~t_counted_ptr<t_combat_label>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_combat_creature::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the 14 sounds at +0xb78, the ai data at +0x9fc and all counted members, then ~t_abstract_creature and ~t_combat_actor; map:20475
VA_CHS_1_1(0x005c19e0, 0x2a5)
t_combat_creature::~t_combat_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:20476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::has_action(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_single_target(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_mass_effect(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool affects_defense(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool affects_offense(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_charges_base::recharge()
{
    // Body unavailable.
}

// confidence:A; read; thiscall with three spells, ret 0xc: returns true if spell == included, else has_spell(spell) and spell != excluded; get_total_hits calls it as (0x21, -1, param); only map member with (t_spell,t_spell,t_spell); map:20482
VA_CHS_1_1(0x005cbf50, 0x41)
bool t_combat_creature::consider_active(t_spell arg_0, t_spell arg_1, t_spell arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::adjust_for_charging_bonus(int& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_spell_damage(
    t_combat_creature const& arg_0,
    t_spell arg_1,
    t_abstract_grail_data_source const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20485
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_influence)

// confidence:B; anchor; virtual; map:20486
VA_CHS_1_1_COMPGEN(0x005c7080, 0x1e, SCALAR_DELETING_DTOR, t_creature_influence)

// confidence:A; read; copies the three vectors at +0, +0x2c, +0x3c (0x14 byte items with a string) and the bonuses; add_influence copies its bonus argument with it; map:20487
VA_CHS_1_1(0x005c73d0, 0x1ee)
t_creature_influence_bonus::t_creature_influence_bonus(t_creature_influence_bonus const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys the vectors at +0x3c, +0x2c and +0 of a local influence bonus in check_influence and set_binding; no counted pointer; map:20488
VA_CHS_1_1(0x005c7170, 0x9e)
t_creature_influence_bonus::~t_creature_influence_bonus()
{
    // Body unavailable.
}

// confidence:A; read; called by t_creature_influence's deleting dtor: releases the creature at +0x74, destroys the bonus at +8, then the t_counted_object base; map:20489
VA_CHS_1_1(0x005c70a0, 0xcd)
t_creature_influence::~t_creature_influence()
{
    // Body unavailable.
}

// name:A; map symbol; map:20490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_influence>::~t_counted_ptr<t_creature_influence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_battlefield_cell::get_terrain_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::is_quicksand() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::has_brush() const
{
    // Body unavailable.
}

// confidence:A; read; returns by value the counted animation at +0x64, which set_animation stores there and callers cast to t_play_combat_animation; map:20494
VA_CHS_1_1(0x005c9ab0, 0x1d)
t_counted_ptr<t_counted_idle_processor> t_combat_actor::get_animation() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_action_id t_play_combat_animation::get_action() const
{
    // Body unavailable.
}

// confidence:A; read; returns the counted handler at +0x58 of t_play_combat_animation through a hidden pointer; append_handler combines it and passes the result to set_end_handler; map:20496
VA_CHS_1_1(0x005cadc0, 0x1d)
t_handler_1<t_combat_creature&> t_play_combat_animation::get_end_handler() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores both t_sequence_actions vftables and copies the two by-value handlers to +0xc and +0x10; map:20497
VA_CHS_1_1(0x005cade0, 0xde)
t_sequence_actions::t_sequence_actions(
    t_handler_1<t_combat_creature&> arg_0,
    t_handler_1<t_combat_creature&> arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:20498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_actions)

// confidence:A; read; deleting destructor in slot 0 of t_sequence_actions, calls 1caee0 and frees on bit 0; shares its body with map 20498; map:20499
VA_CHS_1_1_COMPGEN(0x005caec0, 0x1e, SCALAR_DELETING_DTOR, t_sequence_actions)

namespace {

// confidence:A; read; releases the handlers +0x10 and +0xc and resets the function and counted object vftables; called by the deleting destructor of t_sequence_actions; map:20500
VA_CHS_1_1(0x005caee0, 0x81)
t_sequence_actions::~t_sequence_actions()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:20501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::can_use_rebirth() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_angle(t_direction arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::robe_blocked_damage() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_window* t_battlefield::get_window() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature>::~t_counted_ptr<t_creature>()
{
    // Body unavailable.
}

// confidence:A; read; counted pointer by value stored at +0xad0; called by the magic leech spell and with null from on_battlefield_destruction; map:20506
VA_CHS_1_1(0x005cfb40, 0x7b)
void t_combat_creature::set_magic_leech_client(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield& t_combat_reader::get_battlefield()
{
    // Body unavailable.
}

// name:A; map symbol; map:20508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield const& t_combat_writer::get_battlefield()
{
    // Body unavailable.
}

// name:A; map symbol; map:20509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_pain_mirror_action)

// confidence:A; read; slot 0 of both t_pain_mirror_action vtables; calls 1d1410, tests bit 0 and frees with operator delete; shares its body with map 20509; map:20510
VA_CHS_1_1_COMPGEN(0x005d13f0, 0x1e, SCALAR_DELETING_DTOR, t_pain_mirror_action)

namespace {

// confidence:A; read; destructor called by the t_pain_mirror_action deleting dtor: releases the counted creatures +0x14 and +0x10, then restores the t_abstract_function_0 and t_counted_object vtables; a list dtor would free nodes; map:20511
VA_CHS_1_1(0x005d1410, 0x81)
t_pain_mirror_action::~t_pain_mirror_action()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:20542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_creature&>* t_handler_1<t_combat_creature&>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_counted_ptr<t_creature_stack>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature const& t_counted_const_ptr<t_combat_creature>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_counted_idle_processor>::t_counted_ptr<t_counted_idle_processor>(
    t_counted_ptr<t_counted_idle_processor> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_idle_processor* t_counted_ptr<t_counted_idle_processor>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_influence>::t_counted_ptr<t_creature_influence>(t_creature_influence* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_influence* t_counted_ptr<t_creature_influence>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_influence* t_counted_ptr<t_creature_influence>::operator t_creature_influence*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_effect_window>::t_counted_ptr<t_spell_effect_window>(t_spell_effect_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_creature_ai_data>::t_owned_ptr<t_combat_creature_ai_data>(
    t_combat_creature_ai_data* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; destroys the pointee with ~t_combat_creature_ai_data 1d1d00 and frees it; unwound as t_combat_creature +0x9fc; map:20585
VA_CHS_1_1(0x005d1ac0, 0x19)
t_owned_ptr<t_combat_creature_ai_data>::~t_owned_ptr<t_combat_creature_ai_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_creature_ai_data>::reset(t_combat_creature_ai_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_ai_data* t_owned_ptr<t_combat_creature_ai_data>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_label>::t_counted_ptr<t_combat_label>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_label>& t_counted_ptr<t_combat_label>::operator=(t_combat_label* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_label* t_counted_ptr<t_combat_label>::operator t_combat_label*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_label* t_counted_ptr<t_combat_label>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_label& t_counted_ptr<t_combat_label>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_path_finder>::t_owned_ptr<t_combat_path_finder>(t_combat_path_finder* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys the pointee with the path finder destructor 1d1d20 and frees it; ~t_combat_creature_ai_data runs it on its two path finders at +0x30, teleport spell on +0x48; map:20594
VA_CHS_1_1(0x005d1b20, 0x19)
t_owned_ptr<t_combat_path_finder>::~t_owned_ptr<t_combat_path_finder>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_finder* t_owned_ptr<t_combat_path_finder>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_path_finder>::reset(t_combat_path_finder* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_finder& t_owned_ptr<t_combat_path_finder>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_ability enum_incr(t_creature_ability& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_play_combat_animation* t_counted_ptr<t_play_combat_animation>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>(
    t_counted_ptr<t_combat_label> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x20 bytes, stores the t_bound_handler<t_combat_creature> vftables, the creature and the 12-byte member pointer, returns it through ECX; map:20601
VA_CHS_1_1(0x005d1b40, 0x67)
t_handler bound_handler(t_combat_creature& arg_0, void (t_combat_creature::*)(void))
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x20 bytes, stores the t_bound_handler_2<t_combat_creature, t_window *, int> vftables, the creature and the member pointer; map:20602
VA_CHS_1_1(0x005d1bb0, 0x67)
t_handler_2<t_window*, int> bound_handler(
    t_combat_creature& arg_0,
    void (t_combat_creature::*)(t_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates a t_add_2nd_handler_1<t_window *, int> holding the by-value handler and the int, returns it through ECX and releases the argument; map:20603
VA_CHS_1_1(0x005d1c20, 0xbb)
t_handler_1<t_window*> add_2nd_argument(t_handler_2<t_window*, int> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, int>::~t_handler_2<t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, int>>::~t_counted_ptr<t_handler_base_2<t_window*, int>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature>::t_counted_ptr<t_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature>& t_counted_ptr<t_creature>::operator=(t_creature* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature& t_counted_ptr<t_creature>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_combat_creature_ai_data 1d1d00, then frees on bit 0; map:20611
VA_CHS_1_1_COMPGEN(0x005d1ce0, 0x1e, SCALAR_DELETING_DTOR, t_combat_creature_ai_data)

// name:A; map symbol; map:20612
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_path_finder)

// name:A; map symbol; map:20613
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_creature_influence>")

// confidence:A; read; eh vector destructor iterator over two owned path finder pointers at +0x30; called for the ai data of t_combat_creature +0x9fc; map:20614
VA_CHS_1_1(0x005d1d00, 0x13)
t_combat_creature_ai_data::~t_combat_creature_ai_data()
{
    // Body unavailable.
}

// confidence:A; read; frees the vectors +0x3c and +0xc and releases the shared body +0x30; destroys the path finders of the ai data and the local t_combat_path_finder of begin_panic (exception frame, so not merged); map:20615
VA_CHS_1_1(0x005d1d20, 0x8e)
t_combat_path_finder::~t_combat_path_finder()
{
    // Body unavailable.
}

// confidence:A; read; destroys the vector at +0x3c, the shared row table at +0x30 and the queue vector at +0xc; the t_combat_path_finder constructor unwinds its base with it; map:20616
VA_CHS_1_1(0x005e1980, 0x8f)
t_combat_path_finder_base::~t_combat_path_finder_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:20617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_queue::~t_combat_path_queue()
{
    // Body unavailable.
}

// name:A; map symbol; map:20619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, int>::t_handler_2<t_window*, int>(t_handler_base_2<t_window*, int>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, int>* t_handler_2<t_window*, int>::operator t_handler_base_2<t_window*, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_combat_creature>::t_bound_handler<t_combat_creature>(
    t_combat_creature& arg_0,
    void (t_combat_creature::*)(void)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function vftable of t_bound_handler<t_combat_creature>: adjusts the creature through its vbtable and calls the stored member pointer without arguments; map:20622
VA_CHS_1_1(0x005d1db0, 0x23)
void t_bound_handler<t_combat_creature>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:20623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_combat_creature, t_window*, int>::t_bound_handler_2<t_combat_creature, t_window*, int>(
    t_combat_creature& arg_0,
    void (t_combat_creature::*)(t_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function vftable of t_bound_handler_2<t_combat_creature, t_window *, int>: calls the stored member pointer with both arguments; map:20624
VA_CHS_1_1(0x005d1de0, 0x2f)
void t_bound_handler_2<t_combat_creature, t_window*, int>::operator()(t_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_window*, int>::t_add_2nd_handler_1<t_window*, int>(
    t_handler_base_2<t_window*, int>* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_window*, int>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20627
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_combat_creature>")

// name:A; map symbol; map:20628
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_combat_creature>")

// name:A; map symbol; map:20629
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_combat_creature, t_window*, int>")

// confidence:A; read; deleting destructor in slot 0 of t_bound_handler_2<t_combat_creature, t_window *, int>, calls 1d1e70; shares its body with map 20629; map:20630
VA_CHS_1_1_COMPGEN(0x005d1e10, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_combat_creature, t_window*, int>")

// name:A; map symbol; map:20631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, int>::t_handler_base_2<t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20632
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, int>")

// confidence:A; read; deleting destructor in slot 0 of t_add_2nd_handler_1<t_window *, int>, calls 1d1ea0; shares its body with map 20632; map:20633
VA_CHS_1_1_COMPGEN(0x005d1e50, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, int>")

// name:A; map symbol; map:20634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_combat_creature>::~t_bound_handler<t_combat_creature>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_function_2<void, t_window *, int> and t_counted_object vftables with the null check of the base cast; called by the deleting destructor of the bound handler; map:20635
VA_CHS_1_1(0x005d1e70, 0x21)
t_bound_handler_2<t_combat_creature, t_window*, int>::~t_bound_handler_2<t_combat_creature, t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, int>::~t_handler_base_2<t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, int>::~t_abstract_function_2<void, t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20638
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, int>")

// confidence:A; read; deleting destructor that stores the t_abstract_function_2<void, t_window *, int> vftable itself; slot 0 of that vftable; shares its body with map 20638; map:20639
VA_CHS_1_1_COMPGEN(0x005d1e30, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, int>")

// name:A; map symbol; map:20640
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_window*, int>")

// name:A; map symbol; map:20641
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, int>")

// name:A; map symbol; map:20642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, int>::t_abstract_function_2<void, t_window*, int>()
{
    // Body unavailable.
}

// confidence:A; read; releases the wrapped handler at +0x10, then stores the t_abstract_function_1<void, t_window *> and t_counted_object vftables; map:20643
VA_CHS_1_1(0x005d1ea0, 0x66)
t_add_2nd_handler_1<t_window*, int>::~t_add_2nd_handler_1<t_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_window*, int>::operator()(t_window* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_influence>::t_counted_ptr<t_creature_influence>(
    t_counted_ptr<t_creature_influence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_label* t_counted_ptr<t_combat_label>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object* implicit_cast(t_abstract_combat_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, int>>::t_counted_ptr<t_handler_base_2<t_window*, int>>(
    t_handler_base_2<t_window*, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, int>* t_counted_ptr<t_handler_base_2<t_window*, int>>::operator t_handler_base_2<t_window*, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, int>& t_counted_ptr<t_handler_base_2<t_window*, int>>::operator*() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1d1e10; map:20653
VA_CHS_1_1_COMPGEN(0x005d1f70, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_combat_creature, t_window*, int>")

// name:A; map symbol; map:20654
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, int>")

// name:A; map symbol; map:20655
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, int>")

// name:A; map symbol; map:20656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_pain_mirror_action)

// name:A; map symbol; map:20657
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_actions)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1c19b0; map:20658
VA_CHS_1_1_COMPGEN(0x005d1f90, 0x8, VECTOR_DELETING_DTOR, t_combat_creature)

// confidence:A; thunk; adjusts this by 0x91c and jumps to 1c44f0; map:20659
VA_CHS_1_1(0x005d1fa0, 0xb)
// [thunk]: public: virtual bool t_combat_creature::has_ability`adjustor{2332}'(t_creature_ability) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::belongs_to`vtordisp{-4, 576}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::controlled_by`vtordisp{-4, 576}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::is_active`vtordisp{-4, 576}'(t_spell) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20663
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_creature)

// name:A; map symbol; map:20664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_abstract_combat_creature::get_defense_basic`vtordisp{-4, 576}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_combat_creature::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20666
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_combat_creature>")

// === .rdata (28 symbols) ===

// confidence:B; rtti-order; map:43911
DATA_CHS_1_1_COMPGEN(0x008e9120, "const t_combat_creature::`vftable'{for `t_has_defense'}")

// confidence:A; rtti-name; map:43912
DATA_CHS_1_1_COMPGEN(0x008e9110, "const t_combat_creature::`vftable'")

// confidence:B; rtti-order; map:43913
DATA_CHS_1_1_COMPGEN(0x008e9130, "const t_combat_creature::`vftable'{for `t_attackable_object'}")

// confidence:B; rtti-order; map:43914
DATA_CHS_1_1_COMPGEN(0x008e917c, "const t_combat_creature::`vftable'{for `t_abstract_creature'}")

// confidence:B; rtti-order; map:43915
DATA_CHS_1_1_COMPGEN(0x008e9208, "const t_combat_creature::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:43916
DATA_CHS_1_1_COMPGEN(0x008e9220, "const t_combat_creature::`vftable'{for `t_combat_saveable_object'}")

// name:A; map symbol; map:43917
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`vbtable'{for `t_attackable_object'}")

// name:A; map symbol; map:43918
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`vbtable'{for `t_abstract_combat_creature'}")

// name:A; map symbol; map:43919
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ff8a3d70a3d70a3d800

// name:A; map symbol; map:43920
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4002a000000000000000

// name:A; map symbol; map:43921
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffed9999a0000000000

// name:A; map symbol; map:43922
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffecccccd0000000000

// name:A; map symbol; map:43923
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffec000000000000000

// name:A; map symbol; map:43924
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fffa000000000000000

// confidence:A; rtti-name; map:43925
DATA_CHS_1_1_COMPGEN(0x008e92f4, "const t_creature_influence::`vftable'")

// confidence:A; rtti-name; map:43926
DATA_CHS_1_1_COMPGEN(0x008e92fc, "const t_sequence_actions::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:43927
DATA_CHS_1_1_COMPGEN(0x008e9308, "const t_sequence_actions::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43928
DATA_CHS_1_1_COMPGEN(0x008e9310, "const t_pain_mirror_action::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43929
DATA_CHS_1_1_COMPGEN(0x008e931c, "const t_pain_mirror_action::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43930
DATA_CHS_1_1_COMPGEN(0x008e9328, "const t_bound_handler<t_combat_creature>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43931
DATA_CHS_1_1_COMPGEN(0x008e9334, "const t_bound_handler<t_combat_creature>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43932
DATA_CHS_1_1_COMPGEN(0x008e933c, "const t_bound_handler_2<t_combat_creature, t_window*, int>::`vftable'{for `t_abstract_function_2<void, t_window*, int>'}")

// confidence:B; rtti-order; map:43933
DATA_CHS_1_1_COMPGEN(0x008e9348, "const t_bound_handler_2<t_combat_creature, t_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43934
DATA_CHS_1_1_COMPGEN(0x008e935c, "const t_add_2nd_handler_1<t_window*, int>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43935
DATA_CHS_1_1_COMPGEN(0x008e9368, "const t_add_2nd_handler_1<t_window*, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, int>::`vftable'{for `t_abstract_function_2<void, t_window*, int>'}")

// name:A; map symbol; map:43937
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43938
DATA_CHS_1_1_COMPGEN(0x008e9350, "const t_abstract_function_2<void, t_window*, int>::`vftable'")

// === .rdata$r (55 symbols) ===

// name:A; map symbol; map:50711
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`RTTI Complete Object Locator'{for `t_has_defense'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_creature@@;vft=4e9110;col=511df0;td=5ac2b8;chd=511f50;offset=3080;cdOffset=0;validated-hierarchy; map:50712
DATA_CHS_1_1_COMPGEN(0x00911df0, "const t_combat_creature::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50713
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`RTTI Complete Object Locator'{for `t_attackable_object'}")

// name:A; map symbol; map:50714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// name:A; map symbol; map:50715
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=511e68;pmd=2528,-1,0;attributes=0;validated-hierarchy-link; map:50716
DATA_CHS_1_1_COMPGEN(0x00911e68, "t_uncopyable::`RTTI Base Class Descriptor at (2528, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_attackable_object@@;bcd=511e80;pmd=2488,-1,0;attributes=0;validated-hierarchy-link; map:50717
DATA_CHS_1_1_COMPGEN(0x00911e80, "t_attackable_object::`RTTI Base Class Descriptor at (2488, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_has_defense@@;bcd=511e98;pmd=0,160,4;attributes=16;validated-hierarchy-link; map:50718
DATA_CHS_1_1_COMPGEN(0x00911e98, "t_has_defense::`RTTI Base Class Descriptor at (0, 160, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_creature@@;bcd=511eb0;pmd=156,-1,0;attributes=0;validated-hierarchy-link; map:50719
DATA_CHS_1_1_COMPGEN(0x00911eb0, "t_abstract_creature::`RTTI Base Class Descriptor at (156, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_target@@;bcd=511ec8;pmd=0,160,8;attributes=16;validated-hierarchy-link; map:50720
DATA_CHS_1_1_COMPGEN(0x00911ec8, "t_abstract_target::`RTTI Base Class Descriptor at (0, 160, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_creature@@;bcd=511ee0;pmd=156,-1,0;attributes=0;validated-hierarchy-link; map:50721
DATA_CHS_1_1_COMPGEN(0x00911ee0, "t_abstract_combat_creature::`RTTI Base Class Descriptor at (156, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_creature@@;bcd=511ef8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50722
DATA_CHS_1_1_COMPGEN(0x00911ef8, "t_combat_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_creature@@;vft=4e9110;col=511df0;td=5ac2b8;chd=511f50;offset=3080;cdOffset=0;validated-hierarchy; map:50723
DATA_CHS_1_1_COMPGEN(0x00911f10, "t_combat_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_creature@@;vft=4e9110;col=511df0;td=5ac2b8;chd=511f50;offset=3080;cdOffset=0;validated-hierarchy; map:50724
DATA_CHS_1_1_COMPGEN(0x00911f50, "t_combat_creature::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50725
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_creature::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AUt_creature_influence_bonus@@;bcd=511f78;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50726
DATA_CHS_1_1_COMPGEN(0x00911f78, "t_creature_influence_bonus::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AUt_creature_influence@@;bcd=511f90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50727
DATA_CHS_1_1_COMPGEN(0x00911f90, "t_creature_influence::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AUt_creature_influence@@;vft=4e92f4;col=511fc8;td=5b2140;chd=511fb8;offset=0;cdOffset=0;validated-hierarchy; map:50728
DATA_CHS_1_1_COMPGEN(0x00911fa8, "t_creature_influence::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AUt_creature_influence@@;vft=4e92f4;col=511fc8;td=5b2140;chd=511fb8;offset=0;cdOffset=0;validated-hierarchy; map:50729
DATA_CHS_1_1_COMPGEN(0x00911fb8, "t_creature_influence::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AUt_creature_influence@@;vft=4e92f4;col=511fc8;td=5b2140;chd=511fb8;offset=0;cdOffset=0;validated-hierarchy; map:50730
DATA_CHS_1_1_COMPGEN(0x00911fc8, "const t_creature_influence::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sequence_actions@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e92fc;col=511fe0;td=5b2260;chd=512028;offset=8;cdOffset=0;validated-hierarchy; map:50731
DATA_CHS_1_1_COMPGEN(0x00911fe0, "const t_sequence_actions::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sequence_actions@?%C:\work\game\combat_creature.cpp2709912193@@;bcd=511ff8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50732
DATA_CHS_1_1_COMPGEN(0x00911ff8, "t_sequence_actions::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sequence_actions@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e92fc;col=511fe0;td=5b2260;chd=512028;offset=8;cdOffset=0;validated-hierarchy; map:50733
DATA_CHS_1_1_COMPGEN(0x00912010, "t_sequence_actions::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sequence_actions@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e92fc;col=511fe0;td=5b2260;chd=512028;offset=8;cdOffset=0;validated-hierarchy; map:50734
DATA_CHS_1_1_COMPGEN(0x00912028, "t_sequence_actions::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50735
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sequence_actions::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_pain_mirror_action@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e9310;col=512050;td=5b2318;chd=512098;offset=8;cdOffset=0;validated-hierarchy; map:50736
DATA_CHS_1_1_COMPGEN(0x00912050, "const t_pain_mirror_action::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_pain_mirror_action@?%C:\work\game\combat_creature.cpp2709912193@@;bcd=512068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50737
DATA_CHS_1_1_COMPGEN(0x00912068, "t_pain_mirror_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_pain_mirror_action@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e9310;col=512050;td=5b2318;chd=512098;offset=8;cdOffset=0;validated-hierarchy; map:50738
DATA_CHS_1_1_COMPGEN(0x00912080, "t_pain_mirror_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_pain_mirror_action@?%C:\work\game\combat_creature.cpp2709912193@@;vft=4e9310;col=512050;td=5b2318;chd=512098;offset=8;cdOffset=0;validated-hierarchy; map:50739
DATA_CHS_1_1_COMPGEN(0x00912098, "t_pain_mirror_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50740
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_pain_mirror_action::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_combat_creature@@@@;vft=4e9328;col=5120c0;td=5b2368;chd=512108;offset=8;cdOffset=0;validated-hierarchy; map:50741
DATA_CHS_1_1_COMPGEN(0x009120c0, "const t_bound_handler<t_combat_creature>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_combat_creature@@@@;bcd=5120d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50742
DATA_CHS_1_1_COMPGEN(0x009120d8, "t_bound_handler<t_combat_creature>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_combat_creature@@@@;vft=4e9328;col=5120c0;td=5b2368;chd=512108;offset=8;cdOffset=0;validated-hierarchy; map:50743
DATA_CHS_1_1_COMPGEN(0x009120f0, "t_bound_handler<t_combat_creature>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_combat_creature@@@@;vft=4e9328;col=5120c0;td=5b2368;chd=512108;offset=8;cdOffset=0;validated-hierarchy; map:50744
DATA_CHS_1_1_COMPGEN(0x00912108, "t_bound_handler<t_combat_creature>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50745
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_combat_creature>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_combat_creature@@PAVt_window@@H@@;vft=4e933c;col=512178;td=5b2408;chd=5121f0;offset=8;cdOffset=0;validated-hierarchy; map:50746
DATA_CHS_1_1_COMPGEN(0x00912178, "const t_bound_handler_2<t_combat_creature, t_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;bcd=512190;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50747
DATA_CHS_1_1_COMPGEN(0x00912190, "t_abstract_function_2<void, t_window*, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_window@@H@@;bcd=5121a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50748
DATA_CHS_1_1_COMPGEN(0x009121a8, "t_handler_base_2<t_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_combat_creature@@PAVt_window@@H@@;bcd=5121c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50749
DATA_CHS_1_1_COMPGEN(0x009121c0, "t_bound_handler_2<t_combat_creature, t_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_combat_creature@@PAVt_window@@H@@;vft=4e933c;col=512178;td=5b2408;chd=5121f0;offset=8;cdOffset=0;validated-hierarchy; map:50750
DATA_CHS_1_1_COMPGEN(0x009121d8, "t_bound_handler_2<t_combat_creature, t_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_combat_creature@@PAVt_window@@H@@;vft=4e933c;col=512178;td=5b2408;chd=5121f0;offset=8;cdOffset=0;validated-hierarchy; map:50751
DATA_CHS_1_1_COMPGEN(0x009121f0, "t_bound_handler_2<t_combat_creature, t_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50752
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_combat_creature, t_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@H@@;vft=4e935c;col=512218;td=5b2450;chd=512260;offset=8;cdOffset=0;validated-hierarchy; map:50753
DATA_CHS_1_1_COMPGEN(0x00912218, "const t_add_2nd_handler_1<t_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@H@@;bcd=512230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50754
DATA_CHS_1_1_COMPGEN(0x00912230, "t_add_2nd_handler_1<t_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@H@@;vft=4e935c;col=512218;td=5b2450;chd=512260;offset=8;cdOffset=0;validated-hierarchy; map:50755
DATA_CHS_1_1_COMPGEN(0x00912248, "t_add_2nd_handler_1<t_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@H@@;vft=4e935c;col=512218;td=5b2450;chd=512260;offset=8;cdOffset=0;validated-hierarchy; map:50756
DATA_CHS_1_1_COMPGEN(0x00912260, "t_add_2nd_handler_1<t_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50757
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50758
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, int>'}")

// name:A; map symbol; map:50759
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:50760
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;bcd=512130;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50762
DATA_CHS_1_1_COMPGEN(0x00912130, "t_abstract_function_2<void, t_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;vft=4e9350;col=512160;td=5b23a0;chd=512150;offset=0;cdOffset=0;validated-hierarchy; map:50763
DATA_CHS_1_1_COMPGEN(0x00912148, "t_abstract_function_2<void, t_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;vft=4e9350;col=512160;td=5b23a0;chd=512150;offset=0;cdOffset=0;validated-hierarchy; map:50764
DATA_CHS_1_1_COMPGEN(0x00912150, "t_abstract_function_2<void, t_window*, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;vft=4e9350;col=512160;td=5b23a0;chd=512150;offset=0;cdOffset=0;validated-hierarchy; map:50765
DATA_CHS_1_1_COMPGEN(0x00912160, "const t_abstract_function_2<void, t_window*, int>::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AUt_creature_influence_bonus@@;td=5b2110;validated-header; map:58201
DATA_CHS_1_1_COMPGEN(0x009b2110, "t_creature_influence_bonus `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AUt_creature_influence@@;td=5b2140;validated-header; map:58202
DATA_CHS_1_1_COMPGEN(0x009b2140, "t_creature_influence `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_counted_idle_processor@@;td=5b2190;validated-header; map:58203
DATA_CHS_1_1_COMPGEN(0x009b2190, "t_counted_idle_processor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_play_combat_animation@@;td=5b21b8;validated-header; map:58204
DATA_CHS_1_1_COMPGEN(0x009b21b8, "t_play_combat_animation `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sequence_actions@?%C:\work\game\combat_creature.cpp2709912193@@;td=5b2260;validated-header; map:58205
DATA_CHS_1_1_COMPGEN(0x009b2260, "t_sequence_actions `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature@@;td=5b22d8;validated-header; map:58206
DATA_CHS_1_1_COMPGEN(0x009b22d8, "t_creature `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_pain_mirror_action@?%C:\work\game\combat_creature.cpp2709912193@@;td=5b2318;validated-header; map:58207
DATA_CHS_1_1_COMPGEN(0x009b2318, "t_pain_mirror_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_combat_creature@@@@;td=5b2368;validated-header; map:58208
DATA_CHS_1_1_COMPGEN(0x009b2368, "t_bound_handler<t_combat_creature> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@H@@;td=5b23a0;validated-header; map:58209
DATA_CHS_1_1_COMPGEN(0x009b23a0, "t_abstract_function_2<void, t_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_window@@H@@;td=5b23d8;validated-header; map:58210
DATA_CHS_1_1_COMPGEN(0x009b23d8, "t_handler_base_2<t_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_combat_creature@@PAVt_window@@H@@;td=5b2408;validated-header; map:58211
DATA_CHS_1_1_COMPGEN(0x009b2408, "t_bound_handler_2<t_combat_creature, t_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@H@@;td=5b2450;validated-header; map:58212
DATA_CHS_1_1_COMPGEN(0x009b2450, "t_add_2nd_handler_1<t_window*, int> `RTTI Type Descriptor'")
