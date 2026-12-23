// run_combat.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/24 (A:5 B:2 C:3); unaccounted 14; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63360; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078bb10, 0x15, STATIC_INIT_DISPATCH, "run_combat#1")

// name:C; dyninit; see ledger; map:63361
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "run_combat#1")

// confidence:C; dyninit-init; owner-conf-C; map:63362; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078bb30, 0x16, STATIC_INIT_DISPATCH, "run_combat#2")

// name:C; dyninit; see ledger; map:63363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "run_combat#2")

// name:C; dyninit; see ledger; map:63364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "run_combat#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63365; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078bb50, 0xa, STATIC_DTOR, "run_combat#2")

// confidence:A; read; inlined inc_battle_score with calculate_battle_victory_points for the winner, then execute_hero_script 1 for both and 2 for the winner; map:33399
VA_CHS_1_1(0x0078bb60, 0x1e7)
void run_result_scripts(t_combat_context& arg_0, t_creature_array const* arg_1, t_combat_result arg_2)
{
    // Body unavailable.
}

// confidence:A; read; tells the context on_combat_end (+0xc), restores the cursor, updates the armies and triggers their events, checking is_game_over between steps; map:33400
VA_CHS_1_1(0x0078bd50, 0x270)
void on_combat_end(t_combat_context& arg_0, t_combat_result arg_1, t_counted_ptr<t_army> arg_2)
{
    // Body unavailable.
}

// confidence:A; read; execute_hero_script 0, handles an empty defender, runs the combat window or t_simulated_combat, then calls run_result_scripts, the post process functions and on_combat_end; map:33401
VA_CHS_1_1(0x0078bfc0, 0x81e)
void run_combat(t_combat_context& arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; constructs a t_combat_window on the context in ECX, start, run_modal, returns its result at +0x154; called by net_combat_start; map:33402
VA_CHS_1_1(0x0078c800, 0xbe)
t_combat_result run_combat_remote(t_combat_context& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the global window is set moves the two received armies into the stored arrays and closes it with the result in ECX; called by net_combat_results; map:33403
VA_CHS_1_1(0x0078c8c0, 0x3a)
void run_combat_apply_remote_results(t_combat_result arg_0, t_creature_array& arg_1, t_creature_array& arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63366; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078c900, 0x20)
// run_combat$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63368; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078c920, 0x5c)
// run_combat$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// run_combat$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// run_combat$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// run_combat$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::inc_battle_score(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context::was_cursor_visible() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_context::set_cursor_visible(bool arg_0)
{
    // Body unavailable.
}

// === .data (2 symbols) ===

// name:A; map symbol; map:59064
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "score >= 0")

// name:A; map symbol; map:59065
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\player.h")

// === .bss (3 symbols) ===

// name:A; map symbol; map:60338
DATA_CHS_1_1(UNACCOUNTED)
// t_creature_array*g_waiting_attacker_ptr

// name:A; map symbol; map:60339
DATA_CHS_1_1(UNACCOUNTED)
t_counted_ptr<t_basic_dialog> g_waiting_dialog_ptr; // Initial value unavailable.

// name:A; map symbol; map:60340
DATA_CHS_1_1(UNACCOUNTED)
// t_creature_array*g_waiting_defender_ptr
