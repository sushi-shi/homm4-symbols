// report_combat_results.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/56 (A:13 B:2 C:16); unaccounted 25; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (56 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63480; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f5d0, 0x15, STATIC_INIT_DISPATCH, "report_combat_results#1")

// name:C; dyninit; see ledger; map:63481
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "report_combat_results#1")

// confidence:A; read; gives every artifact of the list to the first living hero, any hero or a t_stack_with_backpack of the army and clears the list; map:33070
VA_CHS_1_1(0x0077f5f0, 0x1c8)
void auto_distribute_booty(t_creature_array& arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63482; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f7c0, 0x11, STATIC_INIT_DISPATCH, "report_combat_results#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:63483; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f7e0, 0xd2, STATIC_CTOR, "report_combat_results#2")

// name:C; dyninit; see ledger; map:63484
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "report_combat_results#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63485; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f8c0, 0xa, STATIC_DTOR, "report_combat_results#2")

// confidence:C; dyninit-init; owner-conf-C; map:63486; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f8d0, 0x11, STATIC_INIT_DISPATCH, "report_combat_results#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:63487; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f8f0, 0xd2, STATIC_CTOR, "report_combat_results#3")

// name:C; dyninit; see ledger; map:63488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "report_combat_results#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63489; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f9d0, 0xa, STATIC_DTOR, "report_combat_results#3")

// confidence:C; dyninit-init; owner-conf-C; map:63490; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f9e0, 0x11, STATIC_INIT_DISPATCH, "report_combat_results#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:63491; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077fa00, 0xd2, STATIC_CTOR, "report_combat_results#4")

// name:C; dyninit; see ledger; map:63492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "report_combat_results#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:63493; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077fae0, 0xa, STATIC_DTOR, "report_combat_results#4")

// confidence:A; read; strongest hero with skill 0x17 (resurrection): adds the lost creatures times skill power / 100 to the result array and on request to the army, returns the hero; ret 8; map:33071
VA_CHS_1_1(0x0077faf0, 0xfb)
t_hero* do_resurrection(
    t_creature_array& arg_0,
    t_creature_array const& arg_1,
    t_creature_array& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; strongest hero with skill 0x1d (necromancy) and the player's amplifier bonus turn lost hit points into undead of the table 9c8fd8 added to the array; ret 0xc; map:33072
VA_CHS_1_1(0x0077fbf0, 0x1db)
void do_necromancy(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_creature_array const& arg_2,
    t_hero** arg_3,
    t_creature_array& arg_4
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63494; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077fdd0, 0x11, STATIC_INIT_DISPATCH, "report_combat_results#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:63495; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077fdf0, 0xd2, STATIC_CTOR, "report_combat_results#5")

// name:C; dyninit; see ledger; map:63496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "report_combat_results#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:63497; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077fed0, 0xa, STATIC_DTOR, "report_combat_results#5")

// confidence:A; read; calls strip_of_artifacts for each occupied stack of the 7 in the array; map:33073
VA_CHS_1_1(0x0077fee0, 0x31)
void strip_artifacts(t_creature_array& arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; moves the backpack artifacts of a stack and, for a hero, those of the 14 equipment slots to the artifact list; map:63498
VA_CHS_1_1(0x0077ff20, 0x226)
static void strip_of_artifacts(t_creature_stack* arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stops the music, creates a t_combat_results_dialog from all its arguments, runs it modal and starts the music again; ret 0x18; map:33074
VA_CHS_1_1(0x00780150, 0x106)
void report_combat_results(
    t_creature_array** arg_0,
    t_player** arg_1,
    t_creature_array* arg_2,
    t_combat_result arg_3,
    t_window* arg_4,
    t_town const* arg_5,
    t_adv_map_point const& arg_6,
    t_counted_ptr<t_creature_stack> (& arg_7)[2]
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63499; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00780260, 0x11, STATIC_INIT_DISPATCH, "report_combat_results#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:63500; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00780280, 0xd2, STATIC_CTOR, "report_combat_results#6")

// name:C; dyninit; see ledger; map:63501
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "report_combat_results#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:63502; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00780360, 0xa, STATIC_DTOR, "report_combat_results#6")

// confidence:A; read; sets heroes dead and clears creatures of the losing side by the result (0, 4, 8 both), looks up the nearest town for the message and calls resurrect_heroes; ret 0x14; map:33075
VA_CHS_1_1(0x00780370, 0x5bf)
void post_process_combat_results(
    t_creature_array** arg_0,
    t_player** arg_1,
    t_creature_array* arg_2,
    t_combat_result arg_3,
    t_adv_map_point const& arg_4,
    t_window* arg_5,
    t_town const* arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void kill_heroes(t_creature_array& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switch over the combat result: check_for_prisoners, transfer to the nearest town (1, 5), retreat (2, 3, 6, 7) or strip both armies (8); ret 0x2c and a by-value artifact list fit this signature, distribute_booty needs 0x38; map:33076
VA_CHS_1_1(0x00780930, 0x644)
void post_process_apply_combat_surrender(
    t_creature_array** arg_0,
    t_player** arg_1,
    t_creature_array* arg_2,
    t_combat_result arg_3,
    t_adv_map_point const& arg_4,
    t_window* arg_5,
    t_town* arg_6,
    t_artifact_list arg_7,
    bool const* arg_8,
    t_counted_ptr<t_army>& arg_9
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void distribute_booty(
    t_window* arg_0,
    t_creature_array* arg_1,
    t_player* arg_2,
    t_creature_array* arg_3,
    t_player* arg_4,
    bool arg_5,
    t_adv_map_point arg_6,
    t_adv_map_point arg_7,
    t_artifact_list& arg_8,
    t_adventure_map* arg_9
)
{
    // Body unavailable.
}

// confidence:A; read; strips the loser's artifacts, finds the winner's nearest town if none is given and moves the captured heroes there as prisoners, with a message; ret 0x14; map:63505
VA_CHS_1_1(0x00780f80, 0x660)
static void check_for_prisoners(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_creature_array& arg_2,
    t_player* arg_3,
    t_adv_map_point const& arg_4,
    t_town* arg_5,
    t_artifact_list& arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void grab_artifacts(t_creature_array** arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears every non-hero stack, leaves live heroes one hit point (get_hit_points - 1 at +0x790), then calls the town transfer 381610; run for the retreat results 1 and 5; map:63507
VA_CHS_1_1(0x00781770, 0x8b)
static void retreat_army(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_adv_map_point const& arg_2,
    t_town const* arg_3,
    t_counted_ptr<t_army>& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls find_nearest_town, builds a new t_army from the array, hands it to the owner, places it with vslot +0x6c and visits the town; surrender results 2,3,6,7 of 380930 call it directly; map:63508
VA_CHS_1_1(0x00781610, 0x153)
static void transfer_army_to_nearest_town(
    t_creature_array* arg_0,
    t_player* arg_1,
    t_adv_map_point const& arg_2,
    t_town const* arg_3,
    t_counted_ptr<t_army>& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void surrender_army(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_adv_map_point const& arg_2,
    t_town const* arg_3,
    bool arg_4,
    t_counted_ptr<t_army>& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; add_defeated_hero for heroes of ownerless sides, then post_combat_victor for side 0 (result 4..7) or side 1 (result 0..3); map:33077
VA_CHS_1_1(0x00781800, 0x106)
void post_process_apply_combat_results(
    t_creature_array** arg_0,
    t_player** arg_1,
    t_creature_array const* arg_2,
    t_combat_result arg_3,
    t_adv_map_point const& arg_4,
    t_window* arg_5,
    t_town* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; do_resurrection, do_necromancy, t_dialog_necromancy, add_experience scaled by get_monster_difficulty and visit_town for the winner; map:63510
VA_CHS_1_1(0x00781910, 0x31d)
static void post_combat_victor(
    t_creature_array& arg_0,
    t_player* arg_1,
    t_creature_array const& arg_2,
    t_creature_array const& arg_3,
    t_town* arg_4,
    t_window* arg_5
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63511; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00781c30, 0x20)
// report_combat_results$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63513; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00781c50, 0x5c)
// report_combat_results$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// report_combat_results$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// report_combat_results$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// report_combat_results$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_results_dialog>::~t_counted_ptr<t_combat_results_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_side other_side(t_combat_side arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_prisoner::t_town_prisoner()
{
    // Body unavailable.
}

// name:A; map symbol; map:33081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_necromancy>::~t_counted_ptr<t_dialog_necromancy>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>& t_counted_ptr<t_hero>::operator=(t_hero* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_necromancy>::t_counted_ptr<t_dialog_necromancy>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_necromancy>& t_counted_ptr<t_dialog_necromancy>::operator=(t_dialog_necromancy* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_necromancy* t_counted_ptr<t_dialog_necromancy>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_results_dialog>::t_counted_ptr<t_combat_results_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_results_dialog>& t_counted_ptr<t_combat_results_dialog>::operator=(
    t_combat_results_dialog* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_results_dialog* t_counted_ptr<t_combat_results_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33089
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_side enum_incr(t_combat_side& arg_0)
{
    // Body unavailable.
}
