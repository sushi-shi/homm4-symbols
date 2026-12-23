// direct_surface_16.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/24 (A:17 B:0 C:0); unaccounted 7; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:A; read; stores the t_direct_surface_16 vftable and size, fills a DDSURFACEDESC2 with a 16-bit pixel format and calls IDirectDraw7::CreateSurface into +0xc; map:25767
VA_CHS_1_1(0x006a2780, 0xb1)
t_direct_surface_16::t_direct_surface_16(
    int arg_0,
    int arg_1,
    IDirectDraw7* arg_2,
    int arg_3,
    int arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_surface_16::~t_direct_surface_16()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_surface_adaptor_16 vftable, locks the surface argument and sets width, height, pitch and pixels when Lock succeeds; ret 12; map:25769
VA_CHS_1_1(0x006a2870, 0xc6)
t_surface_adaptor_16::t_surface_adaptor_16(IDirectDrawSurface7* arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_surface_adaptor_16 vftable, unlocks the surface at +0x14 if pixels are set, then the t_abstract_bitmap vftable; map:25770
VA_CHS_1_1(0x006a2960, 0x56)
t_surface_adaptor_16::~t_surface_adaptor_16()
{
    // Body unavailable.
}

// name:A; map symbol; map:25771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
IDirectDraw7* get_direct_draw(IDirectDrawSurface7* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_format::t_pixel_format()
{
    // Body unavailable.
}

// name:A; map symbol; map:25773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_surface_description::t_surface_description()
{
    // Body unavailable.
}

// name:A; map symbol; map:25774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void clear(_DDSURFACEDESC2& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_direct_surface_16)

// confidence:A; read; slot 0 of t_direct_surface_16: stores that vftable, releases the surface at +0xc (dtor inlined) and frees on bit 0; shares its body with map 25775; map:25776
VA_CHS_1_1_COMPGEN(0x006a2840, 0x2c, VECTOR_DELETING_DTOR, t_direct_surface_16)

// name:A; map symbol; map:25777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_surface_adaptor_16)

// confidence:A; read; slot 0 of t_surface_adaptor_16: calls 2a2960 and frees on bit 0; shares its body with map 25777; map:25778
VA_CHS_1_1_COMPGEN(0x006a2940, 0x1e, VECTOR_DELETING_DTOR, t_surface_adaptor_16)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44465
DATA_CHS_1_1_COMPGEN(0x008ee074, "const t_direct_surface_16::`vftable'")

// confidence:A; rtti-name; map:44466
DATA_CHS_1_1_COMPGEN(0x008ee07c, "const t_surface_adaptor_16::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_direct_surface_16@@;bcd=51a5d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52384
DATA_CHS_1_1_COMPGEN(0x0091a5d0, "t_direct_surface_16::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_direct_surface_16@@;vft=4ee074;col=51a608;td=5bd7f0;chd=51a5f8;offset=0;cdOffset=0;validated-hierarchy; map:52385
DATA_CHS_1_1_COMPGEN(0x0091a5e8, "t_direct_surface_16::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_direct_surface_16@@;vft=4ee074;col=51a608;td=5bd7f0;chd=51a5f8;offset=0;cdOffset=0;validated-hierarchy; map:52386
DATA_CHS_1_1_COMPGEN(0x0091a5f8, "t_direct_surface_16::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_direct_surface_16@@;vft=4ee074;col=51a608;td=5bd7f0;chd=51a5f8;offset=0;cdOffset=0;validated-hierarchy; map:52387
DATA_CHS_1_1_COMPGEN(0x0091a608, "const t_direct_surface_16::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_surface_adaptor_16@@;bcd=51a620;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52388
DATA_CHS_1_1_COMPGEN(0x0091a620, "t_surface_adaptor_16::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_surface_adaptor_16@@;vft=4ee07c;col=51a658;td=5bd818;chd=51a648;offset=0;cdOffset=0;validated-hierarchy; map:52389
DATA_CHS_1_1_COMPGEN(0x0091a638, "t_surface_adaptor_16::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_surface_adaptor_16@@;vft=4ee07c;col=51a658;td=5bd818;chd=51a648;offset=0;cdOffset=0;validated-hierarchy; map:52390
DATA_CHS_1_1_COMPGEN(0x0091a648, "t_surface_adaptor_16::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_surface_adaptor_16@@;vft=4ee07c;col=51a658;td=5bd818;chd=51a648;offset=0;cdOffset=0;validated-hierarchy; map:52391
DATA_CHS_1_1_COMPGEN(0x0091a658, "const t_surface_adaptor_16::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_direct_surface_16@@;td=5bd7f0;validated-header; map:58579
DATA_CHS_1_1_COMPGEN(0x009bd7f0, "t_direct_surface_16 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_surface_adaptor_16@@;td=5bd818;validated-header; map:58580
DATA_CHS_1_1_COMPGEN(0x009bd818, "t_surface_adaptor_16 `RTTI Type Descriptor'")
