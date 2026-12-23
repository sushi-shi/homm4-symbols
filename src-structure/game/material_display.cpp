// material_display.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/5 (A:4 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; loads the "material_display" help block, finds a bitmap per material name and "number" in the group and creates bitmap and text windows for the bits at +0x20; map:29579
VA_CHS_1_1(0x00722390, 0x5b9)
void t_material_display::init(
    t_cached_ptr<t_bitmap_group> arg_0,
    t_player* arg_1,
    t_screen_point arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; sets or clears one material bit in the bitset<7> at +0x20 and shows or hides the two windows of that material when the display is visible; map:29580
VA_CHS_1_1(0x00722950, 0x82)
void t_material_display::set_material_visible(t_material arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the new flag at +0x40 and calls set_visible on both windows of every material whose bit is set; map:29581
VA_CHS_1_1(0x007229e0, 0x6b)
void t_material_display::set_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each visible material formats the player's amount (+0xac) with abbreviate_number and set_text of its number window; map:29582
VA_CHS_1_1(0x00722a50, 0x13f)
void t_material_display::update()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64443; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00722b90, 0x20, STATIC_INIT_DISPATCH, material_display)
