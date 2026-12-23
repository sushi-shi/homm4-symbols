// continuous_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\continuous_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/3 (A:1 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; calls t_script_event::read_from_map with version 0, then read_string16 into +0xc; map:22748
VA_CHS_1_1(0x0060bf50, 0x33)
bool t_continuous_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67068; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060bf90, 0x20, STATIC_INIT_DISPATCH, continuous_event)

namespace {

// name:A; map symbol; map:22749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace
