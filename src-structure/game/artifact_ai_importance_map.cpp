// artifact_ai_importance_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/2 (A:2 B:0 C:0); unaccounted 0; skipped std 17.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; reads through streambuf slot +0x18 a version that must be 0, a count, then artifact type (up to 0xe7) and importance (1 or 2) pairs inserted into the map; map:14715
VA_CHS_1_1(0x00534f40, 0x213)
bool t_artifact_ai_importance_map::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes through streambuf slot +0x1c a version, the map size +0xc and each node's type (2 bytes) and importance (1 byte) with _Inc; map:14716
VA_CHS_1_1(0x00535160, 0xfc)
bool t_artifact_ai_importance_map::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}
