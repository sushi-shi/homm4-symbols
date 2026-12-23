// get_artifact_damage_modifier.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\get_artifact_damage_modifier.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 156/235 (A:138 B:9 C:9); unaccounted 79; skipped std 12.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (139 symbols) ===

namespace {

// name:A; map symbol; map:26703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_weapon_visitor::t_artifact_weapon_visitor(bool arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26704
VA_CHS_1_1(0x006c17f0, 0x39)
bool t_artifact_weapon_visitor::visit_combat(t_artifact_prop::t_combat& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; makes a t_artifact_weapon_visitor with the bool at +0xc, passes it to t_hero::accept and returns its sum at +8; called by t_hero::get_offense; map:26705
VA_CHS_1_1(0x006c1830, 0x64)
int get_artifact_damage_modifier(t_hero const& arg_0, bool arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_armor_visitor::t_artifact_armor_visitor(bool arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_artifact_armor_visitor: effect type 10 with the target of the visitor and the flag +0x10 or +0x11, chosen by its bool, set adds the value to +8; map:26707
VA_CHS_1_1(0x006c18a0, 0x43)
bool t_artifact_armor_visitor::visit_combat(t_artifact_prop::t_combat& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_artifact_armor_visitor with target 0 (hero) and the bool; returns the sum; called by t_hero::get_defense_bonus; map:26708
VA_CHS_1_1(0x006c18f0, 0x68)
int get_artifact_armor_value(t_hero const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_artifact_armor_visitor with target 3 (creatures) and the bool; returns the sum; called by t_creature::get_defense; map:26709
VA_CHS_1_1(0x006c1960, 0x6c)
int get_artifact_creature_defense_bonus(t_hero const& arg_0, bool arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_cost_visitor::t_spell_cost_visitor(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of t_spell_cost_visitor: when the spell set holds the spell adds the cost at +8 and multiplies the percentage at +0xc; map:26711
VA_CHS_1_1(0x006c19d0, 0x8c)
bool t_spell_cost_visitor::visit_spell_cost(t_artifact_prop::t_spell_cost_base& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_spell_cost_visitor with percentage 100 and the spell; returns max(1, get_spell_cost * percentage / 100 + sum); map:26712
VA_CHS_1_1(0x006c1a60, 0xa1)
int get_artifact_spell_cost(t_hero const& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_power_visitor::t_spell_power_visitor(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26714
VA_CHS_1_1(0x006c1b20, 0x7a)
bool t_spell_power_visitor::visit_spell_list(t_artifact_prop::t_spell_list_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_spell_power_visitor with the spell at +0xc; returns the sum at +8; called by t_hero::get_spell_power; map:26715
VA_CHS_1_1(0x006c1ba0, 0x64)
int get_artifact_spell_power_modifier(t_hero const& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_power_visitor::t_skill_power_visitor(t_skill_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_skill_power_visitor: effect type 0x32 with the skill of the visitor adds the value to +8; map:26717
VA_CHS_1_1(0x006c1c10, 0x30)
bool t_skill_power_visitor::visit_skill(t_artifact_prop::t_skill_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_skill_power_visitor with the skill at +0xc; returns the sum at +8; called by t_hero::get_skill_power; map:26718
VA_CHS_1_1(0x006c1c40, 0x64)
int get_artifact_skill_modifier(t_hero const& arg_0, t_skill_type arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:B; anchor; virtual; map:26719
VA_CHS_1_1(0x006c1cb0, 0x35)
bool t_sum_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; passes the target on and calls get_artifact_modifier with effect type 0x2a; called by t_creature::get_speed and t_hero::get_speed; map:26720
VA_CHS_1_1(0x006c1cf0, 0xc)
int get_artifact_speed_modifier(t_hero const& arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_sum_visitor with the effect type (EDX) and the target (stack); returns the sum; ret 4; called by the one-line get_artifact_ functions; map:65337
VA_CHS_1_1(0x006c1d00, 0x6e)
static int get_artifact_modifier(t_hero const& arg_0, t_artifact_effect_type arg_1, t_artifact_target arg_2)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 8 and target 3 (creatures); called by t_creature::get_offense; map:26721
VA_CHS_1_1(0x006c1d70, 0xd)
int get_artifact_creature_attack_bonus(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x26 and target 0; called by t_hero::compute_scouting_range; map:26722
VA_CHS_1_1(0x006c1d80, 0xd)
int get_artifact_scouting_bonus(t_hero const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 7 of t_income_visitor: adds the seven material amounts of the effect at +0x10 to the array at +8; map:26723
VA_CHS_1_1(0x006c1d90, 0x29)
bool t_income_visitor::visit_income(t_artifact_prop::t_income& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; clears the seven materials of the array and passes a t_income_visitor with it to t_hero::accept; called by t_hero::get_income; map:26724
VA_CHS_1_1(0x006c1dc0, 0x69)
void get_artifact_income(t_hero const& arg_0, t_material_array& arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_magic_weapon_visitor::t_magic_weapon_visitor(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_magic_weapon_visitor::get_damage(std::vector<int, std::allocator<int>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_magic_weapon_visitor: effect type 9 with target 0 and the flag +0x10 or +0x11, chosen by its bool, adds base value and a share by the number +0x1c to the damage of its type at +8; map:26727
VA_CHS_1_1(0x006c1e30, 0x52)
bool t_magic_weapon_visitor::visit_damage(t_artifact_prop::t_damage_bonus_base& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_magic_weapon_visitor with the hero field +0x644 and the bool; sizes the vector argument to 5, copies the five damage values into it and returns their sum; ret 4; map:26728
VA_CHS_1_1(0x006c1e90, 0xf6)
int get_artifact_damage(t_hero const& arg_0, bool arg_1, std::vector<int, std::allocator<int>>& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; takes the hero of the stack at param +8, returns 0 without one, else the t_magic_weapon_visitor sum with a local vector; ret 0; map:26729
VA_CHS_1_1(0x006c1f90, 0x103)
int get_artifact_damage(t_creature_stack const& arg_0, bool arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_visitor::t_terrain_visitor(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26731
VA_CHS_1_1(0x006c20a0, 0x2d)
bool t_terrain_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_terrain_visitor with the terrain at +8; returns the bool of t_hero::accept; called by t_hero::is_native_terrain; map:26732
VA_CHS_1_1(0x006c20d0, 0x5e)
bool has_terrain_artifact(t_hero const& arg_0, t_terrain_type arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_movement_visitor::t_movement_visitor(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_movement_visitor: tests the flag +0x11 or +0x10 of the effect as its bool +0xc says and adds the value to +8; map:26734
VA_CHS_1_1(0x006c2130, 0x2e)
bool t_movement_visitor::visit_movement(t_artifact_prop::t_movement& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_movement_visitor with the bool at +0xc; returns the sum; called by t_hero::get_army_move_bonus and get_army_move_multiplier; map:26735
VA_CHS_1_1(0x006c2160, 0x64)
int get_artifact_adventure_move_bonus(t_hero const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x19 and target 0; called by t_hero::get_maximum_spell_points; map:26736
VA_CHS_1_1(0x006c21d0, 0xd)
int get_artifact_spell_point_modifier(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x1a and target 0; called by t_hero::process_new_day; map:26737
VA_CHS_1_1(0x006c21e0, 0xd)
int get_artifact_spell_point_recovery(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x16 and target 0; called by t_creature_stack::get_luck_bonus; map:26738
VA_CHS_1_1(0x006c21f0, 0xd)
int get_artifact_luck(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x1b and target 0; called by t_creature_stack::get_morale_bonus; map:26739
VA_CHS_1_1(0x006c2200, 0xd)
int get_artifact_morale(t_hero const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resistance_visitor::t_resistance_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_resistance_visitor::get_modifier() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26742
VA_CHS_1_1(0x006c2210, 0x5b)
bool t_resistance_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_resistance_visitor; returns its value at +8; called by t_hero::get_magic_resistance; map:26743
VA_CHS_1_1(0x006c2270, 0x60)
int get_artifact_magic_resistance(t_hero const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:B; anchor; virtual; map:26744
VA_CHS_1_1(0x006c22d0, 0x59)
bool t_scroll_visitor::visit_spell(t_artifact_prop::t_single_spell& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 14 of t_scroll_visitor: for effect type 0x2c sets the bit of every spell of the set in the hero bitset<188> at +0x590; map:26745
VA_CHS_1_1(0x006c2330, 0xa5)
bool t_scroll_visitor::visit_spell_list(t_artifact_prop::t_spell_list_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; passes a t_scroll_visitor with the hero to t_hero::accept; called by t_hero::equip and t_hero::read; map:26746
VA_CHS_1_1(0x006c23e0, 0x58)
void set_artifact_spells(t_hero& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65338; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2440, 0x11, STATIC_INIT_DISPATCH, "get_artifact_damage_modifier#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65339; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2460, 0xd2, STATIC_CTOR, "get_artifact_damage_modifier#1")

// name:C; dyninit; see ledger; map:65340
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "get_artifact_damage_modifier#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65341; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2540, 0xa, STATIC_DTOR, "get_artifact_damage_modifier#1")

// confidence:C; dyninit-init; owner-conf-C; map:65342; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2550, 0x11, STATIC_INIT_DISPATCH, "get_artifact_damage_modifier#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65343; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2570, 0xd2, STATIC_CTOR, "get_artifact_damage_modifier#2")

// name:C; dyninit; see ledger; map:65344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "get_artifact_damage_modifier#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65345; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2650, 0xa, STATIC_DTOR, "get_artifact_damage_modifier#2")

// confidence:C; dyninit-init; owner-conf-C; map:65346; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2660, 0x11, STATIC_INIT_DISPATCH, "get_artifact_damage_modifier#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65347; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2680, 0xd2, STATIC_CTOR, "get_artifact_damage_modifier#3")

// name:C; dyninit; see ledger; map:65348
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "get_artifact_damage_modifier#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65349; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c2760, 0xa, STATIC_DTOR, "get_artifact_damage_modifier#3")

namespace {

// confidence:A; read; slot 10 of t_parchment_visitor: for effect type 0x14 tests the spells the hero knows, calls the learn function of the hero, appends one of three messages at +0xc and sets the used flag +0x1c; map:26747
VA_CHS_1_1(0x006c2770, 0x2ee)
bool t_parchment_visitor::visit_spell(t_artifact_prop::t_single_spell& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; makes a t_parchment_visitor for the hero, shows it every effect of the artifact, copies its message to the string argument and returns the used flag; ret 4; map:26748
VA_CHS_1_1(0x006c2a60, 0x159)
bool use_parchment(t_hero& arg_0, t_artifact const& arg_1, std::string* arg_2)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 1 of t_discount_visitor: for effect type 6 keeps the larger of its value +8 and the effect value +0xc; map:26749
VA_CHS_1_1(0x006c2d60, 0x28)
bool t_discount_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_discount_visitor starting at 0; returns its value at +8; called by t_creature_array::get_recruitment_discount; map:26750
VA_CHS_1_1(0x006c2d90, 0x60)
int get_artifact_recruitment_discount(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_modifier with effect type 0x10 and target 0; called by t_hero::get_hit_points; map:26751
VA_CHS_1_1(0x006c2df0, 0xd)
int get_artifact_health_bonus(t_hero const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:B; anchor; virtual; map:26752
VA_CHS_1_1(0x006c2e00, 0x1c)
bool t_effect_presence_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; has_effect with effect type 0x28 and no artifact pointer; called by t_creature_array::has_seamans_hat; map:26753
VA_CHS_1_1(0x006c2e20, 0xd)
bool has_seamans_hat(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_effect_presence_visitor with the effect type; when t_hero::accept returns true and the pointer is set stores the artifact there; ret 4; map:65350
VA_CHS_1_1(0x006c2e30, 0x78)
static bool has_effect(t_hero const& arg_0, t_artifact_effect_type arg_1, t_artifact const** arg_2)
{
    // Body unavailable.
}

// confidence:A; read; has_effect with effect type 0x24 and the artifact reference from EDX; called by t_battlefield::shackles_of_war_present; map:26754
VA_CHS_1_1(0x006c2eb0, 0xc)
bool has_shackles_of_war(t_hero const& arg_0, t_artifact const*& arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 2 of t_ability_presence_visitor: true when the effect target is 0 and its ability +0x10 equals the ability at +8; map:26755
VA_CHS_1_1(0x006c2ec0, 0x24)
bool t_ability_presence_visitor::visit_ability(t_artifact_prop::t_give_ability& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_ability_presence_visitor with the ability at +8; returns the bool of t_hero::accept; called by t_hero::has_ability; map:26756
VA_CHS_1_1(0x006c2ef0, 0x5e)
bool artifact_gives_ability(t_hero const& arg_0, t_creature_ability arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65351; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c31c0, 0x20, STATIC_INIT_DISPATCH, get_artifact_damage_modifier)

// name:A; map symbol; map:26757
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_weapon_visitor)

// name:A; map symbol; map:26758
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_weapon_visitor)

namespace {

// name:A; map symbol; map:26759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_weapon_visitor::~t_artifact_weapon_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_weapon_visitor::get_modifier() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26761
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_armor_visitor)

// name:A; map symbol; map:26762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_armor_visitor)

namespace {

// name:A; map symbol; map:26763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_armor_visitor::~t_artifact_armor_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26764
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_cost_visitor)

// name:A; map symbol; map:26765
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_cost_visitor)

namespace {

// confidence:A; read; jumps to ~t_artifact_effect_visitor; unwind destructor of the local visitor in every function here that makes one and called by the shared slot 0 of the visitors 2c2f50; stands behind get_artifact_spell_cost; shares its body with map 13674,19375,19379,19386,26759,26763,26772,26776,26781,26786,26789,26793,26796,26800,26806,26816,26822,26826; map:26766
VA_CHS_1_1(0x006c1b10, 0x5)
t_spell_cost_visitor::~t_spell_cost_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_spell_list_effect::has_spell(t_spell arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_spell_cost_visitor::get_modifier() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_spell_cost_visitor::get_percentage() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26770
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_power_visitor)

// name:A; map symbol; map:26771
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_power_visitor)

namespace {

// name:A; map symbol; map:26772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_power_visitor::~t_spell_power_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_spell_power_visitor::get_modifier() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_skill_power_visitor)

// name:A; map symbol; map:26775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_skill_power_visitor)

namespace {

// name:A; map symbol; map:26776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_power_visitor::~t_skill_power_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26777
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_skill_power_visitor::get_modifier() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sum_visitor::t_sum_visitor(t_artifact_effect_type arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26779
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sum_visitor)

// name:A; map symbol; map:26780
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sum_visitor)

namespace {

// name:A; map symbol; map:26781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sum_visitor::~t_sum_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_sum_visitor::get_modifier() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_income_visitor::t_income_visitor(t_material_array& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_income_visitor)

// name:A; map symbol; map:26785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_income_visitor)

namespace {

// name:A; map symbol; map:26786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_income_visitor::~t_income_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_magic_weapon_visitor)

// name:A; map symbol; map:26788
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_magic_weapon_visitor)

namespace {

// name:A; map symbol; map:26789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_magic_weapon_visitor::~t_magic_weapon_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_damage_type t_artifact_prop::t_damage_bonus_base::get_damage_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26791
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_terrain_visitor)

// name:A; map symbol; map:26792
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_terrain_visitor)

namespace {

// name:A; map symbol; map:26793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_visitor::~t_terrain_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26794
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_movement_visitor)

// name:A; map symbol; map:26795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_movement_visitor)

namespace {

// name:A; map symbol; map:26796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_movement_visitor::~t_movement_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_movement_visitor::get_modifier() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_resistance_visitor)

// name:A; map symbol; map:26799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_resistance_visitor)

namespace {

// name:A; map symbol; map:26800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resistance_visitor::~t_resistance_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::add_scroll_spell(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::add_book_spell(t_spell arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scroll_visitor::t_scroll_visitor(t_hero& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26804
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scroll_visitor)

// name:A; map symbol; map:26805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scroll_visitor)

namespace {

// name:A; map symbol; map:26806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scroll_visitor::~t_scroll_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_parchment_visitor::t_parchment_visitor(t_hero& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_parchment_visitor)

// confidence:B; anchor; virtual; map:26809
VA_CHS_1_1_COMPGEN(0x006c2bc0, 0x1e, VECTOR_DELETING_DTOR, t_parchment_visitor)

namespace {

// confidence:A; read; releases the string at +0xc and calls ~t_artifact_effect_visitor; called by slot 0 of t_parchment_visitor and in the unwind of use_parchment; map:26810
VA_CHS_1_1(0x006c2be0, 0x45)
t_parchment_visitor::~t_parchment_visitor()
{
    // Body unavailable.
}

// confidence:A; read; copies the string at +0xc of the t_parchment_visitor to the result pointer; use_parchment assigns the result to its message argument; ret 4; map:26811
VA_CHS_1_1(0x006c2c30, 0x128)
std::string t_parchment_visitor::get_message() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_parchment_visitor::used() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discount_visitor::t_discount_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_discount_visitor)

// name:A; map symbol; map:26815
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_discount_visitor)

namespace {

// name:A; map symbol; map:26816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discount_visitor::~t_discount_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_discount_visitor::get_result() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact const* t_artifact_effect_visitor::get_artifact() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_effect_presence_visitor::t_effect_presence_visitor(t_artifact_effect_type arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_effect_presence_visitor)

// name:A; map symbol; map:26821
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_effect_presence_visitor)

namespace {

// name:A; map symbol; map:26822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_effect_presence_visitor::~t_effect_presence_visitor()
{
    // Body unavailable.
}

// name:A; map symbol; map:26823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ability_presence_visitor::t_ability_presence_visitor(t_creature_ability arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_ability_presence_visitor)

// confidence:A; read; slot 0 of 19 artifact effect visitor classes (all but t_parchment_visitor and the base): calls their merged destructor 2c1b10, tests bit 0 and frees; stands behind artifact_gives_ability; shares its body with map 13672,13673,19373,19374,19377,19378,19384,19385,26757,26758,26761,26762,26764,26765,26770,26771,26774,26775,26779,26780,26784,26785,26787,26788,26791,26792,26794,26795,26798,26799,26804,26805,26814,26815,26820,26821,26824; map:26825
VA_CHS_1_1_COMPGEN(0x006c2f50, 0x1e, SCALAR_DELETING_DTOR, t_ability_presence_visitor)

namespace {

// name:A; map symbol; map:26826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ability_presence_visitor::~t_ability_presence_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (16 symbols) ===

// confidence:A; rtti-name; map:44559
DATA_CHS_1_1_COMPGEN(0x008eeb14, "const t_artifact_weapon_visitor::`vftable'")

// confidence:A; rtti-name; map:44560
DATA_CHS_1_1_COMPGEN(0x008eeb54, "const t_artifact_armor_visitor::`vftable'")

// confidence:A; rtti-name; map:44561
DATA_CHS_1_1_COMPGEN(0x008eeb94, "const t_spell_cost_visitor::`vftable'")

// confidence:A; rtti-name; map:44562
DATA_CHS_1_1_COMPGEN(0x008eebd4, "const t_spell_power_visitor::`vftable'")

// confidence:A; rtti-name; map:44563
DATA_CHS_1_1_COMPGEN(0x008eec14, "const t_skill_power_visitor::`vftable'")

// confidence:A; rtti-name; map:44564
DATA_CHS_1_1_COMPGEN(0x008eec54, "const t_sum_visitor::`vftable'")

// confidence:A; rtti-name; map:44565
DATA_CHS_1_1_COMPGEN(0x008eec94, "const t_income_visitor::`vftable'")

// confidence:A; rtti-name; map:44566
DATA_CHS_1_1_COMPGEN(0x008eecd4, "const t_magic_weapon_visitor::`vftable'")

// confidence:A; rtti-name; map:44567
DATA_CHS_1_1_COMPGEN(0x008eed14, "const t_terrain_visitor::`vftable'")

// confidence:A; rtti-name; map:44568
DATA_CHS_1_1_COMPGEN(0x008eed54, "const t_movement_visitor::`vftable'")

// confidence:A; rtti-name; map:44569
DATA_CHS_1_1_COMPGEN(0x008eed94, "const t_resistance_visitor::`vftable'")

// confidence:A; rtti-name; map:44570
DATA_CHS_1_1_COMPGEN(0x008eedd4, "const t_scroll_visitor::`vftable'")

// confidence:A; rtti-name; map:44571
DATA_CHS_1_1_COMPGEN(0x008eee14, "const t_parchment_visitor::`vftable'")

// confidence:A; rtti-name; map:44572
DATA_CHS_1_1_COMPGEN(0x008eee54, "const t_discount_visitor::`vftable'")

// confidence:A; rtti-name; map:44573
DATA_CHS_1_1_COMPGEN(0x008eee94, "const t_effect_presence_visitor::`vftable'")

// confidence:A; rtti-name; map:44574
DATA_CHS_1_1_COMPGEN(0x008eeed4, "const t_ability_presence_visitor::`vftable'")

// === .rdata$r (64 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51b950;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52656
DATA_CHS_1_1_COMPGEN(0x0091b950, "t_artifact_weapon_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb14;col=51b988;td=5be888;chd=51b978;offset=0;cdOffset=0;validated-hierarchy; map:52657
DATA_CHS_1_1_COMPGEN(0x0091b968, "t_artifact_weapon_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb14;col=51b988;td=5be888;chd=51b978;offset=0;cdOffset=0;validated-hierarchy; map:52658
DATA_CHS_1_1_COMPGEN(0x0091b978, "t_artifact_weapon_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb14;col=51b988;td=5be888;chd=51b978;offset=0;cdOffset=0;validated-hierarchy; map:52659
DATA_CHS_1_1_COMPGEN(0x0091b988, "const t_artifact_weapon_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_armor_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51b9a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52660
DATA_CHS_1_1_COMPGEN(0x0091b9a0, "t_artifact_armor_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_armor_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb54;col=51b9d8;td=5be8f0;chd=51b9c8;offset=0;cdOffset=0;validated-hierarchy; map:52661
DATA_CHS_1_1_COMPGEN(0x0091b9b8, "t_artifact_armor_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_armor_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb54;col=51b9d8;td=5be8f0;chd=51b9c8;offset=0;cdOffset=0;validated-hierarchy; map:52662
DATA_CHS_1_1_COMPGEN(0x0091b9c8, "t_artifact_armor_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_armor_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb54;col=51b9d8;td=5be8f0;chd=51b9c8;offset=0;cdOffset=0;validated-hierarchy; map:52663
DATA_CHS_1_1_COMPGEN(0x0091b9d8, "const t_artifact_armor_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_cost_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51b9f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52664
DATA_CHS_1_1_COMPGEN(0x0091b9f0, "t_spell_cost_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_cost_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb94;col=51ba28;td=5be958;chd=51ba18;offset=0;cdOffset=0;validated-hierarchy; map:52665
DATA_CHS_1_1_COMPGEN(0x0091ba08, "t_spell_cost_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_cost_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb94;col=51ba28;td=5be958;chd=51ba18;offset=0;cdOffset=0;validated-hierarchy; map:52666
DATA_CHS_1_1_COMPGEN(0x0091ba18, "t_spell_cost_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_cost_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeb94;col=51ba28;td=5be958;chd=51ba18;offset=0;cdOffset=0;validated-hierarchy; map:52667
DATA_CHS_1_1_COMPGEN(0x0091ba28, "const t_spell_cost_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51ba40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52668
DATA_CHS_1_1_COMPGEN(0x0091ba40, "t_spell_power_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eebd4;col=51ba78;td=5be9b8;chd=51ba68;offset=0;cdOffset=0;validated-hierarchy; map:52669
DATA_CHS_1_1_COMPGEN(0x0091ba58, "t_spell_power_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eebd4;col=51ba78;td=5be9b8;chd=51ba68;offset=0;cdOffset=0;validated-hierarchy; map:52670
DATA_CHS_1_1_COMPGEN(0x0091ba68, "t_spell_power_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eebd4;col=51ba78;td=5be9b8;chd=51ba68;offset=0;cdOffset=0;validated-hierarchy; map:52671
DATA_CHS_1_1_COMPGEN(0x0091ba78, "const t_spell_power_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_skill_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51ba90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52672
DATA_CHS_1_1_COMPGEN(0x0091ba90, "t_skill_power_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_skill_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec14;col=51bac8;td=5bea18;chd=51bab8;offset=0;cdOffset=0;validated-hierarchy; map:52673
DATA_CHS_1_1_COMPGEN(0x0091baa8, "t_skill_power_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_skill_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec14;col=51bac8;td=5bea18;chd=51bab8;offset=0;cdOffset=0;validated-hierarchy; map:52674
DATA_CHS_1_1_COMPGEN(0x0091bab8, "t_skill_power_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_skill_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec14;col=51bac8;td=5bea18;chd=51bab8;offset=0;cdOffset=0;validated-hierarchy; map:52675
DATA_CHS_1_1_COMPGEN(0x0091bac8, "const t_skill_power_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sum_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52676
DATA_CHS_1_1_COMPGEN(0x0091bae0, "t_sum_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sum_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec54;col=51bb18;td=5bea78;chd=51bb08;offset=0;cdOffset=0;validated-hierarchy; map:52677
DATA_CHS_1_1_COMPGEN(0x0091baf8, "t_sum_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sum_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec54;col=51bb18;td=5bea78;chd=51bb08;offset=0;cdOffset=0;validated-hierarchy; map:52678
DATA_CHS_1_1_COMPGEN(0x0091bb08, "t_sum_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sum_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec54;col=51bb18;td=5bea78;chd=51bb08;offset=0;cdOffset=0;validated-hierarchy; map:52679
DATA_CHS_1_1_COMPGEN(0x0091bb18, "const t_sum_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_income_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bb30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52680
DATA_CHS_1_1_COMPGEN(0x0091bb30, "t_income_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_income_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec94;col=51bb68;td=5bead0;chd=51bb58;offset=0;cdOffset=0;validated-hierarchy; map:52681
DATA_CHS_1_1_COMPGEN(0x0091bb48, "t_income_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_income_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec94;col=51bb68;td=5bead0;chd=51bb58;offset=0;cdOffset=0;validated-hierarchy; map:52682
DATA_CHS_1_1_COMPGEN(0x0091bb58, "t_income_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_income_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eec94;col=51bb68;td=5bead0;chd=51bb58;offset=0;cdOffset=0;validated-hierarchy; map:52683
DATA_CHS_1_1_COMPGEN(0x0091bb68, "const t_income_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_magic_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bb80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52684
DATA_CHS_1_1_COMPGEN(0x0091bb80, "t_magic_weapon_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_magic_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eecd4;col=51bbb8;td=5beb30;chd=51bba8;offset=0;cdOffset=0;validated-hierarchy; map:52685
DATA_CHS_1_1_COMPGEN(0x0091bb98, "t_magic_weapon_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_magic_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eecd4;col=51bbb8;td=5beb30;chd=51bba8;offset=0;cdOffset=0;validated-hierarchy; map:52686
DATA_CHS_1_1_COMPGEN(0x0091bba8, "t_magic_weapon_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_magic_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eecd4;col=51bbb8;td=5beb30;chd=51bba8;offset=0;cdOffset=0;validated-hierarchy; map:52687
DATA_CHS_1_1_COMPGEN(0x0091bbb8, "const t_magic_weapon_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_terrain_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bbd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52688
DATA_CHS_1_1_COMPGEN(0x0091bbd0, "t_terrain_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_terrain_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed14;col=51bc08;td=5beb90;chd=51bbf8;offset=0;cdOffset=0;validated-hierarchy; map:52689
DATA_CHS_1_1_COMPGEN(0x0091bbe8, "t_terrain_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_terrain_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed14;col=51bc08;td=5beb90;chd=51bbf8;offset=0;cdOffset=0;validated-hierarchy; map:52690
DATA_CHS_1_1_COMPGEN(0x0091bbf8, "t_terrain_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_terrain_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed14;col=51bc08;td=5beb90;chd=51bbf8;offset=0;cdOffset=0;validated-hierarchy; map:52691
DATA_CHS_1_1_COMPGEN(0x0091bc08, "const t_terrain_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_movement_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bc20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52692
DATA_CHS_1_1_COMPGEN(0x0091bc20, "t_movement_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_movement_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed54;col=51bc58;td=5bebf0;chd=51bc48;offset=0;cdOffset=0;validated-hierarchy; map:52693
DATA_CHS_1_1_COMPGEN(0x0091bc38, "t_movement_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_movement_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed54;col=51bc58;td=5bebf0;chd=51bc48;offset=0;cdOffset=0;validated-hierarchy; map:52694
DATA_CHS_1_1_COMPGEN(0x0091bc48, "t_movement_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_movement_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed54;col=51bc58;td=5bebf0;chd=51bc48;offset=0;cdOffset=0;validated-hierarchy; map:52695
DATA_CHS_1_1_COMPGEN(0x0091bc58, "const t_movement_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_resistance_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bc70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52696
DATA_CHS_1_1_COMPGEN(0x0091bc70, "t_resistance_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_resistance_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed94;col=51bca8;td=5bec50;chd=51bc98;offset=0;cdOffset=0;validated-hierarchy; map:52697
DATA_CHS_1_1_COMPGEN(0x0091bc88, "t_resistance_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_resistance_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed94;col=51bca8;td=5bec50;chd=51bc98;offset=0;cdOffset=0;validated-hierarchy; map:52698
DATA_CHS_1_1_COMPGEN(0x0091bc98, "t_resistance_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_resistance_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eed94;col=51bca8;td=5bec50;chd=51bc98;offset=0;cdOffset=0;validated-hierarchy; map:52699
DATA_CHS_1_1_COMPGEN(0x0091bca8, "const t_resistance_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scroll_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bcc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52700
DATA_CHS_1_1_COMPGEN(0x0091bcc0, "t_scroll_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scroll_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eedd4;col=51bcf8;td=5becb0;chd=51bce8;offset=0;cdOffset=0;validated-hierarchy; map:52701
DATA_CHS_1_1_COMPGEN(0x0091bcd8, "t_scroll_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scroll_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eedd4;col=51bcf8;td=5becb0;chd=51bce8;offset=0;cdOffset=0;validated-hierarchy; map:52702
DATA_CHS_1_1_COMPGEN(0x0091bce8, "t_scroll_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scroll_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eedd4;col=51bcf8;td=5becb0;chd=51bce8;offset=0;cdOffset=0;validated-hierarchy; map:52703
DATA_CHS_1_1_COMPGEN(0x0091bcf8, "const t_scroll_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_parchment_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bd10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52704
DATA_CHS_1_1_COMPGEN(0x0091bd10, "t_parchment_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_parchment_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee14;col=51bd48;td=5bed78;chd=51bd38;offset=0;cdOffset=0;validated-hierarchy; map:52705
DATA_CHS_1_1_COMPGEN(0x0091bd28, "t_parchment_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_parchment_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee14;col=51bd48;td=5bed78;chd=51bd38;offset=0;cdOffset=0;validated-hierarchy; map:52706
DATA_CHS_1_1_COMPGEN(0x0091bd38, "t_parchment_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_parchment_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee14;col=51bd48;td=5bed78;chd=51bd38;offset=0;cdOffset=0;validated-hierarchy; map:52707
DATA_CHS_1_1_COMPGEN(0x0091bd48, "const t_parchment_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_discount_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bd60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52708
DATA_CHS_1_1_COMPGEN(0x0091bd60, "t_discount_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_discount_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee54;col=51bd98;td=5bedd8;chd=51bd88;offset=0;cdOffset=0;validated-hierarchy; map:52709
DATA_CHS_1_1_COMPGEN(0x0091bd78, "t_discount_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_discount_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee54;col=51bd98;td=5bedd8;chd=51bd88;offset=0;cdOffset=0;validated-hierarchy; map:52710
DATA_CHS_1_1_COMPGEN(0x0091bd88, "t_discount_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_discount_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee54;col=51bd98;td=5bedd8;chd=51bd88;offset=0;cdOffset=0;validated-hierarchy; map:52711
DATA_CHS_1_1_COMPGEN(0x0091bd98, "const t_discount_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_effect_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51bdb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52712
DATA_CHS_1_1_COMPGEN(0x0091bdb0, "t_effect_presence_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_effect_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee94;col=51bde8;td=5bee38;chd=51bdd8;offset=0;cdOffset=0;validated-hierarchy; map:52713
DATA_CHS_1_1_COMPGEN(0x0091bdc8, "t_effect_presence_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_effect_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee94;col=51bde8;td=5bee38;chd=51bdd8;offset=0;cdOffset=0;validated-hierarchy; map:52714
DATA_CHS_1_1_COMPGEN(0x0091bdd8, "t_effect_presence_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_effect_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eee94;col=51bde8;td=5bee38;chd=51bdd8;offset=0;cdOffset=0;validated-hierarchy; map:52715
DATA_CHS_1_1_COMPGEN(0x0091bde8, "const t_effect_presence_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ability_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;bcd=51be00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52716
DATA_CHS_1_1_COMPGEN(0x0091be00, "t_ability_presence_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ability_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeed4;col=51be38;td=5beea0;chd=51be28;offset=0;cdOffset=0;validated-hierarchy; map:52717
DATA_CHS_1_1_COMPGEN(0x0091be18, "t_ability_presence_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ability_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeed4;col=51be38;td=5beea0;chd=51be28;offset=0;cdOffset=0;validated-hierarchy; map:52718
DATA_CHS_1_1_COMPGEN(0x0091be28, "t_ability_presence_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ability_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;vft=4eeed4;col=51be38;td=5beea0;chd=51be28;offset=0;cdOffset=0;validated-hierarchy; map:52719
DATA_CHS_1_1_COMPGEN(0x0091be38, "const t_ability_presence_visitor::`RTTI Complete Object Locator'")

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5be888;validated-header; map:58649
DATA_CHS_1_1_COMPGEN(0x009be888, "t_artifact_weapon_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_armor_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5be8f0;validated-header; map:58650
DATA_CHS_1_1_COMPGEN(0x009be8f0, "t_artifact_armor_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_cost_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5be958;validated-header; map:58651
DATA_CHS_1_1_COMPGEN(0x009be958, "t_spell_cost_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5be9b8;validated-header; map:58652
DATA_CHS_1_1_COMPGEN(0x009be9b8, "t_spell_power_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_skill_power_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bea18;validated-header; map:58653
DATA_CHS_1_1_COMPGEN(0x009bea18, "t_skill_power_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sum_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bea78;validated-header; map:58654
DATA_CHS_1_1_COMPGEN(0x009bea78, "t_sum_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_income_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bead0;validated-header; map:58655
DATA_CHS_1_1_COMPGEN(0x009bead0, "t_income_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_magic_weapon_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5beb30;validated-header; map:58656
DATA_CHS_1_1_COMPGEN(0x009beb30, "t_magic_weapon_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_terrain_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5beb90;validated-header; map:58657
DATA_CHS_1_1_COMPGEN(0x009beb90, "t_terrain_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_movement_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bebf0;validated-header; map:58658
DATA_CHS_1_1_COMPGEN(0x009bebf0, "t_movement_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_resistance_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bec50;validated-header; map:58659
DATA_CHS_1_1_COMPGEN(0x009bec50, "t_resistance_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scroll_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5becb0;validated-header; map:58660
DATA_CHS_1_1_COMPGEN(0x009becb0, "t_scroll_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_parchment_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bed78;validated-header; map:58661
DATA_CHS_1_1_COMPGEN(0x009bed78, "t_parchment_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_discount_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bedd8;validated-header; map:58662
DATA_CHS_1_1_COMPGEN(0x009bedd8, "t_discount_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_effect_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5bee38;validated-header; map:58663
DATA_CHS_1_1_COMPGEN(0x009bee38, "t_effect_presence_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ability_presence_visitor@?%C:\work\game\get_artifact_damage_modifier.cpp2099213924@@;td=5beea0;validated-header; map:58664
DATA_CHS_1_1_COMPGEN(0x009beea0, "t_ability_presence_visitor `RTTI Type Descriptor'")
