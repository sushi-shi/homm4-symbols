// obelisk_reward_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/8 (A:1 B:0 C:4); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63935; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752150, 0x8b, STATIC_INIT_DISPATCH, k_obelisk_reward_keywords)

// name:C; dyninit; see ledger; map:63936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_obelisk_reward_keywords)

// name:C; dyninit; see ledger; map:63937
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_obelisk_reward_keywords)

// confidence:C; dyninit-dtor; owner-conf-C; map:63938; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007521e0, 0x14, STATIC_DTOR, k_obelisk_reward_keywords)

// confidence:A; read; compares the string case-insensitively with the two keyword strings at a097b0 and returns the index, or 2 when none fits; map:30972
VA_CHS_1_1(0x00752200, 0x34)
t_obelisk_reward_type get_reward_type_from_keyword(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:63939; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752240, 0x20, STATIC_INIT_DISPATCH, obelisk_reward_type)

// name:A; map symbol; map:30973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward_type enum_incr(t_obelisk_reward_type& arg_0)
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60321
DATA_CHS_1_1(0x00a097b0)
std::string const* const k_obelisk_reward_keywords; // Initial value unavailable.
