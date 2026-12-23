// button_bitmaps.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/11 (A:7 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; t_bitmap_group copy ctor, then looks up 'released', 'released_text' and the other button state bitmaps by name and copies rectangles to +0x18..+0x74; map:18537
VA_CHS_1_1(0x00589980, 0x50a)
t_button_bitmaps::t_button_bitmaps(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68877; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00589e90, 0x20, STATIC_INIT_DISPATCH, button_bitmaps)

// name:A; map symbol; map:18538
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_button_bitmaps)

// name:A; map symbol; map:18539
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_button_bitmaps)

// name:A; map symbol; map:18540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_button_bitmaps::~t_button_bitmaps()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43784
DATA_CHS_1_1_COMPGEN(0x008e53b4, "const t_button_bitmaps::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_button_bitmaps@@;bcd=5102c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50365
DATA_CHS_1_1_COMPGEN(0x009102c0, "t_button_bitmaps::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_button_bitmaps@@;vft=4e53b4;col=510300;td=5afc98;chd=5102f0;offset=0;cdOffset=0;validated-hierarchy; map:50366
DATA_CHS_1_1_COMPGEN(0x009102d8, "t_button_bitmaps::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_button_bitmaps@@;vft=4e53b4;col=510300;td=5afc98;chd=5102f0;offset=0;cdOffset=0;validated-hierarchy; map:50367
DATA_CHS_1_1_COMPGEN(0x009102f0, "t_button_bitmaps::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_button_bitmaps@@;vft=4e53b4;col=510300;td=5afc98;chd=5102f0;offset=0;cdOffset=0;validated-hierarchy; map:50368
DATA_CHS_1_1_COMPGEN(0x00910300, "const t_button_bitmaps::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_button_bitmaps@@;td=5afc98;validated-header; map:58106
DATA_CHS_1_1_COMPGEN(0x009afc98, "t_button_bitmaps `RTTI Type Descriptor'")
