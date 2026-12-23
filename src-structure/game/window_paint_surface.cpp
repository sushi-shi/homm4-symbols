// window_paint_surface.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/24 (A:19 B:3 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:A; read; stores the t_window_paint_surface vftable over t_paint_surface and assigns the by-value shared dib section to +0x2c, ret 0x24; map:40657
VA_CHS_1_1(0x00843f30, 0x140)
t_window_paint_surface::t_window_paint_surface(
    t_screen_point arg_0,
    IDirectDrawSurface7* arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_shared_ptr<t_dib_section<unsigned short>> arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of both window paint surface vftables: sets the dirty flag +0x18 and returns a link to the shared bitmap at +0x2c; map:40658
VA_CHS_1_1(0x00844110, 0x30)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_window_paint_surface::get_bitmap()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of both window paint surface vftables: when dirty gets the surface's DC, BitBlts the dib section to it, clears +0x18 and releases the DC; map:40659
VA_CHS_1_1(0x00844140, 0x9e)
void t_window_paint_surface::copy_buffer()
{
    // Body unavailable.
}

// confidence:A; read; forwards all arguments with a linked copy of the shared pointer to the t_window_paint_surface constructor and stores the t_buffered_window_paint_surface vftable; map:40660
VA_CHS_1_1(0x008441e0, 0xe3)
t_buffered_window_paint_surface::t_buffered_window_paint_surface(
    t_screen_point arg_0,
    IDirectDrawSurface7* arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_shared_ptr<t_dib_section<unsigned short>> arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the buffered window and buffered direct paint surface vftables: forwards its three arguments to t_paint_surface::draw; shares its body with map 25753; map:40661
VA_CHS_1_1(0x00844370, 0x17)
void t_buffered_window_paint_surface::draw_direct(
    t_screen_point const& arg_0,
    t_dib_section<unsigned short> const& arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61260; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844390, 0x20, STATIC_INIT_DISPATCH, window_paint_surface)

// name:A; map symbol; map:40662
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_window_paint_surface)

// confidence:B; anchor; virtual; map:40663
VA_CHS_1_1_COMPGEN(0x00844070, 0x1e, SCALAR_DELETING_DTOR, t_window_paint_surface)

// confidence:A; read; called by the t_window_paint_surface deleting destructor: unlinks the shared dib section at +0x2c and destroys t_paint_surface; map:40664
VA_CHS_1_1(0x00844090, 0x7b)
t_window_paint_surface::~t_window_paint_surface()
{
    // Body unavailable.
}

// name:A; map symbol; map:40665
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_buffered_window_paint_surface)

// confidence:B; anchor; virtual; map:40666
VA_CHS_1_1_COMPGEN(0x008442d0, 0x1e, SCALAR_DELETING_DTOR, t_buffered_window_paint_surface)

// confidence:A; read; called by the t_buffered_window_paint_surface deleting destructor: unlinks the shared dib section at +0x2c and destroys t_paint_surface; map:40667
VA_CHS_1_1(0x008442f0, 0x7b)
t_buffered_window_paint_surface::~t_buffered_window_paint_surface()
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:46041
DATA_CHS_1_1_COMPGEN(0x008fdc14, "const t_window_paint_surface::`vftable'")

// confidence:A; rtti-name; map:46042
DATA_CHS_1_1_COMPGEN(0x008fdc28, "const t_buffered_window_paint_surface::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_window_paint_surface@@;bcd=52ef18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:57001
DATA_CHS_1_1_COMPGEN(0x0092ef18, "t_window_paint_surface::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_window_paint_surface@@;vft=4fdc14;col=52ef50;td=5d7090;chd=52ef40;offset=0;cdOffset=0;validated-hierarchy; map:57002
DATA_CHS_1_1_COMPGEN(0x0092ef30, "t_window_paint_surface::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_window_paint_surface@@;vft=4fdc14;col=52ef50;td=5d7090;chd=52ef40;offset=0;cdOffset=0;validated-hierarchy; map:57003
DATA_CHS_1_1_COMPGEN(0x0092ef40, "t_window_paint_surface::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_window_paint_surface@@;vft=4fdc14;col=52ef50;td=5d7090;chd=52ef40;offset=0;cdOffset=0;validated-hierarchy; map:57004
DATA_CHS_1_1_COMPGEN(0x0092ef50, "const t_window_paint_surface::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_buffered_window_paint_surface@@;bcd=52ef68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:57005
DATA_CHS_1_1_COMPGEN(0x0092ef68, "t_buffered_window_paint_surface::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_buffered_window_paint_surface@@;vft=4fdc28;col=52efa0;td=5d70b8;chd=52ef90;offset=0;cdOffset=0;validated-hierarchy; map:57006
DATA_CHS_1_1_COMPGEN(0x0092ef80, "t_buffered_window_paint_surface::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_buffered_window_paint_surface@@;vft=4fdc28;col=52efa0;td=5d70b8;chd=52ef90;offset=0;cdOffset=0;validated-hierarchy; map:57007
DATA_CHS_1_1_COMPGEN(0x0092ef90, "t_buffered_window_paint_surface::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_buffered_window_paint_surface@@;vft=4fdc28;col=52efa0;td=5d70b8;chd=52ef90;offset=0;cdOffset=0;validated-hierarchy; map:57008
DATA_CHS_1_1_COMPGEN(0x0092efa0, "const t_buffered_window_paint_surface::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_window_paint_surface@@;td=5d7090;validated-header; map:59717
DATA_CHS_1_1_COMPGEN(0x009d7090, "t_window_paint_surface `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_buffered_window_paint_surface@@;td=5d70b8;validated-header; map:59718
DATA_CHS_1_1_COMPGEN(0x009d70b8, "t_buffered_window_paint_surface `RTTI Type Descriptor'")
