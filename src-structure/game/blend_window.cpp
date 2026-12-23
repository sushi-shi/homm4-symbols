// blend_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/13 (A:7 B:2 C:0); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; stores vftable t_blend_window, packs the t_pixel_24 into 16 bits at +0xc6, clamps the alpha byte at +0xc4 to 15, inits the rect; map:18437
VA_CHS_1_1(0x00586080, 0xb6)
t_blend_window::t_blend_window(
    t_pixel_24 arg_0,
    unsigned char arg_1,
    t_screen_rect const& arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18438
VA_CHS_1_1(0x00586140, 0x16f)
void t_blend_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68901; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005862b0, 0x20, STATIC_INIT_DISPATCH, blend_window)

// name:A; map symbol; map:18439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_blend_window)

// name:A; map symbol; map:18440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_blend_window)

// name:A; map symbol; map:18441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_blend_window::~t_blend_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:18442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_paint_surface::get_screen_rect() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43780
DATA_CHS_1_1_COMPGEN(0x008e4e34, "const t_blend_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_blend_window@@;bcd=510178;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50350
DATA_CHS_1_1_COMPGEN(0x00910178, "t_blend_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_blend_window@@;vft=4e4e34;col=5101b8;td=5af268;chd=5101a8;offset=0;cdOffset=0;validated-hierarchy; map:50351
DATA_CHS_1_1_COMPGEN(0x00910190, "t_blend_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_blend_window@@;vft=4e4e34;col=5101b8;td=5af268;chd=5101a8;offset=0;cdOffset=0;validated-hierarchy; map:50352
DATA_CHS_1_1_COMPGEN(0x009101a8, "t_blend_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_blend_window@@;vft=4e4e34;col=5101b8;td=5af268;chd=5101a8;offset=0;cdOffset=0;validated-hierarchy; map:50353
DATA_CHS_1_1_COMPGEN(0x009101b8, "const t_blend_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_blend_window@@;td=5af268;validated-header; map:58103
DATA_CHS_1_1_COMPGEN(0x009af268, "t_blend_window `RTTI Type Descriptor'")
