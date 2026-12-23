// mini_map_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/32 (A:15 B:5 C:1); unaccounted 11; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64245; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00733f40, 0x15, STATIC_INIT_DISPATCH, "mini_map_window#1")

// name:C; dyninit; see ledger; map:64246
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mini_map_window#1")

// name:A; map symbol; map:30306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mini_map_window::t_mini_map_window(
    t_abstract_adventure_map const& arg_0,
    t_screen_rect const& arg_1,
    t_adventure_map_window* arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; t_window base, t_mini_map_renderer at +0xc8 built from map and level, map window at +0xd0, stores both t_mini_map_window vftables, sets the viewport from the map window and resizes; map:30307
VA_CHS_1_1(0x00734040, 0x113)
t_mini_map_window::t_mini_map_window(
    t_abstract_adventure_map const& arg_0,
    t_screen_rect const& arg_1,
    t_adventure_map_window* arg_2,
    t_window* arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_mini_map_renderer vftable in t_mini_map_window: creates a t_dib_section of the given size, stores it at +0xdc and returns a shared pointer to it; map:30309
VA_CHS_1_1(0x00734160, 0x1a3)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_mini_map_window::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_mini_map_renderer vftable at +0xc8 in t_mini_map_window, t_mini_map_marker_window and t_center_map_window: adjusts this by -0xc8 and calls t_window::invalidate(rect); shares its body with map 25346,27955; map:30310
VA_CHS_1_1(0x00734310, 0x13)
void t_mini_map_window::on_rect_dirtied(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_window::on_size_change(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_window::on_view_level_changed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_window::on_view_resized(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; when the drag flag +0xe0 is set, scales the point to map view units, calls center_view of the map window at +0xd0 and set_viewport_rect; called by left_button_down and mouse_move; map:30314
VA_CHS_1_1(0x00734330, 0xce)
void t_mini_map_window::center_view(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of t_mini_map_window: passes the rect to set_viewport_rect of the renderer at +0xc8; map:30315
VA_CHS_1_1(0x00734400, 0x13)
void t_mini_map_window::resize_view(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30316
VA_CHS_1_1(0x00734420, 0x1a)
void t_mini_map_window::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_mini_map_window: clears the drag flag +0xe0 that center_view tests; map:30317
VA_CHS_1_1(0x00734440, 0xa)
void t_mini_map_window::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30318
VA_CHS_1_1(0x00734450, 0x53)
void t_mini_map_window::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64247; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007344b0, 0x20)
// mini_map_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64249; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007344d0, 0x5c)
// mini_map_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mini_map_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mini_map_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mini_map_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mini_map_window)

// confidence:A; read; slot 0 of t_mini_map_window: calls 333f80, tests bit 0 and frees; shares its body with map 30319; map:30320
VA_CHS_1_1_COMPGEN(0x00733f60, 0x1e, VECTOR_DELETING_DTOR, t_mini_map_window)

// confidence:A; read; called by the deleting destructor 333f60: releases the bitmap pointer at +0xd4 and the counted map window at +0xd0, then ~t_mini_map_renderer at +0xc8 and ~t_window; map:30321
VA_CHS_1_1(0x00733f80, 0xb9)
t_mini_map_window::~t_mini_map_window()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0xc8 and jumps to 333f60; map:30322
VA_CHS_1_1_COMPGEN(0x00734530, 0xb, VECTOR_DELETING_DTOR, t_mini_map_window)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44876
DATA_CHS_1_1_COMPGEN(0x008f2ebc, "const t_mini_map_window::`vftable'{for `t_mini_map_renderer'}")

// confidence:B; rtti-order; map:44877
DATA_CHS_1_1_COMPGEN(0x008f2ed4, "const t_mini_map_window::`vftable'{for `t_window'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_mini_map_window@@;vft=4f2ebc;col=51fc10;td=5c4430;chd=51fc60;offset=200;cdOffset=0;validated-hierarchy; map:53484
DATA_CHS_1_1_COMPGEN(0x0091fc10, "const t_mini_map_window::`RTTI Complete Object Locator'{for `t_mini_map_renderer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_window@@;bcd=51fc28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53485
DATA_CHS_1_1_COMPGEN(0x0091fc28, "t_mini_map_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mini_map_window@@;vft=4f2ebc;col=51fc10;td=5c4430;chd=51fc60;offset=200;cdOffset=0;validated-hierarchy; map:53486
DATA_CHS_1_1_COMPGEN(0x0091fc40, "t_mini_map_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mini_map_window@@;vft=4f2ebc;col=51fc10;td=5c4430;chd=51fc60;offset=200;cdOffset=0;validated-hierarchy; map:53487
DATA_CHS_1_1_COMPGEN(0x0091fc60, "t_mini_map_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53488
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mini_map_window::`RTTI Complete Object Locator'{for `t_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mini_map_window@@;td=5c4430;validated-header; map:58860
DATA_CHS_1_1_COMPGEN(0x009c4430, "t_mini_map_window `RTTI Type Descriptor'")
