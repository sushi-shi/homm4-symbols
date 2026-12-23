// spell_set.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/8 (A:4 B:1 C:0); unaccounted 3; skipped std 21.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; clears the bitset<188>, version 0 converts a 184 bit set, version 1 a 186 bit set through index tables, later versions read 188 bits; map:38070
VA_CHS_1_1(0x007ddfa0, 0x238)
bool read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::bitset<188>& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads one version byte through streambuf slot +0x18 and calls read_version; map:38071
VA_CHS_1_1(0x007de1e0, 0x4d)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<188>& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes version byte 2 and then the 188 bits as 0x18 bytes through streambuf slot +0x1c; map:38072
VA_CHS_1_1(0x007de230, 0xc2)
bool write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<188> const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62562; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de690, 0x20, STATIC_INIT_DISPATCH, spell_set)

// name:A; map symbol; map:38089
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<184> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<186> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads 0x18 bytes from the streambuf and returns a bitset with 0xbc = 188 bits set from them; map:38091
VA_CHS_1_1(0x007de520, 0xaa)
std::bitset<188> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<188> const& arg_1)
{
    // Body unavailable.
}
