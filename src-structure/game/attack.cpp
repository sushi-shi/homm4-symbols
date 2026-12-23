// attack.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\attack.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 206/370 (A:170 B:18 C:18); unaccounted 164; skipped std 23.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (212 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69411; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dc50, 0x15, STATIC_INIT_DISPATCH, "attack#1")

// name:C; dyninit; see ledger; map:69412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#1")

// confidence:C; dyninit-init; owner-conf-C; map:69413; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dc70, 0x15, STATIC_INIT_DISPATCH, "attack#2")

// name:C; dyninit; see ledger; map:69414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#2")

// confidence:C; dyninit-init; owner-conf-C; map:69415; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dc90, 0x15, STATIC_INIT_DISPATCH, "attack#3")

// name:C; dyninit; see ledger; map:69416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#3")

// confidence:C; dyninit-init; owner-conf-C; map:69417; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dcb0, 0x15, STATIC_INIT_DISPATCH, "attack#4")

// name:C; dyninit; see ledger; map:69418
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#4")

// confidence:C; dyninit-init; owner-conf-C; map:69419; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dcd0, 0x10, STATIC_INIT_DISPATCH, "attack#5")

// name:C; dyninit; see ledger; map:69420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#5")

// confidence:C; dyninit-init; owner-conf-C; map:69421; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dce0, 0x15, STATIC_INIT_DISPATCH, "attack#6")

// name:C; dyninit; see ledger; map:69422
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attack#6")

// confidence:B; dyninit-init; owner-conf-B; map:69423; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dd00, 0x11, STATIC_INIT_DISPATCH, k_combat_action_cause_effect)

// confidence:B; dyninit-ctor; owner-conf-B; map:69424; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dd20, 0xd2, STATIC_CTOR, k_combat_action_cause_effect)

// name:A; dyninit; see ledger; map:69425
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_combat_action_cause_effect)

// confidence:B; dyninit-dtor; owner-conf-B; map:69426; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053de00, 0xa, STATIC_DTOR, k_combat_action_cause_effect)

// confidence:C; dyninit-init; owner-conf-C; map:69427; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053de10, 0x11, STATIC_INIT_DISPATCH, "attack#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:69428; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053de30, 0xd2, STATIC_CTOR, "attack#8")

// name:C; dyninit; see ledger; map:69429
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "attack#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:69430; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053df10, 0xa, STATIC_DTOR, "attack#8")

// confidence:C; dyninit-init; owner-conf-C; map:69431; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053df20, 0x11, STATIC_INIT_DISPATCH, "attack#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:69432; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053df40, 0xd2, STATIC_CTOR, "attack#9")

// name:C; dyninit; see ledger; map:69433
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "attack#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:69434; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053e020, 0xa, STATIC_DTOR, "attack#9")

namespace {

// name:A; map symbol; map:15464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_devour_end::t_devour_end(
    t_battlefield& arg_0,
    t_combat_creature& arg_1,
    int arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_devour_end: caps the count at +0x24 with get_number and calls kill_permanently with the stored message; map:15465
VA_CHS_1_1(0x0053e0f0, 0x54)
void t_devour_end::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_devour::t_devour(t_battlefield& arg_0, t_combat_creature& arg_1, t_combat_creature& arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_devour: loads the message text, creates a t_devour_end with creature, count and message and starts animation 0xbe; map:15467
VA_CHS_1_1(0x0053e150, 0x170)
void t_devour::operator()()
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_fire_shield, battlefield at +0x10, the two creature pointers at +0xc and +0x14, int +0x18 and spell +0x1c; ret 20; map:15468
VA_CHS_1_1(0x0053e480, 0xba)
t_fire_shield::t_fire_shield(
    t_battlefield& arg_0,
    t_combat_creature* arg_1,
    t_combat_creature* arg_2,
    int arg_3,
    t_spell arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15469
VA_CHS_1_1(0x0053e5f0, 0x10d)
void t_fire_shield::execute(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_fire_shield: if the attacker still lives, wraps this in a t_delay_effect and starts the animation of the spell at +0x1c; map:15470
VA_CHS_1_1(0x0053e700, 0x191)
void t_fire_shield::operator()()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores battlefield +4, attacker 0, defender +0xc with addref, int +8, bool +0x14 and the attacker's number at +0x10; ret 20; map:15471
VA_CHS_1_1(0x0053e8a0, 0xb8)
t_attack::t_attack(
    t_battlefield& arg_0,
    t_combat_creature* arg_1,
    t_abstract_combat_object* arg_2,
    bool arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; collects those of 9 curse spells that can affect the defender into a list, picks one with random and calls cast_and_mirror; map:15472
VA_CHS_1_1(0x0053e960, 0x270)
void t_attack::check_random_curse()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69435; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053ebd0, 0x11, STATIC_INIT_DISPATCH, "attack#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:69436; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053ebf0, 0xd2, STATIC_CTOR, "attack#10")

// name:C; dyninit; see ledger; map:69437
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "attack#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:69438; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053ecd0, 0xa, STATIC_DTOR, "attack#10")

// confidence:A; read; rolls get_stoning_chance per attacker (scaled above 100) and queues start_stone_gaze through function_3_handler with the number stoned; map:15473
VA_CHS_1_1(0x0053ece0, 0x2ac)
void t_attack::check_stone_gaze()
{
    // Body unavailable.
}

// confidence:A; read; caps the count with the target's number, loads its message text, creates a t_stoning_animation and starts animation 0x98; two by-value creature pointers on the stack, int in ECX; map:69439
VA_CHS_1_1(0x0053ef90, 0x179)
static void start_stone_gaze(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; creates t_fire_shield actions, calls check_random_curse and check_stone_gaze, applies the damage; called by missile_impact and resolve_attacks; map:15474
VA_CHS_1_1(0x0053f110, 0xf85)
void t_attack::resolve()
{
    // Body unavailable.
}

// confidence:A; read; replace_keywords(k_combat_action_cause_effect, "%spell", name of the spell in EDX), string returned through ECX; map:69440
VA_CHS_1_1(0x005400a0, 0x130)
static std::string get_effect_text(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; 30% roll and check_resistance against spell 0xba, then queues start_freeze through function_2_handler; map:69441
VA_CHS_1_1(0x005401f0, 0x29c)
static void check_freeze(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    t_counted_ptr<t_combat_creature> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; loads its message, applies spell 0xba to the target and creates a t_freeze_animation; two by-value creature pointers, no other argument; map:69442
VA_CHS_1_1(0x00540490, 0x16a)
static void start_freeze(t_counted_ptr<t_combat_creature> arg_0, t_counted_ptr<t_combat_creature> arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:69443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void check_magic_damage(
    t_battlefield& arg_0,
    t_combat_creature* arg_1,
    t_combat_creature* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; slot 1 of t_vampirism: calls the creature at +8 with the int at +0xc and true (resurrect), then invalidates with the window argument; map:15475
VA_CHS_1_1(0x00540600, 0x26)
void t_vampirism::operator()(t_window* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:69444; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00540630, 0x11, STATIC_INIT_DISPATCH, "attack#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:69445; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00540650, 0xd2, STATIC_CTOR, "attack#11")

// name:C; dyninit; see ledger; map:69446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "attack#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:69447; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00540730, 0xa, STATIC_DTOR, "attack#11")

// confidence:A; read; vampire checks on attacker and living defender, half the damage healed, creates a t_vampirism effect with that amount and starts animation 0xc3; map:15476
VA_CHS_1_1(0x00540740, 0x2ce)
void t_attack::check_vampirism()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69448; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541ae0, 0x20, STATIC_INIT_DISPATCH, attack)

// name:A; map symbol; map:15477
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_devour_end)

// confidence:A; read; deleting dtor in slot 0 of the t_devour_end vftables: calls 13e050, frees on bit 0; shares its body with map 15477; map:15478
VA_CHS_1_1_COMPGEN(0x0053e030, 0x1e, VECTOR_DELETING_DTOR, t_devour_end)

// confidence:A; read; copy constructor: counted pointer at 0 with addref, string at +4 with copy-on-write share, dword at +0x14, the layout ~t_combat_action_message releases; map:15479
VA_CHS_1_1(0x0053e320, 0x155)
t_combat_action_message::t_combat_action_message(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>::~t_counted_const_ptr<t_combat_creature>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the t_devour_end deleting dtor; releases the string at +0x1c and the pointer at +0x14 of its t_combat_action_message, restores t_abstract_function_1<void, t_window *>; map:15481
VA_CHS_1_1(0x0053e050, 0x93)
t_devour_end::~t_devour_end()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; releases the string at +4 and the counted pointer at 0; unwound for the local action messages of t_devour and t_fire_shield; map:15482
VA_CHS_1_1(0x0053e2c0, 0x53)
t_combat_action_message::~t_combat_action_message()
{
    // Body unavailable.
}

// name:A; map symbol; map:15483
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_devour)

// name:A; map symbol; map:15484
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_devour)

namespace {

// name:A; map symbol; map:15485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_devour::~t_devour()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:15486
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_fire_shield)

// confidence:A; read; deleting dtor in slot 0 of the t_fire_shield vftables: calls 13e560, frees on bit 0; shares its body with map 15486; map:15487
VA_CHS_1_1_COMPGEN(0x0053e540, 0x1e, VECTOR_DELETING_DTOR, t_fire_shield)

// name:A; map symbol; map:15488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_delayed_effect::t_delayed_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:15489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_delayed_effect::~t_delayed_effect()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the t_fire_shield deleting dtor: releases the creatures at +0x14 and +0xc, restores t_abstract_function_0<void>; map:15490
VA_CHS_1_1(0x0053e560, 0x81)
t_fire_shield::~t_fire_shield()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:15491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_delayed_effect)

// name:A; map symbol; map:15492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_delayed_effect)

// name:A; map symbol; map:15493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_animation(t_counted_idle_processor* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stoning_animation>::~t_counted_ptr<t_stoning_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_combat_creature::get_effect_power(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::is_living_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_freeze_animation>::~t_counted_ptr<t_freeze_animation>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:15498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vampirism::t_vampirism(t_battlefield& arg_0, t_combat_creature& arg_1, int arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:15499
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_vampirism)

// name:A; map symbol; map:15500
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_vampirism)

namespace {

// name:A; map symbol; map:15501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vampirism::~t_vampirism()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:15524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>& t_counted_ptr<t_combat_creature>::operator=(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object* t_counted_ptr<t_abstract_combat_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>& t_counted_ptr<t_abstract_combat_object>::operator=(
    t_abstract_combat_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object* t_counted_ptr<t_abstract_combat_object>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>::t_counted_const_ptr<t_combat_creature>(
    t_counted_const_ptr<t_combat_creature> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_freeze_animation>::t_counted_ptr<t_freeze_animation>(t_freeze_animation* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15531
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_freeze_animation* t_counted_ptr<t_freeze_animation>::operator t_freeze_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_freeze_animation* t_counted_ptr<t_freeze_animation>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; new(0x10) t_function_handler_2 over two creature pointers holding the function in EDX, counted pointer returned through ECX; map:15533
VA_CHS_1_1(0x00540a70, 0x4e)
t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> function_2_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>)
)
{
    // Body unavailable.
}

// confidence:A; read; new(0x14) t_add_1st_handler_1<creature, creature> from the by-value handler and creature, returned through ECX; map:15534
VA_CHS_1_1(0x00540ac0, 0xd9)
t_handler_1<t_counted_ptr<t_combat_creature>> add_1st_argument(
    t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::~t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_counted_ptr<t_combat_creature>>::~t_handler_1<t_counted_ptr<t_combat_creature>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>::~t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>::~t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; new(0x14) t_add_handler<creature> from the by-value handler_1 and creature, returned through ECX; map:15539
VA_CHS_1_1(0x00540ba0, 0xd9)
t_handler add_argument(
    t_handler_1<t_counted_ptr<t_combat_creature>> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_stoning_animation>::t_counted_ptr<t_stoning_animation>(t_stoning_animation* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stoning_animation* t_counted_ptr<t_stoning_animation>::operator t_stoning_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stoning_animation* t_counted_ptr<t_stoning_animation>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; new(0x10) t_function_handler_3<creature, creature, int> holding the function in EDX, counted pointer returned through ECX; map:15543
VA_CHS_1_1(0x00540c80, 0x4e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> function_3_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int)
)
{
    // Body unavailable.
}

// confidence:A; read; new(0x14) t_add_1st_handler_2<creature, creature, int> from the by-value handler_3 and creature; map:15544
VA_CHS_1_1(0x00540cd0, 0xd9)
t_handler_2<t_counted_ptr<t_combat_creature>, int> add_1st_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, int>::~t_handler_2<t_counted_ptr<t_combat_creature>, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>::~t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>(

)
{
    // Body unavailable.
}

// confidence:A; read; new(0x14) t_add_1st_handler_1<creature, int> from the by-value handler_2 and creature; map:15549
VA_CHS_1_1(0x00540db0, 0xd9)
t_handler_1<int> add_1st_argument(
    t_handler_2<t_counted_ptr<t_combat_creature>, int> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; new(0x14) with the t_add_handler<int> vftables, int at +0xc from EDX and the by-value handler_1<int> at +0x10; map:15550
VA_CHS_1_1(0x00540e90, 0xbb)
t_handler add_argument(t_handler_1<int> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>* t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_counted_ptr<t_combat_creature>>::t_handler_1<t_counted_ptr<t_combat_creature>>(
    t_handler_base_1<t_counted_ptr<t_combat_creature>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_combat_creature>>* t_handler_1<t_counted_ptr<t_combat_creature>>::operator t_handler_base_1<t_counted_ptr<t_combat_creature>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>* t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, int>::t_handler_2<t_counted_ptr<t_combat_creature>, int>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, int>* t_handler_2<t_counted_ptr<t_combat_creature>, int>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<int>* t_handler_1<int>::operator t_handler_base_1<int>*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of that t_function_handler_2: copies both creature pointers and calls the function at +0xc; ret 8; map:15561
VA_CHS_1_1(0x00540f50, 0x9e)
void t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_handler_base_1<creature> then t_add_1st_handler_1<creature, creature>, creature at +0xc and handler at +0x10; called by the matching add_1st_argument; map:15562
VA_CHS_1_1(0x00540ff0, 0x60)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>* arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_1st_handler_1<creature, creature>: calls handler_2<creature, creature>::operator() with the stored and the passed creature; map:15563
VA_CHS_1_1(0x00541050, 0x7e)
void t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_handler_base then t_add_handler<creature>, creature at +0xc and handler at +0x10; called by add_argument 140ba0; map:15564
VA_CHS_1_1(0x005410d0, 0x60)
t_add_handler<t_counted_ptr<t_combat_creature>>::t_add_handler<t_counted_ptr<t_combat_creature>>(
    t_handler_base_1<t_counted_ptr<t_combat_creature>>* arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_handler<creature>: copies the creature at +0xc and calls handler_1<creature>::operator() on +0x10; map:15565
VA_CHS_1_1(0x00541130, 0x1e)
void t_add_handler<t_counted_ptr<t_combat_creature>>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:15566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of that t_function_handler_3: copies both creatures, passes the int and calls the function at +0xc; ret 12; map:15567
VA_CHS_1_1(0x00541150, 0xa7)
void t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_handler_base_2<creature, int> then t_add_1st_handler_2<creature, creature, int>; called by add_1st_argument 140cd0; map:15568
VA_CHS_1_1(0x00541200, 0x60)
t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>* arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_1st_handler_2<creature, creature, int>: calls handler_3::operator() with the stored creature, the passed creature and the int; map:15569
VA_CHS_1_1(0x00541260, 0x87)
void t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_handler_base_1<int> then t_add_1st_handler_1<creature, int>; called by add_1st_argument 140db0; map:15570
VA_CHS_1_1(0x005412f0, 0x60)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, int>* arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_1st_handler_1<creature, int>: calls handler_2<creature, int>::operator() with the stored creature and the int; map:15571
VA_CHS_1_1(0x00541350, 0x24)
void t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::operator()(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_handler<int>::t_add_handler<int>(t_handler_base_1<int>* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_handler<int>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:15574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of the t_function_handler_2<creature, creature> vftables: calls 1414e0, frees on bit 0; shares its body with map 15574; map:15575
VA_CHS_1_1_COMPGEN(0x00541380, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of the t_add_1st_handler_1<creature, creature> vftables: calls 141510, frees on bit 0; shares its body with map 15577; map:15578
VA_CHS_1_1_COMPGEN(0x005413c0, 0x1e, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_combat_creature>>::t_handler_base_1<t_counted_ptr<t_combat_creature>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_combat_creature>>::~t_handler_base_1<t_counted_ptr<t_combat_creature>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::~t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15582
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_function_1<void, creature>, stores that vftable itself and frees on bit 0; shares its body with map 15582; map:15583
VA_CHS_1_1_COMPGEN(0x005413e0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15584
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of the t_add_handler<creature> vftables: calls 1415c0, frees on bit 0; shares its body with map 15584; map:15585
VA_CHS_1_1_COMPGEN(0x00541400, 0x1e, VECTOR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// confidence:A; read; deleting dtor in slot 0 of the t_function_handler_3<creature, creature, int> vftables: calls 141650, frees on bit 0; shares its body with map 15586; map:15587
VA_CHS_1_1_COMPGEN(0x00541420, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15589
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// confidence:A; read; deleting dtor in slot 0 of the t_add_1st_handler_2<creature, creature, int> vftables: calls 141680, frees on bit 0; shares its body with map 15589; map:15590
VA_CHS_1_1_COMPGEN(0x00541460, 0x1e, VECTOR_DELETING_DTOR, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::t_handler_base_2<t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; restores +8 to t_abstract_function_2<void, creature, int> and 0 to t_counted_object; the EH code of 141680 destroys its base with it; the t_function_handler_2<creature, int> deleting dtor 1e7ba0 calls the same body; shares its body with map 21653; map:15592
VA_CHS_1_1(0x00541710, 0x21)
t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::~t_handler_base_2<t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::~t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15594
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_function_2<void, creature, int>, stores that vftable itself and frees on bit 0; shares its body with map 15594; map:15595
VA_CHS_1_1_COMPGEN(0x00541480, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15596
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>")

// confidence:A; read; deleting dtor in slot 0 of the t_add_1st_handler_1<creature, int> vftables: calls 141740, frees on bit 0; shares its body with map 15596; map:15597
VA_CHS_1_1_COMPGEN(0x005414a0, 0x1e, SCALAR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<int>")

// confidence:A; read; deleting dtor in slot 0 of the t_add_handler<int> vftables: calls 1417d0, frees on bit 0; shares its body with map 15598; map:15599
VA_CHS_1_1_COMPGEN(0x005414c0, 0x1e, SCALAR_DELETING_DTOR, "t_add_handler<int>")

// confidence:A; read; called by the t_function_handler_2 deleting dtor with the whole object: resets +8 to t_abstract_function_2<void, creature, creature> and 0 to t_counted_object, which the one-vftable ~t_abstract_function_2 cannot do; map:15600
VA_CHS_1_1(0x005414e0, 0x21)
t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::~t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::~t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::~t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15603
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_function_2<void, creature, creature>, stores that vftable itself and frees on bit 0; shares its body with map 15603; map:15604
VA_CHS_1_1_COMPGEN(0x005413a0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15605
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_1st_handler_1<creature, creature> deleting dtor: releases +0x10 and +0xc, restores t_abstract_function_1<void, creature>; map:15608
VA_CHS_1_1(0x00541510, 0x81)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::~t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_combat_creature>>")

// confidence:A; read; deleting dtor in slot 0 of the t_handler_base_1<creature> vftables (and of a t_bound_handler_1 folded into it): calls 38b880, frees on bit 0; shares its body with map 15609; map:15610
VA_CHS_1_1_COMPGEN(0x005415a0, 0x1e, VECTOR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_handler<creature> deleting dtor: releases +0x10 and +0xc, restores t_abstract_function_0<void>; map:15612
VA_CHS_1_1(0x005415c0, 0x81)
t_add_handler<t_counted_ptr<t_combat_creature>>::~t_add_handler<t_counted_ptr<t_combat_creature>>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_function_handler_3 deleting dtor with the whole object: resets +8 to t_abstract_function_3<void, creature, creature, int> and 0 to t_counted_object; map:15613
VA_CHS_1_1(0x00541650, 0x21)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::~t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15616
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_function_3<void, creature, creature, int>, stores that vftable itself and frees on bit 0; shares its body with map 15616; map:15617
VA_CHS_1_1_COMPGEN(0x00541440, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15618
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_1st_handler_2<creature, creature, int> deleting dtor 141460: releases +0x10 and +0xc, restores t_abstract_function_2<void, creature, int>; map:15621
VA_CHS_1_1(0x00541680, 0x81)
t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::~t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15622
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15623
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_1st_handler_1<creature, int> deleting dtor 1414a0: releases +0x10 and +0xc, restores t_abstract_function_1<void, int>; map:15625
VA_CHS_1_1(0x00541740, 0x81)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::~t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_handler<int> deleting dtor 1414c0: releases only the handler at +0x10 (the int at +0xc needs nothing), restores t_abstract_function_0<void>; map:15626
VA_CHS_1_1(0x005417d0, 0x66)
t_add_handler<int>::~t_add_handler<int>()
{
    // Body unavailable.
}

// confidence:A; read; if the handler pointer is set, copies both by-value creatures and calls slot 1 of the function at +8; called by t_add_1st_handler_1<creature, creature>::operator(); ret 8; map:15627
VA_CHS_1_1(0x00541840, 0xbd)
void t_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; one by-value creature copied, slot 1 of the function at +8 called; called by t_add_handler<creature>::operator(); ret 4; map:15628
VA_CHS_1_1(0x00541900, 0x7f)
void t_handler_1<t_counted_ptr<t_combat_creature>>::operator()(t_counted_ptr<t_combat_creature> arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; two by-value creatures and an int passed to slot 1 of the function at +8; called by t_add_1st_handler_2<creature, creature, int>::operator(); ret 12; map:15629
VA_CHS_1_1(0x00541980, 0xc4)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; one by-value creature and an int passed to slot 1 of the function at +8; called by t_add_1st_handler_1<creature, int>::operator(); ret 8; map:15630
VA_CHS_1_1(0x00541a50, 0x8e)
void t_handler_2<t_counted_ptr<t_combat_creature>, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    int arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>* t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>& t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>::t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>(
    t_handler_base_1<t_counted_ptr<t_combat_creature>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_combat_creature>>* t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>::operator t_handler_base_1<t_counted_ptr<t_combat_creature>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_combat_creature>>& t_counted_ptr<t_handler_base_1<t_counted_ptr<t_combat_creature>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, int>* t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, int>& t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, int>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<int>* t_counted_ptr<t_handler_base_1<int>>::operator t_handler_base_1<int>*() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1415a0; map:15644
VA_CHS_1_1_COMPGEN(0x00541ba0, 0x8, VECTOR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_combat_creature>>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 1415a0; map:15644
VA_CHS_1_1_COMPGEN(0x0078bb00, 0x8, VECTOR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_combat_creature>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 13e540; map:15645
VA_CHS_1_1_COMPGEN(0x00541b50, 0x8, VECTOR_DELETING_DTOR, t_fire_shield)

// name:A; map symbol; map:15646
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15647
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_vampirism)

// name:A; map symbol; map:15648
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_delayed_effect)

// name:A; map symbol; map:15649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 13e030; map:15650
VA_CHS_1_1_COMPGEN(0x00541b10, 0x8, VECTOR_DELETING_DTOR, t_devour_end)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1413c0; map:15651
VA_CHS_1_1_COMPGEN(0x00541bc0, 0x8, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 141420; map:15652
VA_CHS_1_1_COMPGEN(0x00541bd0, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15653
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_devour)

// name:A; map symbol; map:15654
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 141380; map:15655
VA_CHS_1_1_COMPGEN(0x00541b60, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 141400; map:15656
VA_CHS_1_1_COMPGEN(0x00541b70, 0x8, VECTOR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:15657
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 141460; map:15658
VA_CHS_1_1_COMPGEN(0x00541b00, 0x8, VECTOR_DELETING_DTOR, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>")

// name:A; map symbol; map:15659
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>")

// === .rdata (36 symbols) ===

// confidence:A; rtti-name; map:43548
DATA_CHS_1_1_COMPGEN(0x008e3a9c, "const t_devour_end::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43549
DATA_CHS_1_1_COMPGEN(0x008e3aa8, "const t_devour_end::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43550
DATA_CHS_1_1_COMPGEN(0x008e3ac4, "const t_devour::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43551
DATA_CHS_1_1_COMPGEN(0x008e3ad0, "const t_devour::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43552
DATA_CHS_1_1_COMPGEN(0x008e3ad8, "const t_fire_shield::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43553
DATA_CHS_1_1_COMPGEN(0x008e3ae4, "const t_fire_shield::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43554
DATA_CHS_1_1_COMPGEN(0x008e3af0, "const t_delayed_effect::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43555
DATA_CHS_1_1_COMPGEN(0x008e3afc, "const t_delayed_effect::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43556
DATA_CHS_1_1_COMPGEN(0x008e3b08, "const t_vampirism::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43557
DATA_CHS_1_1_COMPGEN(0x008e3b14, "const t_vampirism::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43558
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>'}")

// name:A; map symbol; map:43559
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43560
DATA_CHS_1_1_COMPGEN(0x008e3b70, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:B; rtti-order; map:43561
DATA_CHS_1_1_COMPGEN(0x008e3b7c, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43562
DATA_CHS_1_1_COMPGEN(0x008e3ba4, "const t_add_handler<t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43563
DATA_CHS_1_1_COMPGEN(0x008e3bb0, "const t_add_handler<t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43564
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>'}")

// name:A; map symbol; map:43565
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43566
DATA_CHS_1_1_COMPGEN(0x008e3bb8, "const t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>'}")

// confidence:B; rtti-order; map:43567
DATA_CHS_1_1_COMPGEN(0x008e3bc4, "const t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43568
DATA_CHS_1_1_COMPGEN(0x008e3bec, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_abstract_function_1<void, int>'}")

// confidence:B; rtti-order; map:43569
DATA_CHS_1_1_COMPGEN(0x008e3bf8, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43570
DATA_CHS_1_1_COMPGEN(0x008e3b5c, "const t_add_handler<int>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43571
DATA_CHS_1_1_COMPGEN(0x008e3b68, "const t_add_handler<int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43572
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>'}")

// name:A; map symbol; map:43573
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43574
DATA_CHS_1_1_COMPGEN(0x008e3b84, "const t_handler_base_1<t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:B; rtti-order; map:43575
DATA_CHS_1_1_COMPGEN(0x008e3b90, "const t_handler_base_1<t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43576
DATA_CHS_1_1_COMPGEN(0x008e3b98, "const t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`vftable'")

// name:A; map symbol; map:43577
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>'}")

// name:A; map symbol; map:43578
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43579
DATA_CHS_1_1_COMPGEN(0x008e3bcc, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>'}")

// confidence:B; rtti-order; map:43580
DATA_CHS_1_1_COMPGEN(0x008e3bd8, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43581
DATA_CHS_1_1_COMPGEN(0x008e3be0, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`vftable'")

// confidence:A; rtti-name; map:43582
DATA_CHS_1_1_COMPGEN(0x008e3b30, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`vftable'")

// confidence:A; rtti-name; map:43583
DATA_CHS_1_1_COMPGEN(0x008e3b50, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`vftable'")

// === .rdata$r (100 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_devour_end@?%C:\work\game\attack.cpp667622283@@;vft=4e3a9c;col=50cdf0;td=5ac1d8;chd=50ce38;offset=8;cdOffset=0;validated-hierarchy; map:49712
DATA_CHS_1_1_COMPGEN(0x0090cdf0, "const t_devour_end::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_devour_end@?%C:\work\game\attack.cpp667622283@@;bcd=50ce08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49713
DATA_CHS_1_1_COMPGEN(0x0090ce08, "t_devour_end::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_devour_end@?%C:\work\game\attack.cpp667622283@@;vft=4e3a9c;col=50cdf0;td=5ac1d8;chd=50ce38;offset=8;cdOffset=0;validated-hierarchy; map:49714
DATA_CHS_1_1_COMPGEN(0x0090ce20, "t_devour_end::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_devour_end@?%C:\work\game\attack.cpp667622283@@;vft=4e3a9c;col=50cdf0;td=5ac1d8;chd=50ce38;offset=8;cdOffset=0;validated-hierarchy; map:49715
DATA_CHS_1_1_COMPGEN(0x0090ce38, "t_devour_end::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49716
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_devour_end::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_devour@?%C:\work\game\attack.cpp667622283@@;vft=4e3ac4;col=50ce60;td=5ac218;chd=50cea8;offset=8;cdOffset=0;validated-hierarchy; map:49717
DATA_CHS_1_1_COMPGEN(0x0090ce60, "const t_devour::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_devour@?%C:\work\game\attack.cpp667622283@@;bcd=50ce78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49718
DATA_CHS_1_1_COMPGEN(0x0090ce78, "t_devour::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_devour@?%C:\work\game\attack.cpp667622283@@;vft=4e3ac4;col=50ce60;td=5ac218;chd=50cea8;offset=8;cdOffset=0;validated-hierarchy; map:49719
DATA_CHS_1_1_COMPGEN(0x0090ce90, "t_devour::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_devour@?%C:\work\game\attack.cpp667622283@@;vft=4e3ac4;col=50ce60;td=5ac218;chd=50cea8;offset=8;cdOffset=0;validated-hierarchy; map:49720
DATA_CHS_1_1_COMPGEN(0x0090cea8, "t_devour::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49721
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_devour::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fire_shield@?%C:\work\game\attack.cpp667622283@@;vft=4e3ad8;col=50ced0;td=5ac278;chd=50cf30;offset=8;cdOffset=0;validated-hierarchy; map:49722
DATA_CHS_1_1_COMPGEN(0x0090ced0, "const t_fire_shield::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_delayed_effect@@;bcd=50cee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49723
DATA_CHS_1_1_COMPGEN(0x0090cee8, "t_delayed_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fire_shield@?%C:\work\game\attack.cpp667622283@@;bcd=50cf00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49724
DATA_CHS_1_1_COMPGEN(0x0090cf00, "t_fire_shield::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fire_shield@?%C:\work\game\attack.cpp667622283@@;vft=4e3ad8;col=50ced0;td=5ac278;chd=50cf30;offset=8;cdOffset=0;validated-hierarchy; map:49725
DATA_CHS_1_1_COMPGEN(0x0090cf18, "t_fire_shield::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fire_shield@?%C:\work\game\attack.cpp667622283@@;vft=4e3ad8;col=50ced0;td=5ac278;chd=50cf30;offset=8;cdOffset=0;validated-hierarchy; map:49726
DATA_CHS_1_1_COMPGEN(0x0090cf30, "t_fire_shield::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49727
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_fire_shield::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_delayed_effect@@;vft=4e3af0;col=50cf58;td=5ac258;chd=50cf88;offset=8;cdOffset=0;validated-hierarchy; map:49728
DATA_CHS_1_1_COMPGEN(0x0090cf58, "const t_delayed_effect::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_delayed_effect@@;vft=4e3af0;col=50cf58;td=5ac258;chd=50cf88;offset=8;cdOffset=0;validated-hierarchy; map:49729
DATA_CHS_1_1_COMPGEN(0x0090cf70, "t_delayed_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_delayed_effect@@;vft=4e3af0;col=50cf58;td=5ac258;chd=50cf88;offset=8;cdOffset=0;validated-hierarchy; map:49730
DATA_CHS_1_1_COMPGEN(0x0090cf88, "t_delayed_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49731
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_delayed_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_vampirism@?%C:\work\game\attack.cpp667622283@@;vft=4e3b08;col=50cfb0;td=5ac318;chd=50cff8;offset=8;cdOffset=0;validated-hierarchy; map:49732
DATA_CHS_1_1_COMPGEN(0x0090cfb0, "const t_vampirism::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_vampirism@?%C:\work\game\attack.cpp667622283@@;bcd=50cfc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49733
DATA_CHS_1_1_COMPGEN(0x0090cfc8, "t_vampirism::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_vampirism@?%C:\work\game\attack.cpp667622283@@;vft=4e3b08;col=50cfb0;td=5ac318;chd=50cff8;offset=8;cdOffset=0;validated-hierarchy; map:49734
DATA_CHS_1_1_COMPGEN(0x0090cfe0, "t_vampirism::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_vampirism@?%C:\work\game\attack.cpp667622283@@;vft=4e3b08;col=50cfb0;td=5ac318;chd=50cff8;offset=8;cdOffset=0;validated-hierarchy; map:49735
DATA_CHS_1_1_COMPGEN(0x0090cff8, "t_vampirism::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49736
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_vampirism::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49737
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>'}")

// name:A; map symbol; map:49738
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:49739
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49740
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49741
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// name:A; map symbol; map:49742
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49743
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b70;col=50d2a8;td=5ac588;chd=50d2f0;offset=8;cdOffset=0;validated-hierarchy; map:49744
DATA_CHS_1_1_COMPGEN(0x0090d2a8, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;bcd=50d330;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49745
DATA_CHS_1_1_COMPGEN(0x0090d330, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_combat_creature@@@@@@;bcd=50d348;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49746
DATA_CHS_1_1_COMPGEN(0x0090d348, "t_handler_base_1<t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;bcd=50d2c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49747
DATA_CHS_1_1_COMPGEN(0x0090d2c0, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b70;col=50d2a8;td=5ac588;chd=50d2f0;offset=8;cdOffset=0;validated-hierarchy; map:49748
DATA_CHS_1_1_COMPGEN(0x0090d2d8, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b70;col=50d2a8;td=5ac588;chd=50d2f0;offset=8;cdOffset=0;validated-hierarchy; map:49749
DATA_CHS_1_1_COMPGEN(0x0090d2f0, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49750
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3ba4;col=50d398;td=5ac678;chd=50d3e0;offset=8;cdOffset=0;validated-hierarchy; map:49751
DATA_CHS_1_1_COMPGEN(0x0090d398, "const t_add_handler<t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_combat_creature@@@@@@;bcd=50d3b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49752
DATA_CHS_1_1_COMPGEN(0x0090d3b0, "t_add_handler<t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3ba4;col=50d398;td=5ac678;chd=50d3e0;offset=8;cdOffset=0;validated-hierarchy; map:49753
DATA_CHS_1_1_COMPGEN(0x0090d3c8, "t_add_handler<t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3ba4;col=50d398;td=5ac678;chd=50d3e0;offset=8;cdOffset=0;validated-hierarchy; map:49754
DATA_CHS_1_1_COMPGEN(0x0090d3e0, "t_add_handler<t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49755
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49756
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>'}")

// name:A; map symbol; map:49757
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:49758
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49759
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:49760
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:49761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49762
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_1st_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3bb8;col=50d4a0;td=5ac760;chd=50d518;offset=8;cdOffset=0;validated-hierarchy; map:49763
DATA_CHS_1_1_COMPGEN(0x0090d4a0, "const t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;bcd=50d4b8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49764
DATA_CHS_1_1_COMPGEN(0x0090d4b8, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;bcd=50d4d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49765
DATA_CHS_1_1_COMPGEN(0x0090d4d0, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_1st_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;bcd=50d4e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49766
DATA_CHS_1_1_COMPGEN(0x0090d4e8, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_1st_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3bb8;col=50d4a0;td=5ac760;chd=50d518;offset=8;cdOffset=0;validated-hierarchy; map:49767
DATA_CHS_1_1_COMPGEN(0x0090d500, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_1st_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3bb8;col=50d4a0;td=5ac760;chd=50d518;offset=8;cdOffset=0;validated-hierarchy; map:49768
DATA_CHS_1_1_COMPGEN(0x0090d518, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49769
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bec;col=50d540;td=5ac7b0;chd=50d588;offset=8;cdOffset=0;validated-hierarchy; map:49770
DATA_CHS_1_1_COMPGEN(0x0090d540, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;bcd=50d558;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49771
DATA_CHS_1_1_COMPGEN(0x0090d558, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bec;col=50d540;td=5ac7b0;chd=50d588;offset=8;cdOffset=0;validated-hierarchy; map:49772
DATA_CHS_1_1_COMPGEN(0x0090d570, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bec;col=50d540;td=5ac7b0;chd=50d588;offset=8;cdOffset=0;validated-hierarchy; map:49773
DATA_CHS_1_1_COMPGEN(0x0090d588, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49774
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@H@@;vft=4e3b5c;col=50d1f0;td=5ac568;chd=50d238;offset=8;cdOffset=0;validated-hierarchy; map:49775
DATA_CHS_1_1_COMPGEN(0x0090d1f0, "const t_add_handler<int>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@H@@;bcd=50d208;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49776
DATA_CHS_1_1_COMPGEN(0x0090d208, "t_add_handler<int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@H@@;vft=4e3b5c;col=50d1f0;td=5ac568;chd=50d238;offset=8;cdOffset=0;validated-hierarchy; map:49777
DATA_CHS_1_1_COMPGEN(0x0090d220, "t_add_handler<int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@H@@;vft=4e3b5c;col=50d1f0;td=5ac568;chd=50d238;offset=8;cdOffset=0;validated-hierarchy; map:49778
DATA_CHS_1_1_COMPGEN(0x0090d238, "t_add_handler<int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49779
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49780
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>'}")

// name:A; map symbol; map:49781
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// name:A; map symbol; map:49782
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49783
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b84;col=50d318;td=5ac628;chd=50d370;offset=8;cdOffset=0;validated-hierarchy; map:49784
DATA_CHS_1_1_COMPGEN(0x0090d318, "const t_handler_base_1<t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b84;col=50d318;td=5ac628;chd=50d370;offset=8;cdOffset=0;validated-hierarchy; map:49785
DATA_CHS_1_1_COMPGEN(0x0090d360, "t_handler_base_1<t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b84;col=50d318;td=5ac628;chd=50d370;offset=8;cdOffset=0;validated-hierarchy; map:49786
DATA_CHS_1_1_COMPGEN(0x0090d370, "t_handler_base_1<t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49787
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;bcd=50d260;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49788
DATA_CHS_1_1_COMPGEN(0x0090d260, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b98;col=50d290;td=5ac5d8;chd=50d280;offset=0;cdOffset=0;validated-hierarchy; map:49789
DATA_CHS_1_1_COMPGEN(0x0090d278, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b98;col=50d290;td=5ac5d8;chd=50d280;offset=0;cdOffset=0;validated-hierarchy; map:49790
DATA_CHS_1_1_COMPGEN(0x0090d280, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4e3b98;col=50d290;td=5ac5d8;chd=50d280;offset=0;cdOffset=0;validated-hierarchy; map:49791
DATA_CHS_1_1_COMPGEN(0x0090d290, "const t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49792
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>'}")

// name:A; map symbol; map:49793
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:49794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49795
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bcc;col=50d408;td=5ac710;chd=50d430;offset=8;cdOffset=0;validated-hierarchy; map:49796
DATA_CHS_1_1_COMPGEN(0x0090d408, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bcc;col=50d408;td=5ac710;chd=50d430;offset=8;cdOffset=0;validated-hierarchy; map:49797
DATA_CHS_1_1_COMPGEN(0x0090d420, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3bcc;col=50d408;td=5ac710;chd=50d430;offset=8;cdOffset=0;validated-hierarchy; map:49798
DATA_CHS_1_1_COMPGEN(0x0090d430, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49799
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;bcd=50d458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49800
DATA_CHS_1_1_COMPGEN(0x0090d458, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3be0;col=50d488;td=5ac6c0;chd=50d478;offset=0;cdOffset=0;validated-hierarchy; map:49801
DATA_CHS_1_1_COMPGEN(0x0090d470, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3be0;col=50d488;td=5ac6c0;chd=50d478;offset=0;cdOffset=0;validated-hierarchy; map:49802
DATA_CHS_1_1_COMPGEN(0x0090d478, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;vft=4e3be0;col=50d488;td=5ac6c0;chd=50d478;offset=0;cdOffset=0;validated-hierarchy; map:49803
DATA_CHS_1_1_COMPGEN(0x0090d488, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;bcd=50d020;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49804
DATA_CHS_1_1_COMPGEN(0x0090d020, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b30;col=50d050;td=5ac358;chd=50d040;offset=0;cdOffset=0;validated-hierarchy; map:49805
DATA_CHS_1_1_COMPGEN(0x0090d038, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b30;col=50d050;td=5ac358;chd=50d040;offset=0;cdOffset=0;validated-hierarchy; map:49806
DATA_CHS_1_1_COMPGEN(0x0090d040, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;vft=4e3b30;col=50d050;td=5ac358;chd=50d040;offset=0;cdOffset=0;validated-hierarchy; map:49807
DATA_CHS_1_1_COMPGEN(0x0090d050, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;bcd=50d108;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49808
DATA_CHS_1_1_COMPGEN(0x0090d108, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3b50;col=50d138;td=5ac460;chd=50d128;offset=0;cdOffset=0;validated-hierarchy; map:49809
DATA_CHS_1_1_COMPGEN(0x0090d120, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3b50;col=50d138;td=5ac460;chd=50d128;offset=0;cdOffset=0;validated-hierarchy; map:49810
DATA_CHS_1_1_COMPGEN(0x0090d128, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;vft=4e3b50;col=50d138;td=5ac460;chd=50d128;offset=0;cdOffset=0;validated-hierarchy; map:49811
DATA_CHS_1_1_COMPGEN(0x0090d138, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int>::`RTTI Complete Object Locator'")

// === .data (21 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_devour_end@?%C:\work\game\attack.cpp667622283@@;td=5ac1d8;validated-header; map:57935
DATA_CHS_1_1_COMPGEN(0x009ac1d8, "t_devour_end `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_devour@?%C:\work\game\attack.cpp667622283@@;td=5ac218;validated-header; map:57936
DATA_CHS_1_1_COMPGEN(0x009ac218, "t_devour `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_delayed_effect@@;td=5ac258;validated-header; map:57937
DATA_CHS_1_1_COMPGEN(0x009ac258, "t_delayed_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_fire_shield@?%C:\work\game\attack.cpp667622283@@;td=5ac278;validated-header; map:57938
DATA_CHS_1_1_COMPGEN(0x009ac278, "t_fire_shield `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_creature@@;td=5ac2b8;validated-header; map:57939
DATA_CHS_1_1_COMPGEN(0x009ac2b8, "t_combat_creature `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_vampirism@?%C:\work\game\attack.cpp667622283@@;td=5ac318;validated-header; map:57940
DATA_CHS_1_1_COMPGEN(0x009ac318, "t_vampirism `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;td=5ac358;validated-header; map:57941
DATA_CHS_1_1_COMPGEN(0x009ac358, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;td=5ac3b0;validated-header; map:57942
DATA_CHS_1_1_COMPGEN(0x009ac3b0, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// name:A; map symbol; map:57943
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_combat_creature@@@@@@;td=5ac5d8;validated-header; map:57944
DATA_CHS_1_1_COMPGEN(0x009ac5d8, "t_abstract_function_1<void, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_combat_creature@@@@@@;td=5ac628;validated-header; map:57945
DATA_CHS_1_1_COMPGEN(0x009ac628, "t_handler_base_1<t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@V1@@@;td=5ac588;validated-header; map:57946
DATA_CHS_1_1_COMPGEN(0x009ac588, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_combat_creature@@@@@@;td=5ac678;validated-header; map:57947
DATA_CHS_1_1_COMPGEN(0x009ac678, "t_add_handler<t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;td=5ac460;validated-header; map:57948
DATA_CHS_1_1_COMPGEN(0x009ac460, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;td=5ac4b8;validated-header; map:57949
DATA_CHS_1_1_COMPGEN(0x009ac4b8, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// name:A; map symbol; map:57950
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int), t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@H@@;td=5ac6c0;validated-header; map:57951
DATA_CHS_1_1_COMPGEN(0x009ac6c0, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;td=5ac710;validated-header; map:57952
DATA_CHS_1_1_COMPGEN(0x009ac710, "t_handler_base_2<t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_1st_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@V1@H@@;td=5ac760;validated-header; map:57953
DATA_CHS_1_1_COMPGEN(0x009ac760, "t_add_1st_handler_2<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@H@@;td=5ac7b0;validated-header; map:57954
DATA_CHS_1_1_COMPGEN(0x009ac7b0, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@H@@;td=5ac568;validated-header; map:57955
DATA_CHS_1_1_COMPGEN(0x009ac568, "t_add_handler<int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60066
DATA_CHS_1_1(0x009ed588)
t_external_string const k_combat_action_cause_effect; // Initial value unavailable.
