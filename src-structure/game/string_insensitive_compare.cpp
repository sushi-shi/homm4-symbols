// string_insensitive_compare.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\string_insensitive_compare.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/4 (A:2 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; _memicmp of two strings over the shorter length, then the length difference; map:38457
VA_CHS_1_1(0x007f0fc0, 0x3e)
int string_insensitive_compare(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; _memicmp of the string in ECX with the char const * in EDX, equal prefixes decided by length minus strlen; map:38458
VA_CHS_1_1(0x007f1000, 0x41)
int string_insensitive_compare(std::string const& arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62308; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1050, 0x20, STATIC_INIT_DISPATCH, string_insensitive_compare)

namespace {

// name:A; map symbol; map:38459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int do_compare(char const* arg_0, unsigned int arg_1, char const* arg_2, unsigned int arg_3)
{
    // Body unavailable.
}

} // anonymous namespace
