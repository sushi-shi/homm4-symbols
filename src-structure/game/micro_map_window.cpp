// micro_map_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/41 (A:22 B:5 C:2); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64301; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0072d9b0, 0x15, STATIC_INIT_DISPATCH, "micro_map_window#1")

// name:C; dyninit; see ledger; map:64302
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "micro_map_window#1")

// confidence:A; read; ret 28: builds a t_mini_map_renderer base at +8 from the map, stores the by-value cached bitmap at +0x1c, sets level and size and centres the picture over the tile rectangle; map:29973
VA_CHS_1_1(0x0072d9d0, 0x1cd)
t_micro_map_renderer::t_micro_map_renderer(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    int arg_2,
    t_screen_point const& arg_3,
    t_cached_ptr<t_bitmap_layer> arg_4,
    t_map_rect_2d const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_micro_map_renderer vftables, detaches from its window (+0x2c) with set_renderer(0), releases the bitmap and back buffer; map:29974
VA_CHS_1_1(0x0072dbc0, 0xef)
t_micro_map_renderer::~t_micro_map_renderer()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29975
VA_CHS_1_1(0x0072dcb0, 0x1a3)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_micro_map_renderer::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the mini map renderer base at +8: passes the rectangle to its window (+0x2c) if there is one; the two other small virtuals are empty; map:29976
VA_CHS_1_1(0x0072de60, 0x14)
void t_micro_map_renderer::on_rect_dirtied(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_micro_map_renderer::on_view_level_changed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_micro_map_renderer::on_view_resized(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_micro_map_renderer::update(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds an empty rectangle at the given point for the t_window constructor, zeroes the renderer at +0xc4, stores vftable t_micro_map_window; map:29980
VA_CHS_1_1(0x0072de80, 0x4b)
t_micro_map_window::t_micro_map_window(t_screen_point const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_micro_map_window, set_renderer(0) if a renderer is set, releases it and calls ~t_window; map:29981
VA_CHS_1_1(0x0072def0, 0x79)
t_micro_map_window::~t_micro_map_window()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29982
VA_CHS_1_1(0x0072df70, 0x19b)
void t_micro_map_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the window link (+0x2c) of the old renderer, stores the new one at +0xc4, links it back and resizes the window to get_view_size; map:29983
VA_CHS_1_1(0x0072e110, 0x124)
void t_micro_map_window::set_renderer(t_micro_map_renderer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_micro_map_window::on_rect_dirtied(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64303; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0072e240, 0x20)
// micro_map_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:64305; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0072e260, 0x20)
// micro_map_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// micro_map_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:29985
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_micro_map_renderer)

// confidence:A; read; slot 0 of t_micro_map_renderer: calls its destructor 32dbc0, tests bit 0 and frees; shares its body with map 29985; map:29986
VA_CHS_1_1_COMPGEN(0x0072dba0, 0x1e, VECTOR_DELETING_DTOR, t_micro_map_renderer)

// name:A; map symbol; map:29987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_micro_map_window)

// confidence:B; anchor; virtual; map:29988
VA_CHS_1_1_COMPGEN(0x0072ded0, 0x1e, SCALAR_DELETING_DTOR, t_micro_map_window)

// name:A; map symbol; map:29989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>::t_counted_ptr<t_micro_map_renderer>(t_micro_map_renderer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_micro_map_renderer* t_counted_ptr<t_micro_map_renderer>::operator t_micro_map_renderer*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_micro_map_renderer* t_counted_ptr<t_micro_map_renderer>::operator->() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 32dba0; map:29992
VA_CHS_1_1_COMPGEN(0x0072e280, 0x8, VECTOR_DELETING_DTOR, t_micro_map_renderer)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44852
DATA_CHS_1_1_COMPGEN(0x008f29ec, "const t_micro_map_renderer::`vftable'{for `t_mini_map_renderer'}")

// confidence:B; rtti-order; map:44853
DATA_CHS_1_1_COMPGEN(0x008f2a04, "const t_micro_map_renderer::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44854
DATA_CHS_1_1_COMPGEN(0x008f2a0c, "const t_micro_map_window::`vftable'")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_micro_map_renderer@@;vft=4f29ec;col=51f728;td=5c3f78;chd=51f7a0;offset=8;cdOffset=0;validated-hierarchy; map:53428
DATA_CHS_1_1_COMPGEN(0x0091f728, "const t_micro_map_renderer::`RTTI Complete Object Locator'{for `t_mini_map_renderer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=51f740;pmd=12,-1,0;attributes=9;validated-hierarchy-link; map:53429
DATA_CHS_1_1_COMPGEN(0x0091f740, "t_uncopyable::`RTTI Base Class Descriptor at (12, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_renderer@@;bcd=51f758;pmd=8,-1,0;attributes=9;validated-hierarchy-link; map:53430
DATA_CHS_1_1_COMPGEN(0x0091f758, "t_mini_map_renderer::`RTTI Base Class Descriptor at (8, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_micro_map_renderer@@;bcd=51f770;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53431
DATA_CHS_1_1_COMPGEN(0x0091f770, "t_micro_map_renderer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_micro_map_renderer@@;vft=4f29ec;col=51f728;td=5c3f78;chd=51f7a0;offset=8;cdOffset=0;validated-hierarchy; map:53432
DATA_CHS_1_1_COMPGEN(0x0091f788, "t_micro_map_renderer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_micro_map_renderer@@;vft=4f29ec;col=51f728;td=5c3f78;chd=51f7a0;offset=8;cdOffset=0;validated-hierarchy; map:53433
DATA_CHS_1_1_COMPGEN(0x0091f7a0, "t_micro_map_renderer::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53434
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_micro_map_renderer::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_micro_map_window@@;bcd=51f7c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53435
DATA_CHS_1_1_COMPGEN(0x0091f7c8, "t_micro_map_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_micro_map_window@@;vft=4f2a0c;col=51f808;td=5c3fa0;chd=51f7f8;offset=0;cdOffset=0;validated-hierarchy; map:53436
DATA_CHS_1_1_COMPGEN(0x0091f7e0, "t_micro_map_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_micro_map_window@@;vft=4f2a0c;col=51f808;td=5c3fa0;chd=51f7f8;offset=0;cdOffset=0;validated-hierarchy; map:53437
DATA_CHS_1_1_COMPGEN(0x0091f7f8, "t_micro_map_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_micro_map_window@@;vft=4f2a0c;col=51f808;td=5c3fa0;chd=51f7f8;offset=0;cdOffset=0;validated-hierarchy; map:53438
DATA_CHS_1_1_COMPGEN(0x0091f808, "const t_micro_map_window::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_micro_map_renderer@@;td=5c3f78;validated-header; map:58845
DATA_CHS_1_1_COMPGEN(0x009c3f78, "t_micro_map_renderer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_micro_map_window@@;td=5c3fa0;validated-header; map:58846
DATA_CHS_1_1_COMPGEN(0x009c3fa0, "t_micro_map_window `RTTI Type Descriptor'")
