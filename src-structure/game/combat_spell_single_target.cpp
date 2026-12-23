// combat_spell_single_target.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_spell_single_target.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 1147/1557 (A:898 B:176 C:73); unaccounted 410; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (773 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67409; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e8670, 0x15, STATIC_INIT_DISPATCH, "combat_spell_single_target#1")

// name:C; dyninit; see ledger; map:67410
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#1")

// confidence:C; dyninit-init; owner-conf-C; map:67411; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e8690, 0x15, STATIC_INIT_DISPATCH, "combat_spell_single_target#2")

// name:C; dyninit; see ledger; map:67412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#2")

// confidence:C; dyninit-init; owner-conf-C; map:67413; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e86b0, 0x15, STATIC_INIT_DISPATCH, "combat_spell_single_target#3")

// name:C; dyninit; see ledger; map:67414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#3")

// confidence:C; dyninit-init; owner-conf-C; map:67415; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e86d0, 0x15, STATIC_INIT_DISPATCH, "combat_spell_single_target#4")

// name:C; dyninit; see ledger; map:67416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#4")

// confidence:C; dyninit-init; owner-conf-C; map:67417; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e86f0, 0x10, STATIC_INIT_DISPATCH, "combat_spell_single_target#5")

// name:C; dyninit; see ledger; map:67418
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#5")

// confidence:C; dyninit-init; owner-conf-C; map:67419; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e8700, 0x15, STATIC_INIT_DISPATCH, "combat_spell_single_target#6")

// name:C; dyninit; see ledger; map:67420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#6")

// confidence:A; read; slot 3: a computer controlled caster begins the spell at the target +0x38 at once; for a potion from the backpack checks target ownership and shows ok_dialog, else begin_spell; map:21684
VA_CHS_1_1(0x005e8720, 0x1ea)
bool t_combat_spell_single_target::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 4: creature_hit_test at the point, then the virtual can_cast_on (slot 5) with that creature and no message; map:21685
VA_CHS_1_1(0x005e8910, 0x2d)
bool t_combat_spell_single_target::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21686
VA_CHS_1_1(0x005e8940, 0x8)
t_mouse_window* t_combat_spell_single_target::get_spell_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: selects the creature under the point and returns the blocked, the cannot cast or the virtual spell cursor (slot 15); map:21687
VA_CHS_1_1(0x005e8950, 0x52)
t_mouse_window* t_combat_spell_single_target::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 14: hit test and can_cast_on, stores the creature at +0x38, sets the caster's default spell and calls t_battlefield::begin_spell; map:21688
VA_CHS_1_1(0x005e89b0, 0xa6)
bool t_combat_spell_single_target::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8: calls pay_cost and set_spell, then the virtual cast_and_mirror (slot 7) with the target at +0x38 and the spell power; map:21689
VA_CHS_1_1(0x005e8a80, 0xa5)
void t_combat_spell_single_target::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6: builds the action message from get_action_text and calls t_battlefield::cast_spell with both creatures, spell and power; pops 16 bytes; map:21690
VA_CHS_1_1(0x005e8b30, 0x129)
bool t_combat_spell_single_target::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21691
VA_CHS_1_1(0x005e8c60, 0x1d4)
void t_combat_spell_single_target::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9: calls the virtual cast_on (slot 6) with the target argument, the caster at +0x2c, the power and true; map:21692
VA_CHS_1_1(0x005e8e40, 0x93)
void t_combat_spell_single_target::execute_mirror_spell(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10, hidden return list: walks the creatures at battlefield +0xdc, filters by spell_is, get_spell_chance and can_cast_on, and appends a new 0x38-byte t_combat_ai_spell_single_action for each; map:21693
VA_CHS_1_1(0x005e8ee0, 0x2e8)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_combat_spell_single_target::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_single_target_spell::t_simple_single_target_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67421; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e9500, 0x21, STATIC_INIT_DISPATCH, "combat_spell_single_target#7")

// name:C; dyninit; see ledger; map:67422
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#7")

namespace {

// name:A; map symbol; map:21695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_simple_single_target_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_simple_single_target_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67423; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e9530, 0x1c, STATIC_INIT_DISPATCH, k_aging_register)

// name:B; dyninit; see ledger; map:67424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_aging_register)

namespace {

// name:A; map symbol; map:21697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_aging::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_aging: adds the defense values for 0.25, get_ai_move_value and get_ai_speed_value, negated when the target is on the other side; map:21698
VA_CHS_1_1(0x005e9550, 0x9f)
double t_spell_aging::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67425; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e95f0, 0x1c, STATIC_INIT_DISPATCH, k_anti_magic_register)

// name:B; dyninit; see ledger; map:67426
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_anti_magic_register)

// confidence:A; read; switches on get_ai_spell_type 1, 2 or 3, sums get_ai_spell_value or get_spell_power terms, multiplies by one double argument and caps the result at the other; map:21699
VA_CHS_1_1(0x005e9610, 0x1be)
double get_spell_protection_value(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_spell arg_2,
    double arg_3,
    double arg_4
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21700
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_anti_magic::get_spell_protection(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; one creature argument: for each enemy with spell points runs all 0xbc spells it knows through get_spell_protection_value and returns the largest value; map:21701
VA_CHS_1_1(0x005e97d0, 0x16f)
double t_spell_anti_magic::get_spell_protection(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_anti_magic: lists the target's removable spells, takes get_cancel_value of them and adds get_spell_protection times the side weighing factor; map:21702
VA_CHS_1_1(0x005e9940, 0x33c)
double t_spell_anti_magic::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_anti_magic::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67427; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e9c80, 0x1c, STATIC_INIT_DISPATCH, k_berserk_registration)

// name:B; dyninit; see ledger; map:67428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_berserk_registration)

namespace {

// confidence:A; read; takes a creature and a side bool: walks t_battlefield::get_berserk_targets, sums get_melee_exchange_effect losses with sign by side, divides by the count; map:21704
VA_CHS_1_1(0x005e9ca0, 0x3f1)
double t_spell_berserk::get_weight(t_combat_creature const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_berserk: get_weight with the caster's side, times get_spell_chance times 0.01; map:21705
VA_CHS_1_1(0x005ea0f0, 0x52)
double t_spell_berserk::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_berserk: returns get_weight with the negated side of the caster, no spell chance; map:21706
VA_CHS_1_1(0x005ea150, 0x2b)
double t_spell_berserk::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67429; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ea180, 0x1c, STATIC_INIT_DISPATCH, k_bless_registration)

// name:B; dyninit; see ledger; map:67430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_bless_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_bless: get_damage_increase_ai_value of the stack's maximum damage minus the average of minimum and maximum; map:21707
VA_CHS_1_1(0x005ea1a0, 0xd5)
double t_spell_bless::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_bless: get_damage_decrease_ai_value of the same maximum minus average, negated for the caster's own side; map:21708
VA_CHS_1_1(0x005ea280, 0x101)
double t_spell_bless::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67431; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ea390, 0x1c, STATIC_INIT_DISPATCH, k_blind_registration)

// name:B; dyninit; see ledger; map:67432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_blind_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_blind: only for enemies that are not yet disabled, get_basic_weight times get_spell_chance times 0.01; map:21709
VA_CHS_1_1(0x005ea3b0, 0x80)
double t_spell_blind::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_blind: get_ai_value_per_action times the remaining duration byte at +0xd9 of the spell's entry, negative for enemies, weighed for friends; map:21710
VA_CHS_1_1(0x005ea430, 0x131)
double t_spell_blind::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; called by t_spell_blind::ai_weight: checks lifespan, can_shoot and the active creature count, returns 0.2 of the hit value or 3 times get_ai_value_per_action; map:21711
VA_CHS_1_1(0x005ea570, 0xcb)
double t_spell_blind::get_basic_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67433; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ea640, 0x1c, STATIC_INIT_DISPATCH, k_bloodlust_registration)

// name:B; dyninit; see ledger; map:67434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_bloodlust_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_bloodlust: get_damage_increase_ai_value of the average damage times 0.25; map:21712
VA_CHS_1_1(0x005ea660, 0xb7)
double t_spell_bloodlust::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_bloodlust: get_damage_decrease_ai_value of the average damage times 0.25, negated for the caster's side; map:21713
VA_CHS_1_1(0x005ea720, 0xe0)
double t_spell_bloodlust::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67435; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ea800, 0x1c, STATIC_INIT_DISPATCH, k_blur_registration)

// name:B; dyninit; see ledger; map:67436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_blur_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_blur: get_defense_increase_ai_value(0.5, true) times the 0.2 to 3.0 side weighing factor; map:21714
VA_CHS_1_1(0x005ea820, 0x163)
double t_spell_blur::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_blur: get_defense_decrease_ai_value(0.5, true), for the caster's side negated and weighed; map:21715
VA_CHS_1_1(0x005ea990, 0x189)
double t_spell_blur::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67437; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eab20, 0x1c, STATIC_INIT_DISPATCH, k_cancellation_registration)

// name:B; dyninit; see ledger; map:67438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_cancellation_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_cancellation: lists the target's spells that pass spell_is 0x2000200 and are not 0x400000, returns get_cancel_value of the list; map:21716
VA_CHS_1_1(0x005eab40, 0x18b)
double t_spell_cancellation::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_cancellation::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67439; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eacd0, 0x26, STATIC_INIT_DISPATCH, "combat_spell_single_target#16")

// name:C; dyninit; see ledger; map:67440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#16")

// confidence:C; dyninit-init; owner-conf-C; map:67441; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ead00, 0x29, STATIC_INIT_DISPATCH, "combat_spell_single_target#17")

// name:C; dyninit; see ledger; map:67442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#17")

// confidence:C; dyninit-init; owner-conf-C; map:67443; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ead30, 0x29, STATIC_INIT_DISPATCH, "combat_spell_single_target#18")

// name:C; dyninit; see ledger; map:67444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#18")

// confidence:C; dyninit-init; owner-conf-C; map:67445; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ead60, 0x29, STATIC_INIT_DISPATCH, "combat_spell_single_target#19")

// name:C; dyninit; see ledger; map:67446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#19")

namespace {

// confidence:B; anchor; virtual; map:21718
VA_CHS_1_1(0x005ead90, 0x84)
t_combat_spell* t_incapacitation_factory::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_incapacitation_spell: minimum of the duration at +0x3c and the battle length minus 1, times get_ai_value_per_action, times get_spell_chance; map:21719
VA_CHS_1_1(0x005eaee0, 0xff)
double t_incapacitation_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_incapacitation_spell: get_ai_value_per_action times the remaining duration byte at +0xd9, negated for enemies of the caster; map:21720
VA_CHS_1_1(0x005eafe0, 0x97)
double t_incapacitation_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 shared by the song of peace, disrupting ray and spell shackle vftables: enemies only, virtual get_value (slot 16) times get_spell_chance times 0.01; map:21721
VA_CHS_1_1(0x005eb080, 0xc0)
double t_negative_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 shared by the song of peace, disrupting ray and spell shackle vftables: virtual get_value (slot 16), negated when the target is not on the caster's side; map:21722
VA_CHS_1_1(0x005eb140, 0x8b)
double t_negative_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67447; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb1d0, 0x1f, STATIC_INIT_DISPATCH, k_song_of_peace_registration)

// name:B; dyninit; see ledger; map:67448
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_song_of_peace_registration)

namespace {

// confidence:A; read; slot 16 of t_spell_song_of_peace: 0 when the target knows a spell with flag 0x200 or 0x2000000 or can attack within one turn, else get_ai_value_per_action; map:21723
VA_CHS_1_1(0x005eb1f0, 0xee)
double t_spell_song_of_peace::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67449; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb2e0, 0x1c, STATIC_INIT_DISPATCH, k_cowardice_registration)

// name:B; dyninit; see ledger; map:67450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_cowardice_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_cowardice: 0 for friends or fewer than 2 active enemies, else get_value times get_spell_chance times 0.01; map:21724
VA_CHS_1_1(0x005eb300, 0xa3)
double t_spell_cowardice::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_cowardice: get_value, negated when the target is not on the caster's side; map:21725
VA_CHS_1_1(0x005eb3b0, 0x4a)
double t_spell_cowardice::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; called by both t_spell_cowardice weights: 2.5 times get_ai_value_per_action unless an enemy of the target has no more hit points than it; map:21726
VA_CHS_1_1(0x005eb400, 0x113)
double t_spell_cowardice::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67451; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb520, 0x1c, STATIC_INIT_DISPATCH, k_curse_registration)

// name:B; dyninit; see ledger; map:67452
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_curse_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_curse: get_damage_decrease_ai_value of average minus the stack's minimum damage, times get_spell_chance times 0.01, enemies only; map:21727
VA_CHS_1_1(0x005eb540, 0x1ea)
double t_spell_curse::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_curse: get_damage_increase_ai_value of average minus the stack's minimum damage, negated for the caster's side; map:21728
VA_CHS_1_1(0x005eb730, 0xfa)
double t_spell_curse::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67453; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb830, 0x1c, STATIC_INIT_DISPATCH, k_dispel_registration)

// name:B; dyninit; see ledger; map:67454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_dispel_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_dispel: lists all of the target's spells except those with flag 0x400000 and returns get_cancel_value of the list; map:21729
VA_CHS_1_1(0x005eb850, 0x149)
double t_spell_dispel::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_dispel::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67455; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb9a0, 0x1c, STATIC_INIT_DISPATCH, k_dragon_strength_registration)

// name:B; dyninit; see ledger; map:67456
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_dragon_strength_registration)

// confidence:B; dyninit-init; owner-conf-B; map:67457; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb9c0, 0x1c, STATIC_INIT_DISPATCH, k_giant_strength_registration)

// name:B; dyninit; see ledger; map:67458
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_giant_strength_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67459; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eb9e0, 0x1c, STATIC_INIT_DISPATCH, k_holy_armor_registration)

// name:C; dyninit; see ledger; map:67460
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_holy_armor_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67461; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eba00, 0x1c, STATIC_INIT_DISPATCH, k_toughness_registration)

// name:C; dyninit; see ledger; map:67462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_toughness_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67463; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eba20, 0x1f, STATIC_INIT_DISPATCH, k_stoneskin_registration)

// name:C; dyninit; see ledger; map:67464
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_stoneskin_registration)

namespace {

// confidence:A; read; slot 2 shared by the dragon strength, giant strength and toughness vftables: damage increase by the double at +0x40 plus defense increase by the double at +0x48; map:21731
VA_CHS_1_1(0x005eba40, 0x1c4)
double t_strength_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 shared by the dragon strength, giant strength and toughness vftables: damage decrease by x - x/(1 + the double at +0x40) plus defense decrease by +0x48; map:21732
VA_CHS_1_1(0x005ebc10, 0x1fd)
double t_strength_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67465; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ebe10, 0x1f, STATIC_INIT_DISPATCH, k_weakness_registration)

// name:B; dyninit; see ledger; map:67466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_weakness_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_weakness: get_damage_decrease_ai_value of average minus 0.8 of the average, times get_spell_chance; map:21733
VA_CHS_1_1(0x005ebe30, 0x1a3)
double t_spell_weakness::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_weakness: get_damage_increase_ai_value of 0.125 times the damage sum, negated for enemies of the caster; map:21734
VA_CHS_1_1(0x005ebfe0, 0xcf)
double t_spell_weakness::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 shared by the fear, freezing attack and vampiric touch vftables: returns its own virtual ai_weight (slot 2), negated for the caster's side; map:21735
VA_CHS_1_1(0x005ec0b0, 0x4a)
double t_spell_blessing::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67467; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ec100, 0x1c, STATIC_INIT_DISPATCH, k_fear_registration)

// name:B; dyninit; see ledger; map:67468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_fear_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_fear: tests abilities 0x2e and 0x30, walks the enemies without spells 0x9a and 0xba by get_attack_time and caps with get_ai_melee_reduction; map:21736
VA_CHS_1_1(0x005ec120, 0x31f)
double t_spell_fear::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67469; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ec440, 0x1c, STATIC_INIT_DISPATCH, k_freezing_attack_registration)

// name:B; dyninit; see ledger; map:67470
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_freezing_attack_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_freezing_attack: largest 0.6 times get_ai_value_per_action of enemies reachable in time, capped by the target's own value per action; map:21737
VA_CHS_1_1(0x005ec460, 0x19d)
double t_spell_freezing_attack::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 shared by the fire aura, retribution, self target and regeneration vftables: spell power minus twice the power already on the target, passed to virtual get_value(creature, int); map:21738
VA_CHS_1_1(0x005ec600, 0xd0)
double t_powered_blessing::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 shared by the fire aura, guardian angel, retribution, self target and regeneration vftables: get_value with the power stored at +0xdc of the target's spell entry; map:21739
VA_CHS_1_1(0x005ec6d0, 0xac)
double t_powered_blessing::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67471; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ec780, 0x1c, STATIC_INIT_DISPATCH, k_fire_aura_registration)

// name:B; dyninit; see ledger; map:67472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_fire_aura_registration)

namespace {

// confidence:A; read; slot 16 of t_spell_fire_aura, two arguments: modify_spell_damage of the power as spell 0x26 against enemies without spell 0x89, scaled by get_ai_melee_reduction; map:21740
VA_CHS_1_1(0x005ec7a0, 0x304)
double t_spell_fire_aura::get_value(t_combat_creature const& arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67473; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ecab0, 0x1c, STATIC_INIT_DISPATCH, k_snake_strike_registration)

// name:C; dyninit; see ledger; map:67474
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_snake_strike_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67475; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ecad0, 0x1f, STATIC_INIT_DISPATCH, k_first_strike_registration)

// name:C; dyninit; see ledger; map:67476
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_first_strike_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_first_strike: 0 when the target has ability 0x17, else get_value 1ecb80; map:21741
VA_CHS_1_1(0x005ecaf0, 0x35)
double t_spell_first_strike::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_first_strike: get_value 1ecb80, negated when the target is on the caster's side; map:21742
VA_CHS_1_1(0x005ecb30, 0x41)
double t_spell_first_strike::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; called by both t_spell_first_strike weights: 0 when the target has ability 0x18 or can_shoot, else walks enemies with ability 0x17 tests and get_melee_exchange_effect for the value difference; map:21743
VA_CHS_1_1(0x005ecb80, 0x449)
double t_spell_first_strike::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67477; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ecfd0, 0x1c, STATIC_INIT_DISPATCH, k_flight_registration)

// name:B; dyninit; see ledger; map:67478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_flight_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_flight: 0 when the target has ability 0x19, else get_value 1ed060; map:21744
VA_CHS_1_1(0x005ecff0, 0x35)
double t_spell_flight::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_flight: get_value 1ed060, negated when the target is on the caster's side; map:21745
VA_CHS_1_1(0x005ed030, 0x26)
double t_spell_flight::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; called by both t_spell_flight weights: 0 for shooters or when the closest melee target is reached in one turn, else half of get_ai_value_per_action; map:21746
VA_CHS_1_1(0x005ed060, 0x143)
double t_spell_flight::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67479; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ed1b0, 0x1c, STATIC_INIT_DISPATCH, k_forgetfulness_registration)

// name:B; dyninit; see ledger; map:67480
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_forgetfulness_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_forgetfulness: only targets that can_shoot, get_interference_bonus times get_spell_chance times 0.01; map:21747
VA_CHS_1_1(0x005ed1d0, 0x94)
double t_spell_forgetfulness::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_forgetfulness: get_interference_bonus, negated when the target is not on the caster's side; map:21748
VA_CHS_1_1(0x005ed270, 0x8c)
double t_spell_forgetfulness::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67481; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ed300, 0x1c, STATIC_INIT_DISPATCH, k_fortune_registration)

// name:B; dyninit; see ledger; map:67482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_fortune_registration)

// confidence:B; dyninit-init; owner-conf-B; map:67483; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ed320, 0x1c, STATIC_INIT_DISPATCH, k_misfortune_registration)

// name:B; dyninit; see ledger; map:67484
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_misfortune_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_fortune: (10 - luck clamped to -10..10) times both defense increase values for 0.5 times 0.1 times the side weighing factor; map:21749
VA_CHS_1_1(0x005ed340, 0x1a0)
double t_spell_fortune::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_fortune: (10 - luck without spells from 1c6650) times both defense values for 0.5, negated and weighed for the caster's side; map:21750
VA_CHS_1_1(0x005ed4e0, 0x1d0)
double t_spell_fortune::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_misfortune: (luck + 10) times both get_defense_decrease_ai_value(0.5) values times get_spell_chance times 0.001; map:21751
VA_CHS_1_1(0x005ed6b0, 0xf3)
double t_spell_misfortune::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_misfortune: (luck from 1c6650 + 10) times both defense decrease values times 0.1, negated for enemies of the caster; map:21752
VA_CHS_1_1(0x005ed7b0, 0xf8)
double t_spell_misfortune::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67485; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ed8b0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#39")

// name:C; dyninit; see ledger; map:67486
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#39")

// confidence:C; dyninit-init; owner-conf-C; map:67487; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ed8d0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#40")

// name:C; dyninit; see ledger; map:67488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#40")

namespace {

// confidence:A; read; slot 2 of t_spell_mirth is ai_weight as in every sibling (haste, slow, sorrow); worthwhile only for the caster's own side, uses (10 - morale) and no sign flip by side; map:21753
VA_CHS_1_1(0x005ed8f0, 0x103)
double t_spell_mirth::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_mirth, the get_cancel_weight slot: starts from get_morale_without_spells and negates the result when the target is on the caster's side; map:21754
VA_CHS_1_1(0x005eda00, 0x130)
double t_spell_mirth::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_sorrow: scales get_damage_decrease_ai_value and the speed loss of (morale + 10) by get_spell_chance / 100; map:21755
VA_CHS_1_1(0x005edb30, 0x1f4)
double t_spell_sorrow::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_sorrow: get_morale_without_spells, get_damage_increase_ai_value by (morale + 10), sign chosen by comparing sides; map:21756
VA_CHS_1_1(0x005edd30, 0x11f)
double t_spell_sorrow::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67489; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ede50, 0x1f, STATIC_INIT_DISPATCH, k_disrupting_ray_registration)

// name:B; dyninit; see ledger; map:67490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_disrupting_ray_registration)

namespace {

// confidence:A; read; slot 16 of t_spell_disrupting_ray, one creature argument: adds two get_defense_decrease_ai_value(0.25) results, ranged and melee; map:21757
VA_CHS_1_1(0x005ede70, 0x37)
double t_spell_disrupting_ray::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67491; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005edeb0, 0x1c, STATIC_INIT_DISPATCH, k_immortality_registration)

// name:C; dyninit; see ledger; map:67492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_immortality_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67493; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005eded0, 0x1c, STATIC_INIT_DISPATCH, k_guardian_angel_registration)

// name:C; dyninit; see ledger; map:67494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_guardian_angel_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_guardian_angel: returns 0 when the creature already has the spell at this+0x34, else calls the base ai_weight 1ec600; map:21758
VA_CHS_1_1(0x005edef0, 0x42)
double t_spell_guardian_angel::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_spell_guardian_angel: calls t_combat_spell_single_target::cast_on, then for spell 0x74 calls slot 0xe0 of the target's creature stack with (0x35, 1); map:21759
VA_CHS_1_1(0x005edf40, 0x141)
bool t_spell_guardian_angel::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_spell_guardian_angel with ret 8: min(get_approximate_losses, int argument) * hit points * value per hit, scaled by the 0.2..3.0 combat value ratio; map:21760
VA_CHS_1_1(0x005ee090, 0x166)
double t_spell_guardian_angel::get_value(t_combat_creature const& arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67495; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee200, 0x1c, STATIC_INIT_DISPATCH, k_haste_registration)

// name:C; dyninit; see ledger; map:67496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_haste_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67497; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee220, 0x1c, STATIC_INIT_DISPATCH, k_nature_haste_registration)

// name:C; dyninit; see ledger; map:67498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_nature_haste_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67499; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee240, 0x1f, STATIC_INIT_DISPATCH, k_order_slow_registration)

// name:C; dyninit; see ledger; map:67500
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_order_slow_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67501; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee260, 0x1c, STATIC_INIT_DISPATCH, k_slow_registration)

// name:C; dyninit; see ledger; map:67502
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_slow_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_haste: 0 if the target has 0x37 or 0x68, adds 3 speed and 900 move through get_ai_speed_value and get_ai_move_value; map:21761
VA_CHS_1_1(0x005ee280, 0x140)
double t_spell_haste::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_haste: get_ai_speed_value(-3) plus get_ai_move_value(-900), sign chosen by side; map:21762
VA_CHS_1_1(0x005ee3c0, 0xa4)
double t_spell_haste::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_slow: 0 for own side or 0x8d/0x69, values the loss of half speed and half move times get_spell_chance * -0.01; map:21763
VA_CHS_1_1(0x005ee470, 0x1b2)
double t_spell_slow::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_slow: values giving back the current speed (slot 0x54) and move (slot 0x18), sign chosen by side; map:21764
VA_CHS_1_1(0x005ee630, 0xbd)
double t_spell_slow::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67503; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee6f0, 0x1c, STATIC_INIT_DISPATCH, k_short_hypnotize_registration)

// name:C; dyninit; see ledger; map:67504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_short_hypnotize_registration)

// confidence:C; dyninit-init; owner-conf-C; map:67505; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee710, 0x1f, STATIC_INIT_DISPATCH, k_hypnotize_registration)

// name:C; dyninit; see ledger; map:67506
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_hypnotize_registration)

namespace {

// confidence:A; read; slot 2 of t_spell_hypnotize: get_spell_chance * get_ai_value_per_action * combat value ratio * 0.06; map:21765
VA_CHS_1_1(0x005ee730, 0x176)
double t_spell_hypnotize::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_hypnotize: twice the remaining duration byte (creature + spell*0xc + 0xd9) times get_ai_value_per_action, sign by side; map:21766
VA_CHS_1_1(0x005ee8b0, 0x7c)
double t_spell_hypnotize::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67507; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ee930, 0x21, STATIC_INIT_DISPATCH, "combat_spell_single_target#50")

// name:C; dyninit; see ledger; map:67508
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#50")

namespace {

// name:A; map symbol; map:21767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_missile_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds the action text, maps spells 0x27/0x3f/0x47/0x48 to missile types 7/9/13/14, binds a t_missile_strike_data and calls t_battlefield::launch_missile; called by cast_and_mirror and execute_mirror_spell; map:21768
VA_CHS_1_1(0x005ee960, 0x39a)
void t_missile_spell::cast(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21769
VA_CHS_1_1(0x005eed00, 0x149)
void t_missile_spell::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_missile_spell and t_holy_water, ret 8: calls t_missile_spell::cast with the target, the caster at +0x2c, the power and true; map:21770
VA_CHS_1_1(0x005eee50, 0x93)
void t_missile_spell::execute_mirror_spell(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_missile_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_potion_missile_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_potion_missile_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; free function with ret 0x28 that takes creature, map point and spell data: finds the creature at the cell (point >> 4), check_resistance, start_animation, then puts the spell on it; map:21774
VA_CHS_1_1(0x005eeef0, 0x190)
void set_potion_spell(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1, t_potion_spell_data arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21775
VA_CHS_1_1(0x005ef0e0, 0x2c1)
void t_potion_missile_spell::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67509; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ef3b0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#51")

// name:C; dyninit; see ledger; map:67510
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#51")

// confidence:C; dyninit-init; owner-conf-C; map:67511; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ef3d0, 0x21, STATIC_INIT_DISPATCH, "combat_spell_single_target#52")

// name:C; dyninit; see ledger; map:67512
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#52")

namespace {

// name:A; map symbol; map:21776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_damage_spell::t_damage_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 (ai_weight) of t_damage_spell and t_missile_spell, not slot 11: tail of get_damage_spell_weight(caster +0x2c, target, spell +0x34); shares its body with map 21767; map:21777
VA_CHS_1_1(0x005ef4c0, 0x15)
double t_damage_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_damage_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_damage_spell: action text, modify_spell_damage, t_battlefield::start_damage_spell, returns 1; map:21779
VA_CHS_1_1(0x005ef4e0, 0x168)
bool t_damage_spell::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67513; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ef650, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#53")

// name:C; dyninit; see ledger; map:67514
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#53")

namespace {

// name:A; map symbol; map:21780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_banish::t_banish(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_banish: rounds the damage down to whole creatures (damage / hp * hp), get_ai_value plus get_zoc_change_weight; map:21781
VA_CHS_1_1(0x005ef730, 0xc1)
double t_banish::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_banish::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_banish: reads hit points (slot 0x30) before modify_spell_damage and start_damage_spell, returns 1; map:21783
VA_CHS_1_1(0x005ef800, 0x185)
bool t_banish::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67515; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ef990, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#54")

// name:C; dyninit; see ledger; map:67516
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#54")

// confidence:A; read; fastcall(creature, damage): lifespan turns times damage capped by total hit points, weighted by the table 1.0, 1.0, 0.9, 0.81...; called by t_poison_spell::ai_weight and t_spell_plague; map:21784
VA_CHS_1_1(0x005ef9b0, 0x166)
double get_poison_value(t_combat_creature const& arg_0, int arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 2 of t_poison_spell: new damage minus the poison already stored for this spell, passed to get_poison_value; map:21785
VA_CHS_1_1(0x005efb20, 0x68)
double t_poison_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_poison_spell: modify_spell_damage, then puts the spell on the target through slot 0x80 with that strength and starts the animation; map:21786
VA_CHS_1_1(0x005efb90, 0x154)
bool t_poison_spell::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_poison_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67517; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005efcf0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#55")

// name:C; dyninit; see ledger; map:67518
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#55")

namespace {

// confidence:A; read; slot 2 of t_spell_precision: forwards creature and its t_abstract_creature part at +0x9c to get_value; map:21788
VA_CHS_1_1(0x005efd10, 0x24)
double t_spell_precision::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_precision: calls get_value with the creature stack's t_abstract_creature part, sign chosen by side; map:21789
VA_CHS_1_1(0x005efd40, 0x5a)
double t_spell_precision::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8, called by both t_spell_precision weights: needs can_shoot, get_damage_increase_ai_value, then the smallest get_range_effect over all enemies found by get_ranged_target; map:21790
VA_CHS_1_1(0x005efda0, 0x2fa)
double t_spell_precision::get_value(t_combat_creature const& arg_0, t_abstract_creature const& arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67519; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f00a0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#56")

// name:C; dyninit; see ledger; map:67520
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#56")

namespace {

// name:A; map symbol; map:21791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bind_wounds::t_bind_wounds(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_bind_wounds: losses minus the 0x83 amount, 0 for trait 0x38, times value per hit and combat ratio; t_heal::ai_weight calls it as its base; map:21792
VA_CHS_1_1(0x005f0180, 0x1b1)
double t_bind_wounds::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_bind_wounds::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21794
VA_CHS_1_1(0x005f0340, 0x178)
void t_bind_wounds::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67521; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f04c0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#57")

// name:C; dyninit; see ledger; map:67522
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#57")

// confidence:C; dyninit-init; owner-conf-C; map:67523; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f04e0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#58")

// name:C; dyninit; see ledger; map:67524
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#58")

namespace {

// name:A; map symbol; map:21795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_heal::t_heal(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_heal: t_bind_wounds::ai_weight plus get_cancel_value of a spell list with 0x6f, 0x6e and 0x9a when present; map:21796
VA_CHS_1_1(0x005f05c0, 0x216)
double t_heal::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21797
VA_CHS_1_1(0x005f07e0, 0x158)
void t_heal::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67525; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f0940, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#59")

// name:C; dyninit; see ledger; map:67526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#59")

namespace {

// name:A; map symbol; map:21798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_exorcism::t_exorcism(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_exorcism: for own side only, lists the creature's spells with flag 0x1000 and without 0x400000 and returns get_cancel_value of them; map:21799
VA_CHS_1_1(0x005f0a20, 0x18a)
double t_exorcism::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_exorcism::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21801
VA_CHS_1_1(0x005f0bb0, 0x161)
void t_exorcism::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67527; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f0d20, 0x1c, STATIC_INIT_DISPATCH, k_retribution_registration)

// name:B; dyninit; see ledger; map:67528
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_retribution_registration)

namespace {

// confidence:A; read; slot 16 of t_spell_retribution, ret 8: best return damage over the enemies that cannot shoot, times get_ai_melee_reduction, lifespan share and get_threat_type_weight; map:21802
VA_CHS_1_1(0x005f0d40, 0x279)
double t_spell_retribution::get_value(t_combat_creature const& arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67529; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f0fc0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#61")

// name:C; dyninit; see ledger; map:67530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#61")

namespace {

// confidence:A; read; slot 16 of t_self_target_spell, ret 8: 0 without losses or with spell 0x83, else value per hit times the amount, scaled by the combat ratio for the caster's side; map:21803
VA_CHS_1_1(0x005f0fe0, 0x16f)
double t_self_target_spell::get_value(t_combat_creature const& arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_self_target_spell: t_battlefield::begin_spell(0) when the caster is a valid target, else ok_dialog with the reason and false; map:21804
VA_CHS_1_1(0x005f1150, 0x17c)
bool t_self_target_spell::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_self_target_spell: pay_cost, set_spell, cast_spell with the caster as both source and target; map:21805
VA_CHS_1_1(0x005f12d0, 0x125)
void t_self_target_spell::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_self_target_spell, hidden return list: pushes one new t_combat_ai_spell_single_action when the caster is a valid target and copies the list out; map:21806
VA_CHS_1_1(0x005f1400, 0x1c5)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_self_target_spell::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67531; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f15d0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#62")

// name:C; dyninit; see ledger; map:67532
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#62")

namespace {

// confidence:A; read; slot 2 of t_hand_of_death: get_spell_power(0x36) creatures killed times hp, get_ai_value plus zone change, times (100 - magic resistance); map:21807
VA_CHS_1_1(0x005f15f0, 0xe6)
double t_hand_of_death::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_hand_of_death::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_hand_of_death: check_resistance, t_combat_creature::kill of min(count, power), message text, animate_death when none are left; map:21809
VA_CHS_1_1(0x005f16e0, 0x1f0)
bool t_hand_of_death::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67533; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f18d0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#63")

// name:C; dyninit; see ledger; map:67534
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#63")

namespace {

// name:A; map symbol; map:21810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_holy_water::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21811
VA_CHS_1_1(0x005f18f0, 0x1d8)
void t_holy_water::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67535; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f1ad0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#64")

// name:C; dyninit; see ledger; map:67536
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#64")

// confidence:A; read; largest cost (slot 0x58) over all 0xbc spells the creature knows, at least 1; called by t_spell_mana_flare::ai_weight and get_cancel_weight; map:21812
VA_CHS_1_1(0x005f1af0, 0x38)
int get_spell_cost_per_turn(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 2 of t_spell_power_drain: turns until mana / dearest spell cost runs out, times the difference of spell and hit value; t_magic_leech::ai_weight calls it as base; map:21813
VA_CHS_1_1(0x005f1b30, 0x197)
double t_spell_power_drain::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_power_drain: the same mana-turn estimate for twice the turns, sign chosen by side; t_magic_leech::get_cancel_weight calls it as base; map:21814
VA_CHS_1_1(0x005f1cd0, 0x1d2)
double t_spell_power_drain::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67537; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f1eb0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#65")

// name:C; dyninit; see ledger; map:67538
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#65")

namespace {

// confidence:A; read; slot 2 of t_magic_leech: t_spell_power_drain::ai_weight (1f1b30) times a constant; map:21815
VA_CHS_1_1(0x005f1ed0, 0x13)
double t_magic_leech::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_magic_leech: t_spell_power_drain::get_cancel_weight (1f1cd0) times the same constant; map:21816
VA_CHS_1_1(0x005f1ef0, 0x13)
double t_magic_leech::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_magic_leech: t_battlefield::cast_spell, on success t_combat_creature::set_magic_leech_client with the caster; map:21817
VA_CHS_1_1(0x005f1f10, 0x1b8)
bool t_magic_leech::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67539; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f20d0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#66")

// name:C; dyninit; see ledger; map:67540
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#66")

namespace {

// confidence:A; read; slot 16 of t_spell_spell_shackle, one creature argument: dearest known spell cost * 10 as damage to a caster whose spells beat its attacks; map:21818
VA_CHS_1_1(0x005f20f0, 0x12e)
double t_spell_spell_shackle::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67541; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2220, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#67")

// name:C; dyninit; see ledger; map:67542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#67")

namespace {

// name:A; map symbol; map:21819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_gate::t_town_gate(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_town_gate::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_town_gate::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:67543; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2300, 0x11, STATIC_INIT_DISPATCH, k_text_spells_no_town)

// confidence:B; dyninit-ctor; owner-conf-B; map:67544; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2320, 0xd2, STATIC_CTOR, k_text_spells_no_town)

// name:A; dyninit; see ledger; map:67545
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_spells_no_town)

// confidence:B; dyninit-dtor; owner-conf-B; map:67546; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2400, 0xa, STATIC_DTOR, k_text_spells_no_town)

// confidence:C; dyninit-init; owner-conf-C; map:67547; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2410, 0x11, STATIC_INIT_DISPATCH, k_text_spells_town_blocked_by_enemy)

// confidence:C; dyninit-ctor; owner-conf-C; map:67548; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2430, 0xd2, STATIC_CTOR, k_text_spells_town_blocked_by_enemy)

// name:C; dyninit; see ledger; map:67549
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_spells_town_blocked_by_enemy)

// confidence:C; dyninit-dtor; owner-conf-C; map:67550; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2510, 0xa, STATIC_DTOR, k_text_spells_town_blocked_by_enemy)

// confidence:C; dyninit-init; owner-conf-C; map:67551; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2520, 0x11, STATIC_INIT_DISPATCH, k_text_spells_town_blocked)

// confidence:C; dyninit-ctor; owner-conf-C; map:67552; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2540, 0xd2, STATIC_CTOR, k_text_spells_town_blocked)

// name:C; dyninit; see ledger; map:67553
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_spells_town_blocked)

// confidence:C; dyninit-dtor; owner-conf-C; map:67554; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2620, 0xa, STATIC_DTOR, k_text_spells_town_blocked)

namespace {

// confidence:A; read; slot 3 of t_town_gate: find_nearest_town, else ok_dialog with k_text_spells_no_town, _town_blocked or _town_blocked_by_enemy; map:21822
VA_CHS_1_1(0x005f2630, 0x3a9)
bool t_town_gate::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_town_gate: pay_cost, play_sound, then start_animation and fade_out for every living creature of the caster's side; map:21823
VA_CHS_1_1(0x005f29e0, 0x205)
void t_town_gate::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67555; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2bf0, 0x1c, STATIC_INIT_DISPATCH, "combat_spell_single_target#71")

// name:C; dyninit; see ledger; map:67556
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#71")

namespace {

// name:A; map symbol; map:21824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mana::t_mana(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_mana::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_mana::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21827
VA_CHS_1_1(0x005f2cd0, 0x143)
void t_mana::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67557; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f2e20, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#72")

// name:C; dyninit; see ledger; map:67558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#72")

namespace {

// confidence:A; read; slot 2 of t_spell_reflexes: value of get_attacks + 1 extra melee attack, limited by the target's total hit points value; map:21828
VA_CHS_1_1(0x005f2e40, 0x186)
double t_spell_reflexes::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_reflexes: average damage * count * melee reduction * 0.5 of one attack, negated for the caster's side; map:21829
VA_CHS_1_1(0x005f2fd0, 0xfa)
double t_spell_reflexes::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67559; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f30d0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#73")

// name:C; dyninit; see ledger; map:67560
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#73")

namespace {

// confidence:A; read; slot 16 of t_spell_regeneration, ret 8: needs losses and a lifespan of 2 turns, value per hit times healed hit points; map:21830
VA_CHS_1_1(0x005f30f0, 0xb3)
double t_spell_regeneration::get_value(t_combat_creature const& arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67561; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f31b0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#74")

// name:C; dyninit; see ledger; map:67562
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#74")

namespace {

// confidence:A; read; ret 8 with a bool for ranged: over enemies that are dragons (slot 0x40) sums the bonus kill value of 150% damage; called twice by 1f3410 with 0 and 1; map:21831
VA_CHS_1_1(0x005f31d0, 0x232)
double t_spell_slayer::get_value(t_combat_creature const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; ret 4: calls the (creature, bool) overload for melee and, if can_shoot, for ranged and returns the larger; called by ai_weight and get_cancel_weight; map:21832
VA_CHS_1_1(0x005f3410, 0x106)
double t_spell_slayer::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_slayer: 0 for the other side, else get_value(creature); map:21833
VA_CHS_1_1(0x005f3520, 0x3f)
double t_spell_slayer::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_slayer: get_value(creature), negated when the creature is on the caster's side; map:21834
VA_CHS_1_1(0x005f3560, 0x41)
double t_spell_slayer::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67563; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f35b0, 0x26, STATIC_INIT_DISPATCH, "combat_spell_single_target#75")

// name:C; dyninit; see ledger; map:67564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#75")

// confidence:C; dyninit-init; owner-conf-C; map:67565; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f35e0, 0x26, STATIC_INIT_DISPATCH, "combat_spell_single_target#76")

// name:C; dyninit; see ledger; map:67566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#76")

// confidence:C; dyninit-init; owner-conf-C; map:67567; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f3610, 0x26, STATIC_INIT_DISPATCH, "combat_spell_single_target#77")

// name:C; dyninit; see ledger; map:67568
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#77")

// confidence:C; dyninit-init; owner-conf-C; map:67569; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f3640, 0x26, STATIC_INIT_DISPATCH, "combat_spell_single_target#78")

// name:C; dyninit; see ledger; map:67570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#78")

namespace {

// confidence:B; anchor; virtual; map:21835
VA_CHS_1_1(0x005f3670, 0x84)
t_combat_spell* t_ward_factory::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_ward: returns 0 for the other side, adds two get_defense_increase_ai_value(0.5) results, ranged and melee, and scales them with get_enemy_alignment_ratio(town type at +0x3c) and get_spell_protection; map:21836
VA_CHS_1_1(0x005f37c0, 0xf1)
double t_spell_ward::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; fastcall with one stack argument: walks the enemy creatures, sums hit points times value and the share whose alignment (slot 4 of +0x9c) equals the argument; called only by the two weights of t_spell_ward; map:67571
VA_CHS_1_1(0x005f38c0, 0xf3)
static double get_enemy_alignment_ratio(t_battlefield& arg_0, bool arg_1, t_town_type arg_2)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 11 of t_spell_ward: get_defense_decrease_ai_value with the same alignment ratio and spell protection terms, negated for the caster's side; map:21837
VA_CHS_1_1(0x005f39c0, 0xca)
double t_spell_ward::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8, two creatures: loops over 0xbc spells, calls get_spell_protection_value and splits by get_spell_alignment equal to the ward's town type at +0x3c, uses half of the best; map:21838
VA_CHS_1_1(0x005f3a90, 0x16e)
double t_spell_ward::get_spell_protection(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 4, one creature: maximum of the two-creature overload 1f3a90 over the living enemies that have mana (slot 0x60) and lack ability 0x1f; map:21839
VA_CHS_1_1(0x005f3c00, 0xaa)
double t_spell_ward::get_spell_protection(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67572; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f3cb0, 0x1f, STATIC_INIT_DISPATCH, "combat_spell_single_target#79")

// name:C; dyninit; see ledger; map:67573
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_single_target#79")

namespace {

// confidence:A; read; slot 2 of t_spell_vampiric_touch: needs losses and an expected life of two turns, 1.5 times the melee damage value, skips enemies with traits 0x10, 0x4d, 0x2a and 0x11; map:21840
VA_CHS_1_1(0x005f3cd0, 0x292)
double t_spell_vampiric_touch::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:67574; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f8460, 0x20, STATIC_INIT_DISPATCH, combat_spell_single_target)

// confidence:A; read; returns by hidden pointer the counted creature pointer at +0x2c, the caster, with add-ref; left_click sets the default spell on it; map:21841
VA_CHS_1_1(0x005e8a60, 0x1d)
t_counted_ptr<t_combat_creature> t_combat_spell::get_caster() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21842
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_default_spell(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the t_abstract_combat_ai_spell_action constructor, stores the spell at +0x30 and the add-ref'd target at +0x34, sets vftable t_combat_ai_spell_single_action; map:21843
VA_CHS_1_1(0x005e91e0, 0x9e)
t_combat_ai_spell_single_action::t_combat_ai_spell_single_action(
    t_battlefield& arg_0,
    t_combat_spell_single_target* arg_1,
    t_counted_ptr<t_combat_creature> arg_2,
    bool arg_3,
    double arg_4,
    double arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; calls t_abstract_combat_ai_action::set_weight with the first double, keeps the second at +0x28 and the add-ref'd spell at +0x20, sets vftable t_abstract_combat_ai_spell_action; map:21844
VA_CHS_1_1(0x005e9280, 0xa7)
t_abstract_combat_ai_spell_action::t_abstract_combat_ai_spell_action(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_spell> arg_1,
    bool arg_2,
    double arg_3,
    double arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21845
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_combat_ai_spell_action)

// confidence:B; anchor; virtual; map:21846
VA_CHS_1_1_COMPGEN(0x005e9330, 0x1e, VECTOR_DELETING_DTOR, t_abstract_combat_ai_spell_action)

// confidence:A; read; releases only the counted spell at +0x20 and restores vftable t_counted_object; the deleting destructor 1e9330 calls it; map:21847
VA_CHS_1_1(0x005e9350, 0x51)
t_abstract_combat_ai_spell_action::~t_abstract_combat_ai_spell_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:21848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_spell_single_action)

// confidence:B; anchor; virtual; map:21849
VA_CHS_1_1_COMPGEN(0x005e93b0, 0x1e, SCALAR_DELETING_DTOR, t_combat_ai_spell_single_action)

// confidence:A; read; releases the target at +0x34 and then the base's counted spell at +0x20; the deleting destructor 1e93b0 calls it; map:21850
VA_CHS_1_1(0x005e93d0, 0x6f)
t_combat_ai_spell_single_action::~t_combat_ai_spell_single_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:21851
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_simple_single_target_spell)

// confidence:B; anchor; virtual; map:21852
VA_CHS_1_1_COMPGEN(0x005e9440, 0x1e, VECTOR_DELETING_DTOR, t_simple_single_target_spell)

namespace {

// confidence:A; read; releases the counted pointers at +0x38 and +0x2c and frees the string at +8; called by 1e9440, slot 0 of the t_simple_single_target_spell vftable; map:21853
VA_CHS_1_1(0x005e9460, 0x9c)
t_simple_single_target_spell::~t_simple_single_target_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_ai_combat_data_cache::get_approximate_battle_length()
{
    // Body unavailable.
}

// name:A; map symbol; map:21855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double get_friendly_weighing_factor(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; two doubles by value: 0 when the first is 0, else second/first, raised to at least 0.2, and 0 when above 3.0; map:21856
VA_CHS_1_1(0x005ea0a0, 0x49)
double get_friendly_weighing_factor(double arg_0, double arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_approximate_lifespan(t_battlefield& arg_0, t_combat_creature const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_creature::get_effect_duration(t_spell arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_incapacitation_registration::t_incapacitation_registration(t_spell arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_incapacitation_factory::t_incapacitation_factory(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_incapacitation_spell::t_incapacitation_spell(t_battlefield& arg_0, t_spell arg_1, int arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21862
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_incapacitation_spell)

// confidence:B; anchor; virtual; map:21863
VA_CHS_1_1_COMPGEN(0x005eae20, 0x1e, SCALAR_DELETING_DTOR, t_incapacitation_spell)

namespace {

// confidence:A; read; releases the counted pointers at +0x38 and +0x2c and frees the string at +8; called by 1eae20, slot 0 of the t_incapacitation_spell vftable; map:21864
VA_CHS_1_1(0x005eae40, 0x9c)
t_incapacitation_spell::~t_incapacitation_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_approximate_battle_length(t_battlefield& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_blocking(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d get_cell(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys the string at +0xc and the counted pointer at +4 of a by-value struct; unwound by set_potion_spell and t_missile_spell::cast, and by t_battlefield::missile_strike for t_missile_strike_data; shares its body with map 16256; map:21868
VA_CHS_1_1(0x005ef080, 0x54)
t_potion_spell_data::~t_potion_spell_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:21869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_potion_spell_data::t_potion_spell_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:21870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_potion_spell_data::t_potion_spell_data(t_potion_spell_data const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_damage_spell)

// confidence:B; anchor; virtual; map:21872
VA_CHS_1_1_COMPGEN(0x005ef400, 0x1e, VECTOR_DELETING_DTOR, t_damage_spell)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1ef400 in slot 0 of t_damage_spell; releases +0x38 and +0x2c and frees the string at +8; map:21873
VA_CHS_1_1(0x005ef420, 0x9c)
t_damage_spell::~t_damage_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_banish)

// confidence:B; anchor; virtual; map:21875
VA_CHS_1_1_COMPGEN(0x005ef670, 0x1e, SCALAR_DELETING_DTOR, t_banish)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1ef670 in slot 0 of t_banish; same member teardown as the sibling spells; map:21876
VA_CHS_1_1(0x005ef690, 0x9c)
t_banish::~t_banish()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21877
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bind_wounds)

// confidence:B; anchor; virtual; map:21878
VA_CHS_1_1_COMPGEN(0x005f00c0, 0x1e, SCALAR_DELETING_DTOR, t_bind_wounds)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f00c0 in slot 0 of t_bind_wounds; same member teardown as the sibling spells; map:21879
VA_CHS_1_1(0x005f00e0, 0x9c)
t_bind_wounds::~t_bind_wounds()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21880
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_heal)

// confidence:B; anchor; virtual; map:21881
VA_CHS_1_1_COMPGEN(0x005f0500, 0x1e, SCALAR_DELETING_DTOR, t_heal)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f0500 in slot 0 of t_heal; same member teardown as the sibling spells; map:21882
VA_CHS_1_1(0x005f0520, 0x9c)
t_heal::~t_heal()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_exorcism)

// confidence:B; anchor; virtual; map:21884
VA_CHS_1_1_COMPGEN(0x005f0960, 0x1e, VECTOR_DELETING_DTOR, t_exorcism)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f0960 in slot 0 of t_exorcism; same member teardown as the sibling spells; map:21885
VA_CHS_1_1(0x005f0980, 0x9c)
t_exorcism::~t_exorcism()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21886
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_town_gate)

// confidence:B; anchor; virtual; map:21887
VA_CHS_1_1_COMPGEN(0x005f2240, 0x1e, VECTOR_DELETING_DTOR, t_town_gate)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f2240 in slot 0 of t_town_gate; same member teardown as the sibling spells; map:21888
VA_CHS_1_1(0x005f2260, 0x9c)
t_town_gate::~t_town_gate()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21889
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mana)

// confidence:B; anchor; virtual; map:21890
VA_CHS_1_1_COMPGEN(0x005f2c10, 0x1e, VECTOR_DELETING_DTOR, t_mana)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f2c10 in slot 0 of t_mana; same member teardown as the sibling spells; map:21891
VA_CHS_1_1(0x005f2c30, 0x9c)
t_mana::~t_mana()
{
    // Body unavailable.
}

// name:A; map symbol; map:21892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ward_registration::t_ward_registration(t_spell arg_0, t_town_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ward_factory::t_ward_factory(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_ward::t_spell_ward(t_battlefield& arg_0, t_spell arg_1, t_town_type arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_ward)

// confidence:B; anchor; virtual; map:21896
VA_CHS_1_1_COMPGEN(0x005f3700, 0x1e, SCALAR_DELETING_DTOR, t_spell_ward)

namespace {

// confidence:A; read; called before the bit 0 test by the deleting destructor 1f3700 in slot 0 of t_spell_ward; same member teardown as the sibling spells; map:21897
VA_CHS_1_1(0x005f3720, 0x9c)
t_spell_ward::~t_spell_ward()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21900
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_simple_single_target_spell>::t_combat_spell_registration<t_simple_single_target_spell>(
    t_spell const* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_aging>::t_combat_spell_registration<t_spell_aging>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_anti_magic>::t_combat_spell_registration<t_spell_anti_magic>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_berserk>::t_combat_spell_registration<t_spell_berserk>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_bless>::t_combat_spell_registration<t_spell_bless>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_blind>::t_combat_spell_registration<t_spell_blind>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_bloodlust>::t_combat_spell_registration<t_spell_bloodlust>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_blur>::t_combat_spell_registration<t_spell_blur>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_cancellation>::t_combat_spell_registration<t_spell_cancellation>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_song_of_peace>::t_combat_spell_registration<t_spell_song_of_peace>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_cowardice>::t_combat_spell_registration<t_spell_cowardice>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_curse>::t_combat_spell_registration<t_spell_curse>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_dispel>::t_combat_spell_registration<t_spell_dispel>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_dragon_strength>::t_combat_spell_registration<t_spell_dragon_strength>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_giant_strength>::t_combat_spell_registration<t_spell_giant_strength>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_toughness>::t_combat_spell_registration<t_spell_toughness>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_weakness>::t_combat_spell_registration<t_spell_weakness>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_fear>::t_combat_spell_registration<t_spell_fear>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_freezing_attack>::t_combat_spell_registration<t_spell_freezing_attack>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_fire_aura>::t_combat_spell_registration<t_spell_fire_aura>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_first_strike>::t_combat_spell_registration<t_spell_first_strike>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_flight>::t_combat_spell_registration<t_spell_flight>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_forgetfulness>::t_combat_spell_registration<t_spell_forgetfulness>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_fortune>::t_combat_spell_registration<t_spell_fortune>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_misfortune>::t_combat_spell_registration<t_spell_misfortune>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_mirth>::t_combat_spell_registration<t_spell_mirth>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_sorrow>::t_combat_spell_registration<t_spell_sorrow>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_disrupting_ray>::t_combat_spell_registration<t_spell_disrupting_ray>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_guardian_angel>::t_combat_spell_registration<t_spell_guardian_angel>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_haste>::t_combat_spell_registration<t_spell_haste>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_slow>::t_combat_spell_registration<t_spell_slow>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_hypnotize>::t_combat_spell_registration<t_spell_hypnotize>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_missile_spell>::t_combat_spell_registration<t_missile_spell>(
    t_spell const* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; factory, not a destructor: allocates 0x10 bytes, stores the function pointer from EDX at +0xc and the t_function_handler_3<..., t_potion_spell_data> vftables, returns the handler through ECX; called by t_potion_missile_spell::cast_and_mirror; map:21933
VA_CHS_1_1(0x005f6820, 0x4e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> function_3_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: allocates 0x2c bytes, copies the by-value t_potion_spell_data, runs the t_add_3rd_handler_2 constructor 1f7fe0 and returns the handler through ECX, ret 0x20; map:21934
VA_CHS_1_1(0x005f6870, 0x13a)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> arg_0,
    t_potion_spell_data arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:21936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:21937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_potion_missile_spell>::t_combat_spell_registration<t_potion_missile_spell>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_damage_spell>::t_combat_spell_registration<t_damage_spell>(
    t_spell const* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_banish>::t_combat_spell_registration<t_banish>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_poison_spell>::t_combat_spell_registration<t_poison_spell>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_precision>::t_combat_spell_registration<t_spell_precision>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_bind_wounds>::t_combat_spell_registration<t_bind_wounds>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_heal>::t_combat_spell_registration<t_heal>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_exorcism>::t_combat_spell_registration<t_exorcism>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_retribution>::t_combat_spell_registration<t_spell_retribution>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_self_target_spell>::t_combat_spell_registration<t_self_target_spell>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_hand_of_death>::t_combat_spell_registration<t_hand_of_death>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_holy_water>::t_combat_spell_registration<t_holy_water>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_power_drain>::t_combat_spell_registration<t_spell_power_drain>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_magic_leech>::t_combat_spell_registration<t_magic_leech>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_spell_shackle>::t_combat_spell_registration<t_spell_spell_shackle>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_town_gate>::t_combat_spell_registration<t_town_gate>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_mana>::t_combat_spell_registration<t_mana>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_reflexes>::t_combat_spell_registration<t_spell_reflexes>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_regeneration>::t_combat_spell_registration<t_spell_regeneration>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_slayer>::t_combat_spell_registration<t_spell_slayer>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_vampiric_touch>::t_combat_spell_registration<t_spell_vampiric_touch>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_simple_single_target_spell>::t_spell_factory<t_simple_single_target_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21959
VA_CHS_1_1(0x005f3f70, 0x79)
t_combat_spell* t_spell_factory<t_simple_single_target_spell>::create(
    t_battlefield& arg_0,
    t_spell arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_aging>::t_spell_factory<t_spell_aging>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21961
VA_CHS_1_1(0x005f3ff0, 0x79)
t_combat_spell* t_spell_factory<t_spell_aging>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_aging::t_spell_aging(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21963
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_aging)

// confidence:B; anchor; virtual; map:21964
VA_CHS_1_1_COMPGEN(0x005f4070, 0x1e, VECTOR_DELETING_DTOR, t_spell_aging)

namespace {

// confidence:A; read; the only call to it is in 1f4070, slot 0 of the t_spell_aging vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:21965
VA_CHS_1_1(0x005f4090, 0x9c)
t_spell_aging::~t_spell_aging()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_anti_magic>::t_spell_factory<t_spell_anti_magic>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21967
VA_CHS_1_1(0x005f4130, 0x79)
t_combat_spell* t_spell_factory<t_spell_anti_magic>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_anti_magic::t_spell_anti_magic(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_anti_magic)

// confidence:B; anchor; virtual; map:21970
VA_CHS_1_1_COMPGEN(0x005f41b0, 0x1e, VECTOR_DELETING_DTOR, t_spell_anti_magic)

namespace {

// confidence:A; read; the only call to it is in 1f41b0, slot 0 of the t_spell_anti_magic vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:21971
VA_CHS_1_1(0x005f41d0, 0x9c)
t_spell_anti_magic::~t_spell_anti_magic()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_berserk>::t_spell_factory<t_spell_berserk>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21973
VA_CHS_1_1(0x005f4270, 0x79)
t_combat_spell* t_spell_factory<t_spell_berserk>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_berserk::t_spell_berserk(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_berserk)

// confidence:B; anchor; virtual; map:21976
VA_CHS_1_1_COMPGEN(0x005f42f0, 0x1e, VECTOR_DELETING_DTOR, t_spell_berserk)

namespace {

// confidence:A; read; called before the bit 0 test by 1f42f0, which is slot 0 of the t_spell_berserk vftable, not of the guessed class; same teardown as all sibling spells; map:21977
VA_CHS_1_1(0x005f4310, 0x9c)
t_spell_berserk::~t_spell_berserk()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_bless>::t_spell_factory<t_spell_bless>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21979
VA_CHS_1_1(0x005f43b0, 0x79)
t_combat_spell* t_spell_factory<t_spell_bless>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_bless::t_spell_bless(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_bless)

// confidence:B; anchor; virtual; map:21982
VA_CHS_1_1_COMPGEN(0x005f4430, 0x1e, SCALAR_DELETING_DTOR, t_spell_bless)

namespace {

// confidence:A; read; the only call to it is in 1f4430, slot 0 of the t_spell_bless vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:21983
VA_CHS_1_1(0x005f4450, 0x9c)
t_spell_bless::~t_spell_bless()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_blind>::t_spell_factory<t_spell_blind>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21985
VA_CHS_1_1(0x005f44f0, 0x79)
t_combat_spell* t_spell_factory<t_spell_blind>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_blind::t_spell_blind(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_blind)

// confidence:B; anchor; virtual; map:21988
VA_CHS_1_1_COMPGEN(0x005f4570, 0x1e, SCALAR_DELETING_DTOR, t_spell_blind)

namespace {

// confidence:A; read; called before the bit 0 test by 1f4570, which is slot 0 of the t_spell_blind vftable, not of the guessed class; same teardown as all sibling spells; map:21989
VA_CHS_1_1(0x005f4590, 0x9c)
t_spell_blind::~t_spell_blind()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_bloodlust>::t_spell_factory<t_spell_bloodlust>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21991
VA_CHS_1_1(0x005f4630, 0x79)
t_combat_spell* t_spell_factory<t_spell_bloodlust>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_bloodlust::t_spell_bloodlust(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_bloodlust)

// confidence:B; anchor; virtual; map:21994
VA_CHS_1_1_COMPGEN(0x005f46b0, 0x1e, SCALAR_DELETING_DTOR, t_spell_bloodlust)

namespace {

// confidence:A; read; the only call to it is in 1f46b0, slot 0 of the t_spell_bloodlust vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:21995
VA_CHS_1_1(0x005f46d0, 0x9c)
t_spell_bloodlust::~t_spell_bloodlust()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_blur>::t_spell_factory<t_spell_blur>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21997
VA_CHS_1_1(0x005f4770, 0x79)
t_combat_spell* t_spell_factory<t_spell_blur>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_blur::t_spell_blur(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21999
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_blur)

// confidence:B; anchor; virtual; map:22000
VA_CHS_1_1_COMPGEN(0x005f47f0, 0x1e, SCALAR_DELETING_DTOR, t_spell_blur)

namespace {

// confidence:A; read; the only call to it is in 1f47f0, slot 0 of the t_spell_blur vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22001
VA_CHS_1_1(0x005f4810, 0x9c)
t_spell_blur::~t_spell_blur()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_cancellation>::t_spell_factory<t_spell_cancellation>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22003
VA_CHS_1_1(0x005f48b0, 0x79)
t_combat_spell* t_spell_factory<t_spell_cancellation>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_cancellation::t_spell_cancellation(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22005
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_cancellation)

// confidence:B; anchor; virtual; map:22006
VA_CHS_1_1_COMPGEN(0x005f4930, 0x1e, VECTOR_DELETING_DTOR, t_spell_cancellation)

namespace {

// confidence:A; read; the only call to it is in 1f4930, slot 0 of the t_spell_cancellation vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22007
VA_CHS_1_1(0x005f4950, 0x9c)
t_spell_cancellation::~t_spell_cancellation()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_song_of_peace>::t_spell_factory<t_spell_song_of_peace>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22009
VA_CHS_1_1(0x005f49f0, 0x79)
t_combat_spell* t_spell_factory<t_spell_song_of_peace>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_song_of_peace::t_spell_song_of_peace(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_negative_spell::t_negative_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22012
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_negative_spell)

// name:A; map symbol; map:22013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_negative_spell)

namespace {

// name:A; map symbol; map:22014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_negative_spell::~t_negative_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22015
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_song_of_peace)

// confidence:B; anchor; virtual; map:22016
VA_CHS_1_1_COMPGEN(0x005f4a70, 0x1e, VECTOR_DELETING_DTOR, t_spell_song_of_peace)

namespace {

// confidence:A; read; the only call to it is in 1f4a70, slot 0 of the t_spell_song_of_peace vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22017
VA_CHS_1_1(0x005f4a90, 0x9c)
t_spell_song_of_peace::~t_spell_song_of_peace()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_cowardice>::t_spell_factory<t_spell_cowardice>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22019
VA_CHS_1_1(0x005f4b30, 0x79)
t_combat_spell* t_spell_factory<t_spell_cowardice>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_cowardice::t_spell_cowardice(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_cowardice)

// confidence:B; anchor; virtual; map:22022
VA_CHS_1_1_COMPGEN(0x005f4bb0, 0x1e, VECTOR_DELETING_DTOR, t_spell_cowardice)

namespace {

// confidence:A; read; the only call to it is in 1f4bb0, slot 0 of the t_spell_cowardice vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22023
VA_CHS_1_1(0x005f4bd0, 0x9c)
t_spell_cowardice::~t_spell_cowardice()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_curse>::t_spell_factory<t_spell_curse>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22025
VA_CHS_1_1(0x005f4c70, 0x79)
t_combat_spell* t_spell_factory<t_spell_curse>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_curse::t_spell_curse(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_curse)

// confidence:B; anchor; virtual; map:22028
VA_CHS_1_1_COMPGEN(0x005f4cf0, 0x1e, SCALAR_DELETING_DTOR, t_spell_curse)

namespace {

// confidence:A; read; the only call to it is in 1f4cf0, slot 0 of the t_spell_curse vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22029
VA_CHS_1_1(0x005f4d10, 0x9c)
t_spell_curse::~t_spell_curse()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_dispel>::t_spell_factory<t_spell_dispel>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22031
VA_CHS_1_1(0x005f4db0, 0x79)
t_combat_spell* t_spell_factory<t_spell_dispel>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_dispel::t_spell_dispel(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_dispel)

// confidence:B; anchor; virtual; map:22034
VA_CHS_1_1_COMPGEN(0x005f4e30, 0x1e, SCALAR_DELETING_DTOR, t_spell_dispel)

namespace {

// confidence:A; read; called before the bit 0 test by 1f4e30, which is slot 0 of the t_spell_dispel vftable, not of the guessed class; same teardown as all sibling spells; map:22035
VA_CHS_1_1(0x005f4e50, 0x9c)
t_spell_dispel::~t_spell_dispel()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_dragon_strength>::t_spell_factory<t_spell_dragon_strength>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22037
VA_CHS_1_1(0x005f4ef0, 0x87)
t_combat_spell* t_spell_factory<t_spell_dragon_strength>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_dragon_strength::t_spell_dragon_strength(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_strength_spell::t_strength_spell(t_battlefield& arg_0, t_spell arg_1, double arg_2, double arg_3)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_strength_spell)

// name:A; map symbol; map:22041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_strength_spell)

namespace {

// name:A; map symbol; map:22042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_strength_spell::~t_strength_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22043
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_dragon_strength)

// confidence:B; anchor; virtual; map:22044
VA_CHS_1_1_COMPGEN(0x005f4f80, 0x1e, VECTOR_DELETING_DTOR, t_spell_dragon_strength)

namespace {

// confidence:A; read; the only call to it is in 1f4f80, slot 0 of the t_spell_dragon_strength vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22045
VA_CHS_1_1(0x005f4fa0, 0x9c)
t_spell_dragon_strength::~t_spell_dragon_strength()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_giant_strength>::t_spell_factory<t_spell_giant_strength>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22047
VA_CHS_1_1(0x005f5040, 0x87)
t_combat_spell* t_spell_factory<t_spell_giant_strength>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_giant_strength::t_spell_giant_strength(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22049
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_giant_strength)

// confidence:B; anchor; virtual; map:22050
VA_CHS_1_1_COMPGEN(0x005f50d0, 0x1e, SCALAR_DELETING_DTOR, t_spell_giant_strength)

namespace {

// confidence:A; read; the only call to it is in 1f50d0, slot 0 of the t_spell_giant_strength vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22051
VA_CHS_1_1(0x005f50f0, 0x9c)
t_spell_giant_strength::~t_spell_giant_strength()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_toughness>::t_spell_factory<t_spell_toughness>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22053
VA_CHS_1_1(0x005f5190, 0x86)
t_combat_spell* t_spell_factory<t_spell_toughness>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_toughness::t_spell_toughness(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_toughness)

// confidence:B; anchor; virtual; map:22056
VA_CHS_1_1_COMPGEN(0x005f5220, 0x1e, VECTOR_DELETING_DTOR, t_spell_toughness)

namespace {

// confidence:A; read; called before the bit 0 test by 1f5220, which is slot 0 of the t_spell_toughness vftable, not of the guessed class; same teardown as all sibling spells; map:22057
VA_CHS_1_1(0x005f5240, 0x9c)
t_spell_toughness::~t_spell_toughness()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_weakness>::t_spell_factory<t_spell_weakness>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22059
VA_CHS_1_1(0x005f52e0, 0x79)
t_combat_spell* t_spell_factory<t_spell_weakness>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_weakness::t_spell_weakness(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_weakness)

// confidence:B; anchor; virtual; map:22062
VA_CHS_1_1_COMPGEN(0x005f5360, 0x1e, SCALAR_DELETING_DTOR, t_spell_weakness)

namespace {

// confidence:A; read; called before the bit 0 test by 1f5360, which is slot 0 of the t_spell_weakness vftable, not of the guessed class; same teardown as all sibling spells; map:22063
VA_CHS_1_1(0x005f5380, 0x9c)
t_spell_weakness::~t_spell_weakness()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_fear>::t_spell_factory<t_spell_fear>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22065
VA_CHS_1_1(0x005f5420, 0x79)
t_combat_spell* t_spell_factory<t_spell_fear>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_fear::t_spell_fear(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_blessing::t_spell_blessing(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22068
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_blessing)

// name:A; map symbol; map:22069
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_blessing)

namespace {

// name:A; map symbol; map:22070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_blessing::~t_spell_blessing()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_fear)

// confidence:B; anchor; virtual; map:22072
VA_CHS_1_1_COMPGEN(0x005f54a0, 0x1e, SCALAR_DELETING_DTOR, t_spell_fear)

namespace {

// confidence:A; read; called before the bit 0 test by 1f54a0, which is slot 0 of the t_spell_fear vftable, not of the guessed class; same teardown as all sibling spells; map:22073
VA_CHS_1_1(0x005f54c0, 0x9c)
t_spell_fear::~t_spell_fear()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_freezing_attack>::t_spell_factory<t_spell_freezing_attack>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22075
VA_CHS_1_1(0x005f5560, 0x79)
t_combat_spell* t_spell_factory<t_spell_freezing_attack>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_freezing_attack::t_spell_freezing_attack(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22077
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_freezing_attack)

// confidence:B; anchor; virtual; map:22078
VA_CHS_1_1_COMPGEN(0x005f55e0, 0x1e, SCALAR_DELETING_DTOR, t_spell_freezing_attack)

namespace {

// confidence:A; read; called before the bit 0 test by 1f55e0, which is slot 0 of the t_spell_freezing_attack vftable, not of the guessed class; same teardown as all sibling spells; map:22079
VA_CHS_1_1(0x005f5600, 0x9c)
t_spell_freezing_attack::~t_spell_freezing_attack()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_fire_aura>::t_spell_factory<t_spell_fire_aura>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22081
VA_CHS_1_1(0x005f56a0, 0x79)
t_combat_spell* t_spell_factory<t_spell_fire_aura>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_fire_aura::t_spell_fire_aura(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_powered_blessing::t_powered_blessing(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22084
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_powered_blessing)

// name:A; map symbol; map:22085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_powered_blessing)

namespace {

// name:A; map symbol; map:22086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_powered_blessing::~t_powered_blessing()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_fire_aura)

// confidence:B; anchor; virtual; map:22088
VA_CHS_1_1_COMPGEN(0x005f5720, 0x1e, VECTOR_DELETING_DTOR, t_spell_fire_aura)

namespace {

// confidence:A; read; called before the bit 0 test by 1f5720, which is slot 0 of the t_spell_fire_aura vftable, not of the guessed class; same teardown as all sibling spells; map:22089
VA_CHS_1_1(0x005f5740, 0x9c)
t_spell_fire_aura::~t_spell_fire_aura()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_first_strike>::t_spell_factory<t_spell_first_strike>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22091
VA_CHS_1_1(0x005f57e0, 0x79)
t_combat_spell* t_spell_factory<t_spell_first_strike>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_first_strike::t_spell_first_strike(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22093
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_first_strike)

// confidence:B; anchor; virtual; map:22094
VA_CHS_1_1_COMPGEN(0x005f5860, 0x1e, VECTOR_DELETING_DTOR, t_spell_first_strike)

namespace {

// confidence:A; read; the only call to it is in 1f5860, slot 0 of the t_spell_first_strike vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22095
VA_CHS_1_1(0x005f5880, 0x9c)
t_spell_first_strike::~t_spell_first_strike()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22096
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_flight>::t_spell_factory<t_spell_flight>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22097
VA_CHS_1_1(0x005f5920, 0x79)
t_combat_spell* t_spell_factory<t_spell_flight>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22098
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_flight::t_spell_flight(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_flight)

// confidence:B; anchor; virtual; map:22100
VA_CHS_1_1_COMPGEN(0x005f59a0, 0x1e, SCALAR_DELETING_DTOR, t_spell_flight)

namespace {

// confidence:A; read; the only call to it is in 1f59a0, slot 0 of the t_spell_flight vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22101
VA_CHS_1_1(0x005f59c0, 0x9c)
t_spell_flight::~t_spell_flight()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_forgetfulness>::t_spell_factory<t_spell_forgetfulness>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22103
VA_CHS_1_1(0x005f5a60, 0x79)
t_combat_spell* t_spell_factory<t_spell_forgetfulness>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_forgetfulness::t_spell_forgetfulness(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22105
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_forgetfulness)

// confidence:B; anchor; virtual; map:22106
VA_CHS_1_1_COMPGEN(0x005f5ae0, 0x1e, SCALAR_DELETING_DTOR, t_spell_forgetfulness)

namespace {

// confidence:A; read; the only call to it is in 1f5ae0, slot 0 of the t_spell_forgetfulness vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22107
VA_CHS_1_1(0x005f5b00, 0x9c)
t_spell_forgetfulness::~t_spell_forgetfulness()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_fortune>::t_spell_factory<t_spell_fortune>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22109
VA_CHS_1_1(0x005f5ba0, 0x79)
t_combat_spell* t_spell_factory<t_spell_fortune>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_fortune::t_spell_fortune(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22111
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_fortune)

// confidence:B; anchor; virtual; map:22112
VA_CHS_1_1_COMPGEN(0x005f5c20, 0x1e, SCALAR_DELETING_DTOR, t_spell_fortune)

namespace {

// confidence:A; read; the only call to it is in 1f5c20, slot 0 of the t_spell_fortune vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22113
VA_CHS_1_1(0x005f5c40, 0x9c)
t_spell_fortune::~t_spell_fortune()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_misfortune>::t_spell_factory<t_spell_misfortune>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22115
VA_CHS_1_1(0x005f5ce0, 0x79)
t_combat_spell* t_spell_factory<t_spell_misfortune>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_misfortune::t_spell_misfortune(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22117
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_misfortune)

// confidence:B; anchor; virtual; map:22118
VA_CHS_1_1_COMPGEN(0x005f5d60, 0x1e, SCALAR_DELETING_DTOR, t_spell_misfortune)

namespace {

// confidence:A; read; the only call to it is in 1f5d60, slot 0 of the t_spell_misfortune vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22119
VA_CHS_1_1(0x005f5d80, 0x9c)
t_spell_misfortune::~t_spell_misfortune()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_mirth>::t_spell_factory<t_spell_mirth>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22121
VA_CHS_1_1(0x005f5e20, 0x79)
t_combat_spell* t_spell_factory<t_spell_mirth>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_mirth::t_spell_mirth(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_mirth)

// confidence:B; anchor; virtual; map:22124
VA_CHS_1_1_COMPGEN(0x005f5ea0, 0x1e, SCALAR_DELETING_DTOR, t_spell_mirth)

namespace {

// confidence:A; read; the only call to it is in 1f5ea0, slot 0 of the t_spell_mirth vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22125
VA_CHS_1_1(0x005f5ec0, 0x9c)
t_spell_mirth::~t_spell_mirth()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_sorrow>::t_spell_factory<t_spell_sorrow>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22127
VA_CHS_1_1(0x005f5f60, 0x79)
t_combat_spell* t_spell_factory<t_spell_sorrow>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_sorrow::t_spell_sorrow(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_sorrow)

// confidence:B; anchor; virtual; map:22130
VA_CHS_1_1_COMPGEN(0x005f5fe0, 0x1e, VECTOR_DELETING_DTOR, t_spell_sorrow)

namespace {

// confidence:A; read; the only call to it is in 1f5fe0, slot 0 of the t_spell_sorrow vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22131
VA_CHS_1_1(0x005f6000, 0x9c)
t_spell_sorrow::~t_spell_sorrow()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_disrupting_ray>::t_spell_factory<t_spell_disrupting_ray>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22133
VA_CHS_1_1(0x005f60a0, 0x79)
t_combat_spell* t_spell_factory<t_spell_disrupting_ray>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_disrupting_ray::t_spell_disrupting_ray(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22135
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_disrupting_ray)

// confidence:B; anchor; virtual; map:22136
VA_CHS_1_1_COMPGEN(0x005f6120, 0x1e, VECTOR_DELETING_DTOR, t_spell_disrupting_ray)

namespace {

// confidence:A; read; the only call to it is in 1f6120, slot 0 of the t_spell_disrupting_ray vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22137
VA_CHS_1_1(0x005f6140, 0x9c)
t_spell_disrupting_ray::~t_spell_disrupting_ray()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_guardian_angel>::t_spell_factory<t_spell_guardian_angel>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22139
VA_CHS_1_1(0x005f61e0, 0x79)
t_combat_spell* t_spell_factory<t_spell_guardian_angel>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_guardian_angel::t_spell_guardian_angel(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22141
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_guardian_angel)

// confidence:B; anchor; virtual; map:22142
VA_CHS_1_1_COMPGEN(0x005f6260, 0x1e, VECTOR_DELETING_DTOR, t_spell_guardian_angel)

namespace {

// confidence:A; read; the only call to it is in 1f6260, slot 0 of the t_spell_guardian_angel vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22143
VA_CHS_1_1(0x005f6280, 0x9c)
t_spell_guardian_angel::~t_spell_guardian_angel()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_haste>::t_spell_factory<t_spell_haste>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22145
VA_CHS_1_1(0x005f6320, 0x79)
t_combat_spell* t_spell_factory<t_spell_haste>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_haste::t_spell_haste(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_haste)

// confidence:B; anchor; virtual; map:22148
VA_CHS_1_1_COMPGEN(0x005f63a0, 0x1e, VECTOR_DELETING_DTOR, t_spell_haste)

namespace {

// confidence:A; read; the only call to it is in 1f63a0, slot 0 of the t_spell_haste vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22149
VA_CHS_1_1(0x005f63c0, 0x9c)
t_spell_haste::~t_spell_haste()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_slow>::t_spell_factory<t_spell_slow>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22151
VA_CHS_1_1(0x005f6460, 0x79)
t_combat_spell* t_spell_factory<t_spell_slow>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_slow::t_spell_slow(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22153
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_slow)

// confidence:B; anchor; virtual; map:22154
VA_CHS_1_1_COMPGEN(0x005f64e0, 0x1e, VECTOR_DELETING_DTOR, t_spell_slow)

namespace {

// confidence:A; read; the only call to it is in 1f64e0, slot 0 of the t_spell_slow vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22155
VA_CHS_1_1(0x005f6500, 0x9c)
t_spell_slow::~t_spell_slow()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_hypnotize>::t_spell_factory<t_spell_hypnotize>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22157
VA_CHS_1_1(0x005f65a0, 0x79)
t_combat_spell* t_spell_factory<t_spell_hypnotize>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_hypnotize::t_spell_hypnotize(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22159
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_hypnotize)

// confidence:B; anchor; virtual; map:22160
VA_CHS_1_1_COMPGEN(0x005f6620, 0x1e, SCALAR_DELETING_DTOR, t_spell_hypnotize)

namespace {

// confidence:A; read; the only call to it is in 1f6620, slot 0 of the t_spell_hypnotize vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22161
VA_CHS_1_1(0x005f6640, 0x9c)
t_spell_hypnotize::~t_spell_hypnotize()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_missile_spell>::t_spell_factory<t_missile_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22163
VA_CHS_1_1(0x005f66e0, 0x79)
t_combat_spell* t_spell_factory<t_missile_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_missile_spell::t_missile_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22165
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_missile_spell)

// confidence:B; anchor; virtual; map:22166
VA_CHS_1_1_COMPGEN(0x005f6760, 0x1e, VECTOR_DELETING_DTOR, t_missile_spell)

namespace {

// confidence:A; read; called before the bit 0 test by 1f6760, which is slot 0 of the t_missile_spell vftable, not of the guessed class; same teardown as all sibling spells; map:22167
VA_CHS_1_1(0x005f6780, 0x9c)
t_missile_spell::~t_missile_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_potion_missile_spell>::t_spell_factory<t_potion_missile_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22169
VA_CHS_1_1(0x005f69b0, 0x79)
t_combat_spell* t_spell_factory<t_potion_missile_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_potion_missile_spell::t_potion_missile_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_potion_missile_spell)

// confidence:B; anchor; virtual; map:22172
VA_CHS_1_1_COMPGEN(0x005f6a30, 0x1e, SCALAR_DELETING_DTOR, t_potion_missile_spell)

namespace {

// confidence:A; read; the only call to it is in 1f6a30, slot 0 of the t_potion_missile_spell vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22173
VA_CHS_1_1(0x005f6a50, 0x9c)
t_potion_missile_spell::~t_potion_missile_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_damage_spell>::t_spell_factory<t_damage_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22175
VA_CHS_1_1(0x005f6af0, 0x79)
t_combat_spell* t_spell_factory<t_damage_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_banish>::t_spell_factory<t_banish>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22177
VA_CHS_1_1(0x005f6b70, 0x79)
t_combat_spell* t_spell_factory<t_banish>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_poison_spell>::t_spell_factory<t_poison_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22179
VA_CHS_1_1(0x005f6bf0, 0x79)
t_combat_spell* t_spell_factory<t_poison_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_poison_spell::t_poison_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_poison_spell)

// confidence:B; anchor; virtual; map:22182
VA_CHS_1_1_COMPGEN(0x005f6c70, 0x1e, VECTOR_DELETING_DTOR, t_poison_spell)

namespace {

// confidence:A; read; called before the bit 0 test by 1f6c70, which is slot 0 of the t_poison_spell vftable, not of the guessed class; same teardown as all sibling spells; map:22183
VA_CHS_1_1(0x005f6c90, 0x9c)
t_poison_spell::~t_poison_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_precision>::t_spell_factory<t_spell_precision>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22185
VA_CHS_1_1(0x005f6d30, 0x79)
t_combat_spell* t_spell_factory<t_spell_precision>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_precision::t_spell_precision(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22187
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_precision)

// confidence:B; anchor; virtual; map:22188
VA_CHS_1_1_COMPGEN(0x005f6db0, 0x1e, VECTOR_DELETING_DTOR, t_spell_precision)

namespace {

// confidence:A; read; the only call to it is in 1f6db0, slot 0 of the t_spell_precision vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22189
VA_CHS_1_1(0x005f6dd0, 0x9c)
t_spell_precision::~t_spell_precision()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_bind_wounds>::t_spell_factory<t_bind_wounds>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22191
VA_CHS_1_1(0x005f6e70, 0x79)
t_combat_spell* t_spell_factory<t_bind_wounds>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_heal>::t_spell_factory<t_heal>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22193
VA_CHS_1_1(0x005f6ef0, 0x79)
t_combat_spell* t_spell_factory<t_heal>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_exorcism>::t_spell_factory<t_exorcism>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22195
VA_CHS_1_1(0x005f6f70, 0x79)
t_combat_spell* t_spell_factory<t_exorcism>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_retribution>::t_spell_factory<t_spell_retribution>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22197
VA_CHS_1_1(0x005f6ff0, 0x79)
t_combat_spell* t_spell_factory<t_spell_retribution>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_retribution::t_spell_retribution(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_retribution)

// confidence:B; anchor; virtual; map:22200
VA_CHS_1_1_COMPGEN(0x005f7070, 0x1e, SCALAR_DELETING_DTOR, t_spell_retribution)

namespace {

// confidence:A; read; the only call to it is in 1f7070, slot 0 of the t_spell_retribution vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22201
VA_CHS_1_1(0x005f7090, 0x9c)
t_spell_retribution::~t_spell_retribution()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_self_target_spell>::t_spell_factory<t_self_target_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22203
VA_CHS_1_1(0x005f7130, 0x79)
t_combat_spell* t_spell_factory<t_self_target_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_self_target_spell::t_self_target_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22205
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_self_target_spell)

// confidence:B; anchor; virtual; map:22206
VA_CHS_1_1_COMPGEN(0x005f71b0, 0x1e, SCALAR_DELETING_DTOR, t_self_target_spell)

namespace {

// confidence:A; read; the only call to it is in 1f71b0, slot 0 of the t_self_target_spell vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22207
VA_CHS_1_1(0x005f71d0, 0x9c)
t_self_target_spell::~t_self_target_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_hand_of_death>::t_spell_factory<t_hand_of_death>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22209
VA_CHS_1_1(0x005f7270, 0x79)
t_combat_spell* t_spell_factory<t_hand_of_death>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hand_of_death::t_hand_of_death(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22211
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_hand_of_death)

// confidence:B; anchor; virtual; map:22212
VA_CHS_1_1_COMPGEN(0x005f72f0, 0x1e, SCALAR_DELETING_DTOR, t_hand_of_death)

namespace {

// confidence:A; read; the only call to it is in 1f72f0, slot 0 of the t_hand_of_death vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22213
VA_CHS_1_1(0x005f7310, 0x9c)
t_hand_of_death::~t_hand_of_death()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_holy_water>::t_spell_factory<t_holy_water>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22215
VA_CHS_1_1(0x005f73b0, 0x79)
t_combat_spell* t_spell_factory<t_holy_water>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_holy_water::t_holy_water(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22217
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_holy_water)

// confidence:B; anchor; virtual; map:22218
VA_CHS_1_1_COMPGEN(0x005f7430, 0x1e, SCALAR_DELETING_DTOR, t_holy_water)

namespace {

// confidence:A; read; the only call to it is in 1f7430, slot 0 of the t_holy_water vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22219
VA_CHS_1_1(0x005f7450, 0x9c)
t_holy_water::~t_holy_water()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_power_drain>::t_spell_factory<t_spell_power_drain>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22221
VA_CHS_1_1(0x005f74f0, 0x79)
t_combat_spell* t_spell_factory<t_spell_power_drain>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_power_drain::t_spell_power_drain(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22223
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_power_drain)

// confidence:B; anchor; virtual; map:22224
VA_CHS_1_1_COMPGEN(0x005f7570, 0x1e, SCALAR_DELETING_DTOR, t_spell_power_drain)

namespace {

// confidence:A; read; the only call to it is in 1f7570, slot 0 of the t_spell_power_drain vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22225
VA_CHS_1_1(0x005f7590, 0x9c)
t_spell_power_drain::~t_spell_power_drain()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_magic_leech>::t_spell_factory<t_magic_leech>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22227
VA_CHS_1_1(0x005f7630, 0x79)
t_combat_spell* t_spell_factory<t_magic_leech>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_magic_leech::t_magic_leech(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_magic_leech)

// confidence:B; anchor; virtual; map:22230
VA_CHS_1_1_COMPGEN(0x005f76b0, 0x1e, VECTOR_DELETING_DTOR, t_magic_leech)

namespace {

// confidence:A; read; the only call to it is in 1f76b0, slot 0 of the t_magic_leech vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22231
VA_CHS_1_1(0x005f76d0, 0x9c)
t_magic_leech::~t_magic_leech()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_spell_shackle>::t_spell_factory<t_spell_spell_shackle>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22233
VA_CHS_1_1(0x005f7770, 0x79)
t_combat_spell* t_spell_factory<t_spell_spell_shackle>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_spell_shackle::t_spell_spell_shackle(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22235
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_spell_shackle)

// confidence:A; read; slot 0 of the t_spell_spell_shackle vftable: calls ~t_spell_spell_shackle 1f7810, tests bit 0 of the argument, frees this; shares its body with map 22235; map:22236
VA_CHS_1_1_COMPGEN(0x005f77f0, 0x1e, VECTOR_DELETING_DTOR, t_spell_spell_shackle)

namespace {

// confidence:A; read; the only call to it is in 1f77f0, slot 0 of the t_spell_spell_shackle vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22237
VA_CHS_1_1(0x005f7810, 0x9c)
t_spell_spell_shackle::~t_spell_spell_shackle()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_town_gate>::t_spell_factory<t_town_gate>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22239
VA_CHS_1_1(0x005f78b0, 0x79)
t_combat_spell* t_spell_factory<t_town_gate>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_mana>::t_spell_factory<t_mana>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22241
VA_CHS_1_1(0x005f7930, 0x79)
t_combat_spell* t_spell_factory<t_mana>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_reflexes>::t_spell_factory<t_spell_reflexes>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22243
VA_CHS_1_1(0x005f79b0, 0x79)
t_combat_spell* t_spell_factory<t_spell_reflexes>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_reflexes::t_spell_reflexes(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_reflexes)

// confidence:B; anchor; virtual; map:22246
VA_CHS_1_1_COMPGEN(0x005f7a30, 0x1e, VECTOR_DELETING_DTOR, t_spell_reflexes)

namespace {

// confidence:A; read; called before the bit 0 test by 1f7a30, which is slot 0 of the t_spell_reflexes vftable, not of the guessed class; same teardown as all sibling spells; map:22247
VA_CHS_1_1(0x005f7a50, 0x9c)
t_spell_reflexes::~t_spell_reflexes()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_regeneration>::t_spell_factory<t_spell_regeneration>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22249
VA_CHS_1_1(0x005f7af0, 0x79)
t_combat_spell* t_spell_factory<t_spell_regeneration>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_regeneration::t_spell_regeneration(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22251
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_regeneration)

// confidence:B; anchor; virtual; map:22252
VA_CHS_1_1_COMPGEN(0x005f7b70, 0x1e, SCALAR_DELETING_DTOR, t_spell_regeneration)

namespace {

// confidence:A; read; called before the bit 0 test by 1f7b70, which is slot 0 of the t_spell_regeneration vftable, not of the guessed class; same teardown as all sibling spells; map:22253
VA_CHS_1_1(0x005f7b90, 0x9c)
t_spell_regeneration::~t_spell_regeneration()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_slayer>::t_spell_factory<t_spell_slayer>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22255
VA_CHS_1_1(0x005f7c30, 0x79)
t_combat_spell* t_spell_factory<t_spell_slayer>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_slayer::t_spell_slayer(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22257
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_slayer)

// confidence:B; anchor; virtual; map:22258
VA_CHS_1_1_COMPGEN(0x005f7cb0, 0x1e, VECTOR_DELETING_DTOR, t_spell_slayer)

namespace {

// confidence:A; read; the only call to it is in 1f7cb0, slot 0 of the t_spell_slayer vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22259
VA_CHS_1_1(0x005f7cd0, 0x9c)
t_spell_slayer::~t_spell_slayer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_vampiric_touch>::t_spell_factory<t_spell_vampiric_touch>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22261
VA_CHS_1_1(0x005f7d70, 0x79)
t_combat_spell* t_spell_factory<t_spell_vampiric_touch>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_vampiric_touch::t_spell_vampiric_touch(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22263
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_vampiric_touch)

// confidence:B; anchor; virtual; map:22264
VA_CHS_1_1_COMPGEN(0x005f7df0, 0x1e, SCALAR_DELETING_DTOR, t_spell_vampiric_touch)

namespace {

// confidence:A; read; the only call to it is in 1f7df0, slot 0 of the t_spell_vampiric_touch vftable, before the bit 0 test; releases +0x38 and +0x2c and frees the string at +8; map:22265
VA_CHS_1_1(0x005f7e10, 0x9c)
t_spell_vampiric_touch::~t_spell_vampiric_touch()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_function_handler_3<..., t_potion_spell_data> vftable: copies the spell data and the creature pointer, then calls the stored function pointer, ret 0x28; map:22269
VA_CHS_1_1(0x005f7eb0, 0x126)
void t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_potion_spell_data arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2<..., t_potion_spell_data> vftables, copies the data to +0xc and the counted handler to +0x28, ret 0x20; called by the factory 1f6870; map:22270
VA_CHS_1_1(0x005f7fe0, 0x116)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>* arg_0,
    t_potion_spell_data arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_3rd_handler_2<..., t_potion_spell_data> vftable: copies the stored data and calls t_handler_3::operator() 1f8330 with it, ret 0xc; map:22271
VA_CHS_1_1(0x005f8100, 0xdb)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// confidence:A; read; slot 0 of both t_function_handler_3<..., t_potion_spell_data> vftables: calls the destructor 1f8240, tests bit 0, frees this; shares its body with map 22272; map:22273
VA_CHS_1_1_COMPGEN(0x005f81e0, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// confidence:A; read; slot 0 of the t_add_3rd_handler_2<..., t_potion_spell_data> vftable, not of t_handler_base_3: calls that class's destructor 1f8270, tests bit 0, frees this; shares its body with map 22275; map:22276
VA_CHS_1_1_COMPGEN(0x005f8220, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// confidence:A; read; called only by 1f81e0, slot 0 of t_function_handler_3<..., t_potion_spell_data>, before the bit 0 test; stores the t_abstract_function_3 vftable at +8 and the t_counted_object vftable at 0; shares its body with map 22278; map:22277
VA_CHS_1_1(0x005f8240, 0x21)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::~t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22280
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// confidence:A; read; slot 0 of the t_abstract_function_3<..., t_potion_spell_data> vftable: stores that same vftable, tests bit 0, frees this; shares its body with map 22280; map:22281
VA_CHS_1_1_COMPGEN(0x005f8200, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 1f8220, slot 0 of t_add_3rd_handler_2<..., t_potion_spell_data>: releases the handler at +0x28, frees the string inside the data, releases +0x10, stores the t_abstract_function_2 vftable; map:22285
VA_CHS_1_1(0x005f8270, 0xb1)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; t_handler_3<..., t_potion_spell_data>::operator(): if the held pointer is not null, copies the arguments and calls slot 1 of the handler's part at +8, ret 0x28; called by 1f8100; map:22286
VA_CHS_1_1(0x005f8330, 0x125)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_potion_spell_data arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1f8220; map:22290
VA_CHS_1_1_COMPGEN(0x005f8480, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// name:A; map symbol; map:22292
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>")

// === .rdata (130 symbols) ===

// confidence:A; rtti-name; map:44003
DATA_CHS_1_1_COMPGEN(0x008e9af8, "const t_combat_ai_spell_single_action::`vftable'")

// confidence:A; rtti-name; map:44004
DATA_CHS_1_1_COMPGEN(0x008e9b08, "const t_abstract_combat_ai_spell_action::`vftable'")

// confidence:A; rtti-name; map:44005
DATA_CHS_1_1_COMPGEN(0x008e9b18, "const t_simple_single_target_spell::`vftable'")

// confidence:A; rtti-name; map:44006
DATA_CHS_1_1_COMPGEN(0x008e9ba4, "const t_incapacitation_factory::`vftable'")

// confidence:A; rtti-name; map:44007
DATA_CHS_1_1_COMPGEN(0x008e9bac, "const t_incapacitation_spell::`vftable'")

// name:A; map symbol; map:44008
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4000a000000000000000

// name:A; map symbol; map:44009
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3fffa000000000000000

// name:A; map symbol; map:44010
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffe9999999999999800

// name:A; map symbol; map:44011
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffaf5c28f5c28f5c000

// confidence:A; rtti-name; map:44012
DATA_CHS_1_1_COMPGEN(0x008e9cf4, "const t_damage_spell::`vftable'")

// confidence:A; rtti-name; map:44013
DATA_CHS_1_1_COMPGEN(0x008e9d40, "const t_banish::`vftable'")

// name:A; map symbol; map:44014
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3fffc000000000000000

// confidence:A; rtti-name; map:44015
DATA_CHS_1_1_COMPGEN(0x008e9da4, "const t_bind_wounds::`vftable'")

// confidence:A; rtti-name; map:44016
DATA_CHS_1_1_COMPGEN(0x008e9df0, "const t_heal::`vftable'")

// confidence:A; rtti-name; map:44017
DATA_CHS_1_1_COMPGEN(0x008e9e3c, "const t_exorcism::`vftable'")

// confidence:A; rtti-name; map:44018
DATA_CHS_1_1_COMPGEN(0x008e9ec0, "const t_town_gate::`vftable'")

// confidence:A; rtti-name; map:44019
DATA_CHS_1_1_COMPGEN(0x008e9f0c, "const t_mana::`vftable'")

// confidence:A; rtti-name; map:44020
DATA_CHS_1_1_COMPGEN(0x008e9f68, "const t_ward_factory::`vftable'")

// confidence:A; rtti-name; map:44021
DATA_CHS_1_1_COMPGEN(0x008e9f70, "const t_spell_ward::`vftable'")

// confidence:A; rtti-name; map:44022
DATA_CHS_1_1_COMPGEN(0x008e9b5c, "const t_spell_factory<t_simple_single_target_spell>::`vftable'")

// confidence:A; rtti-name; map:44023
DATA_CHS_1_1_COMPGEN(0x008e9b64, "const t_spell_factory<t_spell_aging>::`vftable'")

// confidence:A; rtti-name; map:44024
DATA_CHS_1_1_COMPGEN(0x008e9fbc, "const t_spell_aging::`vftable'")

// confidence:A; rtti-name; map:44025
DATA_CHS_1_1_COMPGEN(0x008e9b6c, "const t_spell_factory<t_spell_anti_magic>::`vftable'")

// confidence:A; rtti-name; map:44026
DATA_CHS_1_1_COMPGEN(0x008ea000, "const t_spell_anti_magic::`vftable'")

// confidence:A; rtti-name; map:44027
DATA_CHS_1_1_COMPGEN(0x008e9b74, "const t_spell_factory<t_spell_berserk>::`vftable'")

// confidence:A; rtti-name; map:44028
DATA_CHS_1_1_COMPGEN(0x008ea044, "const t_spell_berserk::`vftable'")

// confidence:A; rtti-name; map:44029
DATA_CHS_1_1_COMPGEN(0x008e9b7c, "const t_spell_factory<t_spell_bless>::`vftable'")

// confidence:A; rtti-name; map:44030
DATA_CHS_1_1_COMPGEN(0x008ea088, "const t_spell_bless::`vftable'")

// confidence:A; rtti-name; map:44031
DATA_CHS_1_1_COMPGEN(0x008e9b84, "const t_spell_factory<t_spell_blind>::`vftable'")

// confidence:A; rtti-name; map:44032
DATA_CHS_1_1_COMPGEN(0x008ea0cc, "const t_spell_blind::`vftable'")

// confidence:A; rtti-name; map:44033
DATA_CHS_1_1_COMPGEN(0x008e9b8c, "const t_spell_factory<t_spell_bloodlust>::`vftable'")

// confidence:A; rtti-name; map:44034
DATA_CHS_1_1_COMPGEN(0x008ea110, "const t_spell_bloodlust::`vftable'")

// confidence:A; rtti-name; map:44035
DATA_CHS_1_1_COMPGEN(0x008e9b94, "const t_spell_factory<t_spell_blur>::`vftable'")

// confidence:A; rtti-name; map:44036
DATA_CHS_1_1_COMPGEN(0x008ea154, "const t_spell_blur::`vftable'")

// confidence:A; rtti-name; map:44037
DATA_CHS_1_1_COMPGEN(0x008e9b9c, "const t_spell_factory<t_spell_cancellation>::`vftable'")

// confidence:A; rtti-name; map:44038
DATA_CHS_1_1_COMPGEN(0x008ea198, "const t_spell_cancellation::`vftable'")

// confidence:A; rtti-name; map:44039
DATA_CHS_1_1_COMPGEN(0x008e9bf0, "const t_spell_factory<t_spell_song_of_peace>::`vftable'")

// confidence:A; rtti-name; map:44040
DATA_CHS_1_1_COMPGEN(0x008ea1dc, "const t_spell_song_of_peace::`vftable'")

// name:A; map symbol; map:44041
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_negative_spell::`vftable'")

// confidence:A; rtti-name; map:44042
DATA_CHS_1_1_COMPGEN(0x008e9bf8, "const t_spell_factory<t_spell_cowardice>::`vftable'")

// confidence:A; rtti-name; map:44043
DATA_CHS_1_1_COMPGEN(0x008ea224, "const t_spell_cowardice::`vftable'")

// confidence:A; rtti-name; map:44044
DATA_CHS_1_1_COMPGEN(0x008e9c0c, "const t_spell_factory<t_spell_curse>::`vftable'")

// confidence:A; rtti-name; map:44045
DATA_CHS_1_1_COMPGEN(0x008ea268, "const t_spell_curse::`vftable'")

// confidence:A; rtti-name; map:44046
DATA_CHS_1_1_COMPGEN(0x008e9c14, "const t_spell_factory<t_spell_dispel>::`vftable'")

// confidence:A; rtti-name; map:44047
DATA_CHS_1_1_COMPGEN(0x008ea2ac, "const t_spell_dispel::`vftable'")

// confidence:A; rtti-name; map:44048
DATA_CHS_1_1_COMPGEN(0x008e9c1c, "const t_spell_factory<t_spell_dragon_strength>::`vftable'")

// confidence:A; rtti-name; map:44049
DATA_CHS_1_1_COMPGEN(0x008ea2f0, "const t_spell_dragon_strength::`vftable'")

// name:A; map symbol; map:44050
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_strength_spell::`vftable'")

// confidence:A; rtti-name; map:44051
DATA_CHS_1_1_COMPGEN(0x008e9c24, "const t_spell_factory<t_spell_giant_strength>::`vftable'")

// confidence:A; rtti-name; map:44052
DATA_CHS_1_1_COMPGEN(0x008ea334, "const t_spell_giant_strength::`vftable'")

// confidence:A; rtti-name; map:44053
DATA_CHS_1_1_COMPGEN(0x008e9c2c, "const t_spell_factory<t_spell_toughness>::`vftable'")

// confidence:A; rtti-name; map:44054
DATA_CHS_1_1_COMPGEN(0x008ea378, "const t_spell_toughness::`vftable'")

// confidence:A; rtti-name; map:44055
DATA_CHS_1_1_COMPGEN(0x008e9c34, "const t_spell_factory<t_spell_weakness>::`vftable'")

// confidence:A; rtti-name; map:44056
DATA_CHS_1_1_COMPGEN(0x008ea3bc, "const t_spell_weakness::`vftable'")

// confidence:A; rtti-name; map:44057
DATA_CHS_1_1_COMPGEN(0x008e9c4c, "const t_spell_factory<t_spell_fear>::`vftable'")

// confidence:A; rtti-name; map:44058
DATA_CHS_1_1_COMPGEN(0x008ea400, "const t_spell_fear::`vftable'")

// name:A; map symbol; map:44059
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_blessing::`vftable'")

// confidence:A; rtti-name; map:44060
DATA_CHS_1_1_COMPGEN(0x008e9c54, "const t_spell_factory<t_spell_freezing_attack>::`vftable'")

// confidence:A; rtti-name; map:44061
DATA_CHS_1_1_COMPGEN(0x008ea444, "const t_spell_freezing_attack::`vftable'")

// confidence:A; rtti-name; map:44062
DATA_CHS_1_1_COMPGEN(0x008e9c64, "const t_spell_factory<t_spell_fire_aura>::`vftable'")

// confidence:A; rtti-name; map:44063
DATA_CHS_1_1_COMPGEN(0x008ea488, "const t_spell_fire_aura::`vftable'")

// name:A; map symbol; map:44064
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_powered_blessing::`vftable'")

// confidence:A; rtti-name; map:44065
DATA_CHS_1_1_COMPGEN(0x008e9c6c, "const t_spell_factory<t_spell_first_strike>::`vftable'")

// confidence:A; rtti-name; map:44066
DATA_CHS_1_1_COMPGEN(0x008ea4d0, "const t_spell_first_strike::`vftable'")

// confidence:A; rtti-name; map:44067
DATA_CHS_1_1_COMPGEN(0x008e9c74, "const t_spell_factory<t_spell_flight>::`vftable'")

// confidence:A; rtti-name; map:44068
DATA_CHS_1_1_COMPGEN(0x008ea514, "const t_spell_flight::`vftable'")

// confidence:A; rtti-name; map:44069
DATA_CHS_1_1_COMPGEN(0x008e9c7c, "const t_spell_factory<t_spell_forgetfulness>::`vftable'")

// confidence:A; rtti-name; map:44070
DATA_CHS_1_1_COMPGEN(0x008ea558, "const t_spell_forgetfulness::`vftable'")

// confidence:A; rtti-name; map:44071
DATA_CHS_1_1_COMPGEN(0x008e9c84, "const t_spell_factory<t_spell_fortune>::`vftable'")

// confidence:A; rtti-name; map:44072
DATA_CHS_1_1_COMPGEN(0x008ea59c, "const t_spell_fortune::`vftable'")

// confidence:A; rtti-name; map:44073
DATA_CHS_1_1_COMPGEN(0x008e9c8c, "const t_spell_factory<t_spell_misfortune>::`vftable'")

// confidence:A; rtti-name; map:44074
DATA_CHS_1_1_COMPGEN(0x008ea5e0, "const t_spell_misfortune::`vftable'")

// confidence:A; rtti-name; map:44075
DATA_CHS_1_1_COMPGEN(0x008e9c94, "const t_spell_factory<t_spell_mirth>::`vftable'")

// confidence:A; rtti-name; map:44076
DATA_CHS_1_1_COMPGEN(0x008ea624, "const t_spell_mirth::`vftable'")

// confidence:A; rtti-name; map:44077
DATA_CHS_1_1_COMPGEN(0x008e9c9c, "const t_spell_factory<t_spell_sorrow>::`vftable'")

// confidence:A; rtti-name; map:44078
DATA_CHS_1_1_COMPGEN(0x008ea668, "const t_spell_sorrow::`vftable'")

// confidence:A; rtti-name; map:44079
DATA_CHS_1_1_COMPGEN(0x008e9ca4, "const t_spell_factory<t_spell_disrupting_ray>::`vftable'")

// confidence:A; rtti-name; map:44080
DATA_CHS_1_1_COMPGEN(0x008ea6ac, "const t_spell_disrupting_ray::`vftable'")

// confidence:A; rtti-name; map:44081
DATA_CHS_1_1_COMPGEN(0x008e9cac, "const t_spell_factory<t_spell_guardian_angel>::`vftable'")

// confidence:A; rtti-name; map:44082
DATA_CHS_1_1_COMPGEN(0x008ea6f4, "const t_spell_guardian_angel::`vftable'")

// confidence:A; rtti-name; map:44083
DATA_CHS_1_1_COMPGEN(0x008e9cb4, "const t_spell_factory<t_spell_haste>::`vftable'")

// confidence:A; rtti-name; map:44084
DATA_CHS_1_1_COMPGEN(0x008ea73c, "const t_spell_haste::`vftable'")

// confidence:A; rtti-name; map:44085
DATA_CHS_1_1_COMPGEN(0x008e9cbc, "const t_spell_factory<t_spell_slow>::`vftable'")

// confidence:A; rtti-name; map:44086
DATA_CHS_1_1_COMPGEN(0x008ea780, "const t_spell_slow::`vftable'")

// confidence:A; rtti-name; map:44087
DATA_CHS_1_1_COMPGEN(0x008e9ccc, "const t_spell_factory<t_spell_hypnotize>::`vftable'")

// confidence:A; rtti-name; map:44088
DATA_CHS_1_1_COMPGEN(0x008ea7c4, "const t_spell_hypnotize::`vftable'")

// confidence:A; rtti-name; map:44089
DATA_CHS_1_1_COMPGEN(0x008e9cdc, "const t_spell_factory<t_missile_spell>::`vftable'")

// confidence:A; rtti-name; map:44090
DATA_CHS_1_1_COMPGEN(0x008ea808, "const t_missile_spell::`vftable'")

// confidence:A; rtti-name; map:44091
DATA_CHS_1_1_COMPGEN(0x008e9ce4, "const t_spell_factory<t_potion_missile_spell>::`vftable'")

// confidence:A; rtti-name; map:44092
DATA_CHS_1_1_COMPGEN(0x008ea86c, "const t_potion_missile_spell::`vftable'")

// confidence:A; rtti-name; map:44093
DATA_CHS_1_1_COMPGEN(0x008e9cec, "const t_spell_factory<t_damage_spell>::`vftable'")

// confidence:A; rtti-name; map:44094
DATA_CHS_1_1_COMPGEN(0x008e9d38, "const t_spell_factory<t_banish>::`vftable'")

// confidence:A; rtti-name; map:44095
DATA_CHS_1_1_COMPGEN(0x008e9d84, "const t_spell_factory<t_poison_spell>::`vftable'")

// confidence:A; rtti-name; map:44096
DATA_CHS_1_1_COMPGEN(0x008ea8b0, "const t_poison_spell::`vftable'")

// confidence:A; rtti-name; map:44097
DATA_CHS_1_1_COMPGEN(0x008e9d8c, "const t_spell_factory<t_spell_precision>::`vftable'")

// confidence:A; rtti-name; map:44098
DATA_CHS_1_1_COMPGEN(0x008ea8f4, "const t_spell_precision::`vftable'")

// confidence:A; rtti-name; map:44099
DATA_CHS_1_1_COMPGEN(0x008e9d9c, "const t_spell_factory<t_bind_wounds>::`vftable'")

// confidence:A; rtti-name; map:44100
DATA_CHS_1_1_COMPGEN(0x008e9de8, "const t_spell_factory<t_heal>::`vftable'")

// confidence:A; rtti-name; map:44101
DATA_CHS_1_1_COMPGEN(0x008e9e34, "const t_spell_factory<t_exorcism>::`vftable'")

// confidence:A; rtti-name; map:44102
DATA_CHS_1_1_COMPGEN(0x008e9e80, "const t_spell_factory<t_spell_retribution>::`vftable'")

// confidence:A; rtti-name; map:44103
DATA_CHS_1_1_COMPGEN(0x008ea938, "const t_spell_retribution::`vftable'")

// confidence:A; rtti-name; map:44104
DATA_CHS_1_1_COMPGEN(0x008e9e88, "const t_spell_factory<t_self_target_spell>::`vftable'")

// confidence:A; rtti-name; map:44105
DATA_CHS_1_1_COMPGEN(0x008ea980, "const t_self_target_spell::`vftable'")

// confidence:A; rtti-name; map:44106
DATA_CHS_1_1_COMPGEN(0x008e9e90, "const t_spell_factory<t_hand_of_death>::`vftable'")

// confidence:A; rtti-name; map:44107
DATA_CHS_1_1_COMPGEN(0x008ea9c8, "const t_hand_of_death::`vftable'")

// confidence:A; rtti-name; map:44108
DATA_CHS_1_1_COMPGEN(0x008e9e98, "const t_spell_factory<t_holy_water>::`vftable'")

// confidence:A; rtti-name; map:44109
DATA_CHS_1_1_COMPGEN(0x008eaa0c, "const t_holy_water::`vftable'")

// confidence:A; rtti-name; map:44110
DATA_CHS_1_1_COMPGEN(0x008e9ea0, "const t_spell_factory<t_spell_power_drain>::`vftable'")

// confidence:A; rtti-name; map:44111
DATA_CHS_1_1_COMPGEN(0x008eaa50, "const t_spell_power_drain::`vftable'")

// confidence:A; rtti-name; map:44112
DATA_CHS_1_1_COMPGEN(0x008e9ea8, "const t_spell_factory<t_magic_leech>::`vftable'")

// confidence:A; rtti-name; map:44113
DATA_CHS_1_1_COMPGEN(0x008eaa94, "const t_magic_leech::`vftable'")

// confidence:A; rtti-name; map:44114
DATA_CHS_1_1_COMPGEN(0x008e9eb0, "const t_spell_factory<t_spell_spell_shackle>::`vftable'")

// confidence:A; rtti-name; map:44115
DATA_CHS_1_1_COMPGEN(0x008eaad8, "const t_spell_spell_shackle::`vftable'")

// confidence:A; rtti-name; map:44116
DATA_CHS_1_1_COMPGEN(0x008e9eb8, "const t_spell_factory<t_town_gate>::`vftable'")

// confidence:A; rtti-name; map:44117
DATA_CHS_1_1_COMPGEN(0x008e9f04, "const t_spell_factory<t_mana>::`vftable'")

// confidence:A; rtti-name; map:44118
DATA_CHS_1_1_COMPGEN(0x008e9f50, "const t_spell_factory<t_spell_reflexes>::`vftable'")

// confidence:A; rtti-name; map:44119
DATA_CHS_1_1_COMPGEN(0x008eab20, "const t_spell_reflexes::`vftable'")

// confidence:A; rtti-name; map:44120
DATA_CHS_1_1_COMPGEN(0x008e9f58, "const t_spell_factory<t_spell_regeneration>::`vftable'")

// confidence:A; rtti-name; map:44121
DATA_CHS_1_1_COMPGEN(0x008eab64, "const t_spell_regeneration::`vftable'")

// confidence:A; rtti-name; map:44122
DATA_CHS_1_1_COMPGEN(0x008e9f60, "const t_spell_factory<t_spell_slayer>::`vftable'")

// confidence:A; rtti-name; map:44123
DATA_CHS_1_1_COMPGEN(0x008eabac, "const t_spell_slayer::`vftable'")

// confidence:A; rtti-name; map:44124
DATA_CHS_1_1_COMPGEN(0x008e9fb4, "const t_spell_factory<t_spell_vampiric_touch>::`vftable'")

// confidence:A; rtti-name; map:44125
DATA_CHS_1_1_COMPGEN(0x008eabf0, "const t_spell_vampiric_touch::`vftable'")

// name:A; map symbol; map:44126
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>'}")

// name:A; map symbol; map:44127
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44128
DATA_CHS_1_1_COMPGEN(0x008eac34, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:44129
DATA_CHS_1_1_COMPGEN(0x008eac40, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44130
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>'}")

// name:A; map symbol; map:44131
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44132
DATA_CHS_1_1_COMPGEN(0x008ea860, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`vftable'")

// === .rdata$r (492 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_ai_spell_action@@;bcd=5131e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50953
DATA_CHS_1_1_COMPGEN(0x009131e0, "t_abstract_combat_ai_spell_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_spell_single_action@@;bcd=5131f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50954
DATA_CHS_1_1_COMPGEN(0x009131f8, "t_combat_ai_spell_single_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_spell_single_action@@;vft=4e9af8;col=513238;td=5b3058;chd=513228;offset=0;cdOffset=0;validated-hierarchy; map:50955
DATA_CHS_1_1_COMPGEN(0x00913210, "t_combat_ai_spell_single_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_spell_single_action@@;vft=4e9af8;col=513238;td=5b3058;chd=513228;offset=0;cdOffset=0;validated-hierarchy; map:50956
DATA_CHS_1_1_COMPGEN(0x00913228, "t_combat_ai_spell_single_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_spell_single_action@@;vft=4e9af8;col=513238;td=5b3058;chd=513228;offset=0;cdOffset=0;validated-hierarchy; map:50957
DATA_CHS_1_1_COMPGEN(0x00913238, "const t_combat_ai_spell_single_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_combat_ai_spell_action@@;vft=4e9b08;col=513270;td=5b3028;chd=513260;offset=0;cdOffset=0;validated-hierarchy; map:50958
DATA_CHS_1_1_COMPGEN(0x00913250, "t_abstract_combat_ai_spell_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_combat_ai_spell_action@@;vft=4e9b08;col=513270;td=5b3028;chd=513260;offset=0;cdOffset=0;validated-hierarchy; map:50959
DATA_CHS_1_1_COMPGEN(0x00913260, "t_abstract_combat_ai_spell_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_combat_ai_spell_action@@;vft=4e9b08;col=513270;td=5b3028;chd=513260;offset=0;cdOffset=0;validated-hierarchy; map:50960
DATA_CHS_1_1_COMPGEN(0x00913270, "const t_abstract_combat_ai_spell_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=513288;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50961
DATA_CHS_1_1_COMPGEN(0x00913288, "t_simple_single_target_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9b18;col=5132c8;td=5b3088;chd=5132b8;offset=0;cdOffset=0;validated-hierarchy; map:50962
DATA_CHS_1_1_COMPGEN(0x009132a0, "t_simple_single_target_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9b18;col=5132c8;td=5b3088;chd=5132b8;offset=0;cdOffset=0;validated-hierarchy; map:50963
DATA_CHS_1_1_COMPGEN(0x009132b8, "t_simple_single_target_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9b18;col=5132c8;td=5b3088;chd=5132b8;offset=0;cdOffset=0;validated-hierarchy; map:50964
DATA_CHS_1_1_COMPGEN(0x009132c8, "const t_simple_single_target_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_incapacitation_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5135b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50965
DATA_CHS_1_1_COMPGEN(0x009135b0, "t_incapacitation_factory::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_incapacitation_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ba4;col=5135e8;td=5b34c8;chd=5135d8;offset=0;cdOffset=0;validated-hierarchy; map:50966
DATA_CHS_1_1_COMPGEN(0x009135c8, "t_incapacitation_factory::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_incapacitation_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ba4;col=5135e8;td=5b34c8;chd=5135d8;offset=0;cdOffset=0;validated-hierarchy; map:50967
DATA_CHS_1_1_COMPGEN(0x009135d8, "t_incapacitation_factory::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_incapacitation_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ba4;col=5135e8;td=5b34c8;chd=5135d8;offset=0;cdOffset=0;validated-hierarchy; map:50968
DATA_CHS_1_1_COMPGEN(0x009135e8, "const t_incapacitation_factory::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_incapacitation_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=513600;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50969
DATA_CHS_1_1_COMPGEN(0x00913600, "t_incapacitation_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_incapacitation_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9bac;col=513640;td=5b3528;chd=513630;offset=0;cdOffset=0;validated-hierarchy; map:50970
DATA_CHS_1_1_COMPGEN(0x00913618, "t_incapacitation_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_incapacitation_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9bac;col=513640;td=5b3528;chd=513630;offset=0;cdOffset=0;validated-hierarchy; map:50971
DATA_CHS_1_1_COMPGEN(0x00913630, "t_incapacitation_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_incapacitation_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9bac;col=513640;td=5b3528;chd=513630;offset=0;cdOffset=0;validated-hierarchy; map:50972
DATA_CHS_1_1_COMPGEN(0x00913640, "const t_incapacitation_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=513e78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50973
DATA_CHS_1_1_COMPGEN(0x00913e78, "t_damage_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9cf4;col=513eb8;td=5b40f0;chd=513ea8;offset=0;cdOffset=0;validated-hierarchy; map:50974
DATA_CHS_1_1_COMPGEN(0x00913e90, "t_damage_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9cf4;col=513eb8;td=5b40f0;chd=513ea8;offset=0;cdOffset=0;validated-hierarchy; map:50975
DATA_CHS_1_1_COMPGEN(0x00913ea8, "t_damage_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9cf4;col=513eb8;td=5b40f0;chd=513ea8;offset=0;cdOffset=0;validated-hierarchy; map:50976
DATA_CHS_1_1_COMPGEN(0x00913eb8, "const t_damage_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=513f20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50977
DATA_CHS_1_1_COMPGEN(0x00913f20, "t_banish::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9d40;col=513f60;td=5b41b0;chd=513f50;offset=0;cdOffset=0;validated-hierarchy; map:50978
DATA_CHS_1_1_COMPGEN(0x00913f38, "t_banish::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9d40;col=513f60;td=5b41b0;chd=513f50;offset=0;cdOffset=0;validated-hierarchy; map:50979
DATA_CHS_1_1_COMPGEN(0x00913f50, "t_banish::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9d40;col=513f60;td=5b41b0;chd=513f50;offset=0;cdOffset=0;validated-hierarchy; map:50980
DATA_CHS_1_1_COMPGEN(0x00913f60, "const t_banish::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50981
DATA_CHS_1_1_COMPGEN(0x00914068, "t_bind_wounds::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9da4;col=5140a8;td=5b4348;chd=514098;offset=0;cdOffset=0;validated-hierarchy; map:50982
DATA_CHS_1_1_COMPGEN(0x00914080, "t_bind_wounds::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9da4;col=5140a8;td=5b4348;chd=514098;offset=0;cdOffset=0;validated-hierarchy; map:50983
DATA_CHS_1_1_COMPGEN(0x00914098, "t_bind_wounds::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9da4;col=5140a8;td=5b4348;chd=514098;offset=0;cdOffset=0;validated-hierarchy; map:50984
DATA_CHS_1_1_COMPGEN(0x009140a8, "const t_bind_wounds::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514110;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50985
DATA_CHS_1_1_COMPGEN(0x00914110, "t_heal::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9df0;col=514150;td=5b4408;chd=514140;offset=0;cdOffset=0;validated-hierarchy; map:50986
DATA_CHS_1_1_COMPGEN(0x00914128, "t_heal::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9df0;col=514150;td=5b4408;chd=514140;offset=0;cdOffset=0;validated-hierarchy; map:50987
DATA_CHS_1_1_COMPGEN(0x00914140, "t_heal::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9df0;col=514150;td=5b4408;chd=514140;offset=0;cdOffset=0;validated-hierarchy; map:50988
DATA_CHS_1_1_COMPGEN(0x00914150, "const t_heal::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5141b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50989
DATA_CHS_1_1_COMPGEN(0x009141b8, "t_exorcism::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9e3c;col=5141f8;td=5b44c0;chd=5141e8;offset=0;cdOffset=0;validated-hierarchy; map:50990
DATA_CHS_1_1_COMPGEN(0x009141d0, "t_exorcism::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9e3c;col=5141f8;td=5b44c0;chd=5141e8;offset=0;cdOffset=0;validated-hierarchy; map:50991
DATA_CHS_1_1_COMPGEN(0x009141e8, "t_exorcism::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9e3c;col=5141f8;td=5b44c0;chd=5141e8;offset=0;cdOffset=0;validated-hierarchy; map:50992
DATA_CHS_1_1_COMPGEN(0x009141f8, "const t_exorcism::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514490;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50993
DATA_CHS_1_1_COMPGEN(0x00914490, "t_town_gate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ec0;col=5144d0;td=5b4878;chd=5144c0;offset=0;cdOffset=0;validated-hierarchy; map:50994
DATA_CHS_1_1_COMPGEN(0x009144a8, "t_town_gate::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ec0;col=5144d0;td=5b4878;chd=5144c0;offset=0;cdOffset=0;validated-hierarchy; map:50995
DATA_CHS_1_1_COMPGEN(0x009144c0, "t_town_gate::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9ec0;col=5144d0;td=5b4878;chd=5144c0;offset=0;cdOffset=0;validated-hierarchy; map:50996
DATA_CHS_1_1_COMPGEN(0x009144d0, "const t_town_gate::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514538;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50997
DATA_CHS_1_1_COMPGEN(0x00914538, "t_mana::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f0c;col=514578;td=5b4990;chd=514568;offset=0;cdOffset=0;validated-hierarchy; map:50998
DATA_CHS_1_1_COMPGEN(0x00914550, "t_mana::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f0c;col=514578;td=5b4990;chd=514568;offset=0;cdOffset=0;validated-hierarchy; map:50999
DATA_CHS_1_1_COMPGEN(0x00914568, "t_mana::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f0c;col=514578;td=5b4990;chd=514568;offset=0;cdOffset=0;validated-hierarchy; map:51000
DATA_CHS_1_1_COMPGEN(0x00914578, "const t_mana::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ward_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51001
DATA_CHS_1_1_COMPGEN(0x00914680, "t_ward_factory::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ward_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f68;col=5146b8;td=5b4b30;chd=5146a8;offset=0;cdOffset=0;validated-hierarchy; map:51002
DATA_CHS_1_1_COMPGEN(0x00914698, "t_ward_factory::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ward_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f68;col=5146b8;td=5b4b30;chd=5146a8;offset=0;cdOffset=0;validated-hierarchy; map:51003
DATA_CHS_1_1_COMPGEN(0x009146a8, "t_ward_factory::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ward_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f68;col=5146b8;td=5b4b30;chd=5146a8;offset=0;cdOffset=0;validated-hierarchy; map:51004
DATA_CHS_1_1_COMPGEN(0x009146b8, "const t_ward_factory::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_ward@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5146d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51005
DATA_CHS_1_1_COMPGEN(0x009146d0, "t_spell_ward::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_ward@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f70;col=514710;td=5b4b88;chd=514700;offset=0;cdOffset=0;validated-hierarchy; map:51006
DATA_CHS_1_1_COMPGEN(0x009146e8, "t_spell_ward::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_ward@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f70;col=514710;td=5b4b88;chd=514700;offset=0;cdOffset=0;validated-hierarchy; map:51007
DATA_CHS_1_1_COMPGEN(0x00914700, "t_spell_ward::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_ward@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9f70;col=514710;td=5b4b88;chd=514700;offset=0;cdOffset=0;validated-hierarchy; map:51008
DATA_CHS_1_1_COMPGEN(0x00914710, "const t_spell_ward::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5132e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51009
DATA_CHS_1_1_COMPGEN(0x009132e0, "t_spell_factory<t_simple_single_target_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b5c;col=513318;td=5b30f0;chd=513308;offset=0;cdOffset=0;validated-hierarchy; map:51010
DATA_CHS_1_1_COMPGEN(0x009132f8, "t_spell_factory<t_simple_single_target_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b5c;col=513318;td=5b30f0;chd=513308;offset=0;cdOffset=0;validated-hierarchy; map:51011
DATA_CHS_1_1_COMPGEN(0x00913308, "t_spell_factory<t_simple_single_target_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b5c;col=513318;td=5b30f0;chd=513308;offset=0;cdOffset=0;validated-hierarchy; map:51012
DATA_CHS_1_1_COMPGEN(0x00913318, "const t_spell_factory<t_simple_single_target_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51013
DATA_CHS_1_1_COMPGEN(0x00913330, "t_spell_factory<t_spell_aging>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b64;col=513368;td=5b3168;chd=513358;offset=0;cdOffset=0;validated-hierarchy; map:51014
DATA_CHS_1_1_COMPGEN(0x00913348, "t_spell_factory<t_spell_aging>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b64;col=513368;td=5b3168;chd=513358;offset=0;cdOffset=0;validated-hierarchy; map:51015
DATA_CHS_1_1_COMPGEN(0x00913358, "t_spell_factory<t_spell_aging>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b64;col=513368;td=5b3168;chd=513358;offset=0;cdOffset=0;validated-hierarchy; map:51016
DATA_CHS_1_1_COMPGEN(0x00913368, "const t_spell_factory<t_spell_aging>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514778;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51017
DATA_CHS_1_1_COMPGEN(0x00914778, "t_spell_aging::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9fbc;col=5147b8;td=5b4c58;chd=5147a8;offset=0;cdOffset=0;validated-hierarchy; map:51018
DATA_CHS_1_1_COMPGEN(0x00914790, "t_spell_aging::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9fbc;col=5147b8;td=5b4c58;chd=5147a8;offset=0;cdOffset=0;validated-hierarchy; map:51019
DATA_CHS_1_1_COMPGEN(0x009147a8, "t_spell_aging::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4e9fbc;col=5147b8;td=5b4c58;chd=5147a8;offset=0;cdOffset=0;validated-hierarchy; map:51020
DATA_CHS_1_1_COMPGEN(0x009147b8, "const t_spell_aging::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513380;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51021
DATA_CHS_1_1_COMPGEN(0x00913380, "t_spell_factory<t_spell_anti_magic>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b6c;col=5133b8;td=5b31d0;chd=5133a8;offset=0;cdOffset=0;validated-hierarchy; map:51022
DATA_CHS_1_1_COMPGEN(0x00913398, "t_spell_factory<t_spell_anti_magic>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b6c;col=5133b8;td=5b31d0;chd=5133a8;offset=0;cdOffset=0;validated-hierarchy; map:51023
DATA_CHS_1_1_COMPGEN(0x009133a8, "t_spell_factory<t_spell_anti_magic>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b6c;col=5133b8;td=5b31d0;chd=5133a8;offset=0;cdOffset=0;validated-hierarchy; map:51024
DATA_CHS_1_1_COMPGEN(0x009133b8, "const t_spell_factory<t_spell_anti_magic>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5147d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51025
DATA_CHS_1_1_COMPGEN(0x009147d0, "t_spell_anti_magic::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea000;col=514810;td=5b4cb0;chd=514800;offset=0;cdOffset=0;validated-hierarchy; map:51026
DATA_CHS_1_1_COMPGEN(0x009147e8, "t_spell_anti_magic::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea000;col=514810;td=5b4cb0;chd=514800;offset=0;cdOffset=0;validated-hierarchy; map:51027
DATA_CHS_1_1_COMPGEN(0x00914800, "t_spell_anti_magic::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea000;col=514810;td=5b4cb0;chd=514800;offset=0;cdOffset=0;validated-hierarchy; map:51028
DATA_CHS_1_1_COMPGEN(0x00914810, "const t_spell_anti_magic::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5133d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51029
DATA_CHS_1_1_COMPGEN(0x009133d0, "t_spell_factory<t_spell_berserk>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b74;col=513408;td=5b3240;chd=5133f8;offset=0;cdOffset=0;validated-hierarchy; map:51030
DATA_CHS_1_1_COMPGEN(0x009133e8, "t_spell_factory<t_spell_berserk>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b74;col=513408;td=5b3240;chd=5133f8;offset=0;cdOffset=0;validated-hierarchy; map:51031
DATA_CHS_1_1_COMPGEN(0x009133f8, "t_spell_factory<t_spell_berserk>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b74;col=513408;td=5b3240;chd=5133f8;offset=0;cdOffset=0;validated-hierarchy; map:51032
DATA_CHS_1_1_COMPGEN(0x00913408, "const t_spell_factory<t_spell_berserk>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51033
DATA_CHS_1_1_COMPGEN(0x00914828, "t_spell_berserk::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea044;col=514868;td=5b4d08;chd=514858;offset=0;cdOffset=0;validated-hierarchy; map:51034
DATA_CHS_1_1_COMPGEN(0x00914840, "t_spell_berserk::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea044;col=514868;td=5b4d08;chd=514858;offset=0;cdOffset=0;validated-hierarchy; map:51035
DATA_CHS_1_1_COMPGEN(0x00914858, "t_spell_berserk::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea044;col=514868;td=5b4d08;chd=514858;offset=0;cdOffset=0;validated-hierarchy; map:51036
DATA_CHS_1_1_COMPGEN(0x00914868, "const t_spell_berserk::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513420;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51037
DATA_CHS_1_1_COMPGEN(0x00913420, "t_spell_factory<t_spell_bless>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b7c;col=513458;td=5b32b0;chd=513448;offset=0;cdOffset=0;validated-hierarchy; map:51038
DATA_CHS_1_1_COMPGEN(0x00913438, "t_spell_factory<t_spell_bless>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b7c;col=513458;td=5b32b0;chd=513448;offset=0;cdOffset=0;validated-hierarchy; map:51039
DATA_CHS_1_1_COMPGEN(0x00913448, "t_spell_factory<t_spell_bless>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b7c;col=513458;td=5b32b0;chd=513448;offset=0;cdOffset=0;validated-hierarchy; map:51040
DATA_CHS_1_1_COMPGEN(0x00913458, "const t_spell_factory<t_spell_bless>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51041
DATA_CHS_1_1_COMPGEN(0x00914880, "t_spell_bless::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea088;col=5148c0;td=5b4d60;chd=5148b0;offset=0;cdOffset=0;validated-hierarchy; map:51042
DATA_CHS_1_1_COMPGEN(0x00914898, "t_spell_bless::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea088;col=5148c0;td=5b4d60;chd=5148b0;offset=0;cdOffset=0;validated-hierarchy; map:51043
DATA_CHS_1_1_COMPGEN(0x009148b0, "t_spell_bless::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea088;col=5148c0;td=5b4d60;chd=5148b0;offset=0;cdOffset=0;validated-hierarchy; map:51044
DATA_CHS_1_1_COMPGEN(0x009148c0, "const t_spell_bless::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51045
DATA_CHS_1_1_COMPGEN(0x00913470, "t_spell_factory<t_spell_blind>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b84;col=5134a8;td=5b3318;chd=513498;offset=0;cdOffset=0;validated-hierarchy; map:51046
DATA_CHS_1_1_COMPGEN(0x00913488, "t_spell_factory<t_spell_blind>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b84;col=5134a8;td=5b3318;chd=513498;offset=0;cdOffset=0;validated-hierarchy; map:51047
DATA_CHS_1_1_COMPGEN(0x00913498, "t_spell_factory<t_spell_blind>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b84;col=5134a8;td=5b3318;chd=513498;offset=0;cdOffset=0;validated-hierarchy; map:51048
DATA_CHS_1_1_COMPGEN(0x009134a8, "const t_spell_factory<t_spell_blind>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5148d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51049
DATA_CHS_1_1_COMPGEN(0x009148d8, "t_spell_blind::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea0cc;col=514918;td=5b4db8;chd=514908;offset=0;cdOffset=0;validated-hierarchy; map:51050
DATA_CHS_1_1_COMPGEN(0x009148f0, "t_spell_blind::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea0cc;col=514918;td=5b4db8;chd=514908;offset=0;cdOffset=0;validated-hierarchy; map:51051
DATA_CHS_1_1_COMPGEN(0x00914908, "t_spell_blind::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea0cc;col=514918;td=5b4db8;chd=514908;offset=0;cdOffset=0;validated-hierarchy; map:51052
DATA_CHS_1_1_COMPGEN(0x00914918, "const t_spell_blind::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5134c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51053
DATA_CHS_1_1_COMPGEN(0x009134c0, "t_spell_factory<t_spell_bloodlust>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b8c;col=5134f8;td=5b3380;chd=5134e8;offset=0;cdOffset=0;validated-hierarchy; map:51054
DATA_CHS_1_1_COMPGEN(0x009134d8, "t_spell_factory<t_spell_bloodlust>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b8c;col=5134f8;td=5b3380;chd=5134e8;offset=0;cdOffset=0;validated-hierarchy; map:51055
DATA_CHS_1_1_COMPGEN(0x009134e8, "t_spell_factory<t_spell_bloodlust>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b8c;col=5134f8;td=5b3380;chd=5134e8;offset=0;cdOffset=0;validated-hierarchy; map:51056
DATA_CHS_1_1_COMPGEN(0x009134f8, "const t_spell_factory<t_spell_bloodlust>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514930;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51057
DATA_CHS_1_1_COMPGEN(0x00914930, "t_spell_bloodlust::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea110;col=514970;td=5b4e10;chd=514960;offset=0;cdOffset=0;validated-hierarchy; map:51058
DATA_CHS_1_1_COMPGEN(0x00914948, "t_spell_bloodlust::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea110;col=514970;td=5b4e10;chd=514960;offset=0;cdOffset=0;validated-hierarchy; map:51059
DATA_CHS_1_1_COMPGEN(0x00914960, "t_spell_bloodlust::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea110;col=514970;td=5b4e10;chd=514960;offset=0;cdOffset=0;validated-hierarchy; map:51060
DATA_CHS_1_1_COMPGEN(0x00914970, "const t_spell_bloodlust::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513510;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51061
DATA_CHS_1_1_COMPGEN(0x00913510, "t_spell_factory<t_spell_blur>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b94;col=513548;td=5b33f0;chd=513538;offset=0;cdOffset=0;validated-hierarchy; map:51062
DATA_CHS_1_1_COMPGEN(0x00913528, "t_spell_factory<t_spell_blur>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b94;col=513548;td=5b33f0;chd=513538;offset=0;cdOffset=0;validated-hierarchy; map:51063
DATA_CHS_1_1_COMPGEN(0x00913538, "t_spell_factory<t_spell_blur>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b94;col=513548;td=5b33f0;chd=513538;offset=0;cdOffset=0;validated-hierarchy; map:51064
DATA_CHS_1_1_COMPGEN(0x00913548, "const t_spell_factory<t_spell_blur>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514988;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51065
DATA_CHS_1_1_COMPGEN(0x00914988, "t_spell_blur::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea154;col=5149c8;td=5b4e68;chd=5149b8;offset=0;cdOffset=0;validated-hierarchy; map:51066
DATA_CHS_1_1_COMPGEN(0x009149a0, "t_spell_blur::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea154;col=5149c8;td=5b4e68;chd=5149b8;offset=0;cdOffset=0;validated-hierarchy; map:51067
DATA_CHS_1_1_COMPGEN(0x009149b8, "t_spell_blur::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea154;col=5149c8;td=5b4e68;chd=5149b8;offset=0;cdOffset=0;validated-hierarchy; map:51068
DATA_CHS_1_1_COMPGEN(0x009149c8, "const t_spell_blur::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51069
DATA_CHS_1_1_COMPGEN(0x00913560, "t_spell_factory<t_spell_cancellation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b9c;col=513598;td=5b3458;chd=513588;offset=0;cdOffset=0;validated-hierarchy; map:51070
DATA_CHS_1_1_COMPGEN(0x00913578, "t_spell_factory<t_spell_cancellation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b9c;col=513598;td=5b3458;chd=513588;offset=0;cdOffset=0;validated-hierarchy; map:51071
DATA_CHS_1_1_COMPGEN(0x00913588, "t_spell_factory<t_spell_cancellation>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9b9c;col=513598;td=5b3458;chd=513588;offset=0;cdOffset=0;validated-hierarchy; map:51072
DATA_CHS_1_1_COMPGEN(0x00913598, "const t_spell_factory<t_spell_cancellation>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5149e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51073
DATA_CHS_1_1_COMPGEN(0x009149e0, "t_spell_cancellation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea198;col=514a20;td=5b4ec0;chd=514a10;offset=0;cdOffset=0;validated-hierarchy; map:51074
DATA_CHS_1_1_COMPGEN(0x009149f8, "t_spell_cancellation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea198;col=514a20;td=5b4ec0;chd=514a10;offset=0;cdOffset=0;validated-hierarchy; map:51075
DATA_CHS_1_1_COMPGEN(0x00914a10, "t_spell_cancellation::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea198;col=514a20;td=5b4ec0;chd=514a10;offset=0;cdOffset=0;validated-hierarchy; map:51076
DATA_CHS_1_1_COMPGEN(0x00914a20, "const t_spell_cancellation::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51077
DATA_CHS_1_1_COMPGEN(0x00913658, "t_spell_factory<t_spell_song_of_peace>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf0;col=513690;td=5b3588;chd=513680;offset=0;cdOffset=0;validated-hierarchy; map:51078
DATA_CHS_1_1_COMPGEN(0x00913670, "t_spell_factory<t_spell_song_of_peace>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf0;col=513690;td=5b3588;chd=513680;offset=0;cdOffset=0;validated-hierarchy; map:51079
DATA_CHS_1_1_COMPGEN(0x00913680, "t_spell_factory<t_spell_song_of_peace>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf0;col=513690;td=5b3588;chd=513680;offset=0;cdOffset=0;validated-hierarchy; map:51080
DATA_CHS_1_1_COMPGEN(0x00913690, "const t_spell_factory<t_spell_song_of_peace>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_negative_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514a38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51081
DATA_CHS_1_1_COMPGEN(0x00914a38, "t_negative_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514a50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51082
DATA_CHS_1_1_COMPGEN(0x00914a50, "t_spell_song_of_peace::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea1dc;col=514a90;td=5b4f78;chd=514a80;offset=0;cdOffset=0;validated-hierarchy; map:51083
DATA_CHS_1_1_COMPGEN(0x00914a68, "t_spell_song_of_peace::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea1dc;col=514a90;td=5b4f78;chd=514a80;offset=0;cdOffset=0;validated-hierarchy; map:51084
DATA_CHS_1_1_COMPGEN(0x00914a80, "t_spell_song_of_peace::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea1dc;col=514a90;td=5b4f78;chd=514a80;offset=0;cdOffset=0;validated-hierarchy; map:51085
DATA_CHS_1_1_COMPGEN(0x00914a90, "const t_spell_song_of_peace::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51086
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_negative_spell::`RTTI Base Class Array'")

// name:A; map symbol; map:51087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_negative_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51088
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_negative_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5136a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51089
DATA_CHS_1_1_COMPGEN(0x009136a8, "t_spell_factory<t_spell_cowardice>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf8;col=5136e0;td=5b35f8;chd=5136d0;offset=0;cdOffset=0;validated-hierarchy; map:51090
DATA_CHS_1_1_COMPGEN(0x009136c0, "t_spell_factory<t_spell_cowardice>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf8;col=5136e0;td=5b35f8;chd=5136d0;offset=0;cdOffset=0;validated-hierarchy; map:51091
DATA_CHS_1_1_COMPGEN(0x009136d0, "t_spell_factory<t_spell_cowardice>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9bf8;col=5136e0;td=5b35f8;chd=5136d0;offset=0;cdOffset=0;validated-hierarchy; map:51092
DATA_CHS_1_1_COMPGEN(0x009136e0, "const t_spell_factory<t_spell_cowardice>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514aa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51093
DATA_CHS_1_1_COMPGEN(0x00914aa8, "t_spell_cowardice::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea224;col=514ae8;td=5b4fd8;chd=514ad8;offset=0;cdOffset=0;validated-hierarchy; map:51094
DATA_CHS_1_1_COMPGEN(0x00914ac0, "t_spell_cowardice::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea224;col=514ae8;td=5b4fd8;chd=514ad8;offset=0;cdOffset=0;validated-hierarchy; map:51095
DATA_CHS_1_1_COMPGEN(0x00914ad8, "t_spell_cowardice::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea224;col=514ae8;td=5b4fd8;chd=514ad8;offset=0;cdOffset=0;validated-hierarchy; map:51096
DATA_CHS_1_1_COMPGEN(0x00914ae8, "const t_spell_cowardice::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5136f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51097
DATA_CHS_1_1_COMPGEN(0x009136f8, "t_spell_factory<t_spell_curse>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c0c;col=513730;td=5b3668;chd=513720;offset=0;cdOffset=0;validated-hierarchy; map:51098
DATA_CHS_1_1_COMPGEN(0x00913710, "t_spell_factory<t_spell_curse>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c0c;col=513730;td=5b3668;chd=513720;offset=0;cdOffset=0;validated-hierarchy; map:51099
DATA_CHS_1_1_COMPGEN(0x00913720, "t_spell_factory<t_spell_curse>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c0c;col=513730;td=5b3668;chd=513720;offset=0;cdOffset=0;validated-hierarchy; map:51100
DATA_CHS_1_1_COMPGEN(0x00913730, "const t_spell_factory<t_spell_curse>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514b00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51101
DATA_CHS_1_1_COMPGEN(0x00914b00, "t_spell_curse::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea268;col=514b40;td=5b5030;chd=514b30;offset=0;cdOffset=0;validated-hierarchy; map:51102
DATA_CHS_1_1_COMPGEN(0x00914b18, "t_spell_curse::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea268;col=514b40;td=5b5030;chd=514b30;offset=0;cdOffset=0;validated-hierarchy; map:51103
DATA_CHS_1_1_COMPGEN(0x00914b30, "t_spell_curse::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea268;col=514b40;td=5b5030;chd=514b30;offset=0;cdOffset=0;validated-hierarchy; map:51104
DATA_CHS_1_1_COMPGEN(0x00914b40, "const t_spell_curse::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513748;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51105
DATA_CHS_1_1_COMPGEN(0x00913748, "t_spell_factory<t_spell_dispel>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c14;col=513780;td=5b36d0;chd=513770;offset=0;cdOffset=0;validated-hierarchy; map:51106
DATA_CHS_1_1_COMPGEN(0x00913760, "t_spell_factory<t_spell_dispel>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c14;col=513780;td=5b36d0;chd=513770;offset=0;cdOffset=0;validated-hierarchy; map:51107
DATA_CHS_1_1_COMPGEN(0x00913770, "t_spell_factory<t_spell_dispel>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c14;col=513780;td=5b36d0;chd=513770;offset=0;cdOffset=0;validated-hierarchy; map:51108
DATA_CHS_1_1_COMPGEN(0x00913780, "const t_spell_factory<t_spell_dispel>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514b58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51109
DATA_CHS_1_1_COMPGEN(0x00914b58, "t_spell_dispel::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2ac;col=514b98;td=5b5088;chd=514b88;offset=0;cdOffset=0;validated-hierarchy; map:51110
DATA_CHS_1_1_COMPGEN(0x00914b70, "t_spell_dispel::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2ac;col=514b98;td=5b5088;chd=514b88;offset=0;cdOffset=0;validated-hierarchy; map:51111
DATA_CHS_1_1_COMPGEN(0x00914b88, "t_spell_dispel::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2ac;col=514b98;td=5b5088;chd=514b88;offset=0;cdOffset=0;validated-hierarchy; map:51112
DATA_CHS_1_1_COMPGEN(0x00914b98, "const t_spell_dispel::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51113
DATA_CHS_1_1_COMPGEN(0x00913798, "t_spell_factory<t_spell_dragon_strength>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c1c;col=5137d0;td=5b3740;chd=5137c0;offset=0;cdOffset=0;validated-hierarchy; map:51114
DATA_CHS_1_1_COMPGEN(0x009137b0, "t_spell_factory<t_spell_dragon_strength>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c1c;col=5137d0;td=5b3740;chd=5137c0;offset=0;cdOffset=0;validated-hierarchy; map:51115
DATA_CHS_1_1_COMPGEN(0x009137c0, "t_spell_factory<t_spell_dragon_strength>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c1c;col=5137d0;td=5b3740;chd=5137c0;offset=0;cdOffset=0;validated-hierarchy; map:51116
DATA_CHS_1_1_COMPGEN(0x009137d0, "const t_spell_factory<t_spell_dragon_strength>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_strength_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514bb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51117
DATA_CHS_1_1_COMPGEN(0x00914bb0, "t_strength_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514bc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51118
DATA_CHS_1_1_COMPGEN(0x00914bc8, "t_spell_dragon_strength::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2f0;col=514c08;td=5b5138;chd=514bf8;offset=0;cdOffset=0;validated-hierarchy; map:51119
DATA_CHS_1_1_COMPGEN(0x00914be0, "t_spell_dragon_strength::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2f0;col=514c08;td=5b5138;chd=514bf8;offset=0;cdOffset=0;validated-hierarchy; map:51120
DATA_CHS_1_1_COMPGEN(0x00914bf8, "t_spell_dragon_strength::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea2f0;col=514c08;td=5b5138;chd=514bf8;offset=0;cdOffset=0;validated-hierarchy; map:51121
DATA_CHS_1_1_COMPGEN(0x00914c08, "const t_spell_dragon_strength::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51122
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_strength_spell::`RTTI Base Class Array'")

// name:A; map symbol; map:51123
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_strength_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51124
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_strength_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5137e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51125
DATA_CHS_1_1_COMPGEN(0x009137e8, "t_spell_factory<t_spell_giant_strength>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c24;col=513820;td=5b37b8;chd=513810;offset=0;cdOffset=0;validated-hierarchy; map:51126
DATA_CHS_1_1_COMPGEN(0x00913800, "t_spell_factory<t_spell_giant_strength>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c24;col=513820;td=5b37b8;chd=513810;offset=0;cdOffset=0;validated-hierarchy; map:51127
DATA_CHS_1_1_COMPGEN(0x00913810, "t_spell_factory<t_spell_giant_strength>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c24;col=513820;td=5b37b8;chd=513810;offset=0;cdOffset=0;validated-hierarchy; map:51128
DATA_CHS_1_1_COMPGEN(0x00913820, "const t_spell_factory<t_spell_giant_strength>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514c20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51129
DATA_CHS_1_1_COMPGEN(0x00914c20, "t_spell_giant_strength::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea334;col=514c60;td=5b5198;chd=514c50;offset=0;cdOffset=0;validated-hierarchy; map:51130
DATA_CHS_1_1_COMPGEN(0x00914c38, "t_spell_giant_strength::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea334;col=514c60;td=5b5198;chd=514c50;offset=0;cdOffset=0;validated-hierarchy; map:51131
DATA_CHS_1_1_COMPGEN(0x00914c50, "t_spell_giant_strength::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea334;col=514c60;td=5b5198;chd=514c50;offset=0;cdOffset=0;validated-hierarchy; map:51132
DATA_CHS_1_1_COMPGEN(0x00914c60, "const t_spell_giant_strength::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513838;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51133
DATA_CHS_1_1_COMPGEN(0x00913838, "t_spell_factory<t_spell_toughness>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c2c;col=513870;td=5b3830;chd=513860;offset=0;cdOffset=0;validated-hierarchy; map:51134
DATA_CHS_1_1_COMPGEN(0x00913850, "t_spell_factory<t_spell_toughness>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c2c;col=513870;td=5b3830;chd=513860;offset=0;cdOffset=0;validated-hierarchy; map:51135
DATA_CHS_1_1_COMPGEN(0x00913860, "t_spell_factory<t_spell_toughness>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c2c;col=513870;td=5b3830;chd=513860;offset=0;cdOffset=0;validated-hierarchy; map:51136
DATA_CHS_1_1_COMPGEN(0x00913870, "const t_spell_factory<t_spell_toughness>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514c78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51137
DATA_CHS_1_1_COMPGEN(0x00914c78, "t_spell_toughness::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea378;col=514cb8;td=5b51f8;chd=514ca8;offset=0;cdOffset=0;validated-hierarchy; map:51138
DATA_CHS_1_1_COMPGEN(0x00914c90, "t_spell_toughness::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea378;col=514cb8;td=5b51f8;chd=514ca8;offset=0;cdOffset=0;validated-hierarchy; map:51139
DATA_CHS_1_1_COMPGEN(0x00914ca8, "t_spell_toughness::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea378;col=514cb8;td=5b51f8;chd=514ca8;offset=0;cdOffset=0;validated-hierarchy; map:51140
DATA_CHS_1_1_COMPGEN(0x00914cb8, "const t_spell_toughness::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513888;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51141
DATA_CHS_1_1_COMPGEN(0x00913888, "t_spell_factory<t_spell_weakness>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c34;col=5138c0;td=5b38a0;chd=5138b0;offset=0;cdOffset=0;validated-hierarchy; map:51142
DATA_CHS_1_1_COMPGEN(0x009138a0, "t_spell_factory<t_spell_weakness>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c34;col=5138c0;td=5b38a0;chd=5138b0;offset=0;cdOffset=0;validated-hierarchy; map:51143
DATA_CHS_1_1_COMPGEN(0x009138b0, "t_spell_factory<t_spell_weakness>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c34;col=5138c0;td=5b38a0;chd=5138b0;offset=0;cdOffset=0;validated-hierarchy; map:51144
DATA_CHS_1_1_COMPGEN(0x009138c0, "const t_spell_factory<t_spell_weakness>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514cd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51145
DATA_CHS_1_1_COMPGEN(0x00914cd0, "t_spell_weakness::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea3bc;col=514d10;td=5b5250;chd=514d00;offset=0;cdOffset=0;validated-hierarchy; map:51146
DATA_CHS_1_1_COMPGEN(0x00914ce8, "t_spell_weakness::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea3bc;col=514d10;td=5b5250;chd=514d00;offset=0;cdOffset=0;validated-hierarchy; map:51147
DATA_CHS_1_1_COMPGEN(0x00914d00, "t_spell_weakness::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea3bc;col=514d10;td=5b5250;chd=514d00;offset=0;cdOffset=0;validated-hierarchy; map:51148
DATA_CHS_1_1_COMPGEN(0x00914d10, "const t_spell_weakness::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5138d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51149
DATA_CHS_1_1_COMPGEN(0x009138d8, "t_spell_factory<t_spell_fear>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c4c;col=513910;td=5b3910;chd=513900;offset=0;cdOffset=0;validated-hierarchy; map:51150
DATA_CHS_1_1_COMPGEN(0x009138f0, "t_spell_factory<t_spell_fear>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c4c;col=513910;td=5b3910;chd=513900;offset=0;cdOffset=0;validated-hierarchy; map:51151
DATA_CHS_1_1_COMPGEN(0x00913900, "t_spell_factory<t_spell_fear>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c4c;col=513910;td=5b3910;chd=513900;offset=0;cdOffset=0;validated-hierarchy; map:51152
DATA_CHS_1_1_COMPGEN(0x00913910, "const t_spell_factory<t_spell_fear>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_blessing@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51153
DATA_CHS_1_1_COMPGEN(0x00914d28, "t_spell_blessing::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51154
DATA_CHS_1_1_COMPGEN(0x00914d40, "t_spell_fear::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea400;col=514d80;td=5b5300;chd=514d70;offset=0;cdOffset=0;validated-hierarchy; map:51155
DATA_CHS_1_1_COMPGEN(0x00914d58, "t_spell_fear::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea400;col=514d80;td=5b5300;chd=514d70;offset=0;cdOffset=0;validated-hierarchy; map:51156
DATA_CHS_1_1_COMPGEN(0x00914d70, "t_spell_fear::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea400;col=514d80;td=5b5300;chd=514d70;offset=0;cdOffset=0;validated-hierarchy; map:51157
DATA_CHS_1_1_COMPGEN(0x00914d80, "const t_spell_fear::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51158
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_spell_blessing::`RTTI Base Class Array'")

// name:A; map symbol; map:51159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_spell_blessing::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51160
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_blessing::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513928;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51161
DATA_CHS_1_1_COMPGEN(0x00913928, "t_spell_factory<t_spell_freezing_attack>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c54;col=513960;td=5b3978;chd=513950;offset=0;cdOffset=0;validated-hierarchy; map:51162
DATA_CHS_1_1_COMPGEN(0x00913940, "t_spell_factory<t_spell_freezing_attack>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c54;col=513960;td=5b3978;chd=513950;offset=0;cdOffset=0;validated-hierarchy; map:51163
DATA_CHS_1_1_COMPGEN(0x00913950, "t_spell_factory<t_spell_freezing_attack>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c54;col=513960;td=5b3978;chd=513950;offset=0;cdOffset=0;validated-hierarchy; map:51164
DATA_CHS_1_1_COMPGEN(0x00913960, "const t_spell_factory<t_spell_freezing_attack>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514d98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51165
DATA_CHS_1_1_COMPGEN(0x00914d98, "t_spell_freezing_attack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea444;col=514dd8;td=5b5358;chd=514dc8;offset=0;cdOffset=0;validated-hierarchy; map:51166
DATA_CHS_1_1_COMPGEN(0x00914db0, "t_spell_freezing_attack::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea444;col=514dd8;td=5b5358;chd=514dc8;offset=0;cdOffset=0;validated-hierarchy; map:51167
DATA_CHS_1_1_COMPGEN(0x00914dc8, "t_spell_freezing_attack::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea444;col=514dd8;td=5b5358;chd=514dc8;offset=0;cdOffset=0;validated-hierarchy; map:51168
DATA_CHS_1_1_COMPGEN(0x00914dd8, "const t_spell_freezing_attack::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513978;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51169
DATA_CHS_1_1_COMPGEN(0x00913978, "t_spell_factory<t_spell_fire_aura>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c64;col=5139b0;td=5b39f0;chd=5139a0;offset=0;cdOffset=0;validated-hierarchy; map:51170
DATA_CHS_1_1_COMPGEN(0x00913990, "t_spell_factory<t_spell_fire_aura>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c64;col=5139b0;td=5b39f0;chd=5139a0;offset=0;cdOffset=0;validated-hierarchy; map:51171
DATA_CHS_1_1_COMPGEN(0x009139a0, "t_spell_factory<t_spell_fire_aura>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c64;col=5139b0;td=5b39f0;chd=5139a0;offset=0;cdOffset=0;validated-hierarchy; map:51172
DATA_CHS_1_1_COMPGEN(0x009139b0, "const t_spell_factory<t_spell_fire_aura>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_powered_blessing@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514df0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51173
DATA_CHS_1_1_COMPGEN(0x00914df0, "t_powered_blessing::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514e08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51174
DATA_CHS_1_1_COMPGEN(0x00914e08, "t_spell_fire_aura::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea488;col=514e48;td=5b5410;chd=514e38;offset=0;cdOffset=0;validated-hierarchy; map:51175
DATA_CHS_1_1_COMPGEN(0x00914e20, "t_spell_fire_aura::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea488;col=514e48;td=5b5410;chd=514e38;offset=0;cdOffset=0;validated-hierarchy; map:51176
DATA_CHS_1_1_COMPGEN(0x00914e38, "t_spell_fire_aura::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea488;col=514e48;td=5b5410;chd=514e38;offset=0;cdOffset=0;validated-hierarchy; map:51177
DATA_CHS_1_1_COMPGEN(0x00914e48, "const t_spell_fire_aura::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51178
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_powered_blessing::`RTTI Base Class Array'")

// name:A; map symbol; map:51179
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_powered_blessing::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51180
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_powered_blessing::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5139c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51181
DATA_CHS_1_1_COMPGEN(0x009139c8, "t_spell_factory<t_spell_first_strike>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c6c;col=513a00;td=5b3a60;chd=5139f0;offset=0;cdOffset=0;validated-hierarchy; map:51182
DATA_CHS_1_1_COMPGEN(0x009139e0, "t_spell_factory<t_spell_first_strike>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c6c;col=513a00;td=5b3a60;chd=5139f0;offset=0;cdOffset=0;validated-hierarchy; map:51183
DATA_CHS_1_1_COMPGEN(0x009139f0, "t_spell_factory<t_spell_first_strike>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c6c;col=513a00;td=5b3a60;chd=5139f0;offset=0;cdOffset=0;validated-hierarchy; map:51184
DATA_CHS_1_1_COMPGEN(0x00913a00, "const t_spell_factory<t_spell_first_strike>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514e60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51185
DATA_CHS_1_1_COMPGEN(0x00914e60, "t_spell_first_strike::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea4d0;col=514ea0;td=5b5468;chd=514e90;offset=0;cdOffset=0;validated-hierarchy; map:51186
DATA_CHS_1_1_COMPGEN(0x00914e78, "t_spell_first_strike::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea4d0;col=514ea0;td=5b5468;chd=514e90;offset=0;cdOffset=0;validated-hierarchy; map:51187
DATA_CHS_1_1_COMPGEN(0x00914e90, "t_spell_first_strike::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea4d0;col=514ea0;td=5b5468;chd=514e90;offset=0;cdOffset=0;validated-hierarchy; map:51188
DATA_CHS_1_1_COMPGEN(0x00914ea0, "const t_spell_first_strike::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513a18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51189
DATA_CHS_1_1_COMPGEN(0x00913a18, "t_spell_factory<t_spell_flight>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c74;col=513a50;td=5b3ad0;chd=513a40;offset=0;cdOffset=0;validated-hierarchy; map:51190
DATA_CHS_1_1_COMPGEN(0x00913a30, "t_spell_factory<t_spell_flight>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c74;col=513a50;td=5b3ad0;chd=513a40;offset=0;cdOffset=0;validated-hierarchy; map:51191
DATA_CHS_1_1_COMPGEN(0x00913a40, "t_spell_factory<t_spell_flight>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c74;col=513a50;td=5b3ad0;chd=513a40;offset=0;cdOffset=0;validated-hierarchy; map:51192
DATA_CHS_1_1_COMPGEN(0x00913a50, "const t_spell_factory<t_spell_flight>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514eb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51193
DATA_CHS_1_1_COMPGEN(0x00914eb8, "t_spell_flight::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea514;col=514ef8;td=5b54c8;chd=514ee8;offset=0;cdOffset=0;validated-hierarchy; map:51194
DATA_CHS_1_1_COMPGEN(0x00914ed0, "t_spell_flight::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea514;col=514ef8;td=5b54c8;chd=514ee8;offset=0;cdOffset=0;validated-hierarchy; map:51195
DATA_CHS_1_1_COMPGEN(0x00914ee8, "t_spell_flight::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea514;col=514ef8;td=5b54c8;chd=514ee8;offset=0;cdOffset=0;validated-hierarchy; map:51196
DATA_CHS_1_1_COMPGEN(0x00914ef8, "const t_spell_flight::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513a68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51197
DATA_CHS_1_1_COMPGEN(0x00913a68, "t_spell_factory<t_spell_forgetfulness>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c7c;col=513aa0;td=5b3b40;chd=513a90;offset=0;cdOffset=0;validated-hierarchy; map:51198
DATA_CHS_1_1_COMPGEN(0x00913a80, "t_spell_factory<t_spell_forgetfulness>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c7c;col=513aa0;td=5b3b40;chd=513a90;offset=0;cdOffset=0;validated-hierarchy; map:51199
DATA_CHS_1_1_COMPGEN(0x00913a90, "t_spell_factory<t_spell_forgetfulness>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c7c;col=513aa0;td=5b3b40;chd=513a90;offset=0;cdOffset=0;validated-hierarchy; map:51200
DATA_CHS_1_1_COMPGEN(0x00913aa0, "const t_spell_factory<t_spell_forgetfulness>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514f10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51201
DATA_CHS_1_1_COMPGEN(0x00914f10, "t_spell_forgetfulness::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea558;col=514f50;td=5b5520;chd=514f40;offset=0;cdOffset=0;validated-hierarchy; map:51202
DATA_CHS_1_1_COMPGEN(0x00914f28, "t_spell_forgetfulness::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea558;col=514f50;td=5b5520;chd=514f40;offset=0;cdOffset=0;validated-hierarchy; map:51203
DATA_CHS_1_1_COMPGEN(0x00914f40, "t_spell_forgetfulness::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea558;col=514f50;td=5b5520;chd=514f40;offset=0;cdOffset=0;validated-hierarchy; map:51204
DATA_CHS_1_1_COMPGEN(0x00914f50, "const t_spell_forgetfulness::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513ab8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51205
DATA_CHS_1_1_COMPGEN(0x00913ab8, "t_spell_factory<t_spell_fortune>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c84;col=513af0;td=5b3bb0;chd=513ae0;offset=0;cdOffset=0;validated-hierarchy; map:51206
DATA_CHS_1_1_COMPGEN(0x00913ad0, "t_spell_factory<t_spell_fortune>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c84;col=513af0;td=5b3bb0;chd=513ae0;offset=0;cdOffset=0;validated-hierarchy; map:51207
DATA_CHS_1_1_COMPGEN(0x00913ae0, "t_spell_factory<t_spell_fortune>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c84;col=513af0;td=5b3bb0;chd=513ae0;offset=0;cdOffset=0;validated-hierarchy; map:51208
DATA_CHS_1_1_COMPGEN(0x00913af0, "const t_spell_factory<t_spell_fortune>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514f68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51209
DATA_CHS_1_1_COMPGEN(0x00914f68, "t_spell_fortune::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea59c;col=514fa8;td=5b5580;chd=514f98;offset=0;cdOffset=0;validated-hierarchy; map:51210
DATA_CHS_1_1_COMPGEN(0x00914f80, "t_spell_fortune::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea59c;col=514fa8;td=5b5580;chd=514f98;offset=0;cdOffset=0;validated-hierarchy; map:51211
DATA_CHS_1_1_COMPGEN(0x00914f98, "t_spell_fortune::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea59c;col=514fa8;td=5b5580;chd=514f98;offset=0;cdOffset=0;validated-hierarchy; map:51212
DATA_CHS_1_1_COMPGEN(0x00914fa8, "const t_spell_fortune::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513b08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51213
DATA_CHS_1_1_COMPGEN(0x00913b08, "t_spell_factory<t_spell_misfortune>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c8c;col=513b40;td=5b3c20;chd=513b30;offset=0;cdOffset=0;validated-hierarchy; map:51214
DATA_CHS_1_1_COMPGEN(0x00913b20, "t_spell_factory<t_spell_misfortune>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c8c;col=513b40;td=5b3c20;chd=513b30;offset=0;cdOffset=0;validated-hierarchy; map:51215
DATA_CHS_1_1_COMPGEN(0x00913b30, "t_spell_factory<t_spell_misfortune>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c8c;col=513b40;td=5b3c20;chd=513b30;offset=0;cdOffset=0;validated-hierarchy; map:51216
DATA_CHS_1_1_COMPGEN(0x00913b40, "const t_spell_factory<t_spell_misfortune>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=514fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51217
DATA_CHS_1_1_COMPGEN(0x00914fc0, "t_spell_misfortune::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea5e0;col=515000;td=5b55d8;chd=514ff0;offset=0;cdOffset=0;validated-hierarchy; map:51218
DATA_CHS_1_1_COMPGEN(0x00914fd8, "t_spell_misfortune::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea5e0;col=515000;td=5b55d8;chd=514ff0;offset=0;cdOffset=0;validated-hierarchy; map:51219
DATA_CHS_1_1_COMPGEN(0x00914ff0, "t_spell_misfortune::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea5e0;col=515000;td=5b55d8;chd=514ff0;offset=0;cdOffset=0;validated-hierarchy; map:51220
DATA_CHS_1_1_COMPGEN(0x00915000, "const t_spell_misfortune::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513b58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51221
DATA_CHS_1_1_COMPGEN(0x00913b58, "t_spell_factory<t_spell_mirth>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c94;col=513b90;td=5b3c90;chd=513b80;offset=0;cdOffset=0;validated-hierarchy; map:51222
DATA_CHS_1_1_COMPGEN(0x00913b70, "t_spell_factory<t_spell_mirth>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c94;col=513b90;td=5b3c90;chd=513b80;offset=0;cdOffset=0;validated-hierarchy; map:51223
DATA_CHS_1_1_COMPGEN(0x00913b80, "t_spell_factory<t_spell_mirth>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c94;col=513b90;td=5b3c90;chd=513b80;offset=0;cdOffset=0;validated-hierarchy; map:51224
DATA_CHS_1_1_COMPGEN(0x00913b90, "const t_spell_factory<t_spell_mirth>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515018;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51225
DATA_CHS_1_1_COMPGEN(0x00915018, "t_spell_mirth::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea624;col=515058;td=5b5630;chd=515048;offset=0;cdOffset=0;validated-hierarchy; map:51226
DATA_CHS_1_1_COMPGEN(0x00915030, "t_spell_mirth::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea624;col=515058;td=5b5630;chd=515048;offset=0;cdOffset=0;validated-hierarchy; map:51227
DATA_CHS_1_1_COMPGEN(0x00915048, "t_spell_mirth::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea624;col=515058;td=5b5630;chd=515048;offset=0;cdOffset=0;validated-hierarchy; map:51228
DATA_CHS_1_1_COMPGEN(0x00915058, "const t_spell_mirth::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513ba8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51229
DATA_CHS_1_1_COMPGEN(0x00913ba8, "t_spell_factory<t_spell_sorrow>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c9c;col=513be0;td=5b3cf8;chd=513bd0;offset=0;cdOffset=0;validated-hierarchy; map:51230
DATA_CHS_1_1_COMPGEN(0x00913bc0, "t_spell_factory<t_spell_sorrow>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c9c;col=513be0;td=5b3cf8;chd=513bd0;offset=0;cdOffset=0;validated-hierarchy; map:51231
DATA_CHS_1_1_COMPGEN(0x00913bd0, "t_spell_factory<t_spell_sorrow>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9c9c;col=513be0;td=5b3cf8;chd=513bd0;offset=0;cdOffset=0;validated-hierarchy; map:51232
DATA_CHS_1_1_COMPGEN(0x00913be0, "const t_spell_factory<t_spell_sorrow>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515070;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51233
DATA_CHS_1_1_COMPGEN(0x00915070, "t_spell_sorrow::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea668;col=5150b0;td=5b5688;chd=5150a0;offset=0;cdOffset=0;validated-hierarchy; map:51234
DATA_CHS_1_1_COMPGEN(0x00915088, "t_spell_sorrow::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea668;col=5150b0;td=5b5688;chd=5150a0;offset=0;cdOffset=0;validated-hierarchy; map:51235
DATA_CHS_1_1_COMPGEN(0x009150a0, "t_spell_sorrow::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea668;col=5150b0;td=5b5688;chd=5150a0;offset=0;cdOffset=0;validated-hierarchy; map:51236
DATA_CHS_1_1_COMPGEN(0x009150b0, "const t_spell_sorrow::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513bf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51237
DATA_CHS_1_1_COMPGEN(0x00913bf8, "t_spell_factory<t_spell_disrupting_ray>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ca4;col=513c30;td=5b3d68;chd=513c20;offset=0;cdOffset=0;validated-hierarchy; map:51238
DATA_CHS_1_1_COMPGEN(0x00913c10, "t_spell_factory<t_spell_disrupting_ray>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ca4;col=513c30;td=5b3d68;chd=513c20;offset=0;cdOffset=0;validated-hierarchy; map:51239
DATA_CHS_1_1_COMPGEN(0x00913c20, "t_spell_factory<t_spell_disrupting_ray>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ca4;col=513c30;td=5b3d68;chd=513c20;offset=0;cdOffset=0;validated-hierarchy; map:51240
DATA_CHS_1_1_COMPGEN(0x00913c30, "const t_spell_factory<t_spell_disrupting_ray>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5150c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51241
DATA_CHS_1_1_COMPGEN(0x009150c8, "t_spell_disrupting_ray::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6ac;col=515108;td=5b56e0;chd=5150f8;offset=0;cdOffset=0;validated-hierarchy; map:51242
DATA_CHS_1_1_COMPGEN(0x009150e0, "t_spell_disrupting_ray::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6ac;col=515108;td=5b56e0;chd=5150f8;offset=0;cdOffset=0;validated-hierarchy; map:51243
DATA_CHS_1_1_COMPGEN(0x009150f8, "t_spell_disrupting_ray::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6ac;col=515108;td=5b56e0;chd=5150f8;offset=0;cdOffset=0;validated-hierarchy; map:51244
DATA_CHS_1_1_COMPGEN(0x00915108, "const t_spell_disrupting_ray::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513c48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51245
DATA_CHS_1_1_COMPGEN(0x00913c48, "t_spell_factory<t_spell_guardian_angel>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cac;col=513c80;td=5b3de0;chd=513c70;offset=0;cdOffset=0;validated-hierarchy; map:51246
DATA_CHS_1_1_COMPGEN(0x00913c60, "t_spell_factory<t_spell_guardian_angel>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cac;col=513c80;td=5b3de0;chd=513c70;offset=0;cdOffset=0;validated-hierarchy; map:51247
DATA_CHS_1_1_COMPGEN(0x00913c70, "t_spell_factory<t_spell_guardian_angel>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cac;col=513c80;td=5b3de0;chd=513c70;offset=0;cdOffset=0;validated-hierarchy; map:51248
DATA_CHS_1_1_COMPGEN(0x00913c80, "const t_spell_factory<t_spell_guardian_angel>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515120;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51249
DATA_CHS_1_1_COMPGEN(0x00915120, "t_spell_guardian_angel::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6f4;col=515160;td=5b5740;chd=515150;offset=0;cdOffset=0;validated-hierarchy; map:51250
DATA_CHS_1_1_COMPGEN(0x00915138, "t_spell_guardian_angel::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6f4;col=515160;td=5b5740;chd=515150;offset=0;cdOffset=0;validated-hierarchy; map:51251
DATA_CHS_1_1_COMPGEN(0x00915150, "t_spell_guardian_angel::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea6f4;col=515160;td=5b5740;chd=515150;offset=0;cdOffset=0;validated-hierarchy; map:51252
DATA_CHS_1_1_COMPGEN(0x00915160, "const t_spell_guardian_angel::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513c98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51253
DATA_CHS_1_1_COMPGEN(0x00913c98, "t_spell_factory<t_spell_haste>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cb4;col=513cd0;td=5b3e58;chd=513cc0;offset=0;cdOffset=0;validated-hierarchy; map:51254
DATA_CHS_1_1_COMPGEN(0x00913cb0, "t_spell_factory<t_spell_haste>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cb4;col=513cd0;td=5b3e58;chd=513cc0;offset=0;cdOffset=0;validated-hierarchy; map:51255
DATA_CHS_1_1_COMPGEN(0x00913cc0, "t_spell_factory<t_spell_haste>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cb4;col=513cd0;td=5b3e58;chd=513cc0;offset=0;cdOffset=0;validated-hierarchy; map:51256
DATA_CHS_1_1_COMPGEN(0x00913cd0, "const t_spell_factory<t_spell_haste>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515178;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51257
DATA_CHS_1_1_COMPGEN(0x00915178, "t_spell_haste::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea73c;col=5151b8;td=5b57a0;chd=5151a8;offset=0;cdOffset=0;validated-hierarchy; map:51258
DATA_CHS_1_1_COMPGEN(0x00915190, "t_spell_haste::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea73c;col=5151b8;td=5b57a0;chd=5151a8;offset=0;cdOffset=0;validated-hierarchy; map:51259
DATA_CHS_1_1_COMPGEN(0x009151a8, "t_spell_haste::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea73c;col=5151b8;td=5b57a0;chd=5151a8;offset=0;cdOffset=0;validated-hierarchy; map:51260
DATA_CHS_1_1_COMPGEN(0x009151b8, "const t_spell_haste::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513ce8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51261
DATA_CHS_1_1_COMPGEN(0x00913ce8, "t_spell_factory<t_spell_slow>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cbc;col=513d20;td=5b3ec0;chd=513d10;offset=0;cdOffset=0;validated-hierarchy; map:51262
DATA_CHS_1_1_COMPGEN(0x00913d00, "t_spell_factory<t_spell_slow>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cbc;col=513d20;td=5b3ec0;chd=513d10;offset=0;cdOffset=0;validated-hierarchy; map:51263
DATA_CHS_1_1_COMPGEN(0x00913d10, "t_spell_factory<t_spell_slow>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cbc;col=513d20;td=5b3ec0;chd=513d10;offset=0;cdOffset=0;validated-hierarchy; map:51264
DATA_CHS_1_1_COMPGEN(0x00913d20, "const t_spell_factory<t_spell_slow>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5151d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51265
DATA_CHS_1_1_COMPGEN(0x009151d0, "t_spell_slow::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea780;col=515210;td=5b57f8;chd=515200;offset=0;cdOffset=0;validated-hierarchy; map:51266
DATA_CHS_1_1_COMPGEN(0x009151e8, "t_spell_slow::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea780;col=515210;td=5b57f8;chd=515200;offset=0;cdOffset=0;validated-hierarchy; map:51267
DATA_CHS_1_1_COMPGEN(0x00915200, "t_spell_slow::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea780;col=515210;td=5b57f8;chd=515200;offset=0;cdOffset=0;validated-hierarchy; map:51268
DATA_CHS_1_1_COMPGEN(0x00915210, "const t_spell_slow::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513d38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51269
DATA_CHS_1_1_COMPGEN(0x00913d38, "t_spell_factory<t_spell_hypnotize>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ccc;col=513d70;td=5b3f28;chd=513d60;offset=0;cdOffset=0;validated-hierarchy; map:51270
DATA_CHS_1_1_COMPGEN(0x00913d50, "t_spell_factory<t_spell_hypnotize>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ccc;col=513d70;td=5b3f28;chd=513d60;offset=0;cdOffset=0;validated-hierarchy; map:51271
DATA_CHS_1_1_COMPGEN(0x00913d60, "t_spell_factory<t_spell_hypnotize>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ccc;col=513d70;td=5b3f28;chd=513d60;offset=0;cdOffset=0;validated-hierarchy; map:51272
DATA_CHS_1_1_COMPGEN(0x00913d70, "const t_spell_factory<t_spell_hypnotize>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51273
DATA_CHS_1_1_COMPGEN(0x00915228, "t_spell_hypnotize::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea7c4;col=515268;td=5b5850;chd=515258;offset=0;cdOffset=0;validated-hierarchy; map:51274
DATA_CHS_1_1_COMPGEN(0x00915240, "t_spell_hypnotize::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea7c4;col=515268;td=5b5850;chd=515258;offset=0;cdOffset=0;validated-hierarchy; map:51275
DATA_CHS_1_1_COMPGEN(0x00915258, "t_spell_hypnotize::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea7c4;col=515268;td=5b5850;chd=515258;offset=0;cdOffset=0;validated-hierarchy; map:51276
DATA_CHS_1_1_COMPGEN(0x00915268, "const t_spell_hypnotize::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513d88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51277
DATA_CHS_1_1_COMPGEN(0x00913d88, "t_spell_factory<t_missile_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cdc;col=513dc0;td=5b3f98;chd=513db0;offset=0;cdOffset=0;validated-hierarchy; map:51278
DATA_CHS_1_1_COMPGEN(0x00913da0, "t_spell_factory<t_missile_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cdc;col=513dc0;td=5b3f98;chd=513db0;offset=0;cdOffset=0;validated-hierarchy; map:51279
DATA_CHS_1_1_COMPGEN(0x00913db0, "t_spell_factory<t_missile_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cdc;col=513dc0;td=5b3f98;chd=513db0;offset=0;cdOffset=0;validated-hierarchy; map:51280
DATA_CHS_1_1_COMPGEN(0x00913dc0, "const t_spell_factory<t_missile_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515280;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51281
DATA_CHS_1_1_COMPGEN(0x00915280, "t_missile_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea808;col=5152c0;td=5b58a8;chd=5152b0;offset=0;cdOffset=0;validated-hierarchy; map:51282
DATA_CHS_1_1_COMPGEN(0x00915298, "t_missile_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea808;col=5152c0;td=5b58a8;chd=5152b0;offset=0;cdOffset=0;validated-hierarchy; map:51283
DATA_CHS_1_1_COMPGEN(0x009152b0, "t_missile_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea808;col=5152c0;td=5b58a8;chd=5152b0;offset=0;cdOffset=0;validated-hierarchy; map:51284
DATA_CHS_1_1_COMPGEN(0x009152c0, "const t_missile_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51285
DATA_CHS_1_1_COMPGEN(0x00913dd8, "t_spell_factory<t_potion_missile_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ce4;col=513e10;td=5b4008;chd=513e00;offset=0;cdOffset=0;validated-hierarchy; map:51286
DATA_CHS_1_1_COMPGEN(0x00913df0, "t_spell_factory<t_potion_missile_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ce4;col=513e10;td=5b4008;chd=513e00;offset=0;cdOffset=0;validated-hierarchy; map:51287
DATA_CHS_1_1_COMPGEN(0x00913e00, "t_spell_factory<t_potion_missile_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ce4;col=513e10;td=5b4008;chd=513e00;offset=0;cdOffset=0;validated-hierarchy; map:51288
DATA_CHS_1_1_COMPGEN(0x00913e10, "const t_spell_factory<t_potion_missile_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5153c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51289
DATA_CHS_1_1_COMPGEN(0x009153c0, "t_potion_missile_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea86c;col=515400;td=5b5b18;chd=5153f0;offset=0;cdOffset=0;validated-hierarchy; map:51290
DATA_CHS_1_1_COMPGEN(0x009153d8, "t_potion_missile_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea86c;col=515400;td=5b5b18;chd=5153f0;offset=0;cdOffset=0;validated-hierarchy; map:51291
DATA_CHS_1_1_COMPGEN(0x009153f0, "t_potion_missile_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea86c;col=515400;td=5b5b18;chd=5153f0;offset=0;cdOffset=0;validated-hierarchy; map:51292
DATA_CHS_1_1_COMPGEN(0x00915400, "const t_potion_missile_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513e28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51293
DATA_CHS_1_1_COMPGEN(0x00913e28, "t_spell_factory<t_damage_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cec;col=513e60;td=5b4080;chd=513e50;offset=0;cdOffset=0;validated-hierarchy; map:51294
DATA_CHS_1_1_COMPGEN(0x00913e40, "t_spell_factory<t_damage_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cec;col=513e60;td=5b4080;chd=513e50;offset=0;cdOffset=0;validated-hierarchy; map:51295
DATA_CHS_1_1_COMPGEN(0x00913e50, "t_spell_factory<t_damage_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9cec;col=513e60;td=5b4080;chd=513e50;offset=0;cdOffset=0;validated-hierarchy; map:51296
DATA_CHS_1_1_COMPGEN(0x00913e60, "const t_spell_factory<t_damage_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513ed0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51297
DATA_CHS_1_1_COMPGEN(0x00913ed0, "t_spell_factory<t_banish>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d38;col=513f08;td=5b4148;chd=513ef8;offset=0;cdOffset=0;validated-hierarchy; map:51298
DATA_CHS_1_1_COMPGEN(0x00913ee8, "t_spell_factory<t_banish>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d38;col=513f08;td=5b4148;chd=513ef8;offset=0;cdOffset=0;validated-hierarchy; map:51299
DATA_CHS_1_1_COMPGEN(0x00913ef8, "t_spell_factory<t_banish>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d38;col=513f08;td=5b4148;chd=513ef8;offset=0;cdOffset=0;validated-hierarchy; map:51300
DATA_CHS_1_1_COMPGEN(0x00913f08, "const t_spell_factory<t_banish>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513f78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51301
DATA_CHS_1_1_COMPGEN(0x00913f78, "t_spell_factory<t_poison_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d84;col=513fb0;td=5b4200;chd=513fa0;offset=0;cdOffset=0;validated-hierarchy; map:51302
DATA_CHS_1_1_COMPGEN(0x00913f90, "t_spell_factory<t_poison_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d84;col=513fb0;td=5b4200;chd=513fa0;offset=0;cdOffset=0;validated-hierarchy; map:51303
DATA_CHS_1_1_COMPGEN(0x00913fa0, "t_spell_factory<t_poison_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d84;col=513fb0;td=5b4200;chd=513fa0;offset=0;cdOffset=0;validated-hierarchy; map:51304
DATA_CHS_1_1_COMPGEN(0x00913fb0, "const t_spell_factory<t_poison_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515418;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51305
DATA_CHS_1_1_COMPGEN(0x00915418, "t_poison_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8b0;col=515458;td=5b5b78;chd=515448;offset=0;cdOffset=0;validated-hierarchy; map:51306
DATA_CHS_1_1_COMPGEN(0x00915430, "t_poison_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8b0;col=515458;td=5b5b78;chd=515448;offset=0;cdOffset=0;validated-hierarchy; map:51307
DATA_CHS_1_1_COMPGEN(0x00915448, "t_poison_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8b0;col=515458;td=5b5b78;chd=515448;offset=0;cdOffset=0;validated-hierarchy; map:51308
DATA_CHS_1_1_COMPGEN(0x00915458, "const t_poison_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=513fc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51309
DATA_CHS_1_1_COMPGEN(0x00913fc8, "t_spell_factory<t_spell_precision>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d8c;col=514000;td=5b4270;chd=513ff0;offset=0;cdOffset=0;validated-hierarchy; map:51310
DATA_CHS_1_1_COMPGEN(0x00913fe0, "t_spell_factory<t_spell_precision>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d8c;col=514000;td=5b4270;chd=513ff0;offset=0;cdOffset=0;validated-hierarchy; map:51311
DATA_CHS_1_1_COMPGEN(0x00913ff0, "t_spell_factory<t_spell_precision>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d8c;col=514000;td=5b4270;chd=513ff0;offset=0;cdOffset=0;validated-hierarchy; map:51312
DATA_CHS_1_1_COMPGEN(0x00914000, "const t_spell_factory<t_spell_precision>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51313
DATA_CHS_1_1_COMPGEN(0x00915470, "t_spell_precision::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8f4;col=5154b0;td=5b5bd0;chd=5154a0;offset=0;cdOffset=0;validated-hierarchy; map:51314
DATA_CHS_1_1_COMPGEN(0x00915488, "t_spell_precision::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8f4;col=5154b0;td=5b5bd0;chd=5154a0;offset=0;cdOffset=0;validated-hierarchy; map:51315
DATA_CHS_1_1_COMPGEN(0x009154a0, "t_spell_precision::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea8f4;col=5154b0;td=5b5bd0;chd=5154a0;offset=0;cdOffset=0;validated-hierarchy; map:51316
DATA_CHS_1_1_COMPGEN(0x009154b0, "const t_spell_precision::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514018;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51317
DATA_CHS_1_1_COMPGEN(0x00914018, "t_spell_factory<t_bind_wounds>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d9c;col=514050;td=5b42e0;chd=514040;offset=0;cdOffset=0;validated-hierarchy; map:51318
DATA_CHS_1_1_COMPGEN(0x00914030, "t_spell_factory<t_bind_wounds>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d9c;col=514050;td=5b42e0;chd=514040;offset=0;cdOffset=0;validated-hierarchy; map:51319
DATA_CHS_1_1_COMPGEN(0x00914040, "t_spell_factory<t_bind_wounds>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9d9c;col=514050;td=5b42e0;chd=514040;offset=0;cdOffset=0;validated-hierarchy; map:51320
DATA_CHS_1_1_COMPGEN(0x00914050, "const t_spell_factory<t_bind_wounds>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5140c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51321
DATA_CHS_1_1_COMPGEN(0x009140c0, "t_spell_factory<t_heal>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9de8;col=5140f8;td=5b43a0;chd=5140e8;offset=0;cdOffset=0;validated-hierarchy; map:51322
DATA_CHS_1_1_COMPGEN(0x009140d8, "t_spell_factory<t_heal>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9de8;col=5140f8;td=5b43a0;chd=5140e8;offset=0;cdOffset=0;validated-hierarchy; map:51323
DATA_CHS_1_1_COMPGEN(0x009140e8, "t_spell_factory<t_heal>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9de8;col=5140f8;td=5b43a0;chd=5140e8;offset=0;cdOffset=0;validated-hierarchy; map:51324
DATA_CHS_1_1_COMPGEN(0x009140f8, "const t_spell_factory<t_heal>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514168;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51325
DATA_CHS_1_1_COMPGEN(0x00914168, "t_spell_factory<t_exorcism>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e34;col=5141a0;td=5b4458;chd=514190;offset=0;cdOffset=0;validated-hierarchy; map:51326
DATA_CHS_1_1_COMPGEN(0x00914180, "t_spell_factory<t_exorcism>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e34;col=5141a0;td=5b4458;chd=514190;offset=0;cdOffset=0;validated-hierarchy; map:51327
DATA_CHS_1_1_COMPGEN(0x00914190, "t_spell_factory<t_exorcism>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e34;col=5141a0;td=5b4458;chd=514190;offset=0;cdOffset=0;validated-hierarchy; map:51328
DATA_CHS_1_1_COMPGEN(0x009141a0, "const t_spell_factory<t_exorcism>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514210;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51329
DATA_CHS_1_1_COMPGEN(0x00914210, "t_spell_factory<t_spell_retribution>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e80;col=514248;td=5b4510;chd=514238;offset=0;cdOffset=0;validated-hierarchy; map:51330
DATA_CHS_1_1_COMPGEN(0x00914228, "t_spell_factory<t_spell_retribution>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e80;col=514248;td=5b4510;chd=514238;offset=0;cdOffset=0;validated-hierarchy; map:51331
DATA_CHS_1_1_COMPGEN(0x00914238, "t_spell_factory<t_spell_retribution>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e80;col=514248;td=5b4510;chd=514238;offset=0;cdOffset=0;validated-hierarchy; map:51332
DATA_CHS_1_1_COMPGEN(0x00914248, "const t_spell_factory<t_spell_retribution>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5154c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51333
DATA_CHS_1_1_COMPGEN(0x009154c8, "t_spell_retribution::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea938;col=515508;td=5b5c28;chd=5154f8;offset=0;cdOffset=0;validated-hierarchy; map:51334
DATA_CHS_1_1_COMPGEN(0x009154e0, "t_spell_retribution::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea938;col=515508;td=5b5c28;chd=5154f8;offset=0;cdOffset=0;validated-hierarchy; map:51335
DATA_CHS_1_1_COMPGEN(0x009154f8, "t_spell_retribution::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea938;col=515508;td=5b5c28;chd=5154f8;offset=0;cdOffset=0;validated-hierarchy; map:51336
DATA_CHS_1_1_COMPGEN(0x00915508, "const t_spell_retribution::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514260;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51337
DATA_CHS_1_1_COMPGEN(0x00914260, "t_spell_factory<t_self_target_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e88;col=514298;td=5b4580;chd=514288;offset=0;cdOffset=0;validated-hierarchy; map:51338
DATA_CHS_1_1_COMPGEN(0x00914278, "t_spell_factory<t_self_target_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e88;col=514298;td=5b4580;chd=514288;offset=0;cdOffset=0;validated-hierarchy; map:51339
DATA_CHS_1_1_COMPGEN(0x00914288, "t_spell_factory<t_self_target_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e88;col=514298;td=5b4580;chd=514288;offset=0;cdOffset=0;validated-hierarchy; map:51340
DATA_CHS_1_1_COMPGEN(0x00914298, "const t_spell_factory<t_self_target_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515520;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51341
DATA_CHS_1_1_COMPGEN(0x00915520, "t_self_target_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea980;col=515560;td=5b5c88;chd=515550;offset=0;cdOffset=0;validated-hierarchy; map:51342
DATA_CHS_1_1_COMPGEN(0x00915538, "t_self_target_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea980;col=515560;td=5b5c88;chd=515550;offset=0;cdOffset=0;validated-hierarchy; map:51343
DATA_CHS_1_1_COMPGEN(0x00915550, "t_self_target_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea980;col=515560;td=5b5c88;chd=515550;offset=0;cdOffset=0;validated-hierarchy; map:51344
DATA_CHS_1_1_COMPGEN(0x00915560, "const t_self_target_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5142b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51345
DATA_CHS_1_1_COMPGEN(0x009142b0, "t_spell_factory<t_hand_of_death>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e90;col=5142e8;td=5b45f0;chd=5142d8;offset=0;cdOffset=0;validated-hierarchy; map:51346
DATA_CHS_1_1_COMPGEN(0x009142c8, "t_spell_factory<t_hand_of_death>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e90;col=5142e8;td=5b45f0;chd=5142d8;offset=0;cdOffset=0;validated-hierarchy; map:51347
DATA_CHS_1_1_COMPGEN(0x009142d8, "t_spell_factory<t_hand_of_death>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e90;col=5142e8;td=5b45f0;chd=5142d8;offset=0;cdOffset=0;validated-hierarchy; map:51348
DATA_CHS_1_1_COMPGEN(0x009142e8, "const t_spell_factory<t_hand_of_death>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515578;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51349
DATA_CHS_1_1_COMPGEN(0x00915578, "t_hand_of_death::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea9c8;col=5155b8;td=5b5ce8;chd=5155a8;offset=0;cdOffset=0;validated-hierarchy; map:51350
DATA_CHS_1_1_COMPGEN(0x00915590, "t_hand_of_death::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea9c8;col=5155b8;td=5b5ce8;chd=5155a8;offset=0;cdOffset=0;validated-hierarchy; map:51351
DATA_CHS_1_1_COMPGEN(0x009155a8, "t_hand_of_death::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4ea9c8;col=5155b8;td=5b5ce8;chd=5155a8;offset=0;cdOffset=0;validated-hierarchy; map:51352
DATA_CHS_1_1_COMPGEN(0x009155b8, "const t_hand_of_death::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514300;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51353
DATA_CHS_1_1_COMPGEN(0x00914300, "t_spell_factory<t_holy_water>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e98;col=514338;td=5b4660;chd=514328;offset=0;cdOffset=0;validated-hierarchy; map:51354
DATA_CHS_1_1_COMPGEN(0x00914318, "t_spell_factory<t_holy_water>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e98;col=514338;td=5b4660;chd=514328;offset=0;cdOffset=0;validated-hierarchy; map:51355
DATA_CHS_1_1_COMPGEN(0x00914328, "t_spell_factory<t_holy_water>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9e98;col=514338;td=5b4660;chd=514328;offset=0;cdOffset=0;validated-hierarchy; map:51356
DATA_CHS_1_1_COMPGEN(0x00914338, "const t_spell_factory<t_holy_water>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5155d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51357
DATA_CHS_1_1_COMPGEN(0x009155d0, "t_holy_water::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa0c;col=515610;td=5b5d40;chd=515600;offset=0;cdOffset=0;validated-hierarchy; map:51358
DATA_CHS_1_1_COMPGEN(0x009155e8, "t_holy_water::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa0c;col=515610;td=5b5d40;chd=515600;offset=0;cdOffset=0;validated-hierarchy; map:51359
DATA_CHS_1_1_COMPGEN(0x00915600, "t_holy_water::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa0c;col=515610;td=5b5d40;chd=515600;offset=0;cdOffset=0;validated-hierarchy; map:51360
DATA_CHS_1_1_COMPGEN(0x00915610, "const t_holy_water::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514350;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51361
DATA_CHS_1_1_COMPGEN(0x00914350, "t_spell_factory<t_spell_power_drain>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea0;col=514388;td=5b46c8;chd=514378;offset=0;cdOffset=0;validated-hierarchy; map:51362
DATA_CHS_1_1_COMPGEN(0x00914368, "t_spell_factory<t_spell_power_drain>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea0;col=514388;td=5b46c8;chd=514378;offset=0;cdOffset=0;validated-hierarchy; map:51363
DATA_CHS_1_1_COMPGEN(0x00914378, "t_spell_factory<t_spell_power_drain>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea0;col=514388;td=5b46c8;chd=514378;offset=0;cdOffset=0;validated-hierarchy; map:51364
DATA_CHS_1_1_COMPGEN(0x00914388, "const t_spell_factory<t_spell_power_drain>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515628;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51365
DATA_CHS_1_1_COMPGEN(0x00915628, "t_spell_power_drain::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa50;col=515668;td=5b5d98;chd=515658;offset=0;cdOffset=0;validated-hierarchy; map:51366
DATA_CHS_1_1_COMPGEN(0x00915640, "t_spell_power_drain::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa50;col=515668;td=5b5d98;chd=515658;offset=0;cdOffset=0;validated-hierarchy; map:51367
DATA_CHS_1_1_COMPGEN(0x00915658, "t_spell_power_drain::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa50;col=515668;td=5b5d98;chd=515658;offset=0;cdOffset=0;validated-hierarchy; map:51368
DATA_CHS_1_1_COMPGEN(0x00915668, "const t_spell_power_drain::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5143a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51369
DATA_CHS_1_1_COMPGEN(0x009143a0, "t_spell_factory<t_magic_leech>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea8;col=5143d8;td=5b4738;chd=5143c8;offset=0;cdOffset=0;validated-hierarchy; map:51370
DATA_CHS_1_1_COMPGEN(0x009143b8, "t_spell_factory<t_magic_leech>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea8;col=5143d8;td=5b4738;chd=5143c8;offset=0;cdOffset=0;validated-hierarchy; map:51371
DATA_CHS_1_1_COMPGEN(0x009143c8, "t_spell_factory<t_magic_leech>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9ea8;col=5143d8;td=5b4738;chd=5143c8;offset=0;cdOffset=0;validated-hierarchy; map:51372
DATA_CHS_1_1_COMPGEN(0x009143d8, "const t_spell_factory<t_magic_leech>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51373
DATA_CHS_1_1_COMPGEN(0x00915680, "t_magic_leech::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa94;col=5156c0;td=5b5df8;chd=5156b0;offset=0;cdOffset=0;validated-hierarchy; map:51374
DATA_CHS_1_1_COMPGEN(0x00915698, "t_magic_leech::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa94;col=5156c0;td=5b5df8;chd=5156b0;offset=0;cdOffset=0;validated-hierarchy; map:51375
DATA_CHS_1_1_COMPGEN(0x009156b0, "t_magic_leech::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaa94;col=5156c0;td=5b5df8;chd=5156b0;offset=0;cdOffset=0;validated-hierarchy; map:51376
DATA_CHS_1_1_COMPGEN(0x009156c0, "const t_magic_leech::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5143f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51377
DATA_CHS_1_1_COMPGEN(0x009143f0, "t_spell_factory<t_spell_spell_shackle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb0;col=514428;td=5b47a0;chd=514418;offset=0;cdOffset=0;validated-hierarchy; map:51378
DATA_CHS_1_1_COMPGEN(0x00914408, "t_spell_factory<t_spell_spell_shackle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb0;col=514428;td=5b47a0;chd=514418;offset=0;cdOffset=0;validated-hierarchy; map:51379
DATA_CHS_1_1_COMPGEN(0x00914418, "t_spell_factory<t_spell_spell_shackle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb0;col=514428;td=5b47a0;chd=514418;offset=0;cdOffset=0;validated-hierarchy; map:51380
DATA_CHS_1_1_COMPGEN(0x00914428, "const t_spell_factory<t_spell_spell_shackle>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5156d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51381
DATA_CHS_1_1_COMPGEN(0x009156d8, "t_spell_spell_shackle::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaad8;col=515718;td=5b5e50;chd=515708;offset=0;cdOffset=0;validated-hierarchy; map:51382
DATA_CHS_1_1_COMPGEN(0x009156f0, "t_spell_spell_shackle::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaad8;col=515718;td=5b5e50;chd=515708;offset=0;cdOffset=0;validated-hierarchy; map:51383
DATA_CHS_1_1_COMPGEN(0x00915708, "t_spell_spell_shackle::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eaad8;col=515718;td=5b5e50;chd=515708;offset=0;cdOffset=0;validated-hierarchy; map:51384
DATA_CHS_1_1_COMPGEN(0x00915718, "const t_spell_spell_shackle::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51385
DATA_CHS_1_1_COMPGEN(0x00914440, "t_spell_factory<t_town_gate>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb8;col=514478;td=5b4810;chd=514468;offset=0;cdOffset=0;validated-hierarchy; map:51386
DATA_CHS_1_1_COMPGEN(0x00914458, "t_spell_factory<t_town_gate>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb8;col=514478;td=5b4810;chd=514468;offset=0;cdOffset=0;validated-hierarchy; map:51387
DATA_CHS_1_1_COMPGEN(0x00914468, "t_spell_factory<t_town_gate>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9eb8;col=514478;td=5b4810;chd=514468;offset=0;cdOffset=0;validated-hierarchy; map:51388
DATA_CHS_1_1_COMPGEN(0x00914478, "const t_spell_factory<t_town_gate>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5144e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51389
DATA_CHS_1_1_COMPGEN(0x009144e8, "t_spell_factory<t_mana>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f04;col=514520;td=5b4928;chd=514510;offset=0;cdOffset=0;validated-hierarchy; map:51390
DATA_CHS_1_1_COMPGEN(0x00914500, "t_spell_factory<t_mana>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f04;col=514520;td=5b4928;chd=514510;offset=0;cdOffset=0;validated-hierarchy; map:51391
DATA_CHS_1_1_COMPGEN(0x00914510, "t_spell_factory<t_mana>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f04;col=514520;td=5b4928;chd=514510;offset=0;cdOffset=0;validated-hierarchy; map:51392
DATA_CHS_1_1_COMPGEN(0x00914520, "const t_spell_factory<t_mana>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514590;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51393
DATA_CHS_1_1_COMPGEN(0x00914590, "t_spell_factory<t_spell_reflexes>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f50;col=5145c8;td=5b49e0;chd=5145b8;offset=0;cdOffset=0;validated-hierarchy; map:51394
DATA_CHS_1_1_COMPGEN(0x009145a8, "t_spell_factory<t_spell_reflexes>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f50;col=5145c8;td=5b49e0;chd=5145b8;offset=0;cdOffset=0;validated-hierarchy; map:51395
DATA_CHS_1_1_COMPGEN(0x009145b8, "t_spell_factory<t_spell_reflexes>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f50;col=5145c8;td=5b49e0;chd=5145b8;offset=0;cdOffset=0;validated-hierarchy; map:51396
DATA_CHS_1_1_COMPGEN(0x009145c8, "const t_spell_factory<t_spell_reflexes>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515730;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51397
DATA_CHS_1_1_COMPGEN(0x00915730, "t_spell_reflexes::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab20;col=515770;td=5b5eb0;chd=515760;offset=0;cdOffset=0;validated-hierarchy; map:51398
DATA_CHS_1_1_COMPGEN(0x00915748, "t_spell_reflexes::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab20;col=515770;td=5b5eb0;chd=515760;offset=0;cdOffset=0;validated-hierarchy; map:51399
DATA_CHS_1_1_COMPGEN(0x00915760, "t_spell_reflexes::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab20;col=515770;td=5b5eb0;chd=515760;offset=0;cdOffset=0;validated-hierarchy; map:51400
DATA_CHS_1_1_COMPGEN(0x00915770, "const t_spell_reflexes::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5145e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51401
DATA_CHS_1_1_COMPGEN(0x009145e0, "t_spell_factory<t_spell_regeneration>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f58;col=514618;td=5b4a50;chd=514608;offset=0;cdOffset=0;validated-hierarchy; map:51402
DATA_CHS_1_1_COMPGEN(0x009145f8, "t_spell_factory<t_spell_regeneration>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f58;col=514618;td=5b4a50;chd=514608;offset=0;cdOffset=0;validated-hierarchy; map:51403
DATA_CHS_1_1_COMPGEN(0x00914608, "t_spell_factory<t_spell_regeneration>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f58;col=514618;td=5b4a50;chd=514608;offset=0;cdOffset=0;validated-hierarchy; map:51404
DATA_CHS_1_1_COMPGEN(0x00914618, "const t_spell_factory<t_spell_regeneration>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51405
DATA_CHS_1_1_COMPGEN(0x00915788, "t_spell_regeneration::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab64;col=5157c8;td=5b5f08;chd=5157b8;offset=0;cdOffset=0;validated-hierarchy; map:51406
DATA_CHS_1_1_COMPGEN(0x009157a0, "t_spell_regeneration::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab64;col=5157c8;td=5b5f08;chd=5157b8;offset=0;cdOffset=0;validated-hierarchy; map:51407
DATA_CHS_1_1_COMPGEN(0x009157b8, "t_spell_regeneration::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eab64;col=5157c8;td=5b5f08;chd=5157b8;offset=0;cdOffset=0;validated-hierarchy; map:51408
DATA_CHS_1_1_COMPGEN(0x009157c8, "const t_spell_regeneration::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51409
DATA_CHS_1_1_COMPGEN(0x00914630, "t_spell_factory<t_spell_slayer>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f60;col=514668;td=5b4ac0;chd=514658;offset=0;cdOffset=0;validated-hierarchy; map:51410
DATA_CHS_1_1_COMPGEN(0x00914648, "t_spell_factory<t_spell_slayer>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f60;col=514668;td=5b4ac0;chd=514658;offset=0;cdOffset=0;validated-hierarchy; map:51411
DATA_CHS_1_1_COMPGEN(0x00914658, "t_spell_factory<t_spell_slayer>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9f60;col=514668;td=5b4ac0;chd=514658;offset=0;cdOffset=0;validated-hierarchy; map:51412
DATA_CHS_1_1_COMPGEN(0x00914668, "const t_spell_factory<t_spell_slayer>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=5157e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51413
DATA_CHS_1_1_COMPGEN(0x009157e0, "t_spell_slayer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabac;col=515820;td=5b5f68;chd=515810;offset=0;cdOffset=0;validated-hierarchy; map:51414
DATA_CHS_1_1_COMPGEN(0x009157f8, "t_spell_slayer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabac;col=515820;td=5b5f68;chd=515810;offset=0;cdOffset=0;validated-hierarchy; map:51415
DATA_CHS_1_1_COMPGEN(0x00915810, "t_spell_slayer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabac;col=515820;td=5b5f68;chd=515810;offset=0;cdOffset=0;validated-hierarchy; map:51416
DATA_CHS_1_1_COMPGEN(0x00915820, "const t_spell_slayer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=514728;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51417
DATA_CHS_1_1_COMPGEN(0x00914728, "t_spell_factory<t_spell_vampiric_touch>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9fb4;col=514760;td=5b4be0;chd=514750;offset=0;cdOffset=0;validated-hierarchy; map:51418
DATA_CHS_1_1_COMPGEN(0x00914740, "t_spell_factory<t_spell_vampiric_touch>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9fb4;col=514760;td=5b4be0;chd=514750;offset=0;cdOffset=0;validated-hierarchy; map:51419
DATA_CHS_1_1_COMPGEN(0x00914750, "t_spell_factory<t_spell_vampiric_touch>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4e9fb4;col=514760;td=5b4be0;chd=514750;offset=0;cdOffset=0;validated-hierarchy; map:51420
DATA_CHS_1_1_COMPGEN(0x00914760, "const t_spell_factory<t_spell_vampiric_touch>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@;bcd=515838;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51421
DATA_CHS_1_1_COMPGEN(0x00915838, "t_spell_vampiric_touch::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabf0;col=515878;td=5b5fc0;chd=515868;offset=0;cdOffset=0;validated-hierarchy; map:51422
DATA_CHS_1_1_COMPGEN(0x00915850, "t_spell_vampiric_touch::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabf0;col=515878;td=5b5fc0;chd=515868;offset=0;cdOffset=0;validated-hierarchy; map:51423
DATA_CHS_1_1_COMPGEN(0x00915868, "t_spell_vampiric_touch::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@;vft=4eabf0;col=515878;td=5b5fc0;chd=515868;offset=0;cdOffset=0;validated-hierarchy; map:51424
DATA_CHS_1_1_COMPGEN(0x00915878, "const t_spell_vampiric_touch::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51425
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>'}")

// name:A; map symbol; map:51426
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:51427
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:51428
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:51429
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Array'")

// name:A; map symbol; map:51430
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51431
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4eac34;col=515890;td=5b6020;chd=5158d8;offset=8;cdOffset=0;validated-hierarchy; map:51432
DATA_CHS_1_1_COMPGEN(0x00915890, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5158a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51433
DATA_CHS_1_1_COMPGEN(0x009158a8, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4eac34;col=515890;td=5b6020;chd=5158d8;offset=8;cdOffset=0;validated-hierarchy; map:51434
DATA_CHS_1_1_COMPGEN(0x009158c0, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4eac34;col=515890;td=5b6020;chd=5158d8;offset=8;cdOffset=0;validated-hierarchy; map:51435
DATA_CHS_1_1_COMPGEN(0x009158d8, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:51437
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>'}")

// name:A; map symbol; map:51438
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Array'")

// name:A; map symbol; map:51439
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51440
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;bcd=5152d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51441
DATA_CHS_1_1_COMPGEN(0x009152d8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4ea860;col=515308;td=5b5900;chd=5152f8;offset=0;cdOffset=0;validated-hierarchy; map:51442
DATA_CHS_1_1_COMPGEN(0x009152f0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4ea860;col=515308;td=5b5900;chd=5152f8;offset=0;cdOffset=0;validated-hierarchy; map:51443
DATA_CHS_1_1_COMPGEN(0x009152f8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;vft=4ea860;col=515308;td=5b5900;chd=5152f8;offset=0;cdOffset=0;validated-hierarchy; map:51444
DATA_CHS_1_1_COMPGEN(0x00915308, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data>::`RTTI Complete Object Locator'")

// === .data (122 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_combat_ai_spell_action@@;td=5b3028;validated-header; map:58254
DATA_CHS_1_1_COMPGEN(0x009b3028, "t_abstract_combat_ai_spell_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_spell_single_action@@;td=5b3058;validated-header; map:58255
DATA_CHS_1_1_COMPGEN(0x009b3058, "t_combat_ai_spell_single_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b3088;validated-header; map:58256
DATA_CHS_1_1_COMPGEN(0x009b3088, "t_simple_single_target_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_incapacitation_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b34c8;validated-header; map:58257
DATA_CHS_1_1_COMPGEN(0x009b34c8, "t_incapacitation_factory `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_incapacitation_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b3528;validated-header; map:58258
DATA_CHS_1_1_COMPGEN(0x009b3528, "t_incapacitation_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b40f0;validated-header; map:58259
DATA_CHS_1_1_COMPGEN(0x009b40f0, "t_damage_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b41b0;validated-header; map:58260
DATA_CHS_1_1_COMPGEN(0x009b41b0, "t_banish `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4348;validated-header; map:58261
DATA_CHS_1_1_COMPGEN(0x009b4348, "t_bind_wounds `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4408;validated-header; map:58262
DATA_CHS_1_1_COMPGEN(0x009b4408, "t_heal `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b44c0;validated-header; map:58263
DATA_CHS_1_1_COMPGEN(0x009b44c0, "t_exorcism `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4878;validated-header; map:58264
DATA_CHS_1_1_COMPGEN(0x009b4878, "t_town_gate `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4990;validated-header; map:58265
DATA_CHS_1_1_COMPGEN(0x009b4990, "t_mana `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ward_factory@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4b30;validated-header; map:58266
DATA_CHS_1_1_COMPGEN(0x009b4b30, "t_ward_factory `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_ward@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4b88;validated-header; map:58267
DATA_CHS_1_1_COMPGEN(0x009b4b88, "t_spell_ward `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_simple_single_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b30f0;validated-header; map:58268
DATA_CHS_1_1_COMPGEN(0x009b30f0, "t_spell_factory<t_simple_single_target_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3168;validated-header; map:58269
DATA_CHS_1_1_COMPGEN(0x009b3168, "t_spell_factory<t_spell_aging> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_aging@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4c58;validated-header; map:58270
DATA_CHS_1_1_COMPGEN(0x009b4c58, "t_spell_aging `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b31d0;validated-header; map:58271
DATA_CHS_1_1_COMPGEN(0x009b31d0, "t_spell_factory<t_spell_anti_magic> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_anti_magic@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4cb0;validated-header; map:58272
DATA_CHS_1_1_COMPGEN(0x009b4cb0, "t_spell_anti_magic `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3240;validated-header; map:58273
DATA_CHS_1_1_COMPGEN(0x009b3240, "t_spell_factory<t_spell_berserk> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_berserk@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4d08;validated-header; map:58274
DATA_CHS_1_1_COMPGEN(0x009b4d08, "t_spell_berserk `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b32b0;validated-header; map:58275
DATA_CHS_1_1_COMPGEN(0x009b32b0, "t_spell_factory<t_spell_bless> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_bless@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4d60;validated-header; map:58276
DATA_CHS_1_1_COMPGEN(0x009b4d60, "t_spell_bless `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3318;validated-header; map:58277
DATA_CHS_1_1_COMPGEN(0x009b3318, "t_spell_factory<t_spell_blind> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_blind@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4db8;validated-header; map:58278
DATA_CHS_1_1_COMPGEN(0x009b4db8, "t_spell_blind `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3380;validated-header; map:58279
DATA_CHS_1_1_COMPGEN(0x009b3380, "t_spell_factory<t_spell_bloodlust> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_bloodlust@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4e10;validated-header; map:58280
DATA_CHS_1_1_COMPGEN(0x009b4e10, "t_spell_bloodlust `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b33f0;validated-header; map:58281
DATA_CHS_1_1_COMPGEN(0x009b33f0, "t_spell_factory<t_spell_blur> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_blur@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4e68;validated-header; map:58282
DATA_CHS_1_1_COMPGEN(0x009b4e68, "t_spell_blur `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3458;validated-header; map:58283
DATA_CHS_1_1_COMPGEN(0x009b3458, "t_spell_factory<t_spell_cancellation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_cancellation@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4ec0;validated-header; map:58284
DATA_CHS_1_1_COMPGEN(0x009b4ec0, "t_spell_cancellation `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3588;validated-header; map:58285
DATA_CHS_1_1_COMPGEN(0x009b3588, "t_spell_factory<t_spell_song_of_peace> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_negative_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4f20;validated-header; map:58286
DATA_CHS_1_1_COMPGEN(0x009b4f20, "t_negative_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_song_of_peace@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4f78;validated-header; map:58287
DATA_CHS_1_1_COMPGEN(0x009b4f78, "t_spell_song_of_peace `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b35f8;validated-header; map:58288
DATA_CHS_1_1_COMPGEN(0x009b35f8, "t_spell_factory<t_spell_cowardice> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_cowardice@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b4fd8;validated-header; map:58289
DATA_CHS_1_1_COMPGEN(0x009b4fd8, "t_spell_cowardice `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3668;validated-header; map:58290
DATA_CHS_1_1_COMPGEN(0x009b3668, "t_spell_factory<t_spell_curse> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_curse@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5030;validated-header; map:58291
DATA_CHS_1_1_COMPGEN(0x009b5030, "t_spell_curse `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b36d0;validated-header; map:58292
DATA_CHS_1_1_COMPGEN(0x009b36d0, "t_spell_factory<t_spell_dispel> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_dispel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5088;validated-header; map:58293
DATA_CHS_1_1_COMPGEN(0x009b5088, "t_spell_dispel `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3740;validated-header; map:58294
DATA_CHS_1_1_COMPGEN(0x009b3740, "t_spell_factory<t_spell_dragon_strength> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_strength_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b50e0;validated-header; map:58295
DATA_CHS_1_1_COMPGEN(0x009b50e0, "t_strength_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_dragon_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5138;validated-header; map:58296
DATA_CHS_1_1_COMPGEN(0x009b5138, "t_spell_dragon_strength `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b37b8;validated-header; map:58297
DATA_CHS_1_1_COMPGEN(0x009b37b8, "t_spell_factory<t_spell_giant_strength> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_giant_strength@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5198;validated-header; map:58298
DATA_CHS_1_1_COMPGEN(0x009b5198, "t_spell_giant_strength `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3830;validated-header; map:58299
DATA_CHS_1_1_COMPGEN(0x009b3830, "t_spell_factory<t_spell_toughness> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_toughness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b51f8;validated-header; map:58300
DATA_CHS_1_1_COMPGEN(0x009b51f8, "t_spell_toughness `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b38a0;validated-header; map:58301
DATA_CHS_1_1_COMPGEN(0x009b38a0, "t_spell_factory<t_spell_weakness> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_weakness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5250;validated-header; map:58302
DATA_CHS_1_1_COMPGEN(0x009b5250, "t_spell_weakness `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3910;validated-header; map:58303
DATA_CHS_1_1_COMPGEN(0x009b3910, "t_spell_factory<t_spell_fear> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_blessing@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b52a8;validated-header; map:58304
DATA_CHS_1_1_COMPGEN(0x009b52a8, "t_spell_blessing `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_fear@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5300;validated-header; map:58305
DATA_CHS_1_1_COMPGEN(0x009b5300, "t_spell_fear `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3978;validated-header; map:58306
DATA_CHS_1_1_COMPGEN(0x009b3978, "t_spell_factory<t_spell_freezing_attack> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_freezing_attack@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5358;validated-header; map:58307
DATA_CHS_1_1_COMPGEN(0x009b5358, "t_spell_freezing_attack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b39f0;validated-header; map:58308
DATA_CHS_1_1_COMPGEN(0x009b39f0, "t_spell_factory<t_spell_fire_aura> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_powered_blessing@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b53b8;validated-header; map:58309
DATA_CHS_1_1_COMPGEN(0x009b53b8, "t_powered_blessing `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_fire_aura@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5410;validated-header; map:58310
DATA_CHS_1_1_COMPGEN(0x009b5410, "t_spell_fire_aura `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3a60;validated-header; map:58311
DATA_CHS_1_1_COMPGEN(0x009b3a60, "t_spell_factory<t_spell_first_strike> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_first_strike@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5468;validated-header; map:58312
DATA_CHS_1_1_COMPGEN(0x009b5468, "t_spell_first_strike `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3ad0;validated-header; map:58313
DATA_CHS_1_1_COMPGEN(0x009b3ad0, "t_spell_factory<t_spell_flight> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_flight@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b54c8;validated-header; map:58314
DATA_CHS_1_1_COMPGEN(0x009b54c8, "t_spell_flight `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3b40;validated-header; map:58315
DATA_CHS_1_1_COMPGEN(0x009b3b40, "t_spell_factory<t_spell_forgetfulness> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_forgetfulness@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5520;validated-header; map:58316
DATA_CHS_1_1_COMPGEN(0x009b5520, "t_spell_forgetfulness `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3bb0;validated-header; map:58317
DATA_CHS_1_1_COMPGEN(0x009b3bb0, "t_spell_factory<t_spell_fortune> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_fortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5580;validated-header; map:58318
DATA_CHS_1_1_COMPGEN(0x009b5580, "t_spell_fortune `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3c20;validated-header; map:58319
DATA_CHS_1_1_COMPGEN(0x009b3c20, "t_spell_factory<t_spell_misfortune> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_misfortune@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b55d8;validated-header; map:58320
DATA_CHS_1_1_COMPGEN(0x009b55d8, "t_spell_misfortune `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3c90;validated-header; map:58321
DATA_CHS_1_1_COMPGEN(0x009b3c90, "t_spell_factory<t_spell_mirth> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_mirth@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5630;validated-header; map:58322
DATA_CHS_1_1_COMPGEN(0x009b5630, "t_spell_mirth `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3cf8;validated-header; map:58323
DATA_CHS_1_1_COMPGEN(0x009b3cf8, "t_spell_factory<t_spell_sorrow> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_sorrow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5688;validated-header; map:58324
DATA_CHS_1_1_COMPGEN(0x009b5688, "t_spell_sorrow `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3d68;validated-header; map:58325
DATA_CHS_1_1_COMPGEN(0x009b3d68, "t_spell_factory<t_spell_disrupting_ray> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_disrupting_ray@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b56e0;validated-header; map:58326
DATA_CHS_1_1_COMPGEN(0x009b56e0, "t_spell_disrupting_ray `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3de0;validated-header; map:58327
DATA_CHS_1_1_COMPGEN(0x009b3de0, "t_spell_factory<t_spell_guardian_angel> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_guardian_angel@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5740;validated-header; map:58328
DATA_CHS_1_1_COMPGEN(0x009b5740, "t_spell_guardian_angel `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3e58;validated-header; map:58329
DATA_CHS_1_1_COMPGEN(0x009b3e58, "t_spell_factory<t_spell_haste> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_haste@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b57a0;validated-header; map:58330
DATA_CHS_1_1_COMPGEN(0x009b57a0, "t_spell_haste `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3ec0;validated-header; map:58331
DATA_CHS_1_1_COMPGEN(0x009b3ec0, "t_spell_factory<t_spell_slow> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_slow@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b57f8;validated-header; map:58332
DATA_CHS_1_1_COMPGEN(0x009b57f8, "t_spell_slow `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3f28;validated-header; map:58333
DATA_CHS_1_1_COMPGEN(0x009b3f28, "t_spell_factory<t_spell_hypnotize> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_hypnotize@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5850;validated-header; map:58334
DATA_CHS_1_1_COMPGEN(0x009b5850, "t_spell_hypnotize `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b3f98;validated-header; map:58335
DATA_CHS_1_1_COMPGEN(0x009b3f98, "t_spell_factory<t_missile_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b58a8;validated-header; map:58336
DATA_CHS_1_1_COMPGEN(0x009b58a8, "t_missile_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4008;validated-header; map:58337
DATA_CHS_1_1_COMPGEN(0x009b4008, "t_spell_factory<t_potion_missile_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_potion_missile_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5b18;validated-header; map:58338
DATA_CHS_1_1_COMPGEN(0x009b5b18, "t_potion_missile_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_damage_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4080;validated-header; map:58339
DATA_CHS_1_1_COMPGEN(0x009b4080, "t_spell_factory<t_damage_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_banish@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4148;validated-header; map:58340
DATA_CHS_1_1_COMPGEN(0x009b4148, "t_spell_factory<t_banish> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4200;validated-header; map:58341
DATA_CHS_1_1_COMPGEN(0x009b4200, "t_spell_factory<t_poison_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_poison_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5b78;validated-header; map:58342
DATA_CHS_1_1_COMPGEN(0x009b5b78, "t_poison_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4270;validated-header; map:58343
DATA_CHS_1_1_COMPGEN(0x009b4270, "t_spell_factory<t_spell_precision> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_precision@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5bd0;validated-header; map:58344
DATA_CHS_1_1_COMPGEN(0x009b5bd0, "t_spell_precision `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_bind_wounds@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b42e0;validated-header; map:58345
DATA_CHS_1_1_COMPGEN(0x009b42e0, "t_spell_factory<t_bind_wounds> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_heal@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b43a0;validated-header; map:58346
DATA_CHS_1_1_COMPGEN(0x009b43a0, "t_spell_factory<t_heal> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_exorcism@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4458;validated-header; map:58347
DATA_CHS_1_1_COMPGEN(0x009b4458, "t_spell_factory<t_exorcism> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4510;validated-header; map:58348
DATA_CHS_1_1_COMPGEN(0x009b4510, "t_spell_factory<t_spell_retribution> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_retribution@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5c28;validated-header; map:58349
DATA_CHS_1_1_COMPGEN(0x009b5c28, "t_spell_retribution `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4580;validated-header; map:58350
DATA_CHS_1_1_COMPGEN(0x009b4580, "t_spell_factory<t_self_target_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_self_target_spell@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5c88;validated-header; map:58351
DATA_CHS_1_1_COMPGEN(0x009b5c88, "t_self_target_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b45f0;validated-header; map:58352
DATA_CHS_1_1_COMPGEN(0x009b45f0, "t_spell_factory<t_hand_of_death> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_hand_of_death@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5ce8;validated-header; map:58353
DATA_CHS_1_1_COMPGEN(0x009b5ce8, "t_hand_of_death `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4660;validated-header; map:58354
DATA_CHS_1_1_COMPGEN(0x009b4660, "t_spell_factory<t_holy_water> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_holy_water@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5d40;validated-header; map:58355
DATA_CHS_1_1_COMPGEN(0x009b5d40, "t_holy_water `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b46c8;validated-header; map:58356
DATA_CHS_1_1_COMPGEN(0x009b46c8, "t_spell_factory<t_spell_power_drain> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_power_drain@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5d98;validated-header; map:58357
DATA_CHS_1_1_COMPGEN(0x009b5d98, "t_spell_power_drain `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4738;validated-header; map:58358
DATA_CHS_1_1_COMPGEN(0x009b4738, "t_spell_factory<t_magic_leech> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_magic_leech@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5df8;validated-header; map:58359
DATA_CHS_1_1_COMPGEN(0x009b5df8, "t_magic_leech `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b47a0;validated-header; map:58360
DATA_CHS_1_1_COMPGEN(0x009b47a0, "t_spell_factory<t_spell_spell_shackle> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_spell_shackle@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5e50;validated-header; map:58361
DATA_CHS_1_1_COMPGEN(0x009b5e50, "t_spell_spell_shackle `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_town_gate@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4810;validated-header; map:58362
DATA_CHS_1_1_COMPGEN(0x009b4810, "t_spell_factory<t_town_gate> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_mana@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4928;validated-header; map:58363
DATA_CHS_1_1_COMPGEN(0x009b4928, "t_spell_factory<t_mana> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b49e0;validated-header; map:58364
DATA_CHS_1_1_COMPGEN(0x009b49e0, "t_spell_factory<t_spell_reflexes> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_reflexes@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5eb0;validated-header; map:58365
DATA_CHS_1_1_COMPGEN(0x009b5eb0, "t_spell_reflexes `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4a50;validated-header; map:58366
DATA_CHS_1_1_COMPGEN(0x009b4a50, "t_spell_factory<t_spell_regeneration> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_regeneration@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5f08;validated-header; map:58367
DATA_CHS_1_1_COMPGEN(0x009b5f08, "t_spell_regeneration `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4ac0;validated-header; map:58368
DATA_CHS_1_1_COMPGEN(0x009b4ac0, "t_spell_factory<t_spell_slayer> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_slayer@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5f68;validated-header; map:58369
DATA_CHS_1_1_COMPGEN(0x009b5f68, "t_spell_slayer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b4be0;validated-header; map:58370
DATA_CHS_1_1_COMPGEN(0x009b4be0, "t_spell_factory<t_spell_vampiric_touch> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_vampiric_touch@?%C:\work\game\combat_spell_single_target.cpp772924778@@;td=5b5fc0;validated-header; map:58371
DATA_CHS_1_1_COMPGEN(0x009b5fc0, "t_spell_vampiric_touch `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b5900;validated-header; map:58372
DATA_CHS_1_1_COMPGEN(0x009b5900, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b59b0;validated-header; map:58373
DATA_CHS_1_1_COMPGEN(0x009b59b0, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> `RTTI Type Descriptor'")

// name:A; map symbol; map:58374
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_potion_spell_data@?%C:\work\game\combat_spell_single_target.cpp772924778@@@@;td=5b6020;validated-header; map:58375
DATA_CHS_1_1_COMPGEN(0x009b6020, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_potion_spell_data> `RTTI Type Descriptor'")

// === .bss (40 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60121
DATA_CHS_1_1(0x009fa3e0)
t_external_string const k_text_spells_town_blocked_by_enemy; // Initial value unavailable.

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60122
DATA_CHS_1_1(0x009fa40c)
t_combat_spell_registration<t_spell_fear> k_fear_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60123
DATA_CHS_1_1(0x009fa45c)
t_combat_spell_registration<t_spell_guardian_angel> k_immortality_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60124
DATA_CHS_1_1(0x009fa414)
t_combat_spell_registration<t_spell_song_of_peace> k_song_of_peace_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60125
DATA_CHS_1_1(0x009fa41c)
t_combat_spell_registration<t_spell_bless> k_bless_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60126
DATA_CHS_1_1(0x009fa424)
t_combat_spell_registration<t_spell_dispel> k_dispel_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60127
DATA_CHS_1_1(0x009fa428)
t_combat_spell_registration<t_spell_berserk> k_berserk_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60128
DATA_CHS_1_1(0x009fa44c)
t_combat_spell_registration<t_spell_giant_strength> k_giant_strength_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60129
DATA_CHS_1_1(0x009fa454)
t_combat_spell_registration<t_spell_retribution> k_retribution_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60130
DATA_CHS_1_1(0x009fa458)
t_combat_spell_registration<t_spell_haste> k_haste_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60131
DATA_CHS_1_1(0x009fa410)
t_combat_spell_registration<t_spell_guardian_angel> k_guardian_angel_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60132
DATA_CHS_1_1(0x009fa4b0)
t_combat_spell_registration<t_spell_first_strike> k_snake_strike_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60133
DATA_CHS_1_1(0x009fa4d8)
t_combat_spell_registration<t_spell_hypnotize> k_short_hypnotize_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60134
DATA_CHS_1_1(0x009fa478)
t_combat_spell_registration<t_spell_cowardice> k_cowardice_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60135
DATA_CHS_1_1(0x009fa47c)
t_combat_spell_registration<t_spell_bloodlust> k_bloodlust_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60136
DATA_CHS_1_1(0x009fa490)
t_combat_spell_registration<t_spell_weakness> k_weakness_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60137
DATA_CHS_1_1(0x009fa494)
t_combat_spell_registration<t_spell_fortune> k_fortune_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60138
DATA_CHS_1_1(0x009fa498)
t_combat_spell_registration<t_spell_cancellation> k_cancellation_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60139
DATA_CHS_1_1(0x009fa49c)
t_combat_spell_registration<t_spell_flight> k_flight_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60140
DATA_CHS_1_1(0x009fa4a8)
t_combat_spell_registration<t_spell_forgetfulness> k_forgetfulness_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60141
DATA_CHS_1_1(0x009fa4d4)
t_combat_spell_registration<t_spell_slow> k_order_slow_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60142
DATA_CHS_1_1(0x009fa460)
t_combat_spell_registration<t_spell_first_strike> k_first_strike_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60143
DATA_CHS_1_1(0x009fa4c4)
t_combat_spell_registration<t_spell_toughness> k_holy_armor_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60144
DATA_CHS_1_1(0x009fa4bc)
t_combat_spell_registration<t_spell_blind> k_blind_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60145
DATA_CHS_1_1(0x009fa4c0)
t_combat_spell_registration<t_spell_aging> k_aging_register; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60146
DATA_CHS_1_1(0x009fa4b4)
t_combat_spell_registration<t_spell_toughness> k_toughness_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60147
DATA_CHS_1_1(0x009fa4c8)
t_combat_spell_registration<t_spell_curse> k_curse_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60148
DATA_CHS_1_1(0x009fa4ac)
t_combat_spell_registration<t_spell_slow> k_slow_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60149
DATA_CHS_1_1(0x009fa468)
t_combat_spell_registration<t_spell_hypnotize> k_hypnotize_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60150
DATA_CHS_1_1(0x009fa4dc)
t_combat_spell_registration<t_spell_dragon_strength> k_dragon_strength_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60151
DATA_CHS_1_1(0x009fa4e0)
t_combat_spell_registration<t_spell_freezing_attack> k_freezing_attack_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60152
DATA_CHS_1_1(0x009fa4e4)
t_combat_spell_registration<t_spell_toughness> k_stoneskin_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60153
DATA_CHS_1_1(0x009fa508)
t_combat_spell_registration<t_spell_anti_magic> k_anti_magic_register; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60154
DATA_CHS_1_1(0x009fa50c)
t_combat_spell_registration<t_spell_disrupting_ray> k_disrupting_ray_registration; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60155
DATA_CHS_1_1(0x009fa510)
t_combat_spell_registration<t_spell_haste> k_nature_haste_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60156
DATA_CHS_1_1(0x009fa518)
t_combat_spell_registration<t_spell_blur> k_blur_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60157
DATA_CHS_1_1(0x009fa51c)
t_combat_spell_registration<t_spell_misfortune> k_misfortune_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60158
DATA_CHS_1_1(0x009fa520)
t_combat_spell_registration<t_spell_fire_aura> k_fire_aura_registration; // Initial value unavailable.

} // anonymous namespace

// confidence:B; dyninit-global; owner-conf-B; map:60159
DATA_CHS_1_1(0x009fa530)
t_external_string const k_text_spells_no_town; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60160
DATA_CHS_1_1(0x009fa548)
t_external_string const k_text_spells_town_blocked; // Initial value unavailable.
