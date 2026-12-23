// string_vector.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/9 (A:1 B:1 C:0); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; reads a u16 count from the streambuf, resizes a vector<string>, then reads a u16 length and the bytes of each string; map:38552
VA_CHS_1_1(0x007f14d0, 0x251)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_string_vector& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_string_vector const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62304; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1730, 0x20, STATIC_INIT_DISPATCH, string_vector)

// name:A; map symbol; map:38556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short const& arg_1
)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:45871
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_string_vector>::prefix; // Initial value unavailable.

// name:A; map symbol; map:45872
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_string_vector>::extension; // Initial value unavailable.
