// bitmap_layer_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/13 (A:7 B:3 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; stores vftable t_bitmap_layer_window, bitmap at +0xc4, rect from the layer rect +0x18 (moved to 0,0 when the bool is false) plus the point; ret 20; map:18230
VA_CHS_1_1(0x0057f590, 0xfb)
t_bitmap_layer_window::t_bitmap_layer_window(
    t_bitmap_layer const* arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; derives the point from the window position relative to its parent minus the old or new bitmap origin (chosen by the bool), then calls the point overload; ret 8; map:18231
VA_CHS_1_1(0x0057f690, 0xb0)
void t_bitmap_layer_window::set_bitmap(t_bitmap_layer const* arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer_window::on_bitmap_changed()
{
    // Body unavailable.
}

// confidence:A; read; hides the window, stores the bitmap at +0xc4, sets transparency at +8 from depth, moves to bitmap rect plus point, shows it again; ret 12 = pointer and point; map:18233
VA_CHS_1_1(0x0057f740, 0xcf)
void t_bitmap_layer_window::set_bitmap(t_bitmap_layer const* arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18234
VA_CHS_1_1(0x0057f810, 0x9e)
bool t_bitmap_layer_window::is_contained(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18235
VA_CHS_1_1(0x0057f8b0, 0x110)
void t_bitmap_layer_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68951; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0057f9c0, 0x20, STATIC_INIT_DISPATCH, bitmap_layer_window)

// name:A; map symbol; map:18236
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_layer_window)

// name:A; map symbol; map:18237
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_layer_window)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43752
DATA_CHS_1_1_COMPGEN(0x008e4b34, "const t_bitmap_layer_window::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_window@@;vft=4e4b34;col=50fac8;td=5a86d0;chd=50fab8;offset=0;cdOffset=0;validated-hierarchy; map:50266
DATA_CHS_1_1_COMPGEN(0x0090faa0, "t_bitmap_layer_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_window@@;vft=4e4b34;col=50fac8;td=5a86d0;chd=50fab8;offset=0;cdOffset=0;validated-hierarchy; map:50267
DATA_CHS_1_1_COMPGEN(0x0090fab8, "t_bitmap_layer_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_window@@;vft=4e4b34;col=50fac8;td=5a86d0;chd=50fab8;offset=0;cdOffset=0;validated-hierarchy; map:50268
DATA_CHS_1_1_COMPGEN(0x0090fac8, "const t_bitmap_layer_window::`RTTI Complete Object Locator'")
