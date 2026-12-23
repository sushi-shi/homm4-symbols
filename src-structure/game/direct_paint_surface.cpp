// direct_paint_surface.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/33 (A:17 B:4 C:0); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:A; read; calls t_paint_surface(point, point, rect), stores the t_direct_paint_surface vftable and the surface at +0x2c; ret 28; map:25749
VA_CHS_1_1(0x006a2500, 0x3b)
t_direct_paint_surface::t_direct_paint_surface(
    t_screen_point arg_0,
    IDirectDrawSurface7* arg_1,
    IDirectDrawSurface7* arg_2,
    t_screen_point arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25750
VA_CHS_1_1(0x006a2540, 0xe8)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_direct_paint_surface::get_bitmap()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25751
VA_CHS_1_1(0x006a2630, 0xb5)
void t_direct_paint_surface::copy_buffer()
{
    // Body unavailable.
}

// confidence:A; read; same as 2a2500 but stores the t_buffered_direct_paint_surface vftable; used by paint_window_transparency; map:25752
VA_CHS_1_1(0x006a26f0, 0x3b)
t_buffered_direct_paint_surface::t_buffered_direct_paint_surface(
    t_screen_point arg_0,
    IDirectDrawSurface7* arg_1,
    IDirectDrawSurface7* arg_2,
    t_screen_point arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_buffered_direct_paint_surface::draw_direct(
    t_screen_point const& arg_0,
    t_dib_section<unsigned short> const& arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65550; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a2760, 0x20, STATIC_INIT_DISPATCH, direct_paint_surface)

// name:A; map symbol; map:25754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_direct_paint_surface)

// confidence:B; anchor; virtual; map:25755
VA_CHS_1_1_COMPGEN(0x006a2730, 0x1e, SCALAR_DELETING_DTOR, t_direct_paint_surface)

// confidence:A; read; jumps to ~t_paint_surface; called by the t_direct_paint_surface deleting dtor and unwinds the local t_buffered_direct_paint_surface of paint_window_transparency too; shares its body with map 25760; map:25756
VA_CHS_1_1(0x006a2750, 0x5)
t_direct_paint_surface::~t_direct_paint_surface()
{
    // Body unavailable.
}

// name:A; map symbol; map:25757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
tagRECT to_windows_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25758
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_buffered_direct_paint_surface)

// name:A; map symbol; map:25759
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_buffered_direct_paint_surface)

// name:A; map symbol; map:25760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_buffered_direct_paint_surface::~t_buffered_direct_paint_surface()
{
    // Body unavailable.
}

// name:A; map symbol; map:25761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_surface_adaptor_16>::t_shared_ptr<t_surface_adaptor_16>(t_surface_adaptor_16* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_surface_adaptor_16>::~t_shared_ptr<t_surface_adaptor_16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::t_shared_ptr<t_abstract_bitmap<unsigned short>>(
    t_shared_ptr<t_surface_adaptor_16> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_surface_adaptor_16* t_shared_ptr<t_surface_adaptor_16>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_surface_adaptor_16>::set(t_surface_adaptor_16* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_surface_adaptor_16>::construct(t_surface_adaptor_16* arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44463
DATA_CHS_1_1_COMPGEN(0x008ee044, "const t_direct_paint_surface::`vftable'")

// confidence:A; rtti-name; map:44464
DATA_CHS_1_1_COMPGEN(0x008ee058, "const t_buffered_direct_paint_surface::`vftable'")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_paint_surface@@;bcd=51a518;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52375
DATA_CHS_1_1_COMPGEN(0x0091a518, "t_paint_surface::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_direct_paint_surface@@;bcd=51a530;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52376
DATA_CHS_1_1_COMPGEN(0x0091a530, "t_direct_paint_surface::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_direct_paint_surface@@;vft=4ee044;col=51a568;td=5bd798;chd=51a558;offset=0;cdOffset=0;validated-hierarchy; map:52377
DATA_CHS_1_1_COMPGEN(0x0091a548, "t_direct_paint_surface::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_direct_paint_surface@@;vft=4ee044;col=51a568;td=5bd798;chd=51a558;offset=0;cdOffset=0;validated-hierarchy; map:52378
DATA_CHS_1_1_COMPGEN(0x0091a558, "t_direct_paint_surface::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_direct_paint_surface@@;vft=4ee044;col=51a568;td=5bd798;chd=51a558;offset=0;cdOffset=0;validated-hierarchy; map:52379
DATA_CHS_1_1_COMPGEN(0x0091a568, "const t_direct_paint_surface::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_buffered_direct_paint_surface@@;bcd=51a580;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52380
DATA_CHS_1_1_COMPGEN(0x0091a580, "t_buffered_direct_paint_surface::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_buffered_direct_paint_surface@@;vft=4ee058;col=51a5b8;td=5bd7c0;chd=51a5a8;offset=0;cdOffset=0;validated-hierarchy; map:52381
DATA_CHS_1_1_COMPGEN(0x0091a598, "t_buffered_direct_paint_surface::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_buffered_direct_paint_surface@@;vft=4ee058;col=51a5b8;td=5bd7c0;chd=51a5a8;offset=0;cdOffset=0;validated-hierarchy; map:52382
DATA_CHS_1_1_COMPGEN(0x0091a5a8, "t_buffered_direct_paint_surface::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_buffered_direct_paint_surface@@;vft=4ee058;col=51a5b8;td=5bd7c0;chd=51a5a8;offset=0;cdOffset=0;validated-hierarchy; map:52383
DATA_CHS_1_1_COMPGEN(0x0091a5b8, "const t_buffered_direct_paint_surface::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_paint_surface@@;td=5bd778;validated-header; map:58576
DATA_CHS_1_1_COMPGEN(0x009bd778, "t_paint_surface `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_direct_paint_surface@@;td=5bd798;validated-header; map:58577
DATA_CHS_1_1_COMPGEN(0x009bd798, "t_direct_paint_surface `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_buffered_direct_paint_surface@@;td=5bd7c0;validated-header; map:58578
DATA_CHS_1_1_COMPGEN(0x009bd7c0, "t_buffered_direct_paint_surface `RTTI Type Descriptor'")
