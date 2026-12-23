// triggerable_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\triggerable_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/5 (A:3 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; calls t_discrete_event::read with the caller's version, then read_string16 into +0x38; map:40439
VA_CHS_1_1(0x0083d680, 0x36)
bool t_triggerable_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::read_from_map with version 0, then read_string16 into +0x38; map:40440
VA_CHS_1_1(0x0083d6c0, 0x33)
bool t_triggerable_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::write, then streambuf slot +0x1c with the 2-byte length and the characters of the string at +0x38; map:40441
VA_CHS_1_1(0x0083d700, 0x69)
bool t_triggerable_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61293; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083d770, 0x20, STATIC_INIT_DISPATCH, triggerable_event)

namespace {

// name:A; map symbol; map:40442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace
