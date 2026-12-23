// respawn_point.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/18 (A:6 B:2 C:3); unaccounted 7; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63448; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785110, 0x15, STATIC_INIT_DISPATCH, "respawn_point#1")

// name:C; dyninit; see ledger; map:63449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "respawn_point#1")

// confidence:A; read; stores the eleven dwords (point of four at +0x18) and caps experience +4 and growth +0xc at a total of 700; map:33250
VA_CHS_1_1(0x00785130, 0x87)
t_respawn_point::t_respawn_point(
    t_town_type arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    bool arg_4,
    unsigned char arg_5,
    t_patrol_type arg_6,
    t_adv_map_point arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; rejects a version other than 0, then reads the same fields the constructor sets, throwing t_streambuf_read_failure; map:33251
VA_CHS_1_1(0x007851c0, 0x280)
t_respawn_point::t_respawn_point(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63450; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785440, 0x18, STATIC_INIT_DISPATCH, "respawn_point#2")

// name:C; dyninit; see ledger; map:63451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "respawn_point#2")

// confidence:C; dyninit-init; owner-conf-C; map:63452; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785460, 0x13, STATIC_INIT_DISPATCH, "respawn_point#3")

// name:C; dyninit; see ledger; map:63453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "respawn_point#3")

// confidence:A; read; int(experience +4) plus the growth at +0xc, the two fields the constructor caps at 700; one unused int argument; map:33252
VA_CHS_1_1(0x00785480, 0x1a)
int t_respawn_point::get_current_xp(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the unsigned short 0, the only version the stream constructor accepts; write_monthly_creatures calls it; map:33253
VA_CHS_1_1(0x007854a0, 0x4)
unsigned short t_respawn_point::get_version()
{
    // Body unavailable.
}

// confidence:A; read; looks for armies within 3 cells, builds a t_army of the month's creature from the experience, blocks_army test, add_random_helpers, places it; map:33254
VA_CHS_1_1(0x007854b0, 0x319)
bool t_respawn_point::respawn(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes every field through streambuf +0x1c and throws t_streambuf_write_failure; map:33255
VA_CHS_1_1(0x007857d0, 0x212)
bool t_respawn_point::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63454; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007859f0, 0x20)
// respawn_point$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63456; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00785a10, 0x5c)
// respawn_point$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// respawn_point$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// respawn_point$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// respawn_point$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_adventure_map::get_next_month_creature()
{
    // Body unavailable.
}
