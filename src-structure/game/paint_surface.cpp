// paint_surface.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/27 (A:17 B:2 C:0); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:A; read; stores vftable t_paint_surface, the point at +0x10, the surface at +4, the second point at +8 and the clip rect at +0x1c; map:31633
VA_CHS_1_1(0x00761f80, 0x68)
t_paint_surface::t_paint_surface(
    t_screen_point arg_0,
    IDirectDrawSurface7* arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; only stores vftable t_paint_surface; called by the destructors of the derived paint surfaces; map:31634
VA_CHS_1_1(0x00762010, 0x7)
t_paint_surface::~t_paint_surface()
{
    // Body unavailable.
}

// confidence:A; read; gets a 16-bit bitmap through slot 3, moves the point by the origin at +8, calls the free draw function and releases the bitmap; map:31635
VA_CHS_1_1(0x00762020, 0xe1)
void t_paint_surface::draw(
    t_screen_point const& arg_0,
    t_abstract_bitmap<unsigned short> const& arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clips to +0x1c, gets the DC of the DirectDraw surface, selects the dib section handle and calls BitBlt; slot 2; map:31636
VA_CHS_1_1(0x00762110, 0x22b)
void t_paint_surface::draw_direct(
    t_screen_point const& arg_0,
    t_dib_section<unsigned short> const& arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63797; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007623d0, 0x20, STATIC_INIT_DISPATCH, paint_surface)

// name:A; map symbol; map:31637
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_paint_surface)

// confidence:A; read; deleting dtor that stores vftable t_paint_surface itself; slot 0; shares its body with map 31637; map:31638
VA_CHS_1_1_COMPGEN(0x00761ff0, 0x20, VECTOR_DELETING_DTOR, t_paint_surface)

// name:A; map symbol; map:31639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HBITMAP__* t_dib_section<unsigned short>::get_handle() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compatible_dc::t_compatible_dc(HDC__* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_compatible_dc, calls DeleteDC on +4 and leaves vftable t_auto_dc; map:31641
VA_CHS_1_1(0x007623a0, 0x1b)
t_compatible_dc::~t_compatible_dc()
{
    // Body unavailable.
}

// name:A; map symbol; map:31642
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_compatible_dc)

// confidence:B; anchor; virtual; map:31643
VA_CHS_1_1_COMPGEN(0x00762380, 0x1e, SCALAR_DELETING_DTOR, t_compatible_dc)

// name:A; map symbol; map:31644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_device_context::t_direct_device_context(IDirectDrawSurface7* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls slot 0x68 (ReleaseDC) of the DirectDraw surface at +0 with the HDC at +4; unwound by draw_direct; map:31645
VA_CHS_1_1(0x007623c0, 0xd)
t_direct_device_context::~t_direct_device_context()
{
    // Body unavailable.
}

// name:A; map symbol; map:31646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HDC__* t_direct_device_context::operator HDC__*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gdi_selector<HBITMAP__*>::~t_gdi_selector<HBITMAP__*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gdi_selector<HBITMAP__*>::t_gdi_selector<HBITMAP__*>(HDC__* arg_0, HBITMAP__* arg_1)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:45001
DATA_CHS_1_1_COMPGEN(0x008f3fd4, "const t_paint_surface::`vftable'")

// confidence:A; rtti-name; map:45002
DATA_CHS_1_1_COMPGEN(0x008f3ff0, "const t_compatible_dc::`vftable'")

// === .rdata$r (7 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_paint_surface@@;vft=4f3fd4;col=521810;td=5bd778;chd=521800;offset=0;cdOffset=0;validated-hierarchy; map:53845
DATA_CHS_1_1_COMPGEN(0x009217f4, "t_paint_surface::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_paint_surface@@;vft=4f3fd4;col=521810;td=5bd778;chd=521800;offset=0;cdOffset=0;validated-hierarchy; map:53846
DATA_CHS_1_1_COMPGEN(0x00921800, "t_paint_surface::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_paint_surface@@;vft=4f3fd4;col=521810;td=5bd778;chd=521800;offset=0;cdOffset=0;validated-hierarchy; map:53847
DATA_CHS_1_1_COMPGEN(0x00921810, "const t_paint_surface::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_compatible_dc@@;bcd=521828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53848
DATA_CHS_1_1_COMPGEN(0x00921828, "t_compatible_dc::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_compatible_dc@@;vft=4f3ff0;col=521860;td=5c67f8;chd=521850;offset=0;cdOffset=0;validated-hierarchy; map:53849
DATA_CHS_1_1_COMPGEN(0x00921840, "t_compatible_dc::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_compatible_dc@@;vft=4f3ff0;col=521860;td=5c67f8;chd=521850;offset=0;cdOffset=0;validated-hierarchy; map:53850
DATA_CHS_1_1_COMPGEN(0x00921850, "t_compatible_dc::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_compatible_dc@@;vft=4f3ff0;col=521860;td=5c67f8;chd=521850;offset=0;cdOffset=0;validated-hierarchy; map:53851
DATA_CHS_1_1_COMPGEN(0x00921860, "const t_compatible_dc::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_compatible_dc@@;td=5c67f8;validated-header; map:58945
DATA_CHS_1_1_COMPGEN(0x009c67f8, "t_compatible_dc `RTTI Type Descriptor'")
