// script_targeting.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/20 (A:9 B:2 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62915; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b10a0, 0x15, STATIC_INIT_DISPATCH, "script_targeting#1")

// name:C; dyninit; see ledger; map:62916
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_targeting#1")

// confidence:A; read; switch of ten hero targets: the hero itself, then any, strongest or weakest hero of three creature arrays; the const body, called by the evaluates and by 3b11a0; map:36627
VA_CHS_1_1(0x007b10c0, 0xe0)
t_hero const* select_hero_by_target(
    t_script_hero_target arg_0,
    t_creature_array const* arg_1,
    t_hero const* arg_2,
    t_creature_array const* arg_3,
    t_creature_array const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; pushes its three stack arguments again and calls 3b10c0; called by the hero actions: the non-const overload; map:36628
VA_CHS_1_1(0x007b11a0, 0x17)
t_hero* select_hero_by_target(
    t_script_hero_target arg_0,
    t_creature_array* arg_1,
    t_hero* arg_2,
    t_creature_array* arg_3,
    t_creature_array* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; target 0 player or owner of the object, 1 current player, 2 other player, else player number target - 3; called by const evaluates and by the player action executes; shares its body with map 36630; map:36629
VA_CHS_1_1(0x007b11c0, 0x74)
t_player const* select_player_by_target(
    t_script_player_target arg_0,
    t_adventure_map const* arg_1,
    t_owned_adv_object const* arg_2,
    t_player const* arg_3,
    t_player const* arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player* select_player_by_target(
    t_script_player_target arg_0,
    t_adventure_map* arg_1,
    t_owned_adv_object* arg_2,
    t_player* arg_3,
    t_player* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; switch of four stack targets over three creature arrays, called by the const evaluates 3a7e60, 3a7ed0, 3a7f70; map:36631
VA_CHS_1_1(0x007b1240, 0x44)
t_creature_array const* select_creature_array_by_target(
    t_script_stack_target arg_0,
    t_creature_array const* arg_1,
    t_creature_array const* arg_2,
    t_creature_array const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; same switch of four stack targets as 3b1240 with other registers, called by the execute functions of the stack actions: the non-const overload; map:36632
VA_CHS_1_1(0x007b1290, 0x44)
t_creature_array* select_creature_array_by_target(
    t_script_stack_target arg_0,
    t_creature_array* arg_1,
    t_creature_array* arg_2,
    t_creature_array* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; three army targets over three creature arrays, called by the const evaluates of the army expressions; map:36633
VA_CHS_1_1(0x007b12e0, 0x33)
t_creature_array const* select_army_by_target(
    t_script_army_target arg_0,
    t_creature_array const* arg_1,
    t_creature_array const* arg_2,
    t_creature_array const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; same three army targets as 3b12e0 with other registers, called by the execute functions of the army actions: the non-const overload; map:36634
VA_CHS_1_1(0x007b1320, 0x2e)
t_creature_array* select_army_by_target(
    t_script_army_target arg_0,
    t_creature_array* arg_1,
    t_creature_array* arg_2,
    t_creature_array* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; null test, check_hero_levels(true), get_army through slot 2, then t_adventure_frame::update_army; called after the scripts of adventure objects; map:36635
VA_CHS_1_1(0x007b1350, 0x3e)
void post_execute_validate(t_creature_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each creature of the context army with a hero: skips dead ones by event 1 and the array argument, t_hero::execute_script(event, context), then updates armies and process_continuous_events; map:36636
VA_CHS_1_1(0x007b1390, 0x1b5)
void execute_hero_script(
    t_hero_scriptable_event arg_0,
    t_script_context_hero const& arg_1,
    t_creature_array const* arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62917; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1550, 0x20)
// script_targeting$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62919; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1570, 0x5c)
// script_targeting$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_targeting$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_targeting$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_targeting$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color get_player_color(t_script_player_target arg_0)
{
    // Body unavailable.
}

// === .data (2 symbols) ===

// name:A; map symbol; map:59487
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "target >= k_script_player_target...")

// name:A; map symbol; map:59488
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_target_type....")
