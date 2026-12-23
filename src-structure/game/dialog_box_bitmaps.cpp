// dialog_box_bitmaps.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/11 (A:8 B:1 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; stores vftable t_dialog_box_bitmaps over t_bitmap_group and looks up "top_left", "top", "top_right", "left", "background" and the other layers into +0x14..+0x34; map:24015
VA_CHS_1_1(0x00642250, 0x417)
t_dialog_box_bitmaps::t_dialog_box_bitmaps(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66741; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00642690, 0x20, STATIC_INIT_DISPATCH, dialog_box_bitmaps)

// name:A; map symbol; map:24016
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_box_bitmaps)

// confidence:A; read; slot 0 of vtables t_dialog_box_bitmaps, t_button_bitmaps and t_scrollbar_bitmaps: calls the common bitmap group destructor, tests bit 0, operator delete; shares its body with map 24016,18538,18539,36986,36987; map:24017
VA_CHS_1_1_COMPGEN(0x00642670, 0x1e, SCALAR_DELETING_DTOR, t_dialog_box_bitmaps)

// name:A; map symbol; map:24018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_box_bitmaps::~t_dialog_box_bitmaps()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44238
DATA_CHS_1_1_COMPGEN(0x008ec5f4, "const t_dialog_box_bitmaps::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_box_bitmaps@@;bcd=517188;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51732
DATA_CHS_1_1_COMPGEN(0x00917188, "t_dialog_box_bitmaps::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_box_bitmaps@@;vft=4ec5f4;col=5171c8;td=5b8490;chd=5171b8;offset=0;cdOffset=0;validated-hierarchy; map:51733
DATA_CHS_1_1_COMPGEN(0x009171a0, "t_dialog_box_bitmaps::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_box_bitmaps@@;vft=4ec5f4;col=5171c8;td=5b8490;chd=5171b8;offset=0;cdOffset=0;validated-hierarchy; map:51734
DATA_CHS_1_1_COMPGEN(0x009171b8, "t_dialog_box_bitmaps::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_box_bitmaps@@;vft=4ec5f4;col=5171c8;td=5b8490;chd=5171b8;offset=0;cdOffset=0;validated-hierarchy; map:51735
DATA_CHS_1_1_COMPGEN(0x009171c8, "const t_dialog_box_bitmaps::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_box_bitmaps@@;td=5b8490;validated-header; map:58430
DATA_CHS_1_1_COMPGEN(0x009b8490, "t_dialog_box_bitmaps `RTTI Type Descriptor'")
