// cached_grail_data_source.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/2 (A:1 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; slot 1 of t_cached_grail_data_source: checks the known bit at +8 for the town type, else asks the wrapped source at +0xc and caches the bool in +4; map:18687
VA_CHS_1_1(0x0058f680, 0xb4)
bool t_cached_grail_data_source::gets_global_grail_effects(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68795; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f740, 0x20, STATIC_INIT_DISPATCH, cached_grail_data_source)
