// town_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/3 (A:1 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; compares the string with six names of table 8fbea0 by strcmpi and returns the index, 6 if none matches; map:39509
VA_CHS_1_1(0x0081f8e0, 0x43)
t_town_type get_town_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61632; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081f930, 0x20, STATIC_INIT_DISPATCH, town_type)

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45949
DATA_CHS_1_1(UNACCOUNTED)
char const* const* const k_town_keyword; // Initial value unavailable.
