// skill_set.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/9 (A:4 B:1 C:0); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; static array of 16 bitset<36>, filled for all combinations of four flags with is_primary_skill and is_magic_skill, returns the entry chosen by four bools; map:37516
VA_CHS_1_1(0x007d0670, 0x1be)
t_skill_set const& get_skill_set(bool arg_0, bool arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:62660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool is_skill_of_type(t_skill_type arg_0, bool arg_1, bool arg_2, bool arg_3, bool arg_4)
{
    // Body unavailable.
}

// confidence:A; read; empty body handed to atexit by get_skill_set for its static t_skill_set array; map:62661; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007d0830, 0x1)
// is_skill_of_type$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_skill_set::read_version(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a version byte, returns false unless 0, then reads 5 bytes and sets the 36 bits of the bitset; map:37518
VA_CHS_1_1(0x007d0840, 0xf4)
bool t_skill_set::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes a version byte 0 and packs the 36 bits of the bitset into 5 bytes written with streambuf slot +0x1c; map:37519
VA_CHS_1_1(0x007d0940, 0xbc)
bool t_skill_set::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62662; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d0a00, 0x20, STATIC_INIT_DISPATCH, skill_set)

// name:A; map symbol; map:37520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<36> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<36> const& arg_1)
{
    // Body unavailable.
}
