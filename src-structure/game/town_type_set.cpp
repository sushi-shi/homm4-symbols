// town_type_set.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/4 (A:1 B:1 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; streambuf slot +0x18 reads the version and one byte, throws t_streambuf_read_failure, turns the six bits into a bitset<6>, stores it in this and returns true; map:39510
VA_CHS_1_1(0x0081f950, 0xd1)
bool t_town_type_set::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_town_type_set::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61630; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081fa30, 0x20, STATIC_INIT_DISPATCH, town_type_set)

// name:A; map symbol; map:39512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type_set& t_town_type_set::operator=(std::bitset<6> const& arg_0)
{
    // Body unavailable.
}
