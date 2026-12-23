// dialog_teleporter_entrance.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dialog_teleporter_entrance.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 64/103 (A:47 B:16 C:1); unaccounted 39; skipped std 88.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (61 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65619; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695b10, 0x15, STATIC_INIT_DISPATCH, "dialog_teleporter_entrance#1")

// name:C; dyninit; see ledger; map:65620
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_teleporter_entrance#1")

// confidence:B; dyninit-init; owner-conf-B; map:65621; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695b30, 0x11, STATIC_INIT_DISPATCH, k_teleporter_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:65622; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695b50, 0xd8, STATIC_CTOR, k_teleporter_bitmaps)

// name:B; dyninit; see ledger; map:65623
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_teleporter_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:65624; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695c30, 0xa, STATIC_DTOR, k_teleporter_bitmaps)

// confidence:B; dyninit-init; owner-conf-B; map:65625; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695c40, 0x11, STATIC_INIT_DISPATCH, k_teleporter_icons)

// confidence:B; dyninit-ctor; owner-conf-B; map:65626; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695c60, 0xd8, STATIC_CTOR, k_teleporter_icons)

// name:A; dyninit; see ledger; map:65627
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_teleporter_icons)

// confidence:B; dyninit-dtor; owner-conf-B; map:65628; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00695d40, 0xa, STATIC_DTOR, k_teleporter_icons)

// confidence:A; read; t_window ctor, t_mini_map_renderer ctor at +0xc8 with the frame's team view, stores the map window counted at +0xd0 and vftable t_mini_map_marker_window; map:25343
VA_CHS_1_1(0x00695d50, 0xcc)
t_mini_map_marker_window::t_mini_map_marker_window(
    t_abstract_adventure_map const& arg_0,
    t_screen_rect const& arg_1,
    t_adventure_map_window* arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_marker_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25345
VA_CHS_1_1(0x00695f00, 0x1a3)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_mini_map_marker_window::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_marker_window::on_rect_dirtied(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 17 of t_mini_map_marker_window, t_center_map_window and t_mini_map_window: gives width and height of the rectangle to t_mini_map_renderer::resize at +0xc8; shares its body with map 27956,30311; map:25347
VA_CHS_1_1(0x006960b0, 0x38)
void t_mini_map_marker_window::on_size_change(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_marker_window::on_view_level_changed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_marker_window::on_view_resized(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_marker_window::center_view(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_window ctor with style 2, zeroes the bitmap group +0xc4 and eight vectors +0xcc to +0x15c, stores vftable t_dialog_teleporter_entrance; map:25351
VA_CHS_1_1(0x006960f0, 0x14f)
t_dialog_teleporter_entrance::t_dialog_teleporter_entrance(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns choice -1 or the only exit for lists of zero or one, else places "mini_map_%d", "name_%d", "marker", "slide_bar", "ok_button" and "cancel_button"; map:25352
VA_CHS_1_1(0x00696400, 0x16d8)
void t_dialog_teleporter_entrance::init_dialog(
    t_adventure_frame* arg_0,
    t_level_map_point_2d_list arg_1,
    std::vector<std::string, std::allocator<std::string>> arg_2,
    int arg_3,
    std::string const& arg_4,
    std::string const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; stores the first exit at +0x13c, moves and shows up to three mini maps, sets their name texts and view levels, hides the slot past the end; map:25353
VA_CHS_1_1(0x00697ae0, 0x1d2)
void t_dialog_teleporter_entrance::show_exits(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound to the scrollbar "slide_bar": stores the position at +0x13c and passes it to show_exits; map:25354
VA_CHS_1_1(0x00697cc0, 0x13)
void t_dialog_teleporter_entrance::map_scrollbar_move(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the selected slot +0x164 plus the first shown exit +0x13c; map:25355
VA_CHS_1_1(0x00697ce0, 0xf)
int t_dialog_teleporter_entrance::get_selected_exit()
{
    // Body unavailable.
}

// name:A; map symbol; map:25356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_teleporter_entrance::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound with an index to the mini map buttons: moves the marker +0x128 to point [index] of +0x104 and stores the index as selected +0x164; map:25357
VA_CHS_1_1(0x00697cf0, 0x2d)
void t_dialog_teleporter_entrance::map_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_teleporter_entrance::ok_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound to "cancel_button": sets the selected exit +0x164 to -1, result +0xc to 0 and closes; "ok_button" is bound to the shared body 18c0f0 that sets the result to 1; map:25359
VA_CHS_1_1(0x00697d20, 0x1b)
void t_dialog_teleporter_entrance::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65629; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00697fd0, 0x20)
// dialog_teleporter_entrance$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65631; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00697ff0, 0x5c)
// dialog_teleporter_entrance$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_teleporter_entrance$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_teleporter_entrance$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_teleporter_entrance$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25360
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mini_map_marker_window)

// confidence:A; read; slot 0 of vftable t_mini_map_marker_window: calls 295e40 and frees on bit 0; shares its body with map 25360; map:25361
VA_CHS_1_1_COMPGEN(0x00695e20, 0x1e, SCALAR_DELETING_DTOR, t_mini_map_marker_window)

// confidence:A; read; called by the t_mini_map_marker_window deleting dtor: drops the shared pointer +0xd4, the map window +0xd0, the renderer +0xc8, then ~t_window; map:25362
VA_CHS_1_1(0x00695e40, 0xb9)
t_mini_map_marker_window::~t_mini_map_marker_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:25363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_teleporter_entrance)

// confidence:B; anchor; virtual; map:25364
VA_CHS_1_1_COMPGEN(0x00696240, 0x1e, VECTOR_DELETING_DTOR, t_dialog_teleporter_entrance)

// confidence:A; read; called by the t_dialog_teleporter_entrance deleting dtor: frees the vectors +0x150 down to +0xcc, bitmap group +0xc4, then ~t_window; map:25365
VA_CHS_1_1(0x00696260, 0x19c)
t_dialog_teleporter_entrance::~t_dialog_teleporter_entrance()
{
    // Body unavailable.
}

// name:A; map symbol; map:25432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_map_window>::t_counted_ptr<t_adventure_map_window>(t_adventure_map_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_teleporter_entrance, t_button *> in a new 0x18 node; map:25433
VA_CHS_1_1(0x00697d40, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_button*)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar *, int> in a new 0x18 node; map:25434
VA_CHS_1_1(0x00697da0, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_teleporter_entrance, t_button *, int> in a new 0x18 node; map:25435
VA_CHS_1_1(0x00697e00, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::operator()(
    t_scrollbar* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>(
    t_dialog_teleporter_entrance& arg_0,
    void (t_dialog_teleporter_entrance::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25463
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>")

// name:A; map symbol; map:25464
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>")

// name:A; map symbol; map:25465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>")

// name:A; map symbol; map:25466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>")

// name:A; map symbol; map:25467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>")

// name:A; map symbol; map:25468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>")

// name:A; map symbol; map:25469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::~t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::~t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>")

// name:A; map symbol; map:25473
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>")

// name:A; map symbol; map:25474
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mini_map_marker_window)

// name:A; map symbol; map:25475
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>")

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:44416
DATA_CHS_1_1_COMPGEN(0x008ed9d4, "const t_mini_map_marker_window::`vftable'{for `t_mini_map_renderer'}")

// confidence:B; rtti-order; map:44417
DATA_CHS_1_1_COMPGEN(0x008ed9ec, "const t_mini_map_marker_window::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:44418
DATA_CHS_1_1_COMPGEN(0x008eda58, "const t_dialog_teleporter_entrance::`vftable'")

// confidence:A; rtti-name; map:44419
DATA_CHS_1_1_COMPGEN(0x008edac4, "const t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44420
DATA_CHS_1_1_COMPGEN(0x008edad0, "const t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44421
DATA_CHS_1_1_COMPGEN(0x008edad8, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44422
DATA_CHS_1_1_COMPGEN(0x008edae4, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44423
DATA_CHS_1_1_COMPGEN(0x008edaec, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44424
DATA_CHS_1_1_COMPGEN(0x008edaf8, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (25 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_mini_map_marker_window@@;vft=4ed9d4;col=519aa0;td=5bcbd0;chd=519b08;offset=200;cdOffset=0;validated-hierarchy; map:52232
DATA_CHS_1_1_COMPGEN(0x00919aa0, "const t_mini_map_marker_window::`RTTI Complete Object Locator'{for `t_mini_map_renderer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_renderer@@;bcd=519ab8;pmd=200,-1,0;attributes=0;validated-hierarchy-link; map:52233
DATA_CHS_1_1_COMPGEN(0x00919ab8, "t_mini_map_renderer::`RTTI Base Class Descriptor at (200, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_marker_window@@;bcd=519ad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52234
DATA_CHS_1_1_COMPGEN(0x00919ad0, "t_mini_map_marker_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mini_map_marker_window@@;vft=4ed9d4;col=519aa0;td=5bcbd0;chd=519b08;offset=200;cdOffset=0;validated-hierarchy; map:52235
DATA_CHS_1_1_COMPGEN(0x00919ae8, "t_mini_map_marker_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mini_map_marker_window@@;vft=4ed9d4;col=519aa0;td=5bcbd0;chd=519b08;offset=200;cdOffset=0;validated-hierarchy; map:52236
DATA_CHS_1_1_COMPGEN(0x00919b08, "t_mini_map_marker_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52237
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mini_map_marker_window::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_teleporter_entrance@@;bcd=519b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52238
DATA_CHS_1_1_COMPGEN(0x00919b30, "t_dialog_teleporter_entrance::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_teleporter_entrance@@;vft=4eda58;col=519b70;td=5bcbf8;chd=519b60;offset=0;cdOffset=0;validated-hierarchy; map:52239
DATA_CHS_1_1_COMPGEN(0x00919b48, "t_dialog_teleporter_entrance::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_teleporter_entrance@@;vft=4eda58;col=519b70;td=5bcbf8;chd=519b60;offset=0;cdOffset=0;validated-hierarchy; map:52240
DATA_CHS_1_1_COMPGEN(0x00919b60, "t_dialog_teleporter_entrance::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_teleporter_entrance@@;vft=4eda58;col=519b70;td=5bcbf8;chd=519b60;offset=0;cdOffset=0;validated-hierarchy; map:52241
DATA_CHS_1_1_COMPGEN(0x00919b70, "const t_dialog_teleporter_entrance::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_teleporter_entrance@@PAVt_button@@@@;vft=4edac4;col=519b88;td=5bcc88;chd=519bd0;offset=8;cdOffset=0;validated-hierarchy; map:52242
DATA_CHS_1_1_COMPGEN(0x00919b88, "const t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_teleporter_entrance@@PAVt_button@@@@;bcd=519ba0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52243
DATA_CHS_1_1_COMPGEN(0x00919ba0, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_teleporter_entrance@@PAVt_button@@@@;vft=4edac4;col=519b88;td=5bcc88;chd=519bd0;offset=8;cdOffset=0;validated-hierarchy; map:52244
DATA_CHS_1_1_COMPGEN(0x00919bb8, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_teleporter_entrance@@PAVt_button@@@@;vft=4edac4;col=519b88;td=5bcc88;chd=519bd0;offset=8;cdOffset=0;validated-hierarchy; map:52245
DATA_CHS_1_1_COMPGEN(0x00919bd0, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52246
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_teleporter_entrance, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_scrollbar@@H@@;vft=4edad8;col=519bf8;td=5bccd8;chd=519c40;offset=8;cdOffset=0;validated-hierarchy; map:52247
DATA_CHS_1_1_COMPGEN(0x00919bf8, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_scrollbar@@H@@;bcd=519c10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52248
DATA_CHS_1_1_COMPGEN(0x00919c10, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_scrollbar@@H@@;vft=4edad8;col=519bf8;td=5bccd8;chd=519c40;offset=8;cdOffset=0;validated-hierarchy; map:52249
DATA_CHS_1_1_COMPGEN(0x00919c28, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_scrollbar@@H@@;vft=4edad8;col=519bf8;td=5bccd8;chd=519c40;offset=8;cdOffset=0;validated-hierarchy; map:52250
DATA_CHS_1_1_COMPGEN(0x00919c40, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52251
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_button@@H@@;vft=4edaec;col=519c68;td=5bcd30;chd=519cb0;offset=8;cdOffset=0;validated-hierarchy; map:52252
DATA_CHS_1_1_COMPGEN(0x00919c68, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_button@@H@@;bcd=519c80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52253
DATA_CHS_1_1_COMPGEN(0x00919c80, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_button@@H@@;vft=4edaec;col=519c68;td=5bcd30;chd=519cb0;offset=8;cdOffset=0;validated-hierarchy; map:52254
DATA_CHS_1_1_COMPGEN(0x00919c98, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_button@@H@@;vft=4edaec;col=519c68;td=5bcd30;chd=519cb0;offset=8;cdOffset=0;validated-hierarchy; map:52255
DATA_CHS_1_1_COMPGEN(0x00919cb0, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52256
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mini_map_renderer@@;td=5bcba8;validated-header; map:58542
DATA_CHS_1_1_COMPGEN(0x009bcba8, "t_mini_map_renderer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mini_map_marker_window@@;td=5bcbd0;validated-header; map:58543
DATA_CHS_1_1_COMPGEN(0x009bcbd0, "t_mini_map_marker_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_teleporter_entrance@@;td=5bcbf8;validated-header; map:58544
DATA_CHS_1_1_COMPGEN(0x009bcbf8, "t_dialog_teleporter_entrance `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_teleporter_entrance@@PAVt_button@@@@;td=5bcc88;validated-header; map:58545
DATA_CHS_1_1_COMPGEN(0x009bcc88, "t_bound_handler_1<t_dialog_teleporter_entrance, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_scrollbar@@H@@;td=5bccd8;validated-header; map:58546
DATA_CHS_1_1_COMPGEN(0x009bccd8, "t_bound_handler_2<t_dialog_teleporter_entrance, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_teleporter_entrance@@PAVt_button@@H@@;td=5bcd30;validated-header; map:58547
DATA_CHS_1_1_COMPGEN(0x009bcd30, "t_bound_handler_2<t_dialog_teleporter_entrance, t_button*, int> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60213
DATA_CHS_1_1(0x00a04538)
t_bitmap_group_cache k_teleporter_bitmaps; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60214
DATA_CHS_1_1(0x00a04540)
t_bitmap_group_cache k_teleporter_icons; // Initial value unavailable.

} // anonymous namespace
