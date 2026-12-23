// army_mover.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 73/106 (A:49 B:17 C:7); unaccounted 33; skipped std 27.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (84 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69481; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00530a50, 0x15, STATIC_INIT_DISPATCH, "army_mover#1")

// name:C; dyninit; see ledger; map:69482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "army_mover#1")

// confidence:A; read; four stack arguments: zeroes the members, stores the t_army_mover vftables and calls initialize with the arguments and true; map:14610
VA_CHS_1_1(0x00530a70, 0x112)
t_army_mover::t_army_mover(
    t_adventure_map_window* arg_0,
    t_army* arg_1,
    bool arg_2,
    t_adventure_path_finder const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; no arguments: same member setup and t_army_mover vftables without initialize; called by the t_replay_mover ctor; map:14611
VA_CHS_1_1(0x00530bb0, 0xc4)
t_army_mover::t_army_mover()
{
    // Body unavailable.
}

// confidence:A; read; five stack arguments: stores window +0x100, counted army +0x34 and flag +0x61, copies the path finder's path, checks each step for enemies and stealth, starts the first move with prepare_move(0); map:14612
VA_CHS_1_1(0x00530c80, 0xab4)
void t_army_mover::initialize(
    t_adventure_map_window* arg_0,
    t_army* arg_1,
    bool arg_2,
    t_adventure_path_finder const* arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int compute_overall_distance(t_adventure_path const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_army_mover vftables, frees the vector +0xa0, sound +0x98, path +0x84, the counted pointers +0x68 and +0x34, then ~t_idle_processor; map:14613
VA_CHS_1_1(0x00531740, 0x10a)
t_army_mover::~t_army_mover()
{
    // Body unavailable.
}

// name:A; map symbol; map:14614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army* t_army_mover::get_army() const
{
    // Body unavailable.
}

// confidence:A; read; slot 7, called by initialize and do_hidden_move: advances the path index +0xac, tests fog of war, sets the step length 0x20 or 0x30 and turns the actor to the point's direction; no loop, reads no time; map:14615
VA_CHS_1_1(0x00531850, 0xda)
void t_army_mover::start_new_square()
{
    // Body unavailable.
}

// confidence:A; read; takes the frame number: chooses start, walk or stop action and frame counts from the actor model and distance, sets the frame delay from the army or enemy animation speed; map:14616
VA_CHS_1_1(0x00531930, 0x46c)
void t_army_mover::prepare_move(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_army_mover, not used by the enemy movers: stores the new distance in +0x64 and calls change_movement of the army with the negative difference; map:14617
VA_CHS_1_1(0x00531da0, 0x3a)
void t_army_mover::expend_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14618
VA_CHS_1_1(0x00531de0, 0x9a)
void t_army_mover::activate_trigger()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vftables: hides the move when enemy moves are not shown, then loops over do_hidden_move or do_movement until visible or done; map:14619
VA_CHS_1_1(0x00531e80, 0x66)
void t_army_mover::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; profile marker "finish path": calls end_move 133ba0, turns the army to the last direction, activates the trigger, leaves the boat, then calls virtuals trigger_event and on_end; map:14620
VA_CHS_1_1(0x00531ef0, 0x386)
void t_army_mover::finish_path()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69484; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532280, 0xa)
// t_army_mover::finish_path$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69485; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532290, 0xa)
// t_army_mover::finish_path$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; profile marker "do hidden movement": moves the army square by square without drawing until it becomes visible or the path ends in finish_path; map:14621
VA_CHS_1_1(0x005322a0, 0x497)
void t_army_mover::do_hidden_move()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69486; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532740, 0xa)
// t_army_mover::do_hidden_move$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69487; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532750, 0xa)
// t_army_mover::do_hidden_move$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; profile marker "do movement": steps the frame offset for the elapsed time, calls enter_new_square in the middle of a square, then finish_path or the next square; map:14622
VA_CHS_1_1(0x00532760, 0x53d)
void t_army_mover::do_movement()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69488; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532ca0, 0xa)
// t_army_mover::do_movement$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:69489; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00532cb0, 0xa)
// t_army_mover::do_movement$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by do_movement half way: subtracts the screen distance from the offset, moves the army to the next path point, centers the view, updates walking sound; map:14623
VA_CHS_1_1(0x00532cc0, 0x5ab)
void t_army_mover::enter_new_square()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69490; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00533270, 0xa)
// t_army_mover::enter_new_square$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; takes one army: for each hero of the moving army t_hero::mark_eluded(army) adds a quarter of its experience value and sums it in the hero vector +0xa0; map:14624
VA_CHS_1_1(0x00533280, 0x219)
void t_army_mover::mark_eluded_army(t_army const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69491; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005334a0, 0xa)
// t_army_mover::mark_eluded_army$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; virtual slot 4: with stealth above 0 scans the tiles two squares around the army and calls mark_eluded_army for each neutral army with a lower stealth detection; map:14625
VA_CHS_1_1(0x005334b0, 0x217)
void t_army_mover::mark_eluded_armies()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69492; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005336d0, 0x11, STATIC_INIT_DISPATCH, "army_mover#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:69493; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005336f0, 0xd2, STATIC_CTOR, "army_mover#2")

// name:C; dyninit; see ledger; map:69494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_mover#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69495; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005337d0, 0xa, STATIC_DTOR, "army_mover#2")

// confidence:C; dyninit-init; owner-conf-C; map:69496; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005337e0, 0x11, STATIC_INIT_DISPATCH, "army_mover#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:69497; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00533800, 0xd2, STATIC_CTOR, "army_mover#3")

// name:C; dyninit; see ledger; map:69498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_mover#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:69499; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005338e0, 0xa, STATIC_DTOR, "army_mover#3")

// confidence:A; read; for a local human shows a t_basic_dialog with the experience each hero in +0xa0 earned by eluding, then check_hero_levels and empties the vector; called by end_move 133ba0, in no vtable; map:14626
VA_CHS_1_1(0x005338f0, 0x2aa)
void t_army_mover::report_stealth()
{
    // Body unavailable.
}

// confidence:A; read; profile marker "end move": record_mover_event, sets done +0x5c, stops the actor and the walking sound, halt_movement of the window, then report_stealth 1338f0; no vtable slot, so not the virtual trigger_event; map:14627
VA_CHS_1_1(0x00533ba0, 0x23c)
void t_army_mover::end_move()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:69500; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00533de0, 0xa)
// t_army_mover::end_move$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; if not done (+0x5c) runs end_move, trigger_event, activate_trigger when the army stands on the target, and on_end while keeping mover and frame alive; called by both halt_movement functions; map:14628
VA_CHS_1_1(0x00533df0, 0x127)
void t_army_mover::cancel_move()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14629
VA_CHS_1_1(0x00533f20, 0x121)
void t_army_mover::on_end()
{
    // Body unavailable.
}

// confidence:A; read; virtual slot 8: under the guard flag +0x5e calls t_army::trigger_events for the moved army, then clear_selection and on_end if the move ended meanwhile; map:14630
VA_CHS_1_1(0x00534050, 0x11c)
void t_army_mover::trigger_event()
{
    // Body unavailable.
}

// confidence:A; read; returns the byte +0x5c that end_move sets to 1; polled by attempt_move around process_message; map:14631
VA_CHS_1_1(0x00534170, 0x4)
bool t_army_mover::is_done() const
{
    // Body unavailable.
}

// confidence:A; read; returns the byte +0x54 cleared by initialize; attempt_move asks it before it reads the actual destination; map:14632
VA_CHS_1_1(0x00534180, 0x4)
bool t_army_mover::is_multiple_turn_move() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the map point at +0x24; attempt_move uses it only after is_multiple_turn_move is true; map:14633
VA_CHS_1_1(0x00534190, 0x4)
t_adv_map_point const& t_army_mover::get_actual_destination() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army_mover::on_starting_new_square()
{
    // Body unavailable.
}

// confidence:A; read; calls the t_army_mover ctor with window, army, false and 0 and stores both t_enemy_army_mover vftables, ret 8; map:14635
VA_CHS_1_1(0x005341a0, 0x2b)
t_enemy_army_mover::t_enemy_army_mover(t_adventure_map_window* arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; the inlined ~t_army_mover body with the base vftables; called only by 1341d0, the deleting dtor in slot 0 of t_enemy_army_mover; map:14636
VA_CHS_1_1(0x005341f0, 0x11a)
t_enemy_army_mover::~t_enemy_army_mover()
{
    // Body unavailable.
}

// name:A; map symbol; map:14637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_enemy_army_mover::expend_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14638
VA_CHS_1_1(0x00534310, 0x90)
void t_enemy_army_mover::on_end()
{
    // Body unavailable.
}

// confidence:A; read; t_army_mover ctor with false and 0, stores the t_enemy_army_attack vftables and the counted defending army in +0x104; map:14639
VA_CHS_1_1(0x005343a0, 0xa1)
t_enemy_army_attack::t_enemy_army_attack(t_adventure_map_window* arg_0, t_army* arg_1, t_army* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_enemy_army_attack vftables, releases the army +0x104, then the inlined ~t_army_mover body; map:14640
VA_CHS_1_1(0x00534470, 0x144)
t_enemy_army_attack::~t_enemy_army_attack()
{
    // Body unavailable.
}

// confidence:A; read; guards with +0x5e, takes the direction between the two armies +0x34 and +0x104 and calls t_army::touch_armies; slot 2 of t_enemy_army_attack, over t_army_mover::activate_trigger; map:14641
VA_CHS_1_1(0x005345c0, 0xdb)
void t_enemy_army_attack::activate_trigger()
{
    // Body unavailable.
}

// confidence:A; read; if the game goes on and the army still exists, moves it on to point +0x74 with move_enemy_army, else clear_enemy_attack; slot 5 of t_enemy_army_attack; map:14642
VA_CHS_1_1(0x005346a0, 0xfc)
void t_enemy_army_attack::on_end()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69501; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00534820, 0x20)
// army_mover$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69503; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00534840, 0x5c)
// army_mover$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_mover$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_mover$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_mover$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:14643
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_mover)

// confidence:A; read; slot 0 of both t_army_mover vftables: calls ~t_army_mover 131740 and frees on bit 0; shares its body with map 14643; map:14644
VA_CHS_1_1_COMPGEN(0x00530b90, 0x1e, SCALAR_DELETING_DTOR, t_army_mover)

// name:A; map symbol; map:14645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_processor_no_delay::~t_idle_processor_no_delay()
{
    // Body unavailable.
}

// name:A; map symbol; map:14646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array const& t_adventure_ai::get_boat_cost() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_tile::ai_get_shipyard_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path::t_adventure_path(t_adventure_path const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; multiplies both ints of the point in EDX by the stack int into the hidden result in ECX; add_drift_window multiplies the window's drift +0xe0 by +0xf0 with it; map:14649
VA_CHS_1_1(0x00552640, 0x1b)
t_screen_point operator*(t_screen_point const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:14650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point& t_screen_point::operator*=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_action_id t_actor::get_action() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor::get_frame_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor::get_frame_delay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_idle_processor::get_delay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_idle_processor::get_next_time() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
long elapsed_time(unsigned long arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:14657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor::get_frame() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_managed_sound::set_position(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14659
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_enemy_army_mover)

// confidence:A; read; slot 0 of both t_enemy_army_mover vftables: calls its dtor 1341f0 and frees on bit 0; shares its body with map 14659; map:14660
VA_CHS_1_1_COMPGEN(0x005341d0, 0x1e, VECTOR_DELETING_DTOR, t_enemy_army_mover)

// name:A; map symbol; map:14661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_enemy_army_attack)

// confidence:A; read; slot 0 of both t_enemy_army_attack vftables: calls its dtor 134470 and frees on bit 0; shares its body with map 14661; map:14662
VA_CHS_1_1_COMPGEN(0x00534450, 0x1e, VECTOR_DELETING_DTOR, t_enemy_army_attack)

// name:A; map symbol; map:14683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>::t_counted_ptr<t_managed_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>& t_counted_ptr<t_managed_sound>::operator=(t_managed_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_managed_sound* t_counted_ptr<t_managed_sound>::operator->() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x1c and jumps to 1341d0; map:14692
VA_CHS_1_1_COMPGEN(0x005348b0, 0x8, VECTOR_DELETING_DTOR, t_enemy_army_mover)

// confidence:A; thunk; adjusts this by 0x1c and jumps to 134450; map:14693
VA_CHS_1_1_COMPGEN(0x005348c0, 0x8, VECTOR_DELETING_DTOR, t_enemy_army_attack)

// name:A; map symbol; map:14694
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_mover)

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:43466
DATA_CHS_1_1_COMPGEN(0x008e285c, "const t_army_mover::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43467
DATA_CHS_1_1_COMPGEN(0x008e2864, "const t_army_mover::`vftable'{for `t_idle_processor_no_delay'}")

// confidence:A; rtti-name; map:43468
DATA_CHS_1_1_COMPGEN(0x008e288c, "const t_enemy_army_mover::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43469
DATA_CHS_1_1_COMPGEN(0x008e2894, "const t_enemy_army_mover::`vftable'{for `t_idle_processor_no_delay'}")

// confidence:A; rtti-name; map:43470
DATA_CHS_1_1_COMPGEN(0x008e28bc, "const t_enemy_army_attack::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:43471
DATA_CHS_1_1_COMPGEN(0x008e28c4, "const t_enemy_army_attack::`vftable'{for `t_idle_processor_no_delay'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_mover@@;vft=4e285c;col=50b530;td=5a4558;chd=50b560;offset=28;cdOffset=0;validated-hierarchy; map:49392
DATA_CHS_1_1_COMPGEN(0x0090b530, "const t_army_mover::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_mover@@;vft=4e285c;col=50b530;td=5a4558;chd=50b560;offset=28;cdOffset=0;validated-hierarchy; map:49393
DATA_CHS_1_1_COMPGEN(0x0090b548, "t_army_mover::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_mover@@;vft=4e285c;col=50b530;td=5a4558;chd=50b560;offset=28;cdOffset=0;validated-hierarchy; map:49394
DATA_CHS_1_1_COMPGEN(0x0090b560, "t_army_mover::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49395
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army_mover::`RTTI Complete Object Locator'{for `t_idle_processor_no_delay'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_enemy_army_mover@@;vft=4e288c;col=50b588;td=5a9bd8;chd=50b5d0;offset=28;cdOffset=0;validated-hierarchy; map:49396
DATA_CHS_1_1_COMPGEN(0x0090b588, "const t_enemy_army_mover::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_enemy_army_mover@@;bcd=50b5a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49397
DATA_CHS_1_1_COMPGEN(0x0090b5a0, "t_enemy_army_mover::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_enemy_army_mover@@;vft=4e288c;col=50b588;td=5a9bd8;chd=50b5d0;offset=28;cdOffset=0;validated-hierarchy; map:49398
DATA_CHS_1_1_COMPGEN(0x0090b5b8, "t_enemy_army_mover::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_enemy_army_mover@@;vft=4e288c;col=50b588;td=5a9bd8;chd=50b5d0;offset=28;cdOffset=0;validated-hierarchy; map:49399
DATA_CHS_1_1_COMPGEN(0x0090b5d0, "t_enemy_army_mover::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49400
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_enemy_army_mover::`RTTI Complete Object Locator'{for `t_idle_processor_no_delay'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_enemy_army_attack@@;vft=4e28bc;col=50b5f8;td=5a9c00;chd=50b648;offset=28;cdOffset=0;validated-hierarchy; map:49401
DATA_CHS_1_1_COMPGEN(0x0090b5f8, "const t_enemy_army_attack::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_enemy_army_attack@@;bcd=50b610;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49402
DATA_CHS_1_1_COMPGEN(0x0090b610, "t_enemy_army_attack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_enemy_army_attack@@;vft=4e28bc;col=50b5f8;td=5a9c00;chd=50b648;offset=28;cdOffset=0;validated-hierarchy; map:49403
DATA_CHS_1_1_COMPGEN(0x0090b628, "t_enemy_army_attack::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_enemy_army_attack@@;vft=4e28bc;col=50b5f8;td=5a9c00;chd=50b648;offset=28;cdOffset=0;validated-hierarchy; map:49404
DATA_CHS_1_1_COMPGEN(0x0090b648, "t_enemy_army_attack::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49405
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_enemy_army_attack::`RTTI Complete Object Locator'{for `t_idle_processor_no_delay'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_enemy_army_mover@@;td=5a9bd8;validated-header; map:57857
DATA_CHS_1_1_COMPGEN(0x009a9bd8, "t_enemy_army_mover `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_enemy_army_attack@@;td=5a9c00;validated-header; map:57858
DATA_CHS_1_1_COMPGEN(0x009a9c00, "t_enemy_army_attack `RTTI Type Descriptor'")
