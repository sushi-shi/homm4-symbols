// script_sequence.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/21 (A:9 B:2 C:1); unaccounted 9; skipped std 27.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62981; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ae5d0, 0x15, STATIC_INIT_DISPATCH, "script_sequence#1")

// name:C; dyninit; see ledger; map:62982
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_sequence#1")

// confidence:A; read; stores vftable t_script_sequence, reserves the size of the source's vector +8 and inserts the clone (slot 2) of each subaction; called by both clones; map:36271
VA_CHS_1_1(0x007ae5f0, 0x178)
t_script_sequence::t_script_sequence(t_script_sequence const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_sequence: 2 byte count, reconstruct_from_map for each subaction into a local vector, swaps it with +8; map:36272
VA_CHS_1_1(0x007ae770, 0x1e1)
bool t_script_sequence::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_sequence: 2 byte count, reconstruct for each subaction into a local vector, swaps it with +8; map:36273
VA_CHS_1_1(0x007ae960, 0x1e1)
bool t_script_sequence::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_sequence: t_abstract_script_action::write, 2 byte count, then slot 11 (write) of every subaction; map:36274
VA_CHS_1_1(0x007aeb50, 0x8d)
bool t_script_sequence::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_sequence: slot 8 (hero) of every subaction until is_game_over of the map at context +0x1c, then slot 12; map:36275
VA_CHS_1_1(0x007aebe0, 0x55)
void t_script_sequence::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_sequence: slot 7 (town) of every subaction until is_game_over of the map at context +0x10, then slot 12; map:36276
VA_CHS_1_1(0x007aec40, 0x55)
void t_script_sequence::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_sequence: slot 6 (object) of every subaction until is_game_over of the map at context +0, writes nothing; map:36277
VA_CHS_1_1(0x007aeca0, 0x54)
void t_script_sequence::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_sequence: slot 5 (army) of every subaction until is_game_over of the map at context +0x18, then slot 12; map:36278
VA_CHS_1_1(0x007aed00, 0x55)
void t_script_sequence::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_sequence: slot 4 (global) of every subaction until is_game_over of the map at context +0, then slot 12; map:36279
VA_CHS_1_1(0x007aed60, 0x54)
void t_script_sequence::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62983; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007aedc0, 0x49)
// script_sequence$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62985
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<42,t_script_sequence>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62986; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007aee10, 0x5c)
// script_sequence$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_sequence$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_sequence$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_sequence$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_script_sequence::get_subaction(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_sequence::get_subaction_count() const
{
    // Body unavailable.
}

// === .data (2 symbols) ===

// name:A; map symbol; map:59436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "num >= 0&& num < get_subaction_...")

// name:A; map symbol; map:59437
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_sequence.h")
