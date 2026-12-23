// link_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/5 (A:1 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; compares the string with the three entries at 8f0cd8 by string_insensitive_compare, returns the index or 0; t_linkage_data::read_from_map stores the result as link type +4; map:28217
VA_CHS_1_1(0x006f5f10, 0x31)
t_random_object_link_type get_link_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64845; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5f50, 0x20, STATIC_INIT_DISPATCH, link_type)

// name:A; map symbol; map:28218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int string_insensitive_compare(char const* arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_random_object_link_type enum_incr(t_random_object_link_type& arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:44669
DATA_CHS_1_1(UNACCOUNTED)
char const* const* const k_link_type_keyword; // Initial value unavailable.
