// mass_spell.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\mass_spell.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 223/317 (A:177 B:28 C:18); unaccounted 94; skipped std 24.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (169 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64445; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f0c0, 0x15, STATIC_INIT_DISPATCH, "mass_spell#1")

// name:C; dyninit; see ledger; map:64446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#1")

// confidence:C; dyninit-init; owner-conf-C; map:64447; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f0e0, 0x15, STATIC_INIT_DISPATCH, "mass_spell#2")

// name:C; dyninit; see ledger; map:64448
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#2")

// confidence:C; dyninit-init; owner-conf-C; map:64449; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f100, 0x15, STATIC_INIT_DISPATCH, "mass_spell#3")

// name:C; dyninit; see ledger; map:64450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#3")

// confidence:C; dyninit-init; owner-conf-C; map:64451; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f120, 0x15, STATIC_INIT_DISPATCH, "mass_spell#4")

// name:C; dyninit; see ledger; map:64452
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#4")

// confidence:C; dyninit-init; owner-conf-C; map:64453; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f140, 0x10, STATIC_INIT_DISPATCH, "mass_spell#5")

// name:C; dyninit; see ledger; map:64454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#5")

// confidence:C; dyninit-init; owner-conf-C; map:64455; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f150, 0x15, STATIC_INIT_DISPATCH, "mass_spell#6")

// name:C; dyninit; see ledger; map:64456
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#6")

// confidence:C; dyninit-init; owner-conf-C; map:64457; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f170, 0x1d, STATIC_INIT_DISPATCH, k_mass_registration)

// name:C; dyninit; see ledger; map:64458
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_mass_registration)

// name:C; dyninit; see ledger; map:64459
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_mass_registration)

// confidence:C; dyninit-dtor; owner-conf-C; map:64460; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f190, 0xa, STATIC_DTOR, k_mass_registration)

namespace {

// confidence:B; anchor; virtual; map:29426
VA_CHS_1_1(0x0071f1a0, 0xa6)
t_combat_spell* t_mass_spell_factory::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; builds a vector of 8-byte t_mass_spell_factory entries from an 8-byte spell-pair array and count, then calls register_spell for each pair; map:29427
VA_CHS_1_1(0x0071f250, 0x127)
t_mass_spell_register::t_mass_spell_register(t_spell_pair const* arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; forwards (battlefield, spell) to the t_combat_spell constructor and stores vftable t_mass_spell_base; map:29428
VA_CHS_1_1(0x0071f380, 0x20)
t_mass_spell_base::t_mass_spell_base(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:64461; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f450, 0x11, STATIC_INIT_DISPATCH, k_text_no_effect)

// confidence:B; dyninit-ctor; owner-conf-B; map:64462; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f470, 0xd2, STATIC_CTOR, k_text_no_effect)

// name:A; dyninit; see ledger; map:64463
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_no_effect)

// confidence:B; dyninit-dtor; owner-conf-B; map:64464; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f550, 0xa, STATIC_DTOR, k_text_no_effect)

// confidence:A; read; slot 3: walks the battlefield creature list with spell_can_affect (slot 15), begin_spell when one matches, otherwise the %spell_name "no effect" ok_dialog and false; map:29429
VA_CHS_1_1(0x0071f560, 0x28e)
bool t_mass_spell_base::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 8: pay_cost, set_spell, get_spell_power, then cast_on for every creature that spell_can_affect accepts, then update_state; map:29430
VA_CHS_1_1(0x0071f7f0, 0x13e)
void t_mass_spell_base::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29431
VA_CHS_1_1(0x0071f930, 0x14)
bool t_mass_spell_base::spell_can_affect(t_combat_creature const& arg_0, t_combat_creature const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 with hidden return pointer: sums ai_weight (slot 2) per side over all creatures and returns a list holding one new t_combat_ai_spell_action; map:29432
VA_CHS_1_1(0x0071f950, 0x388)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_mass_spell_base::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_spell::t_mass_spell(t_battlefield& arg_0, t_spell arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_mass_spell: forwards to slot 2 (ai_weight) of the single spell at +0x3c; map:29434
VA_CHS_1_1(0x0071fda0, 0x10)
double t_mass_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_mass_spell: forwards to slot 11 (get_cancel_weight) of the single spell at +0x3c; map:29435
VA_CHS_1_1(0x0071fdb0, 0x10)
double t_mass_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_mass_spell, ret 16: passes target, power and flag to a cast_on slot of the single spell at +0x3c, returns true; map:29436
VA_CHS_1_1(0x0071fdc0, 0xa6)
bool t_mass_spell::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of t_mass_spell: calls can_affect with the single spell id at +0x38 and both creatures; map:29437
VA_CHS_1_1(0x0071fe70, 0x14)
bool t_mass_spell::spell_can_affect(t_combat_creature const& arg_0, t_combat_creature const& arg_1) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64465; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071fe90, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#9")

// name:C; dyninit; see ledger; map:64466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#9")

namespace {

// name:A; map symbol; map:29438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_divine_intervention::t_divine_intervention(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_divine_intervention: clears all 0xbc spells with the 0x1000 (curse) flag from the target, then heals or resurrects it with show_resurrection; map:29439
VA_CHS_1_1(0x0071ff60, 0x1c5)
bool t_divine_intervention::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_divine_intervention: get_approximate_losses and value per hit times healed amount, plus get_cancel_value of the list of 0x1000-flag spells on the target; map:29440
VA_CHS_1_1(0x00720130, 0x215)
double t_divine_intervention::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_divine_intervention::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_only_spell::t_mass_only_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 shared by the six mass-only spells: get_action_text, builds the message and calls t_battlefield::cast_spell with the spell at +0x34; the only cast_on left in the list; map:29443
VA_CHS_1_1(0x00720350, 0x129)
bool t_mass_only_spell::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64467; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00720480, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#10")

// name:C; dyninit; see ledger; map:64468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#10")

namespace {

// name:A; map symbol; map:29444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_divine_protection::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_divine_protection and t_spell_sanctuary: calls own ai_weight (slot 2) and negates it when the target is on the caster's side; shares its body with map 29447; map:29445
VA_CHS_1_1(0x007204a0, 0x41)
double t_spell_divine_protection::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64469; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007204f0, 0x1f, STATIC_INIT_DISPATCH, "mass_spell#11")

// name:C; dyninit; see ledger; map:64470
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#11")

namespace {

// name:A; map symbol; map:29446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_sanctuary::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_sanctuary::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00720510, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#12")

// name:C; dyninit; see ledger; map:64472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#12")

namespace {

// confidence:A; read; slot 2 of t_spell_evil_hour and t_spell_prayer, classes derived from t_spell_affects_all: get_value (slot 16) signed by side, scaled by get_spell_chance when the spell can be resisted; map:29448
VA_CHS_1_1(0x00720530, 0x84)
double t_spell_affects_all::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_evil_hour and t_spell_prayer: calls get_value (slot 16) and negates it when the target is on the caster's side; map:29449
VA_CHS_1_1(0x007205c0, 0x41)
double t_spell_affects_all::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_spell_evil_hour: minus get_damage_decrease and get_defense_decrease values of the creature; map:29450
VA_CHS_1_1(0x00720610, 0xd4)
double t_spell_evil_hour::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64473; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007206f0, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#13")

// name:C; dyninit; see ledger; map:64474
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#13")

namespace {

// confidence:A; read; slot 16 of t_spell_prayer: sum of get_damage_increase and two get_defense_increase values; map:29451
VA_CHS_1_1(0x00720710, 0xd2)
double t_spell_prayer::get_value(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64475; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007207f0, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#14")

// name:C; dyninit; see ledger; map:64476
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#14")

namespace {

// confidence:A; read; slot 2 of t_spell_plague: modify_spell_damage minus the poison already on the creature, valued with get_poison_value and signed by side; map:29452
VA_CHS_1_1(0x00720810, 0xd5)
double t_spell_plague::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_spell_plague: modify_spell_damage, then the creature's add-spell slot with that damage, then start_animation; map:29453
VA_CHS_1_1(0x007208f0, 0x154)
bool t_spell_plague::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_plague (and of t_poison_spell): get_poison_value of the poison stored at creature +0xdc+spell*12, negated for the enemy side; shares its body with map 21787; map:29454
VA_CHS_1_1(0x00720a50, 0x4f)
double t_spell_plague::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64477; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00720aa0, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#15")

// name:C; dyninit; see ledger; map:64478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#15")

namespace {

// confidence:A; read; slot 2 of t_spell_mana_flare: compares casting turns at get_spell_cost_per_turn and at cost minus 2, times spellcasting value per hit; map:29455
VA_CHS_1_1(0x00720ac0, 0x1bc)
double t_spell_mana_flare::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_mana_flare: same as ai_weight but compares the present spell cost with cost plus 2; map:29456
VA_CHS_1_1(0x00720c80, 0x1b2)
double t_spell_mana_flare::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64479; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00720e40, 0x1f, STATIC_INIT_DISPATCH, "mass_spell#16")

// name:C; dyninit; see ledger; map:64480
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#16")

namespace {

// confidence:A; read; double result; takes two creatures and compares get_ai_estimated_value of the necromancy spells 0x7c-0x7e, 2 and 0x18 with the best other spell; called by the ward's ai_weight; map:29457
VA_CHS_1_1(0x00720e60, 0xe2)
double t_spell_necromancy_ward::get_spell_protection(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_spell_necromancy_ward: value of the dead stack (original number less living), limited by get_spell_protection of each caster of raise-dead spells, enemy minus own; map:29458
VA_CHS_1_1(0x00720f50, 0x24a)
double t_spell_necromancy_ward::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_spell_necromancy_ward: returns minus slot 2 (ai_weight) of the same creature; map:29459
VA_CHS_1_1(0x007211a0, 0xf)
double t_spell_necromancy_ward::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64481; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007211b0, 0x1c, STATIC_INIT_DISPATCH, "mass_spell#17")

// name:C; dyninit; see ledger; map:64482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mass_spell#17")

namespace {

// name:A; map symbol; map:29460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_life_drain::t_life_drain(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_life_drain: adds half the damage dealt to +0x38 and launches a missile back to the caster with a handler bound to receive_life; map:29461
VA_CHS_1_1(0x00721280, 0x2e1)
bool t_life_drain::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_life_drain (get_value in every other mass spell) returns the integer 10 in EAX; get_cancel_weight is slot 11 and returns a double; map:29462
VA_CHS_1_1(0x00721570, 0x8)
int t_life_drain::get_value(t_combat_creature* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_life_drain::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 36 = creature pointer, map point, message by value; heals the caster by the life stored at +0x38, prints it and clears it; bound by cast_on; map:29464
VA_CHS_1_1(0x00721580, 0x189)
void t_life_drain::receive_life(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:64483; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00722360, 0x20, STATIC_INIT_DISPATCH, mass_spell)

namespace {

// name:A; map symbol; map:29465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_spell_register::~t_mass_spell_register()
{
    // Body unavailable.
}

// name:A; map symbol; map:29466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_spell_factory::t_mass_spell_factory(t_spell arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mass_spell_base)

// confidence:B; anchor; virtual; map:29468
VA_CHS_1_1_COMPGEN(0x0071f3a0, 0x1e, SCALAR_DELETING_DTOR, t_mass_spell_base)

// confidence:A; read; called by the deleting destructor 31f3a0 of t_mass_spell_base; releases the caster at +0x2c and the string at +8 as t_combat_spell does; map:29469
VA_CHS_1_1(0x0071f3c0, 0x8a)
t_mass_spell_base::~t_mass_spell_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:29470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mass_spell_base>::~t_counted_ptr<t_mass_spell_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_spell::set_cast_spell(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mass_spell)

// confidence:B; anchor; virtual; map:29473
VA_CHS_1_1_COMPGEN(0x0071fce0, 0x1e, VECTOR_DELETING_DTOR, t_mass_spell)

// confidence:A; read; called by the deleting destructor 31fce0 of t_mass_spell; releases the extra single spell at +0x3c, then the t_mass_spell_base members; map:29474
VA_CHS_1_1(0x0071fd00, 0x9c)
t_mass_spell::~t_mass_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:29475
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_divine_intervention)

// confidence:B; anchor; virtual; map:29476
VA_CHS_1_1_COMPGEN(0x0071feb0, 0x1e, VECTOR_DELETING_DTOR, t_divine_intervention)

namespace {

// confidence:A; read; called by the deleting destructor 31feb0 of t_divine_intervention; releases the caster at +0x2c and the string at +8; map:29477
VA_CHS_1_1(0x0071fed0, 0x8a)
t_divine_intervention::~t_divine_intervention()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mass_only_spell)

// name:A; map symbol; map:29479
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mass_only_spell)

namespace {

// name:A; map symbol; map:29480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_only_spell::~t_mass_only_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29481
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_life_drain)

// confidence:B; anchor; virtual; map:29482
VA_CHS_1_1_COMPGEN(0x007211d0, 0x1e, SCALAR_DELETING_DTOR, t_life_drain)

namespace {

// confidence:A; read; called by the deleting destructor 3211d0 of t_life_drain; releases the caster at +0x2c and the string at +8; map:29483
VA_CHS_1_1(0x007211f0, 0x8a)
t_life_drain::~t_life_drain()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::apply_damage(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mass_spell_base>::t_counted_ptr<t_mass_spell_base>(t_mass_spell_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_divine_intervention>::t_combat_spell_registration<t_divine_intervention>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_divine_protection>::t_combat_spell_registration<t_spell_divine_protection>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_sanctuary>::t_combat_spell_registration<t_spell_sanctuary>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_evil_hour>::t_combat_spell_registration<t_spell_evil_hour>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_prayer>::t_combat_spell_registration<t_spell_prayer>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_plague>::t_combat_spell_registration<t_spell_plague>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_mana_flare>::t_combat_spell_registration<t_spell_mana_flare>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_necromancy_ward>::t_combat_spell_registration<t_spell_necromancy_ward>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_life_drain>::t_combat_spell_registration<t_life_drain>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_bound_handler_3<t_life_drain> vftables, object and method, and returns it through ECX: a bound_handler factory called by t_life_drain::cast_on; map:29513
VA_CHS_1_1(0x007221b0, 0x57)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> bound_handler(
    t_life_drain& arg_0,
    void (t_life_drain::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_divine_intervention>::t_spell_factory<t_divine_intervention>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29520
VA_CHS_1_1(0x00721960, 0x5c)
t_combat_spell* t_spell_factory<t_divine_intervention>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_divine_protection>::t_spell_factory<t_spell_divine_protection>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29522
VA_CHS_1_1(0x007219c0, 0x5c)
t_combat_spell* t_spell_factory<t_spell_divine_protection>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_divine_protection::t_spell_divine_protection(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29524
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_divine_protection)

// confidence:B; anchor; virtual; map:29525
VA_CHS_1_1_COMPGEN(0x00721a20, 0x1e, SCALAR_DELETING_DTOR, t_spell_divine_protection)

namespace {

// confidence:A; read; called by the deleting destructor 321a20 of t_spell_divine_protection; releases the caster at +0x2c and the string at +8; map:29526
VA_CHS_1_1(0x00721a40, 0x8a)
t_spell_divine_protection::~t_spell_divine_protection()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_sanctuary>::t_spell_factory<t_spell_sanctuary>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29528
VA_CHS_1_1(0x00721ad0, 0x5c)
t_combat_spell* t_spell_factory<t_spell_sanctuary>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_sanctuary::t_spell_sanctuary(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_sanctuary)

// confidence:B; anchor; virtual; map:29531
VA_CHS_1_1_COMPGEN(0x00721b30, 0x1e, VECTOR_DELETING_DTOR, t_spell_sanctuary)

namespace {

// confidence:A; read; called by the deleting destructor 321b30 of t_spell_sanctuary; releases the caster at +0x2c and the string at +8; map:29532
VA_CHS_1_1(0x00721b50, 0x8a)
t_spell_sanctuary::~t_spell_sanctuary()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_evil_hour>::t_spell_factory<t_spell_evil_hour>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29534
VA_CHS_1_1(0x00721be0, 0x5c)
t_combat_spell* t_spell_factory<t_spell_evil_hour>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_evil_hour::t_spell_evil_hour(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_affects_all::t_spell_affects_all(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29537
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_affects_all)

// name:A; map symbol; map:29538
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_affects_all)

namespace {

// name:A; map symbol; map:29539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_affects_all::~t_spell_affects_all()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29540
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_evil_hour)

// confidence:B; anchor; virtual; map:29541
VA_CHS_1_1_COMPGEN(0x00721c40, 0x1e, VECTOR_DELETING_DTOR, t_spell_evil_hour)

namespace {

// confidence:A; read; called by the deleting destructor 321c40 of t_spell_evil_hour; releases the caster at +0x2c and the string at +8; map:29542
VA_CHS_1_1(0x00721c60, 0x8a)
t_spell_evil_hour::~t_spell_evil_hour()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_prayer>::t_spell_factory<t_spell_prayer>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29544
VA_CHS_1_1(0x00721cf0, 0x5c)
t_combat_spell* t_spell_factory<t_spell_prayer>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_prayer::t_spell_prayer(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_prayer)

// confidence:B; anchor; virtual; map:29547
VA_CHS_1_1_COMPGEN(0x00721d50, 0x1e, VECTOR_DELETING_DTOR, t_spell_prayer)

namespace {

// confidence:A; read; called by the deleting destructor 321d50 of t_spell_prayer; releases the caster at +0x2c and the string at +8; map:29548
VA_CHS_1_1(0x00721d70, 0x8a)
t_spell_prayer::~t_spell_prayer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_plague>::t_spell_factory<t_spell_plague>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29550
VA_CHS_1_1(0x00721e00, 0x5c)
t_combat_spell* t_spell_factory<t_spell_plague>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_plague::t_spell_plague(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_plague)

// confidence:B; anchor; virtual; map:29553
VA_CHS_1_1_COMPGEN(0x00721e60, 0x1e, SCALAR_DELETING_DTOR, t_spell_plague)

namespace {

// confidence:A; read; called by the deleting destructor 321e60 of t_spell_plague; releases the caster at +0x2c and the string at +8; map:29554
VA_CHS_1_1(0x00721e80, 0x8a)
t_spell_plague::~t_spell_plague()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_mana_flare>::t_spell_factory<t_spell_mana_flare>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29556
VA_CHS_1_1(0x00721f10, 0x5c)
t_combat_spell* t_spell_factory<t_spell_mana_flare>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_mana_flare::t_spell_mana_flare(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_mana_flare)

// confidence:B; anchor; virtual; map:29559
VA_CHS_1_1_COMPGEN(0x00721f70, 0x1e, VECTOR_DELETING_DTOR, t_spell_mana_flare)

namespace {

// confidence:A; read; called by the deleting destructor 321f70 of t_spell_mana_flare; releases the caster at +0x2c and the string at +8; map:29560
VA_CHS_1_1(0x00721f90, 0x8a)
t_spell_mana_flare::~t_spell_mana_flare()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_necromancy_ward>::t_spell_factory<t_spell_necromancy_ward>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29562
VA_CHS_1_1(0x00722020, 0x5c)
t_combat_spell* t_spell_factory<t_spell_necromancy_ward>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_necromancy_ward::t_spell_necromancy_ward(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_necromancy_ward)

// confidence:B; anchor; virtual; map:29565
VA_CHS_1_1_COMPGEN(0x00722080, 0x1e, SCALAR_DELETING_DTOR, t_spell_necromancy_ward)

namespace {

// confidence:A; read; called by the deleting destructor 322080 of t_spell_necromancy_ward; releases the caster at +0x2c and the string at +8; map:29566
VA_CHS_1_1(0x007220a0, 0x8a)
t_spell_necromancy_ward::~t_spell_necromancy_ward()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_life_drain>::t_spell_factory<t_life_drain>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29568
VA_CHS_1_1(0x00722130, 0x79)
t_combat_spell* t_spell_factory<t_life_drain>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_spell_factory& t_mass_spell_factory::operator=(t_mass_spell_factory const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mass_spell_factory::t_mass_spell_factory(t_mass_spell_factory const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory_base& t_spell_factory_base::operator=(t_spell_factory_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory_base::t_spell_factory_base(t_spell_factory_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(
    t_life_drain& arg_0,
    void (t_life_drain::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_bound_handler_3<t_life_drain> function base: copies creature pointer, point and message and calls the bound method at +8 on the object at +4; map:29574
VA_CHS_1_1(0x00722230, 0x125)
void t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29575
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:29576
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:29577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:29578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// === .rdata (25 symbols) ===

// confidence:A; rtti-name; map:44796
DATA_CHS_1_1_COMPGEN(0x008f1f48, "const t_mass_spell_factory::`vftable'")

// confidence:A; rtti-name; map:44797
DATA_CHS_1_1_COMPGEN(0x008f1f50, "const t_mass_spell_base::`vftable'")

// confidence:A; rtti-name; map:44798
DATA_CHS_1_1_COMPGEN(0x008f1f04, "const t_mass_spell::`vftable'")

// confidence:A; rtti-name; map:44799
DATA_CHS_1_1_COMPGEN(0x008f1f9c, "const t_divine_intervention::`vftable'")

// name:A; map symbol; map:44800
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mass_only_spell::`vftable'")

// confidence:A; rtti-name; map:44801
DATA_CHS_1_1_COMPGEN(0x008f2020, "const t_life_drain::`vftable'")

// confidence:A; rtti-name; map:44802
DATA_CHS_1_1_COMPGEN(0x008f1f94, "const t_spell_factory<t_divine_intervention>::`vftable'")

// confidence:A; rtti-name; map:44803
DATA_CHS_1_1_COMPGEN(0x008f1fe0, "const t_spell_factory<t_spell_divine_protection>::`vftable'")

// confidence:A; rtti-name; map:44804
DATA_CHS_1_1_COMPGEN(0x008f2068, "const t_spell_divine_protection::`vftable'")

// confidence:A; rtti-name; map:44805
DATA_CHS_1_1_COMPGEN(0x008f1fe8, "const t_spell_factory<t_spell_sanctuary>::`vftable'")

// confidence:A; rtti-name; map:44806
DATA_CHS_1_1_COMPGEN(0x008f20ac, "const t_spell_sanctuary::`vftable'")

// confidence:A; rtti-name; map:44807
DATA_CHS_1_1_COMPGEN(0x008f1ff0, "const t_spell_factory<t_spell_evil_hour>::`vftable'")

// confidence:A; rtti-name; map:44808
DATA_CHS_1_1_COMPGEN(0x008f20f0, "const t_spell_evil_hour::`vftable'")

// name:A; map symbol; map:44809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_affects_all::`vftable'")

// confidence:A; rtti-name; map:44810
DATA_CHS_1_1_COMPGEN(0x008f1ff8, "const t_spell_factory<t_spell_prayer>::`vftable'")

// confidence:A; rtti-name; map:44811
DATA_CHS_1_1_COMPGEN(0x008f2138, "const t_spell_prayer::`vftable'")

// confidence:A; rtti-name; map:44812
DATA_CHS_1_1_COMPGEN(0x008f2000, "const t_spell_factory<t_spell_plague>::`vftable'")

// confidence:A; rtti-name; map:44813
DATA_CHS_1_1_COMPGEN(0x008f2180, "const t_spell_plague::`vftable'")

// confidence:A; rtti-name; map:44814
DATA_CHS_1_1_COMPGEN(0x008f2008, "const t_spell_factory<t_spell_mana_flare>::`vftable'")

// confidence:A; rtti-name; map:44815
DATA_CHS_1_1_COMPGEN(0x008f21c4, "const t_spell_mana_flare::`vftable'")

// confidence:A; rtti-name; map:44816
DATA_CHS_1_1_COMPGEN(0x008f2010, "const t_spell_factory<t_spell_necromancy_ward>::`vftable'")

// confidence:A; rtti-name; map:44817
DATA_CHS_1_1_COMPGEN(0x008f2208, "const t_spell_necromancy_ward::`vftable'")

// confidence:A; rtti-name; map:44818
DATA_CHS_1_1_COMPGEN(0x008f2018, "const t_spell_factory<t_life_drain>::`vftable'")

// confidence:A; rtti-name; map:44819
DATA_CHS_1_1_COMPGEN(0x008f224c, "const t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// confidence:B; rtti-order; map:44820
DATA_CHS_1_1_COMPGEN(0x008f2258, "const t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// === .rdata$r (97 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mass_spell_factory@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51ea00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53264
DATA_CHS_1_1_COMPGEN(0x0091ea00, "t_mass_spell_factory::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mass_spell_factory@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f48;col=51ea38;td=5c3048;chd=51ea28;offset=0;cdOffset=0;validated-hierarchy; map:53265
DATA_CHS_1_1_COMPGEN(0x0091ea18, "t_mass_spell_factory::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mass_spell_factory@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f48;col=51ea38;td=5c3048;chd=51ea28;offset=0;cdOffset=0;validated-hierarchy; map:53266
DATA_CHS_1_1_COMPGEN(0x0091ea28, "t_mass_spell_factory::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mass_spell_factory@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f48;col=51ea38;td=5c3048;chd=51ea28;offset=0;cdOffset=0;validated-hierarchy; map:53267
DATA_CHS_1_1_COMPGEN(0x0091ea38, "const t_mass_spell_factory::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mass_spell_base@@;bcd=51e990;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53268
DATA_CHS_1_1_COMPGEN(0x0091e990, "t_mass_spell_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mass_spell_base@@;vft=4f1f50;col=51ea70;td=5c3008;chd=51ea60;offset=0;cdOffset=0;validated-hierarchy; map:53269
DATA_CHS_1_1_COMPGEN(0x0091ea50, "t_mass_spell_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mass_spell_base@@;vft=4f1f50;col=51ea70;td=5c3008;chd=51ea60;offset=0;cdOffset=0;validated-hierarchy; map:53270
DATA_CHS_1_1_COMPGEN(0x0091ea60, "t_mass_spell_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mass_spell_base@@;vft=4f1f50;col=51ea70;td=5c3008;chd=51ea60;offset=0;cdOffset=0;validated-hierarchy; map:53271
DATA_CHS_1_1_COMPGEN(0x0091ea70, "const t_mass_spell_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mass_spell@@;bcd=51e9a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53272
DATA_CHS_1_1_COMPGEN(0x0091e9a8, "t_mass_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mass_spell@@;vft=4f1f04;col=51e9e8;td=5c3028;chd=51e9d8;offset=0;cdOffset=0;validated-hierarchy; map:53273
DATA_CHS_1_1_COMPGEN(0x0091e9c0, "t_mass_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mass_spell@@;vft=4f1f04;col=51e9e8;td=5c3028;chd=51e9d8;offset=0;cdOffset=0;validated-hierarchy; map:53274
DATA_CHS_1_1_COMPGEN(0x0091e9d8, "t_mass_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mass_spell@@;vft=4f1f04;col=51e9e8;td=5c3028;chd=51e9d8;offset=0;cdOffset=0;validated-hierarchy; map:53275
DATA_CHS_1_1_COMPGEN(0x0091e9e8, "const t_mass_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51ead8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53276
DATA_CHS_1_1_COMPGEN(0x0091ead8, "t_divine_intervention::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f9c;col=51eb18;td=5c3118;chd=51eb08;offset=0;cdOffset=0;validated-hierarchy; map:53277
DATA_CHS_1_1_COMPGEN(0x0091eaf0, "t_divine_intervention::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f9c;col=51eb18;td=5c3118;chd=51eb08;offset=0;cdOffset=0;validated-hierarchy; map:53278
DATA_CHS_1_1_COMPGEN(0x0091eb08, "t_divine_intervention::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f1f9c;col=51eb18;td=5c3118;chd=51eb08;offset=0;cdOffset=0;validated-hierarchy; map:53279
DATA_CHS_1_1_COMPGEN(0x0091eb18, "const t_divine_intervention::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mass_only_spell@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51eb30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53280
DATA_CHS_1_1_COMPGEN(0x0091eb30, "t_mass_only_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53281
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_mass_only_spell::`RTTI Base Class Array'")

// name:A; map symbol; map:53282
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_mass_only_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53283
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mass_only_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51edc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53284
DATA_CHS_1_1_COMPGEN(0x0091edc8, "t_life_drain::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2020;col=51ee08;td=5c34b8;chd=51edf8;offset=0;cdOffset=0;validated-hierarchy; map:53285
DATA_CHS_1_1_COMPGEN(0x0091ede0, "t_life_drain::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2020;col=51ee08;td=5c34b8;chd=51edf8;offset=0;cdOffset=0;validated-hierarchy; map:53286
DATA_CHS_1_1_COMPGEN(0x0091edf8, "t_life_drain::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2020;col=51ee08;td=5c34b8;chd=51edf8;offset=0;cdOffset=0;validated-hierarchy; map:53287
DATA_CHS_1_1_COMPGEN(0x0091ee08, "const t_life_drain::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ea88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53288
DATA_CHS_1_1_COMPGEN(0x0091ea88, "t_spell_factory<t_divine_intervention>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1f94;col=51eac0;td=5c30b0;chd=51eab0;offset=0;cdOffset=0;validated-hierarchy; map:53289
DATA_CHS_1_1_COMPGEN(0x0091eaa0, "t_spell_factory<t_divine_intervention>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1f94;col=51eac0;td=5c30b0;chd=51eab0;offset=0;cdOffset=0;validated-hierarchy; map:53290
DATA_CHS_1_1_COMPGEN(0x0091eab0, "t_spell_factory<t_divine_intervention>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1f94;col=51eac0;td=5c30b0;chd=51eab0;offset=0;cdOffset=0;validated-hierarchy; map:53291
DATA_CHS_1_1_COMPGEN(0x0091eac0, "const t_spell_factory<t_divine_intervention>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51eb48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53292
DATA_CHS_1_1_COMPGEN(0x0091eb48, "t_spell_factory<t_spell_divine_protection>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe0;col=51eb80;td=5c31b0;chd=51eb70;offset=0;cdOffset=0;validated-hierarchy; map:53293
DATA_CHS_1_1_COMPGEN(0x0091eb60, "t_spell_factory<t_spell_divine_protection>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe0;col=51eb80;td=5c31b0;chd=51eb70;offset=0;cdOffset=0;validated-hierarchy; map:53294
DATA_CHS_1_1_COMPGEN(0x0091eb70, "t_spell_factory<t_spell_divine_protection>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe0;col=51eb80;td=5c31b0;chd=51eb70;offset=0;cdOffset=0;validated-hierarchy; map:53295
DATA_CHS_1_1_COMPGEN(0x0091eb80, "const t_spell_factory<t_spell_divine_protection>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51ee20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53296
DATA_CHS_1_1_COMPGEN(0x0091ee20, "t_spell_divine_protection::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2068;col=51ee60;td=5c3500;chd=51ee50;offset=0;cdOffset=0;validated-hierarchy; map:53297
DATA_CHS_1_1_COMPGEN(0x0091ee38, "t_spell_divine_protection::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2068;col=51ee60;td=5c3500;chd=51ee50;offset=0;cdOffset=0;validated-hierarchy; map:53298
DATA_CHS_1_1_COMPGEN(0x0091ee50, "t_spell_divine_protection::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2068;col=51ee60;td=5c3500;chd=51ee50;offset=0;cdOffset=0;validated-hierarchy; map:53299
DATA_CHS_1_1_COMPGEN(0x0091ee60, "const t_spell_divine_protection::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51eb98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53300
DATA_CHS_1_1_COMPGEN(0x0091eb98, "t_spell_factory<t_spell_sanctuary>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe8;col=51ebd0;td=5c3218;chd=51ebc0;offset=0;cdOffset=0;validated-hierarchy; map:53301
DATA_CHS_1_1_COMPGEN(0x0091ebb0, "t_spell_factory<t_spell_sanctuary>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe8;col=51ebd0;td=5c3218;chd=51ebc0;offset=0;cdOffset=0;validated-hierarchy; map:53302
DATA_CHS_1_1_COMPGEN(0x0091ebc0, "t_spell_factory<t_spell_sanctuary>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1fe8;col=51ebd0;td=5c3218;chd=51ebc0;offset=0;cdOffset=0;validated-hierarchy; map:53303
DATA_CHS_1_1_COMPGEN(0x0091ebd0, "const t_spell_factory<t_spell_sanctuary>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51ee78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53304
DATA_CHS_1_1_COMPGEN(0x0091ee78, "t_spell_sanctuary::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20ac;col=51eeb8;td=5c3550;chd=51eea8;offset=0;cdOffset=0;validated-hierarchy; map:53305
DATA_CHS_1_1_COMPGEN(0x0091ee90, "t_spell_sanctuary::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20ac;col=51eeb8;td=5c3550;chd=51eea8;offset=0;cdOffset=0;validated-hierarchy; map:53306
DATA_CHS_1_1_COMPGEN(0x0091eea8, "t_spell_sanctuary::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20ac;col=51eeb8;td=5c3550;chd=51eea8;offset=0;cdOffset=0;validated-hierarchy; map:53307
DATA_CHS_1_1_COMPGEN(0x0091eeb8, "const t_spell_sanctuary::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ebe8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53308
DATA_CHS_1_1_COMPGEN(0x0091ebe8, "t_spell_factory<t_spell_evil_hour>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff0;col=51ec20;td=5c3278;chd=51ec10;offset=0;cdOffset=0;validated-hierarchy; map:53309
DATA_CHS_1_1_COMPGEN(0x0091ec00, "t_spell_factory<t_spell_evil_hour>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff0;col=51ec20;td=5c3278;chd=51ec10;offset=0;cdOffset=0;validated-hierarchy; map:53310
DATA_CHS_1_1_COMPGEN(0x0091ec10, "t_spell_factory<t_spell_evil_hour>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff0;col=51ec20;td=5c3278;chd=51ec10;offset=0;cdOffset=0;validated-hierarchy; map:53311
DATA_CHS_1_1_COMPGEN(0x0091ec20, "const t_spell_factory<t_spell_evil_hour>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_affects_all@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51eed0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53312
DATA_CHS_1_1_COMPGEN(0x0091eed0, "t_spell_affects_all::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51eee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53313
DATA_CHS_1_1_COMPGEN(0x0091eee8, "t_spell_evil_hour::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20f0;col=51ef30;td=5c35e8;chd=51ef20;offset=0;cdOffset=0;validated-hierarchy; map:53314
DATA_CHS_1_1_COMPGEN(0x0091ef00, "t_spell_evil_hour::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20f0;col=51ef30;td=5c35e8;chd=51ef20;offset=0;cdOffset=0;validated-hierarchy; map:53315
DATA_CHS_1_1_COMPGEN(0x0091ef20, "t_spell_evil_hour::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f20f0;col=51ef30;td=5c35e8;chd=51ef20;offset=0;cdOffset=0;validated-hierarchy; map:53316
DATA_CHS_1_1_COMPGEN(0x0091ef30, "const t_spell_evil_hour::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53317
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_spell_affects_all::`RTTI Base Class Array'")

// name:A; map symbol; map:53318
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_spell_affects_all::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53319
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_affects_all::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ec38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53320
DATA_CHS_1_1_COMPGEN(0x0091ec38, "t_spell_factory<t_spell_prayer>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff8;col=51ec70;td=5c32d8;chd=51ec60;offset=0;cdOffset=0;validated-hierarchy; map:53321
DATA_CHS_1_1_COMPGEN(0x0091ec50, "t_spell_factory<t_spell_prayer>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff8;col=51ec70;td=5c32d8;chd=51ec60;offset=0;cdOffset=0;validated-hierarchy; map:53322
DATA_CHS_1_1_COMPGEN(0x0091ec60, "t_spell_factory<t_spell_prayer>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f1ff8;col=51ec70;td=5c32d8;chd=51ec60;offset=0;cdOffset=0;validated-hierarchy; map:53323
DATA_CHS_1_1_COMPGEN(0x0091ec70, "const t_spell_factory<t_spell_prayer>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51ef48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53324
DATA_CHS_1_1_COMPGEN(0x0091ef48, "t_spell_prayer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2138;col=51ef90;td=5c3630;chd=51ef80;offset=0;cdOffset=0;validated-hierarchy; map:53325
DATA_CHS_1_1_COMPGEN(0x0091ef60, "t_spell_prayer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2138;col=51ef90;td=5c3630;chd=51ef80;offset=0;cdOffset=0;validated-hierarchy; map:53326
DATA_CHS_1_1_COMPGEN(0x0091ef80, "t_spell_prayer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2138;col=51ef90;td=5c3630;chd=51ef80;offset=0;cdOffset=0;validated-hierarchy; map:53327
DATA_CHS_1_1_COMPGEN(0x0091ef90, "const t_spell_prayer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ec88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53328
DATA_CHS_1_1_COMPGEN(0x0091ec88, "t_spell_factory<t_spell_plague>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2000;col=51ecc0;td=5c3338;chd=51ecb0;offset=0;cdOffset=0;validated-hierarchy; map:53329
DATA_CHS_1_1_COMPGEN(0x0091eca0, "t_spell_factory<t_spell_plague>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2000;col=51ecc0;td=5c3338;chd=51ecb0;offset=0;cdOffset=0;validated-hierarchy; map:53330
DATA_CHS_1_1_COMPGEN(0x0091ecb0, "t_spell_factory<t_spell_plague>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2000;col=51ecc0;td=5c3338;chd=51ecb0;offset=0;cdOffset=0;validated-hierarchy; map:53331
DATA_CHS_1_1_COMPGEN(0x0091ecc0, "const t_spell_factory<t_spell_plague>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51efa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53332
DATA_CHS_1_1_COMPGEN(0x0091efa8, "t_spell_plague::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2180;col=51efe8;td=5c3678;chd=51efd8;offset=0;cdOffset=0;validated-hierarchy; map:53333
DATA_CHS_1_1_COMPGEN(0x0091efc0, "t_spell_plague::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2180;col=51efe8;td=5c3678;chd=51efd8;offset=0;cdOffset=0;validated-hierarchy; map:53334
DATA_CHS_1_1_COMPGEN(0x0091efd8, "t_spell_plague::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2180;col=51efe8;td=5c3678;chd=51efd8;offset=0;cdOffset=0;validated-hierarchy; map:53335
DATA_CHS_1_1_COMPGEN(0x0091efe8, "const t_spell_plague::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ecd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53336
DATA_CHS_1_1_COMPGEN(0x0091ecd8, "t_spell_factory<t_spell_mana_flare>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2008;col=51ed10;td=5c3398;chd=51ed00;offset=0;cdOffset=0;validated-hierarchy; map:53337
DATA_CHS_1_1_COMPGEN(0x0091ecf0, "t_spell_factory<t_spell_mana_flare>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2008;col=51ed10;td=5c3398;chd=51ed00;offset=0;cdOffset=0;validated-hierarchy; map:53338
DATA_CHS_1_1_COMPGEN(0x0091ed00, "t_spell_factory<t_spell_mana_flare>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2008;col=51ed10;td=5c3398;chd=51ed00;offset=0;cdOffset=0;validated-hierarchy; map:53339
DATA_CHS_1_1_COMPGEN(0x0091ed10, "const t_spell_factory<t_spell_mana_flare>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51f000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53340
DATA_CHS_1_1_COMPGEN(0x0091f000, "t_spell_mana_flare::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f21c4;col=51f040;td=5c36c0;chd=51f030;offset=0;cdOffset=0;validated-hierarchy; map:53341
DATA_CHS_1_1_COMPGEN(0x0091f018, "t_spell_mana_flare::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f21c4;col=51f040;td=5c36c0;chd=51f030;offset=0;cdOffset=0;validated-hierarchy; map:53342
DATA_CHS_1_1_COMPGEN(0x0091f030, "t_spell_mana_flare::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f21c4;col=51f040;td=5c36c0;chd=51f030;offset=0;cdOffset=0;validated-hierarchy; map:53343
DATA_CHS_1_1_COMPGEN(0x0091f040, "const t_spell_mana_flare::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ed28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53344
DATA_CHS_1_1_COMPGEN(0x0091ed28, "t_spell_factory<t_spell_necromancy_ward>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2010;col=51ed60;td=5c33f8;chd=51ed50;offset=0;cdOffset=0;validated-hierarchy; map:53345
DATA_CHS_1_1_COMPGEN(0x0091ed40, "t_spell_factory<t_spell_necromancy_ward>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2010;col=51ed60;td=5c33f8;chd=51ed50;offset=0;cdOffset=0;validated-hierarchy; map:53346
DATA_CHS_1_1_COMPGEN(0x0091ed50, "t_spell_factory<t_spell_necromancy_ward>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2010;col=51ed60;td=5c33f8;chd=51ed50;offset=0;cdOffset=0;validated-hierarchy; map:53347
DATA_CHS_1_1_COMPGEN(0x0091ed60, "const t_spell_factory<t_spell_necromancy_ward>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@;bcd=51f058;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53348
DATA_CHS_1_1_COMPGEN(0x0091f058, "t_spell_necromancy_ward::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2208;col=51f098;td=5c3710;chd=51f088;offset=0;cdOffset=0;validated-hierarchy; map:53349
DATA_CHS_1_1_COMPGEN(0x0091f070, "t_spell_necromancy_ward::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2208;col=51f098;td=5c3710;chd=51f088;offset=0;cdOffset=0;validated-hierarchy; map:53350
DATA_CHS_1_1_COMPGEN(0x0091f088, "t_spell_necromancy_ward::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@;vft=4f2208;col=51f098;td=5c3710;chd=51f088;offset=0;cdOffset=0;validated-hierarchy; map:53351
DATA_CHS_1_1_COMPGEN(0x0091f098, "const t_spell_necromancy_ward::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@@@;bcd=51ed78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53352
DATA_CHS_1_1_COMPGEN(0x0091ed78, "t_spell_factory<t_life_drain>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2018;col=51edb0;td=5c3460;chd=51eda0;offset=0;cdOffset=0;validated-hierarchy; map:53353
DATA_CHS_1_1_COMPGEN(0x0091ed90, "t_spell_factory<t_life_drain>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2018;col=51edb0;td=5c3460;chd=51eda0;offset=0;cdOffset=0;validated-hierarchy; map:53354
DATA_CHS_1_1_COMPGEN(0x0091eda0, "t_spell_factory<t_life_drain>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@@@;vft=4f2018;col=51edb0;td=5c3460;chd=51eda0;offset=0;cdOffset=0;validated-hierarchy; map:53355
DATA_CHS_1_1_COMPGEN(0x0091edb0, "const t_spell_factory<t_life_drain>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f224c;col=51f0b0;td=5c3760;chd=51f0f8;offset=8;cdOffset=0;validated-hierarchy; map:53356
DATA_CHS_1_1_COMPGEN(0x0091f0b0, "const t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;bcd=51f0c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53357
DATA_CHS_1_1_COMPGEN(0x0091f0c8, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f224c;col=51f0b0;td=5c3760;chd=51f0f8;offset=8;cdOffset=0;validated-hierarchy; map:53358
DATA_CHS_1_1_COMPGEN(0x0091f0e0, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f224c;col=51f0b0;td=5c3760;chd=51f0f8;offset=8;cdOffset=0;validated-hierarchy; map:53359
DATA_CHS_1_1_COMPGEN(0x0091f0f8, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53360
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (24 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mass_spell_factory@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3048;validated-header; map:58803
DATA_CHS_1_1_COMPGEN(0x009c3048, "t_mass_spell_factory `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mass_spell_base@@;td=5c3008;validated-header; map:58804
DATA_CHS_1_1_COMPGEN(0x009c3008, "t_mass_spell_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mass_spell@@;td=5c3028;validated-header; map:58805
DATA_CHS_1_1_COMPGEN(0x009c3028, "t_mass_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3118;validated-header; map:58806
DATA_CHS_1_1_COMPGEN(0x009c3118, "t_divine_intervention `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mass_only_spell@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3168;validated-header; map:58807
DATA_CHS_1_1_COMPGEN(0x009c3168, "t_mass_only_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c34b8;validated-header; map:58808
DATA_CHS_1_1_COMPGEN(0x009c34b8, "t_life_drain `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_divine_intervention@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c30b0;validated-header; map:58809
DATA_CHS_1_1_COMPGEN(0x009c30b0, "t_spell_factory<t_divine_intervention> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c31b0;validated-header; map:58810
DATA_CHS_1_1_COMPGEN(0x009c31b0, "t_spell_factory<t_spell_divine_protection> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_divine_protection@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3500;validated-header; map:58811
DATA_CHS_1_1_COMPGEN(0x009c3500, "t_spell_divine_protection `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c3218;validated-header; map:58812
DATA_CHS_1_1_COMPGEN(0x009c3218, "t_spell_factory<t_spell_sanctuary> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_sanctuary@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3550;validated-header; map:58813
DATA_CHS_1_1_COMPGEN(0x009c3550, "t_spell_sanctuary `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c3278;validated-header; map:58814
DATA_CHS_1_1_COMPGEN(0x009c3278, "t_spell_factory<t_spell_evil_hour> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_affects_all@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3598;validated-header; map:58815
DATA_CHS_1_1_COMPGEN(0x009c3598, "t_spell_affects_all `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_evil_hour@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c35e8;validated-header; map:58816
DATA_CHS_1_1_COMPGEN(0x009c35e8, "t_spell_evil_hour `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c32d8;validated-header; map:58817
DATA_CHS_1_1_COMPGEN(0x009c32d8, "t_spell_factory<t_spell_prayer> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_prayer@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3630;validated-header; map:58818
DATA_CHS_1_1_COMPGEN(0x009c3630, "t_spell_prayer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c3338;validated-header; map:58819
DATA_CHS_1_1_COMPGEN(0x009c3338, "t_spell_factory<t_spell_plague> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_plague@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3678;validated-header; map:58820
DATA_CHS_1_1_COMPGEN(0x009c3678, "t_spell_plague `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c3398;validated-header; map:58821
DATA_CHS_1_1_COMPGEN(0x009c3398, "t_spell_factory<t_spell_mana_flare> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_mana_flare@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c36c0;validated-header; map:58822
DATA_CHS_1_1_COMPGEN(0x009c36c0, "t_spell_mana_flare `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c33f8;validated-header; map:58823
DATA_CHS_1_1_COMPGEN(0x009c33f8, "t_spell_factory<t_spell_necromancy_ward> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_necromancy_ward@?%C:\work\game\mass_spell.cpp1377010255@@;td=5c3710;validated-header; map:58824
DATA_CHS_1_1_COMPGEN(0x009c3710, "t_spell_necromancy_ward `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@@@;td=5c3460;validated-header; map:58825
DATA_CHS_1_1_COMPGEN(0x009c3460, "t_spell_factory<t_life_drain> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_life_drain@?%C:\work\game\mass_spell.cpp1377010255@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;td=5c3760;validated-header; map:58826
DATA_CHS_1_1_COMPGEN(0x009c3760, "t_bound_handler_3<t_life_drain, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60281
DATA_CHS_1_1(0x00a08840)
t_external_string const k_text_no_effect; // Initial value unavailable.

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60282
DATA_CHS_1_1(0x00a08810)
t_mass_spell_register k_mass_registration; // Initial value unavailable.

} // anonymous namespace
