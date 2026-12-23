// spell_ai_importance_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/2 (A:2 B:0 C:0); unaccounted 0; skipped std 17.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; reads a version word and a count, then spell (below 0xbc) and importance byte pairs that it inserts into the map; map:37890
VA_CHS_1_1(0x007d75b0, 0x213)
bool t_spell_ai_importance_map::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes a version word and the count, then a word and a byte for each map node; map:37891
VA_CHS_1_1(0x007d77d0, 0xfc)
bool t_spell_ai_importance_map::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}
