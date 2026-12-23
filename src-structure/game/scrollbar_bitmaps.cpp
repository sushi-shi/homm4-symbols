// scrollbar_bitmaps.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/11 (A:8 B:1 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; t_bitmap_group constructor, stores vftable t_scrollbar_bitmaps, then finds "background", "thumb", "up_pressed" and the other layers into +0x14..+0x28; map:36985
VA_CHS_1_1(0x007b6020, 0x34b)
t_scrollbar_bitmaps::t_scrollbar_bitmaps(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62861; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6380, 0x20, STATIC_INIT_DISPATCH, scrollbar_bitmaps)

// name:A; map symbol; map:36986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scrollbar_bitmaps)

// name:A; map symbol; map:36987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scrollbar_bitmaps)

// confidence:A; read; jumps to ~t_bitmap_group; its caller 242670 is slot 0 of the t_scrollbar_bitmaps, t_dialog_box_bitmaps and t_button_bitmaps vftables; shares its body with map 18540,24018; map:36988
VA_CHS_1_1(0x007b6370, 0x5)
t_scrollbar_bitmaps::~t_scrollbar_bitmaps()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45714
DATA_CHS_1_1_COMPGEN(0x008f90bc, "const t_scrollbar_bitmaps::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scrollbar_bitmaps@@;bcd=52ada0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56213
DATA_CHS_1_1_COMPGEN(0x0092ada0, "t_scrollbar_bitmaps::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scrollbar_bitmaps@@;vft=4f90bc;col=52ade0;td=5d0848;chd=52add0;offset=0;cdOffset=0;validated-hierarchy; map:56214
DATA_CHS_1_1_COMPGEN(0x0092adb8, "t_scrollbar_bitmaps::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scrollbar_bitmaps@@;vft=4f90bc;col=52ade0;td=5d0848;chd=52add0;offset=0;cdOffset=0;validated-hierarchy; map:56215
DATA_CHS_1_1_COMPGEN(0x0092add0, "t_scrollbar_bitmaps::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scrollbar_bitmaps@@;vft=4f90bc;col=52ade0;td=5d0848;chd=52add0;offset=0;cdOffset=0;validated-hierarchy; map:56216
DATA_CHS_1_1_COMPGEN(0x0092ade0, "const t_scrollbar_bitmaps::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_scrollbar_bitmaps@@;td=5d0848;validated-header; map:59534
DATA_CHS_1_1_COMPGEN(0x009d0848, "t_scrollbar_bitmaps `RTTI Type Descriptor'")
