// adv_object_map_info.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/28 (A:4 B:1 C:2); unaccounted 21; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70981; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00447040, 0x15, STATIC_INIT_DISPATCH, "adv_object_map_info#1")

// name:C; dyninit; see ledger; map:70982
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_map_info#1")

// name:A; map symbol; map:5040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map* t_adv_object_map_info::get_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_frame* t_adv_object_map_info::get_adventure_frame() const
{
    // Body unavailable.
}

// confidence:A; read; calls virtual get_map (+0x1c) and get_owner_number (+0x24), returns map players[number] or null; map:5042
VA_CHS_1_1(0x00447060, 0x32)
t_player* t_adv_object_map_info::get_owner() const
{
    // Body unavailable.
}

// confidence:A; read; same owner lookup, returns false for computer players (+0x7c), else player's is_local byte +0xfc; map:5043
VA_CHS_1_1(0x004470a0, 0x45)
bool t_adv_object_map_info::is_local_human() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_map_info::get_owner_number() const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_adv_object_map_info; returns an all-zero map point through the hidden pointer; map:5045
VA_CHS_1_1(0x004470f0, 0x11)
t_adv_map_point t_adv_object_map_info::get_position() const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_adv_object_map_info; calls virtual slot 10 get_position, copies the 4 dwords to the reference and returns true; map:5046
VA_CHS_1_1(0x00447110, 0x2f)
bool t_adv_object_map_info::get_virtual_position(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army* t_adv_object_map_info::get_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:5048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army const* t_adv_object_map_info::get_army() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_garrisonable_adv_object* t_adv_object_map_info::get_ownable_garrison()
{
    // Body unavailable.
}

// name:A; map symbol; map:5050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town* t_adv_object_map_info::get_town()
{
    // Body unavailable.
}

// name:A; map symbol; map:5051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object* t_adv_object_map_info::get_adventure_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:5052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_adv_object_map_info::get_creature_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:5053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_ai const* t_adv_object_map_info::get_ai() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_map_info::is_boat() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_map_info::is_actor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_image_level t_adv_object_map_info::get_castle_level() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70983; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00447140, 0x20)
// adv_object_map_info$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:70985; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00447160, 0x5c)
// adv_object_map_info$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_map_info$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_map_info$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_map_info$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player& t_adventure_map::get_player(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_player::is_local() const
{
    // Body unavailable.
}

// === .data (2 symbols) ===

// name:A; map symbol; map:57514
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "id < m_players.size()")

// name:A; map symbol; map:57515
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adventure_map.h")
