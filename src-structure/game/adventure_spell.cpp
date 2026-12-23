// adventure_spell.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_spell.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/135 (A:58 B:2 C:25); unaccounted 50; skipped std 12.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (103 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69727; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f3a80, 0x15, STATIC_INIT_DISPATCH, "adventure_spell#1")

// name:C; dyninit; see ledger; map:69728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_spell#1")

namespace {

// confidence:A; read; replaces %spell_name in the message with the spell's name, shows it with ok_dialog and returns false; map:12415
VA_CHS_1_1(0x004f3aa0, 0x1d2)
bool fail_to_cast_spell(std::string const& arg_0, t_spellbook_window_data const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loops over the map's armies, keeps those that are boats, have the owner of the argument and an empty creature array, and returns the nearest by level first, then squared distance; map:12416
VA_CHS_1_1(0x004f3c80, 0xfe)
t_army* find_nearest_owned_boat(t_adventure_map& arg_0, int arg_1, t_level_map_point_2d const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; subtracts the spell cost from the hero's spell points (+0x73c), or removes a backpack scroll by virtual 0x70, or lowers the charges of artifact effect 46 by get_spell_cost; plays no sound, so play_sound is wrong; map:12417
VA_CHS_1_1(0x004f3d80, 0x1a3)
void pay_cost(t_creature_stack& arg_0, t_spellbook_window_data const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls get_combat_sound(spell) and t_sound::play with the sound volume setting; touches no spell points, so pay_cost is wrong; map:12418
VA_CHS_1_1(0x004f3f30, 0xcc)
void play_sound(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mire_targeter::t_mire_targeter(
    t_adventure_frame& arg_0,
    t_creature_array& arg_1,
    int arg_2,
    t_spellbook_window_data const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_mire_targeter vftable; takes the map object at the point, dynamic_casts it to t_army and calls apply f40b0; map:12420
VA_CHS_1_1(0x004f4000, 0x42)
void t_mire_targeter::cast_spell(t_adventure_map_window& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_mire_targeter vftable; takes the map object at the point, dynamic_casts it to t_army and returns is_targetable f43d0; map:12421
VA_CHS_1_1(0x004f4050, 0x51)
bool t_mire_targeter::is_valid_target(t_adventure_map_window const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army* t_mire_targeter::get_army_ptr(t_adventure_map_window const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; tests is_targetable f43d0, rolls random against the resistance of each stack to spell 0x65, gives the spell on failure and shows t_adv_magic_resistance_effect or t_adv_mire_effect; map:12423
VA_CHS_1_1(0x004f40b0, 0x315)
void t_mire_targeter::apply(t_army& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; true when the owners are not allied, the level is equal, the distance is at most 15.0 and some living stack lacks spell 0x65 with resistance below 100; map:12424
VA_CHS_1_1(0x004f43d0, 0x140)
bool t_mire_targeter::is_targetable(t_army const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:69729; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f4510, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:69730; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f4530, 0xd2, STATIC_CTOR, "adventure_spell#2")

// name:C; dyninit; see ledger; map:69731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69732; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f4610, 0xa, STATIC_DTOR, "adventure_spell#2")

// confidence:A; read; gives spell 0x84 to every living stack that lacks it and adds 300.0 to its movement at +0x70, then pays the cost and plays the sound; map:12425
VA_CHS_1_1(0x004f4620, 0x2a8)
bool t_adventure_frame::cast_endurance(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69733; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f48d0, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:69734; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f48f0, 0xd2, STATIC_CTOR, "adventure_spell#3")

// name:C; dyninit; see ledger; map:69735
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:69736; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f49d0, 0xa, STATIC_DTOR, "adventure_spell#3")

// confidence:A; read; collects the living heroes with wounds (virtual 0xa4 > 0), shows the no_healing text (5e6b50) when there are none and opens a dialog with the t_dialog_healing_target vftable when there are several; map:12426
VA_CHS_1_1(0x004f49e0, 0x388)
bool t_adventure_frame::cast_healing(t_creature_array& arg_0, int arg_1, t_spellbook_window_data const& arg_2)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69737; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f51f0, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:69738; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5210, 0xd2, STATIC_CTOR, "adventure_spell#4")

// name:C; dyninit; see ledger; map:69739
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:69740; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f52f0, 0xa, STATIC_DTOR, "adventure_spell#4")

// confidence:A; read; collects the living heroes, shows the no_mana text (5e6aa0) when there are none and opens a dialog with the t_dialog_mana_target vftable when there are several; map:12427
VA_CHS_1_1(0x004f5300, 0x35a)
bool t_adventure_frame::cast_mana(t_creature_array& arg_0, int arg_1, t_spellbook_window_data const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; computes one healing amount from the caster and subtracts it from the wounds (+0x790) of every wounded hero of the army; shows the no_healing text when there are none and opens no dialog; map:12428
VA_CHS_1_1(0x004f5830, 0x2a4)
bool t_adventure_frame::cast_mass_healing(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69741; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5ae0, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:69742; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5b00, 0xd2, STATIC_CTOR, "adventure_spell#5")

// name:C; dyninit; see ledger; map:69743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:69744; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5be0, 0xa, STATIC_DTOR, "adventure_spell#5")

// confidence:C; dyninit-init; owner-conf-C; map:69745; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5bf0, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:69746; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5c10, 0xd2, STATIC_CTOR, "adventure_spell#6")

// name:C; dyninit; see ledger; map:69747
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:69748; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f5cf0, 0xa, STATIC_DTOR, "adventure_spell#6")

// confidence:A; read; shows the not_adjacent_to_water or no_boats_available text, otherwise finds the boat with find_nearest_owned_boat f3c80 and moves it beside the army; map:12429
VA_CHS_1_1(0x004f5d00, 0x423)
bool t_adventure_frame::cast_summon_boat(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls find_nearest_owned_boat f3c80, pays the cost of spell 0x9e and moves the boat, without any message; map:12430
VA_CHS_1_1(0x004f6130, 0x96)
bool t_adventure_frame::ai_cast_summon_boat(
    t_creature_array& arg_0,
    t_hero& arg_1,
    t_adv_map_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; translates the spell with translate_spell, collects the heroes without it, lets a t_dialog_adv_spell_target choose one and gives the spell by virtual 0xe0; map:12431
VA_CHS_1_1(0x004f61d0, 0x397)
bool t_adventure_frame::cast_targeted_adventure_spell(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69749; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6570, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:69750; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6590, 0xd2, STATIC_CTOR, "adventure_spell#7")

// name:C; dyninit; see ledger; map:69751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:69752; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6670, 0xa, STATIC_DTOR, "adventure_spell#7")

// confidence:A; read; shows the cant_cast_in_town text when a town is given, otherwise creates a t_mire_targeter and hands it to set_spell_targeter; ret 16; map:12432
VA_CHS_1_1(0x004f6680, 0x1c4)
bool t_adventure_frame::cast_mire(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2,
    t_town* arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69753; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6850, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:69754; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6870, 0xd2, STATIC_CTOR, "adventure_spell#8")

// name:C; dyninit; see ledger; map:69755
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:69756; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f6950, 0xa, STATIC_DTOR, "adventure_spell#8")

// confidence:A; read; looks for a reachable town with 36a740, shows k_text_spells_no_town or k_text_spells_town_blocked, moves or creates the army there and calls visit_town; ret 16; map:12433
VA_CHS_1_1(0x004f6960, 0x72c)
bool t_adventure_frame::cast_town_gate(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2,
    t_town* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; fails with the no_spell_targets text when every stack has spell 0x6c, otherwise gives it to all living stacks and calls pay_cost f3d80 and play_sound f3f30 with 0x6c; map:12434
VA_CHS_1_1(0x004f7090, 0xeb)
bool t_adventure_frame::cast_pathfinding(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69757; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f7180, 0x11, STATIC_INIT_DISPATCH, "adventure_spell#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:69758; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f71a0, 0xd2, STATIC_CTOR, "adventure_spell#9")

// name:C; dyninit; see ledger; map:69759
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_spell#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:69760; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f7280, 0xa, STATIC_DTOR, "adventure_spell#9")

// name:A; map symbol; map:12435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_frame::cast_visions(t_creature_array& arg_0, int arg_1, t_spellbook_window_data const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; switch on the spell id at +0x10 of the spellbook data that calls cast_healing, cast_mass_healing, cast_mana, cast_mire, cast_town_gate and the others; 0xb7 is handled in place; map:12436
VA_CHS_1_1(0x004f7290, 0x224)
bool t_adventure_frame::cast_adventure_spell(
    t_creature_array& arg_0,
    int arg_1,
    t_spellbook_window_data const& arg_2,
    t_town* arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69761; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f74c0, 0x20)
// adventure_spell$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69763; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f74e0, 0x5c)
// adventure_spell$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_charges_base::use_spell_points(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mire_targeter)

// name:A; map symbol; map:12439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mire_targeter)

// name:A; map symbol; map:12440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_spell_targeter::t_adventure_spell_targeter()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mire_targeter::~t_mire_targeter()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_spell_targeter::~t_adventure_spell_targeter()
{
    // Body unavailable.
}

// name:A; map symbol; map:12443
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_spell_targeter)

// name:A; map symbol; map:12444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_spell_targeter)

// name:A; map symbol; map:12445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::change_raw_adventure_movement(float arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_dialog_adv_spell_target::get_target() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_healing_target::t_dialog_healing_target(
    t_window* arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1,
    t_spell arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor f5000 before the free; stores t_dialog_adv_spell_target vftables, releases +0x120, the vectors at +0x110 and +0x100 and the pointer at +0xf8, then runs ~t_window; map:12448
VA_CHS_1_1(0x004f4d70, 0x1a2)
t_dialog_adv_spell_target::~t_dialog_adv_spell_target()
{
    // Body unavailable.
}

// confidence:A; read; releases every counted pointer of the vector at +4/+8/+0xc and frees it; the unwind code of the constructor f4f70 (487931) calls it for the t_button_group member at +0x100; shares its body with map 12468; map:12449
VA_CHS_1_1(0x004f4f20, 0x50)
t_button_group::~t_button_group()
{
    // Body unavailable.
}

// confidence:A; read; calls the t_dialog_box constructor, zeroes the members from +0xf8 to +0x124 and stores the t_dialog_adv_spell_target vftable; map:12450
VA_CHS_1_1(0x004f4f70, 0x8e)
t_dialog_adv_spell_target::t_dialog_adv_spell_target(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_adv_spell_target)

// confidence:A; read; slot 0 of the t_dialog_adv_spell_target vftable; calls f4d70, tests bit 0 of the argument and frees; shares its body with map 12451; map:12452
VA_CHS_1_1_COMPGEN(0x004f5000, 0x1e, SCALAR_DELETING_DTOR, t_dialog_adv_spell_target)

// name:A; map symbol; map:12453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_button_group::t_button_group()
{
    // Body unavailable.
}

// name:A; map symbol; map:12454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_healing_target)

// confidence:A; read; slot 0 of the t_dialog_healing_target vftable; calls f5040, tests bit 0 of the argument and frees; shares its body with map 12454; map:12455
VA_CHS_1_1_COMPGEN(0x004f5020, 0x1e, SCALAR_DELETING_DTOR, t_dialog_healing_target)

// confidence:A; read; called by the t_dialog_healing_target deleting dtor f5020 before the bit test; releases the members of t_dialog_adv_spell_target and ends in ~t_window; map:12456
VA_CHS_1_1(0x004f5040, 0x1a2)
t_dialog_healing_target::~t_dialog_healing_target()
{
    // Body unavailable.
}

// name:A; map symbol; map:12457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_healing_target>::~t_counted_ptr<t_dialog_healing_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_mana_target::t_dialog_mana_target(
    t_window* arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1,
    t_spell arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12459
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_mana_target)

// confidence:A; read; slot 0 of the t_dialog_mana_target vftable; calls f5680, tests bit 0 of the argument and frees; shares its body with map 12459; map:12460
VA_CHS_1_1_COMPGEN(0x004f5660, 0x1e, VECTOR_DELETING_DTOR, t_dialog_mana_target)

// confidence:A; read; called by the t_dialog_mana_target deleting dtor f5660 before the bit test; releases the members of t_dialog_adv_spell_target and ends in ~t_window; map:12461
VA_CHS_1_1(0x004f5680, 0x1a2)
t_dialog_mana_target::~t_dialog_mana_target()
{
    // Body unavailable.
}

// name:A; map symbol; map:12462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_target>::~t_counted_ptr<t_dialog_mana_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_adv_spell_target::t_dialog_adv_spell_target(
    t_window* arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1,
    t_spell arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_adv_spell_target>::~t_counted_ptr<t_dialog_adv_spell_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::set_boat_type(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect* t_counted_ptr<t_artifact_effect>::operator t_artifact_effect*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_spell_targeter>::t_counted_ptr<t_adventure_spell_targeter>(
    t_adventure_spell_targeter* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_healing_target>::t_counted_ptr<t_dialog_healing_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_healing_target>& t_counted_ptr<t_dialog_healing_target>::operator=(
    t_dialog_healing_target* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_healing_target* t_counted_ptr<t_dialog_healing_target>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_target>::t_counted_ptr<t_dialog_mana_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_target>& t_counted_ptr<t_dialog_mana_target>::operator=(
    t_dialog_mana_target* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_mana_target* t_counted_ptr<t_dialog_mana_target>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_adv_spell_target>::t_counted_ptr<t_dialog_adv_spell_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_adv_spell_target>& t_counted_ptr<t_dialog_adv_spell_target>::operator=(
    t_dialog_adv_spell_target* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_adv_spell_target* t_counted_ptr<t_dialog_adv_spell_target>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_toggle_button>")

// name:A; map symbol; map:12489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_toggle_button>::~t_counted_ptr<t_toggle_button>()
{
    // Body unavailable.
}

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:43320
DATA_CHS_1_1_COMPGEN(0x008e13ec, "const t_mire_targeter::`vftable'")

// confidence:A; rtti-name; map:43321
DATA_CHS_1_1_COMPGEN(0x008e13fc, "const t_adventure_spell_targeter::`vftable'")

// name:A; map symbol; map:43322
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4002f000000000000000

// confidence:A; rtti-name; map:43323
DATA_CHS_1_1_COMPGEN(0x008e1418, "const t_dialog_healing_target::`vftable'")

// confidence:A; rtti-name; map:43324
DATA_CHS_1_1_COMPGEN(0x008e1488, "const t_dialog_adv_spell_target::`vftable'")

// confidence:A; rtti-name; map:43325
DATA_CHS_1_1_COMPGEN(0x008e14f8, "const t_dialog_mana_target::`vftable'")

// === .rdata$r (20 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_spell_targeter@@;bcd=509e58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49107
DATA_CHS_1_1_COMPGEN(0x00909e58, "t_adventure_spell_targeter::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mire_targeter@?%C:\work\game\adventure_spell.cpp2282220080@@;bcd=509e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49108
DATA_CHS_1_1_COMPGEN(0x00909e70, "t_mire_targeter::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mire_targeter@?%C:\work\game\adventure_spell.cpp2282220080@@;vft=4e13ec;col=509ea8;td=5a8280;chd=509e98;offset=0;cdOffset=0;validated-hierarchy; map:49109
DATA_CHS_1_1_COMPGEN(0x00909e88, "t_mire_targeter::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mire_targeter@?%C:\work\game\adventure_spell.cpp2282220080@@;vft=4e13ec;col=509ea8;td=5a8280;chd=509e98;offset=0;cdOffset=0;validated-hierarchy; map:49110
DATA_CHS_1_1_COMPGEN(0x00909e98, "t_mire_targeter::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mire_targeter@?%C:\work\game\adventure_spell.cpp2282220080@@;vft=4e13ec;col=509ea8;td=5a8280;chd=509e98;offset=0;cdOffset=0;validated-hierarchy; map:49111
DATA_CHS_1_1_COMPGEN(0x00909ea8, "const t_mire_targeter::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_spell_targeter@@;vft=4e13fc;col=509e40;td=5a8250;chd=509e30;offset=0;cdOffset=0;validated-hierarchy; map:49112
DATA_CHS_1_1_COMPGEN(0x00909e20, "t_adventure_spell_targeter::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_spell_targeter@@;vft=4e13fc;col=509e40;td=5a8250;chd=509e30;offset=0;cdOffset=0;validated-hierarchy; map:49113
DATA_CHS_1_1_COMPGEN(0x00909e30, "t_adventure_spell_targeter::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_spell_targeter@@;vft=4e13fc;col=509e40;td=5a8250;chd=509e30;offset=0;cdOffset=0;validated-hierarchy; map:49114
DATA_CHS_1_1_COMPGEN(0x00909e40, "const t_adventure_spell_targeter::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_adv_spell_target@@;bcd=509ec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49115
DATA_CHS_1_1_COMPGEN(0x00909ec0, "t_dialog_adv_spell_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_healing_target@@;bcd=509ed8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49116
DATA_CHS_1_1_COMPGEN(0x00909ed8, "t_dialog_healing_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_healing_target@@;vft=4e1418;col=509f20;td=5a8320;chd=509f10;offset=0;cdOffset=0;validated-hierarchy; map:49117
DATA_CHS_1_1_COMPGEN(0x00909ef0, "t_dialog_healing_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_healing_target@@;vft=4e1418;col=509f20;td=5a8320;chd=509f10;offset=0;cdOffset=0;validated-hierarchy; map:49118
DATA_CHS_1_1_COMPGEN(0x00909f10, "t_dialog_healing_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_healing_target@@;vft=4e1418;col=509f20;td=5a8320;chd=509f10;offset=0;cdOffset=0;validated-hierarchy; map:49119
DATA_CHS_1_1_COMPGEN(0x00909f20, "const t_dialog_healing_target::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_adv_spell_target@@;vft=4e1488;col=509f68;td=5a82f8;chd=509f58;offset=0;cdOffset=0;validated-hierarchy; map:49120
DATA_CHS_1_1_COMPGEN(0x00909f38, "t_dialog_adv_spell_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_adv_spell_target@@;vft=4e1488;col=509f68;td=5a82f8;chd=509f58;offset=0;cdOffset=0;validated-hierarchy; map:49121
DATA_CHS_1_1_COMPGEN(0x00909f58, "t_dialog_adv_spell_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_adv_spell_target@@;vft=4e1488;col=509f68;td=5a82f8;chd=509f58;offset=0;cdOffset=0;validated-hierarchy; map:49122
DATA_CHS_1_1_COMPGEN(0x00909f68, "const t_dialog_adv_spell_target::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_mana_target@@;bcd=509f80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49123
DATA_CHS_1_1_COMPGEN(0x00909f80, "t_dialog_mana_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_mana_target@@;vft=4e14f8;col=509fc8;td=5a8358;chd=509fb8;offset=0;cdOffset=0;validated-hierarchy; map:49124
DATA_CHS_1_1_COMPGEN(0x00909f98, "t_dialog_mana_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_mana_target@@;vft=4e14f8;col=509fc8;td=5a8358;chd=509fb8;offset=0;cdOffset=0;validated-hierarchy; map:49125
DATA_CHS_1_1_COMPGEN(0x00909fb8, "t_dialog_mana_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_mana_target@@;vft=4e14f8;col=509fc8;td=5a8358;chd=509fb8;offset=0;cdOffset=0;validated-hierarchy; map:49126
DATA_CHS_1_1_COMPGEN(0x00909fc8, "const t_dialog_mana_target::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_charges_base@t_artifact_prop@@$0CO@@t_artifact_prop@@;td=5a81f8;validated-header; map:57773
DATA_CHS_1_1_COMPGEN(0x009a81f8, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_spell_targeter@@;td=5a8250;validated-header; map:57774
DATA_CHS_1_1_COMPGEN(0x009a8250, "t_adventure_spell_targeter `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mire_targeter@?%C:\work\game\adventure_spell.cpp2282220080@@;td=5a8280;validated-header; map:57775
DATA_CHS_1_1_COMPGEN(0x009a8280, "t_mire_targeter `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_adv_spell_target@@;td=5a82f8;validated-header; map:57776
DATA_CHS_1_1_COMPGEN(0x009a82f8, "t_dialog_adv_spell_target `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_healing_target@@;td=5a8320;validated-header; map:57777
DATA_CHS_1_1_COMPGEN(0x009a8320, "t_dialog_healing_target `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_mana_target@@;td=5a8358;validated-header; map:57778
DATA_CHS_1_1_COMPGEN(0x009a8358, "t_dialog_mana_target `RTTI Type Descriptor'")
