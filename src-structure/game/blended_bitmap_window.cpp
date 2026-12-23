// blended_bitmap_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/14 (A:9 B:2 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; calls the t_bitmap_layer_window constructor, stores vftable t_blended_bitmap_window, sets +0xc8 to -1 and then to the alpha clamped to 0..15; ret 24; map:18443
VA_CHS_1_1(0x005862d0, 0xb6)
t_blended_bitmap_window::t_blended_bitmap_window(
    t_bitmap_layer const* arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    bool arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18444
VA_CHS_1_1(0x00586390, 0x15d)
void t_blended_bitmap_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of t_blended_bitmap_window: sets the transparency at +8 to 2, 1 or 0 from the bitmap pointer, alpha +0xc8 against 0 and 15, and the bitmap depth; map:18445
VA_CHS_1_1(0x005864f0, 0x48)
void t_blended_bitmap_window::on_bitmap_changed()
{
    // Body unavailable.
}

// confidence:A; read; clamps the argument to 0..15 and, when +0xc8 changes, hides the window, stores it, calls the on_bitmap_changed slot and shows the window; map:18446
VA_CHS_1_1(0x00586540, 0x53)
void t_blended_bitmap_window::set_alpha(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68899; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005865a0, 0x20, STATIC_INIT_DISPATCH, blended_bitmap_window)

// name:A; map symbol; map:18447
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_blended_bitmap_window)

// name:A; map symbol; map:18448
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_blended_bitmap_window)

// name:A; map symbol; map:18449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_blended_bitmap_window::~t_blended_bitmap_window()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43781
DATA_CHS_1_1_COMPGEN(0x008e4eac, "const t_blended_bitmap_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_blended_bitmap_window@@;bcd=5101d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50354
DATA_CHS_1_1_COMPGEN(0x009101d0, "t_blended_bitmap_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_blended_bitmap_window@@;vft=4e4eac;col=510210;td=5af288;chd=510200;offset=0;cdOffset=0;validated-hierarchy; map:50355
DATA_CHS_1_1_COMPGEN(0x009101e8, "t_blended_bitmap_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_blended_bitmap_window@@;vft=4e4eac;col=510210;td=5af288;chd=510200;offset=0;cdOffset=0;validated-hierarchy; map:50356
DATA_CHS_1_1_COMPGEN(0x00910200, "t_blended_bitmap_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_blended_bitmap_window@@;vft=4e4eac;col=510210;td=5af288;chd=510200;offset=0;cdOffset=0;validated-hierarchy; map:50357
DATA_CHS_1_1_COMPGEN(0x00910210, "const t_blended_bitmap_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_blended_bitmap_window@@;td=5af288;validated-header; map:58104
DATA_CHS_1_1_COMPGEN(0x009af288, "t_blended_bitmap_window `RTTI Type Descriptor'")
