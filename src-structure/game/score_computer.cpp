// score_computer.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\score_computer.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/28 (A:4 B:2 C:5); unaccounted 17; skipped std 16.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63209; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00798980, 0x15, STATIC_INIT_DISPATCH, "score_computer#1")

// name:C; dyninit; see ledger; map:63210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "score_computer#1")

// confidence:C; dyninit-init; owner-conf-C; map:63211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007989a0, 0x16, STATIC_INIT_DISPATCH, "score_computer#2")

// name:C; dyninit; see ledger; map:63212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "score_computer#2")

// name:C; dyninit; see ledger; map:63213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "score_computer#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63214; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007989c0, 0xa, STATIC_DTOR, "score_computer#2")

// confidence:C; dyninit-init; owner-conf-C; map:63215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007989d0, 0x16, STATIC_INIT_DISPATCH, "score_computer#3")

// name:C; dyninit; see ledger; map:63216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "score_computer#3")

// name:C; dyninit; see ledger; map:63217
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "score_computer#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63218; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007989f0, 0xa, STATIC_DTOR, "score_computer#3")

// confidence:A; read; clears t_final_scores, takes map size and difficulty and calls tally_army for the armies, towns, garrisons, sanctuaries and caravans of the team's players; map:33641
VA_CHS_1_1(0x00798a00, 0x7fe)
void calculate_scores(t_adventure_map const& arg_0, int arg_1, t_final_scores& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:63219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void tally_player_armies(t_player& arg_0, t_final_scores& arg_1, t_map_size arg_2)
{
    // Body unavailable.
}

// confidence:A; read; keeps the strongest hero of the creature array at t_final_scores+0x64 with the name, adds creature value times count at +0x6c and artifact values by map size at +4; map:63220
VA_CHS_1_1(0x00799200, 0x260)
static void tally_army(
    t_creature_array const& arg_0,
    t_player& arg_1,
    t_map_size arg_2,
    t_final_scores& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_artifact_value(t_artifact const& arg_0, t_map_size arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sorts the 0x43 creature types by value and returns the one at rank * 0x42 / count, rounded and clamped; map:33642
VA_CHS_1_1(0x007994b0, 0x28b)
t_creature_type get_rank_creature(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63222; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00799770, 0x20)
// score_computer$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63224; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007999a0, 0x5c)
// score_computer$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// score_computer$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// score_computer$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// score_computer$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_player::get_battle_score() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_player::get_battles_won() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_player::get_quests_completed_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_garrisonable_adv_object* t_counted_ptr<t_ownable_garrisonable_adv_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sanctuary* t_counted_ptr<t_sanctuary>::get() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares the creature traits' dword at +0x74 and breaks ties by the smaller type; ret 8 with an unused this; map:33658
VA_CHS_1_1(0x00799460, 0x41)
bool t_compare_creature_values::operator()(t_creature_type arg_0, t_creature_type arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45274
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4002c000000000000000

// === .data (1 symbols) ===

// name:A; map symbol; map:59081
DATA_CHS_1_1(UNACCOUNTED)
// int*k_map_difficulty_score_percentages
