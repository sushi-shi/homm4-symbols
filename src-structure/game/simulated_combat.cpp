// simulated_combat.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 57/119 (A:46 B:5 C:6); unaccounted 62; skipped std 43.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (103 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62773; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be5f0, 0x15, STATIC_INIT_DISPATCH, "simulated_combat#1")

// name:C; dyninit; see ledger; map:62774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#1")

// confidence:C; dyninit-init; owner-conf-C; map:62775; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be610, 0x15, STATIC_INIT_DISPATCH, "simulated_combat#2")

// name:C; dyninit; see ledger; map:62776
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#2")

// confidence:C; dyninit-init; owner-conf-C; map:62777; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be630, 0x15, STATIC_INIT_DISPATCH, "simulated_combat#3")

// name:C; dyninit; see ledger; map:62778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#3")

// confidence:C; dyninit-init; owner-conf-C; map:62779; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be650, 0x15, STATIC_INIT_DISPATCH, "simulated_combat#4")

// name:C; dyninit; see ledger; map:62780
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#4")

// confidence:C; dyninit-init; owner-conf-C; map:62781; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be670, 0x10, STATIC_INIT_DISPATCH, "simulated_combat#5")

// name:C; dyninit; see ledger; map:62782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#5")

// confidence:C; dyninit-init; owner-conf-C; map:62783; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be680, 0x15, STATIC_INIT_DISPATCH, "simulated_combat#6")

// name:C; dyninit; see ledger; map:62784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "simulated_combat#6")

// confidence:A; read; passes the creature stack, index, bool and player to the t_abstract_combat_creature constructor, stores the t_simulated_combat_creature vftables, effectiveness and grail source +0x93c; ret 32 with virtual base flag; map:37231
VA_CHS_1_1(0x007be6a0, 0x169)
t_simulated_combat_creature::t_simulated_combat_creature(
    t_creature_stack* arg_0,
    int arg_1,
    bool arg_2,
    double arg_3,
    t_abstract_grail_data_source const& arg_4,
    t_player const* arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; copies the abstract combat creature part at +0x9c of the t_combat_creature, stores the t_simulated_combat_creature vftables, takes position from the map point and passes on the enchantment list; ret 8; map:37232
VA_CHS_1_1(0x007be940, 0x2d2)
t_simulated_combat_creature::t_simulated_combat_creature(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x30 of the combat creature part of t_simulated_combat_creature: returns the grail source at +0x93c that the constructor stored; map:37233
VA_CHS_1_1(0x007bee50, 0x7)
t_abstract_grail_data_source const& t_simulated_combat_creature::get_grail_data() const
{
    // Body unavailable.
}

// confidence:A; read; adds the int to the wounds, turns whole hit point amounts into lost creatures and notes the times of first loss and death from the second int; do_attack and cast_damage call it; map:37234
VA_CHS_1_1(0x007bee60, 0x94)
void t_simulated_combat_creature::add_wounds(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simulated_combat_creature::can_retaliate(t_simulated_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simulated_combat_creature::can_shoot() const
{
    // Body unavailable.
}

// confidence:A; read; resolves first strike abilities (0x2e, 0x25, 0x33, 0x4e) and trades get_damage results through add_wounds for the given number of attacks; ret 20 = target, bool, bool, int, int; map:37237
VA_CHS_1_1(0x007bef00, 0x188)
void t_simulated_combat_creature::do_attack(
    t_simulated_combat_creature& arg_0,
    bool arg_1,
    bool arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::do_melee(t_simulated_combat_creature& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::do_ranged_attack(t_simulated_combat_creature& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; distance of both positions decides ranged, takes damage range, number, range effect and get_damage_modifier against the target's defense and returns an int; map:37240
VA_CHS_1_1(0x007bf090, 0x11a)
int t_simulated_combat_creature::get_damage(t_simulated_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::process_new_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:37242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::heal(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; subtracts the int from the wounds and, when below zero, raises the number of creatures up to get_original_number: resurrect, heal would not add creatures; map:37243
VA_CHS_1_1(0x007bf1b0, 0x88)
void t_simulated_combat_creature::resurrect(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_enchantment(t_spell arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; makes an empty t_combat_action_message and forwards its three arguments with it to the virtual set_spell in slot 0x20, the last one as the spell source: set_spell(t_spell, int, t_spell_source); map:37245
VA_CHS_1_1(0x007bf240, 0xb1)
void t_simulated_combat_creature::set_spell(t_spell arg_0, int arg_1, t_spell_source arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x20 of the combat creature part of t_simulated_combat_creature: returns if the 0xc-byte enchantment entry of the spell is set, else fills it by AI spell type; ret 16; map:37246
VA_CHS_1_1(0x007bf300, 0x2e0)
void t_simulated_combat_creature::set_spell(
    t_spell arg_0,
    t_combat_action_message const& arg_1,
    int arg_2,
    t_spell_source arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::cast_spell_on(t_spell arg_0, t_simulated_combat_creature& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds lists, two creature arrays and two t_cached_grail_data_source or null sources for the players or the town, calls add_creatures and tests the map cell; ret 28 = seven arguments; map:37248
VA_CHS_1_1(0x007bf5e0, 0x3fe)
t_simulated_combat::t_simulated_combat(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_creature_array& arg_2,
    t_player* arg_3,
    t_adventure_map& arg_4,
    t_adv_map_point const& arg_5,
    t_town* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; called twice by the t_simulated_combat constructor: for each of 7 stacks that can fight news a t_simulated_combat_creature and appends it to the list; ret 20 = bool, double, grail source, player; map:62785
VA_CHS_1_1(0x007bf9e0, 0x1a5)
static void add_creatures(
    t_creature_array& arg_0,
    t_simulated_combat_creature_list& arg_1,
    bool arg_2,
    double arg_3,
    t_abstract_grail_data_source const& arg_4,
    t_player const* arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; takes arrays of creature arrays and players in a loop of two, two grail sources by reference and a bool for +0xf4; ret 24, called by predict_combat; map:37249
VA_CHS_1_1(0x007bfb90, 0x213)
t_simulated_combat::t_simulated_combat(
    t_creature_array** arg_0,
    t_player** arg_1,
    t_town* arg_2,
    bool arg_3,
    t_abstract_grail_data_source const& arg_4,
    t_abstract_grail_data_source const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; destroys the arrays at +0x48, +0x30 and +0x24, the creature list +0x18 and the vector +8 of a t_simulated_combat; value_of_combat and predict_combat unwind their local with it; map:37250
VA_CHS_1_1(0x007bfdb0, 0x139)
t_simulated_combat::~t_simulated_combat()
{
    // Body unavailable.
}

// confidence:A; read; wraps the creature pointer argument in a counted pointer and appends it to the creature list at +0x18; predict_combat fills the combat with it; map:37251
VA_CHS_1_1(0x007bfef0, 0xb1)
void t_simulated_combat::add(t_simulated_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; add_wounds of get_spell_damage on the target, then the same on other enemies the spell can_affect_target up to the spell's AI value; case 2 of cast_spell; map:37252
VA_CHS_1_1(0x007bffb0, 0x198)
void t_simulated_combat::cast_damage(
    t_simulated_combat_creature& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; power times effect less the target's magic resistance (slot 0x1f), limited to the target's total hits; caster in ECX, spell in EDX, ret 8 = target and power; map:62786
VA_CHS_1_1(0x007c0150, 0x8b)
static int get_spell_damage(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature const& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; pays the spell points, mass spells go over the list, else a switch on get_ai_spell_type: damage, drain, sacrifice, summoning, enchantment; ret 16; map:37253
VA_CHS_1_1(0x007c01e0, 0x2c0)
void t_simulated_combat::cast_spell(
    t_simulated_combat_creature& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature* arg_2,
    t_simulated_combat_creature* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_creature of get_summoned_creature with the spell power as number and a t_simulated_combat_creature for it and appends it to the list; case 7 of cast_spell; map:37254
VA_CHS_1_1(0x007c04a0, 0x202)
void t_simulated_combat::cast_summoning(t_simulated_combat_creature& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; picks the nearest enemy, compares get_damage with choose_spell, then casts, shoots or moves and fights through do_attack; returns whether it acted; map:37255
VA_CHS_1_1(0x007c06b0, 0x3b6)
bool t_simulated_combat::choose_action(t_simulated_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for a damage spell adds up the damage to enemies it can affect and returns the best sum with the target through the reference; case 2 of choose_spell; map:37256
VA_CHS_1_1(0x007c0a70, 0x29a)
int t_simulated_combat::choose_damage_target(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature*& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; finds the friendly creature with most lost hits for resurrection (spell 0xc2) and another friendly one to give up (0x88); case 6 of choose_spell, two reference results; map:37257
VA_CHS_1_1(0x007c0d30, 0x1a1)
int t_simulated_combat::choose_sacrifice_target(
    t_simulated_combat_creature const& arg_0,
    t_simulated_combat_creature*& arg_1,
    t_simulated_combat_creature*& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; for each spell the creature knows values it by AI type through get_mass_spell_value and the choose_..._target functions and keeps the best with its targets; ret 16; map:37258
VA_CHS_1_1(0x007c0ee0, 0x1c0)
int t_simulated_combat::choose_spell(
    t_simulated_combat_creature const& arg_0,
    t_spell& arg_1,
    t_simulated_combat_creature*& arg_2,
    t_simulated_combat_creature*& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; loops over the creature list, can_affect_target and get_spell_target_value, keeps the best value and target through the reference; default case of choose_spell; ret 12; map:37259
VA_CHS_1_1(0x007c10a0, 0xde)
int t_simulated_combat::choose_spell_target(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature*& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simulated_combat::choose_spell_target(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature*& arg_2,
    t_simulated_combat_creature*& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:62787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_summoning_value(t_simulated_combat_creature const& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sums hit points and get_spell_target_value per side over all affected creatures and compares both sides; choose_spell calls it for mass spells (flag 0x100000); ret 8; map:37261
VA_CHS_1_1(0x007c1180, 0x183)
int t_simulated_combat::get_mass_spell_value(t_simulated_combat_creature const& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; switch on get_ai_spell_type with a value for one target: enchantments by AI value, damage by get_spell_damage, drain, heal by wounds, resurrection by lost hits; ret 12; map:37262
VA_CHS_1_1(0x007c1310, 0x408)
int t_simulated_combat::get_spell_target_value(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:62788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_enchantment_value(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature const& arg_2,
    int arg_3,
    bool const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; sets the result +0xf0 to -1 and the round +0x11c to 1, computes both sides' offense and defense factors +0xf8/+0x108 from the stacks and copies them into the creatures; first call of run; map:37263
VA_CHS_1_1(0x007c1720, 0x1a6)
void t_simulated_combat::initialize()
{
    // Body unavailable.
}

// confidence:A; read; calls initialize, then select_next_creature and choose_action until nobody acts, resets the acted flags each round and sets the result 0, 4 or 8 at +0xf0; map:37264
VA_CHS_1_1(0x007c18d0, 0x105)
void t_simulated_combat::run()
{
    // Body unavailable.
}

// confidence:A; read; pushes losses, players, result, map point and town and calls report_combat_results with its frame argument; ret 4; map:37265
VA_CHS_1_1(0x007c19e0, 0x2d)
void t_simulated_combat::report_results(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resurrect(1) for heroes when no human took part, then redistribute_artifacts, record_losses and update_original_army per creature, consolidate and post_process_combat_results; ret 4; map:37266
VA_CHS_1_1(0x007c1a10, 0x10c)
void t_simulated_combat::record_results(t_adventure_frame* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clear_temporary_bonuses on all stacks of both armies, copies the artifact list +8 and calls post_process_apply_combat_surrender with its three arguments; ret 12; map:37267
VA_CHS_1_1(0x007c1b20, 0x75)
void t_simulated_combat::finalize_combat(
    t_adventure_frame* arg_0,
    bool const* arg_1,
    t_counted_ptr<t_army>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; walks the creature list for the living creature that has not acted (+0x18) with the highest speed (slot 0x15), ties go to the other side than the bool argument; called by run: select_next_creature; map:37268
VA_CHS_1_1(0x007c1ba0, 0x76)
t_simulated_combat_creature* t_simulated_combat::select_next_creature(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the double argument in +0x930 of every listed creature whose side +0x10 equals the bool argument; ret 12; map:37269
VA_CHS_1_1(0x007c1c20, 0x3d)
void t_simulated_combat::set_effectiveness(bool arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; update_original_army for the creatures of side 0 only, then consolidates the armies without a player; called by survives_combat_series; map:37270
VA_CHS_1_1(0x007c1c60, 0x48)
void t_simulated_combat::update_attacking_force()
{
    // Body unavailable.
}

// confidence:A; read; builds two t_ai_army objects of the survivors, uses scale_for_combat_aggression, experience, necromancy and resurrection values, -500000 on defeat; float result for value_of_combat; map:37271
VA_CHS_1_1(0x007c1cb0, 0x3f4)
float t_simulated_combat::query_combat_value() const
{
    // Body unavailable.
}

// confidence:A; read; builds a t_ai_army of the surviving attackers and returns 1 - its ai_value / the original's; called by value_lost_in_combat; map:37272
VA_CHS_1_1(0x007c20b0, 0x17e)
float t_simulated_combat::query_value_drop() const
{
    // Body unavailable.
}

// confidence:A; read; returns this + 0x48, the two t_creature_arrays record_losses fills; called by run_combat; map:37273
VA_CHS_1_1(0x007c2230, 0x4)
t_creature_array const* t_simulated_combat::get_losses() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62789; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007c2350, 0x20)
// simulated_combat$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62791; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007c2370, 0x5c)
// simulated_combat$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// simulated_combat$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// simulated_combat$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// simulated_combat$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_simulated_combat_creature)

// confidence:B; anchor; virtual; map:37275
VA_CHS_1_1_COMPGEN(0x007be810, 0x29, SCALAR_DELETING_DTOR, t_simulated_combat_creature)

// name:A; map symbol; map:37276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_simulated_combat_creature::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_simulated_combat_creature deleting dtor; destroys both spell immunity maps and the counted pointer of the t_abstract_combat_creature part; map:37277
VA_CHS_1_1(0x007be840, 0xf8)
t_simulated_combat_creature::~t_simulated_combat_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:37278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_creature::t_abstract_combat_creature(t_abstract_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_target::t_abstract_target(t_abstract_target const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simulated_combat_creature::get_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_creature::set_retaliated(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_abstract_creature::get_damage_modifier(t_has_defense const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool affects_magic(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_position(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_combat_creature_list::t_simulated_combat_creature_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:37287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_combat_creature_list::~t_simulated_combat_creature_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:37288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_owned_ptr<t_abstract_grail_data_source>::`default ctor closure'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_spell_damage(
    t_simulated_combat_creature const& arg_0,
    t_spell arg_1,
    t_simulated_combat_creature const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_simulated_combat_creature::get_spell_defense() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_simulated_combat_creature::get_spell_offense() const
{
    // Body unavailable.
}

// confidence:A; read; returns hit points (slot 0xc) times number +0x20 less the wounds: get_total_hits, used by choose_damage_target as damage limit; map:37292
VA_CHS_1_1(0x007c0d10, 0x1e)
int t_simulated_combat_creature::get_total_hits() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_creature::set_spell_points(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_simulated_combat_creature::get_effectiveness() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_defense(double arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_offense(double arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simulated_combat_creature::casts_spells() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_first_casualty_time(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_lifespan(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat_creature::set_effectiveness(double arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_simulated_combat_creature>::t_counted_ptr<t_simulated_combat_creature>(
    t_simulated_combat_creature* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_combat_creature* t_counted_ptr<t_simulated_combat_creature>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_grail_data_source>::t_owned_ptr<t_abstract_grail_data_source>(
    t_abstract_grail_data_source* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_grail_data_source>::~t_owned_ptr<t_abstract_grail_data_source>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_abstract_grail_data_source>::reset(t_abstract_grail_data_source* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_grail_data_source& t_owned_ptr<t_abstract_grail_data_source>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_simulated_combat_creature>")

// name:A; map symbol; map:37349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::belongs_to`vtordisp{-4, 68}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::controlled_by`vtordisp{-4, 68}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::is_active`vtordisp{-4, 68}'(t_spell) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_simulated_combat_creature)

// name:A; map symbol; map:37353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_abstract_combat_creature::get_defense_basic`vtordisp{-4, 68}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_abstract_combat_creature::get_defense_bonus`vtordisp{-4, 68}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (6 symbols) ===

// confidence:B; rtti-order; map:45761
DATA_CHS_1_1_COMPGEN(0x008f9a6c, "const t_simulated_combat_creature::`vftable'{for `t_has_defense'}")

// confidence:A; rtti-name; map:45762
DATA_CHS_1_1_COMPGEN(0x008f9a8c, "const t_simulated_combat_creature::`vftable'{for `t_abstract_combat_creature'}")

// name:A; map symbol; map:45763
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_simulated_combat_creature::`vftable'{for `t_abstract_creature'}")

// confidence:B; rtti-order; map:45764
DATA_CHS_1_1_COMPGEN(0x008f9b18, "const t_simulated_combat_creature::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45765
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_simulated_combat_creature::`vbtable'")

// name:A; map symbol; map:45766
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4006c800000000000000

// === .rdata$r (9 symbols) ===

// name:A; map symbol; map:56302
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_simulated_combat_creature::`RTTI Complete Object Locator'{for `t_has_defense'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_simulated_combat_creature@@;vft=4f9a8c;col=52b588;td=5d0d60;chd=52b608;offset=8;cdOffset=0;validated-hierarchy; map:56303
DATA_CHS_1_1_COMPGEN(0x0092b588, "const t_simulated_combat_creature::`RTTI Complete Object Locator'{for `t_abstract_combat_creature'}")

// name:A; map symbol; map:56304
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_simulated_combat_creature::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_target@@;bcd=52b5a0;pmd=0,12,8;attributes=16;validated-hierarchy-link; map:56305
DATA_CHS_1_1_COMPGEN(0x0092b5a0, "t_abstract_target::`RTTI Base Class Descriptor at (0, 12, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_creature@@;bcd=52b5b8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:56306
DATA_CHS_1_1_COMPGEN(0x0092b5b8, "t_abstract_combat_creature::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_simulated_combat_creature@@;bcd=52b5d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56307
DATA_CHS_1_1_COMPGEN(0x0092b5d0, "t_simulated_combat_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_simulated_combat_creature@@;vft=4f9a8c;col=52b588;td=5d0d60;chd=52b608;offset=8;cdOffset=0;validated-hierarchy; map:56308
DATA_CHS_1_1_COMPGEN(0x0092b5e8, "t_simulated_combat_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_simulated_combat_creature@@;vft=4f9a8c;col=52b588;td=5d0d60;chd=52b608;offset=8;cdOffset=0;validated-hierarchy; map:56309
DATA_CHS_1_1_COMPGEN(0x0092b608, "t_simulated_combat_creature::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56310
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_simulated_combat_creature::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_simulated_combat_creature@@;td=5d0d60;validated-header; map:59550
DATA_CHS_1_1_COMPGEN(0x009d0d60, "t_simulated_combat_creature `RTTI Type Descriptor'")
