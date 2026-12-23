// streambuf_operators.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/3 (A:2 B:0 C:0); unaccounted 1; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; slot 1 of the t_streambuf_read_failure and t_streambuf_write_failure vftables: returns the empty string literal; shares its body with map 38453; map:38452
VA_CHS_1_1(0x007f0dd0, 0x6)
char const* t_streambuf_read_failure::what() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char const* t_streambuf_write_failure::what() const
{
    // Body unavailable.
}

// confidence:A; read; reads a 2 byte length and then the characters in blocks of 0x200 through streambuf slot +0x18 and swaps them into the string; map:38454
VA_CHS_1_1(0x007f0de0, 0x1d7)
bool read_string16(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::string& arg_1)
{
    // Body unavailable.
}
