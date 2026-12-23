// create_creature_button.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/3 (A:1 B:1 C:0); unaccounted 1; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; finds bitmaps "ring_released" and "hero_icon" in the group and builds the button images; 20 stack bytes fit the cached_ptr, string, bool and list arguments; map:22810
VA_CHS_1_1(0x0060c770, 0x902)
void create_creature_button(
    t_button* arg_0,
    t_bitmap_group* arg_1,
    t_cached_ptr<t_bitmap_layer> arg_2,
    std::string const& arg_3,
    bool arg_4,
    std::list<t_counted_ptr<t_bitmap_layer_cache_window>, std::allocator<t_counted_ptr<t_bitmap_layer_cache_window>>>* arg_5
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67051; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060d080, 0x20, STATIC_INIT_DISPATCH, create_creature_button)

// name:A; map symbol; map:22823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>::t_counted_ptr<t_bitmap_layer_cache_window>(
    t_bitmap_layer_cache_window* arg_0
)
{
    // Body unavailable.
}
