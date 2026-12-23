// draw_terrain.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/8 (A:1 B:2 C:2); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65516; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ae0d0, 0x15, STATIC_INIT_DISPATCH, "draw_terrain#1")

// name:C; dyninit; see ledger; map:65517
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "draw_terrain#1")

// confidence:C; dyninit-init; owner-conf-C; map:65518; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ae0f0, 0x15, STATIC_INIT_DISPATCH, "draw_terrain#2")

// name:C; dyninit; see ledger; map:65519
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "draw_terrain#2")

// confidence:A; read; writes one black pixel per column along the tile's two edges from the quad heights, clipped to the rect; ret 8; map:25868
VA_CHS_1_1(0x006ae110, 0xb4)
void draw_terrain_details::draw_grid(
    t_quad<int> const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65520; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae1d0, 0x20)
// draw_terrain$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65522; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae1f0, 0x20)
// draw_terrain$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// draw_terrain$tatexit2
// Function body not reconstructed; signature retained as a comment.
