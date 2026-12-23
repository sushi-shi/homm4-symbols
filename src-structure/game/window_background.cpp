// window_background.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/40 (A:17 B:3 C:0); unaccounted 20; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (28 symbols) ===

// confidence:A; read; ret 8 with bitmaps and parent only: builds t_window, stores the t_window_background vftable, copies the cached bitmaps to +0xc4 and calls construct; map:40592
VA_CHS_1_1(0x00841520, 0x117)
t_window_background::t_window_background(t_cached_ptr<t_dialog_box_bitmaps> const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_background::t_window_background(
    t_cached_ptr<t_dialog_box_bitmaps> const& arg_0,
    t_screen_rect const& arg_1,
    t_window* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; called by the constructor: unites the rectangles of the border bitmaps into +0xcc..+0xd8 and derives the margins +0xdc..+0xe8 from the "client_area" layer; map:40594
VA_CHS_1_1(0x00841660, 0x41f)
void t_window_background::construct()
{
    // Body unavailable.
}

// confidence:A; read; creates bitmap layer windows for the corners, repeats the edges and the background over the given rectangle, then calls t_window::init with it; map:40595
VA_CHS_1_1(0x00841a80, 0xab0)
void t_window_background::init(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; binds close_click_result with the int as second argument to the button's handler +0xcc and adds hot key 0x1b for 0 or 0xd for 1; map:40596
VA_CHS_1_1(0x00842530, 0x279)
void t_window_background::add_close_button(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_window_background::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the second argument as window result +0xc and calls t_window::close(1); the handler bound by add_close_button; map:40598
VA_CHS_1_1(0x008427b0, 0x11)
void t_window_background::close_click_result(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; grows the rectangle by the margins +0xdc..+0xe8, shifts every child window by the left and top margin and calls t_window_background::init; map:40599
VA_CHS_1_1(0x008427d0, 0xd3)
void t_window_background::open_around(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61262; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00842910, 0x20, STATIC_INIT_DISPATCH, window_background)

// name:A; map symbol; map:40600
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_window_background)

// confidence:B; anchor; virtual; map:40601
VA_CHS_1_1_COMPGEN(0x00841640, 0x1e, SCALAR_DELETING_DTOR, t_window_background)

// name:A; map symbol; map:40602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_top_left() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_top() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_top_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_left() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_bottom_left() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_bottom() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_bottom_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_dialog_box_bitmaps::get_background() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_box_bitmaps* t_cached_ptr<t_dialog_box_bitmaps>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores the t_bound_handler_2<t_window_background, t_button *, int> vftables and returns the counted pointer through ECX; map:40612
VA_CHS_1_1(0x008428b0, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_window_background& arg_0,
    void (t_window_background::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_window_background, t_button*, int>::t_bound_handler_2<t_window_background, t_button*, int>(
    t_window_background& arg_0,
    void (t_window_background::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_window_background, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40615
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_window_background, t_button*, int>")

// name:A; map symbol; map:40616
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_window_background, t_button*, int>")

// name:A; map symbol; map:40617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_window_background, t_button*, int>::~t_bound_handler_2<t_window_background, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40618
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_window_background, t_button*, int>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:46038
DATA_CHS_1_1_COMPGEN(0x008fdb84, "const t_window_background::`vftable'")

// confidence:A; rtti-name; map:46039
DATA_CHS_1_1_COMPGEN(0x008fdbf0, "const t_bound_handler_2<t_window_background, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:46040
DATA_CHS_1_1_COMPGEN(0x008fdbfc, "const t_bound_handler_2<t_window_background, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_window_background@@;vft=4fdb84;col=52ee90;td=5a4600;chd=52ee80;offset=0;cdOffset=0;validated-hierarchy; map:56993
DATA_CHS_1_1_COMPGEN(0x0092ee68, "t_window_background::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_window_background@@;vft=4fdb84;col=52ee90;td=5a4600;chd=52ee80;offset=0;cdOffset=0;validated-hierarchy; map:56994
DATA_CHS_1_1_COMPGEN(0x0092ee80, "t_window_background::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_window_background@@;vft=4fdb84;col=52ee90;td=5a4600;chd=52ee80;offset=0;cdOffset=0;validated-hierarchy; map:56995
DATA_CHS_1_1_COMPGEN(0x0092ee90, "const t_window_background::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_window_background@@PAVt_button@@H@@;vft=4fdbf0;col=52eea8;td=5d7048;chd=52eef0;offset=8;cdOffset=0;validated-hierarchy; map:56996
DATA_CHS_1_1_COMPGEN(0x0092eea8, "const t_bound_handler_2<t_window_background, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_window_background@@PAVt_button@@H@@;bcd=52eec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56997
DATA_CHS_1_1_COMPGEN(0x0092eec0, "t_bound_handler_2<t_window_background, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_window_background@@PAVt_button@@H@@;vft=4fdbf0;col=52eea8;td=5d7048;chd=52eef0;offset=8;cdOffset=0;validated-hierarchy; map:56998
DATA_CHS_1_1_COMPGEN(0x0092eed8, "t_bound_handler_2<t_window_background, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_window_background@@PAVt_button@@H@@;vft=4fdbf0;col=52eea8;td=5d7048;chd=52eef0;offset=8;cdOffset=0;validated-hierarchy; map:56999
DATA_CHS_1_1_COMPGEN(0x0092eef0, "t_bound_handler_2<t_window_background, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:57000
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_window_background, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_window_background@@PAVt_button@@H@@;td=5d7048;validated-header; map:59716
DATA_CHS_1_1_COMPGEN(0x009d7048, "t_bound_handler_2<t_window_background, t_button*, int> `RTTI Type Descriptor'")
