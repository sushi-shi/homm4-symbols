// script_branch_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/4 (A:3 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; slot 10 of t_script_branch_action: t_abstract_script_action::reconstruct_from_map into +8, then into +0xc; map:34572
VA_CHS_1_1(0x007a0710, 0x11a)
bool t_script_branch_action::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_branch_action: t_abstract_script_action::reconstruct into +8, then into +0xc; map:34573
VA_CHS_1_1(0x007a0830, 0x107)
bool t_script_branch_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_branch_action: base write, then slot 11 of both subactions; map:34574
VA_CHS_1_1(0x007a0940, 0x37)
bool t_script_branch_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63153; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a0980, 0x20, STATIC_INIT_DISPATCH, script_branch_action)
