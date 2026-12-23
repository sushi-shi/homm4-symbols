// ai_town_data_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/6 (A:2 B:1 C:0); unaccounted 3; skipped std 30.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; inserts a pair of the creature array and an empty threat element with 1065b0; when it was new, stores the counted owner of the town position at node+0x10 and the army strength for its terrain at +0x14; calculate_threat calls it; map:13534
VA_CHS_1_1(0x00506330, 0x140)
void t_ai_town_data_cache::inc_threat(t_town* arg_0, t_creature_array* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears the list argument, walks the _Nil 9e556c map and pushes each non-empty creature array into it, or into the second optional list when its strength differs from the stored int at +0x14; reinforce_threatened_town reads the list; map:13535
VA_CHS_1_1(0x00506470, 0x137)
void t_ai_town_data_cache::get_threat_list(
    std::list<t_creature_array*, std::allocator<t_creature_array*>>& arg_0,
    std::list<t_creature_array*, std::allocator<t_creature_array*>>* arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69683; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00506bd0, 0x20, STATIC_INIT_DISPATCH, ai_town_data_cache)

// name:A; map symbol; map:13536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ai_army_data_cache::inc_threat(t_town* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_town_data_cache::t_threat_element::t_threat_element()
{
    // Body unavailable.
}

// name:A; map symbol; map:13547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_town_data_cache::t_threat_element::t_threat_element(t_ai_town_data_cache::t_threat_element const& arg_0)
{
    // Body unavailable.
}
