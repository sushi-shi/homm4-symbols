// town_list_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\town_list_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 66/108 (A:42 B:14 C:10); unaccounted 42; skipped std 47.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (79 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61669; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00818fd0, 0x15, STATIC_INIT_DISPATCH, "town_list_window#1")

// name:C; dyninit; see ledger; map:61670
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town_list_window#1")

// confidence:B; dyninit-init; owner-conf-B; map:61671; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00818ff0, 0x11, STATIC_INIT_DISPATCH, g_small_town_list_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:61672; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819010, 0xd8, STATIC_CTOR, g_small_town_list_bitmaps)

// name:B; dyninit; see ledger; map:61673
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_small_town_list_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:61674; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008190f0, 0xa, STATIC_DTOR, g_small_town_list_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:61675; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819100, 0x11, STATIC_INIT_DISPATCH, "town_list_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:61676; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819120, 0x138, STATIC_CTOR, "town_list_window#3")

// name:C; dyninit; see ledger; map:61677
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town_list_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:61678; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819260, 0xa, STATIC_DTOR, "town_list_window#3")

// confidence:B; dyninit-init; owner-conf-B; map:61679; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819270, 0x11, STATIC_INIT_DISPATCH, g_town_list_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:61680; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819290, 0xd8, STATIC_CTOR, g_town_list_bitmaps)

// name:B; dyninit; see ledger; map:61681
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_town_list_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:61682; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819370, 0xa, STATIC_DTOR, g_town_list_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:61683; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819380, 0x11, STATIC_INIT_DISPATCH, "town_list_window#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:61684; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008193a0, 0x138, STATIC_CTOR, "town_list_window#5")

// name:C; dyninit; see ledger; map:61685
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town_list_window#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:61686; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008194e0, 0xa, STATIC_DTOR, "town_list_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:61687; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008194f0, 0x11, STATIC_INIT_DISPATCH, "town_list_window#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:61688; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00819510, 0xd2, STATIC_CTOR, "town_list_window#6")

// name:C; dyninit; see ledger; map:61689
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town_list_window#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:61690; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008195f0, 0xa, STATIC_DTOR, "town_list_window#6")

// confidence:A; read; constructs t_window and t_list_viewer at +0xc4, stores the t_town_list_window vftables, loads the small or large town list bitmaps by the bool and builds the 0x1c items; map:39358
VA_CHS_1_1(0x00819600, 0x83b)
t_town_list_window::t_town_list_window(t_screen_rect const& arg_0, t_window* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_town_list_window vftables, removes itself from the viewers of the town list at +0xfc and destroys the item and image vectors; map:39359
VA_CHS_1_1(0x00819ed0, 0x234)
t_town_list_window::~t_town_list_window()
{
    // Body unavailable.
}

// confidence:A; read; stores the scrollbar in +0x110 with a reference, binds scroll_list as its handler and calls set_scrollbar; map:39360
VA_CHS_1_1(0x0081a110, 0x5c)
void t_town_list_window::attach(t_scrollbar* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_list_viewer base at +0xc4; releases the list pointer at base +0x38 (+0xfc) and zeroes it; map:39361
VA_CHS_1_1(0x0081a170, 0x22)
void t_town_list_window::detach()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_list_viewer base, between detach and removed; bumps the first and selected indices above the argument, inserts one empty 0x44 image at that index and calls set_scrollbar; map:39362
VA_CHS_1_1(0x0081a1a0, 0x1a5)
void t_town_list_window::inserted(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_list_viewer base; lowers the first and selected indices, erases the 0x44 image at the index and calls set_scrollbar; map:39363
VA_CHS_1_1(0x0081a350, 0x11a)
void t_town_list_window::removed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; detaches from the old t_town_list's viewers, attaches to the new one at +0xfc, stores the int at +0x114, resizes the image vector to the list and updates; map:39364
VA_CHS_1_1(0x0081a470, 0x23d)
void t_town_list_window::set_town_list(t_town_list* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; searches the town list for the t_town argument, scrolls it into view, stores +0x104 and shows the highlighted button; callers pass towns, it changes no list; map:39365
VA_CHS_1_1(0x0081a6b0, 0x18b)
void t_town_list_window::select_town(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the argument at +0xd8, the map later passed to get_map_renderer by update; map:39366
VA_CHS_1_1(0x0081a840, 0xd)
void t_town_list_window::set_map(t_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each visible item sets the town image, map renderer, button help with %town_name, hides the unused ones and shows the highlight; map:39367
VA_CHS_1_1(0x0081a850, 0x493)
void t_town_list_window::update()
{
    // Body unavailable.
}

// confidence:A; read; looks up the town at first index + argument and calls the handler at +0x10c without changing the selection; map:39368
VA_CHS_1_1(0x0081acf0, 0x4d)
void t_town_list_window::double_click(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores first index + argument as selection +0x104, switches the button pairs and calls the handler at +0x108 with the town; map:39369
VA_CHS_1_1(0x0081ad40, 0xd3)
void t_town_list_window::select(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the scrollbar limits to 0..towns - items, its position from +0x100 and hides it when nothing scrolls; map:39370
VA_CHS_1_1(0x0081ae20, 0xad)
void t_town_list_window::set_scrollbar()
{
    // Body unavailable.
}

// name:A; map symbol; map:39371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_town_list_window::set_highlight(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the new first index in +0x100 if it changed and calls update; bound as the scrollbar handler by attach; map:39372
VA_CHS_1_1(0x0081aed0, 0x1c)
void t_town_list_window::scroll_list(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39373
VA_CHS_1_1(0x0081aef0, 0xe1)
bool t_town_list_window::key_down(t_key_event arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls move_selection 41b0d0 with both arguments, then repeats the body of select for that item including the handler at +0x108; called from key_down, it is no vector function; map:39374
VA_CHS_1_1(0x0081afe0, 0xe8)
void t_town_list_window::move_selection_and_select(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds the offset to selection +0x104, wraps or clamps by the bool, calls select_town and returns the selected town; map:39375
VA_CHS_1_1(0x0081b0d0, 0xb9)
t_town* t_town_list_window::move_selection(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 25; calls the empty base and shows the scrollbar +0x110 only when the window is visible and has more towns than items; map:39376
VA_CHS_1_1(0x0081b190, 0x7f)
void t_town_list_window::on_visibility_change()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61691; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081c050, 0x20)
// town_list_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61693; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081c070, 0x5c)
// town_list_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_list_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_list_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_list_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town_list_window)

// confidence:A; read; calls ~t_town_list_window, tests bit 0 and frees; slot 0 of both t_town_list_window vftables; shares its body with map 39377; map:39378
VA_CHS_1_1_COMPGEN(0x00819e40, 0x1e, SCALAR_DELETING_DTOR, t_town_list_window)

// name:A; map symbol; map:39379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_list_window::t_item::t_item()
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointers at +0x18 and +0 of a 0x1c-byte item; run by the item vector destructor 41b250 and its insert, it frees no array; map:39380
VA_CHS_1_1(0x00819e60, 0x68)
t_town_list_window::t_item::~t_item()
{
    // Body unavailable.
}

// name:A; map symbol; map:39381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_town*>::t_handler_1<t_town*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_town*>::operator()(t_town* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:39418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_town*>>::t_counted_ptr<t_handler_base_1<t_town*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_town*>& t_counted_ptr<t_handler_base_1<t_town*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_town>>::attach(t_list_viewer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_town>>::detach(t_list_viewer* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores vftable t_bound_handler_2<t_town_list_window, t_button *, int> and returns the handler through ECX; map:39422
VA_CHS_1_1(0x0081baa0, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_town_list_window& arg_0,
    void (t_town_list_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores vftable t_bound_handler_2<t_town_list_window, t_scrollbar *, int> and returns the handler through ECX; map:39423
VA_CHS_1_1(0x0081bb00, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_town_list_window& arg_0,
    void (t_town_list_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a 0x44-byte image member by member through ECX: cached pointers with lock and unlock, string at +8, image buffer at +0x20; map:39435
VA_CHS_1_1(0x0081be60, 0x142)
t_adv_object_list_image& t_adv_object_list_image::operator=(t_adv_object_list_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_list_image)

// confidence:A; read; assigns a 0x1c-byte item: counted pointer at +0, five dwords, counted pointer at +0x18; map:39437
VA_CHS_1_1(0x0081bfb0, 0x72)
t_town_list_window::t_item& t_town_list_window::t_item::operator=(t_town_list_window::t_item const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_item 419e60, tests bit 0 and frees; ~t_town_list_window runs it with 0 at 0x1c-byte stride; map:39438
VA_CHS_1_1_COMPGEN(0x0081c030, 0x1e, SCALAR_DELETING_DTOR, t_town_list_window::t_item)

// name:A; map symbol; map:39439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_list_image::t_adv_object_list_image(t_adv_object_list_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_list_window::t_item::t_item(t_town_list_window::t_item const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_list_window, t_button*, int>::t_bound_handler_2<t_town_list_window, t_button*, int>(
    t_town_list_window& arg_0,
    void (t_town_list_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_town_list_window, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::t_bound_handler_2<t_town_list_window, t_scrollbar*, int>(
    t_town_list_window& arg_0,
    void (t_town_list_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_button*, int>")

// name:A; map symbol; map:39446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_button*, int>")

// name:A; map symbol; map:39447
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>")

// name:A; map symbol; map:39448
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>")

// name:A; map symbol; map:39449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_list_window, t_button*, int>::~t_bound_handler_2<t_town_list_window, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:39450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::~t_bound_handler_2<t_town_list_window, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:39451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>::t_counted_ptr<t_micro_map_renderer>(
    t_counted_ptr<t_micro_map_renderer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>& t_counted_ptr<t_micro_map_renderer>::operator=(
    t_counted_ptr<t_micro_map_renderer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_button*, int>")

// name:A; map symbol; map:39454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town_list_window)

// name:A; map symbol; map:39455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>")

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45936
DATA_CHS_1_1_COMPGEN(0x008fbd4c, "const t_town_list_window::`vftable'{for `t_list_viewer'}")

// confidence:B; rtti-order; map:45937
DATA_CHS_1_1_COMPGEN(0x008fbd60, "const t_town_list_window::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:45938
DATA_CHS_1_1_COMPGEN(0x008fbdcc, "const t_bound_handler_2<t_town_list_window, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45939
DATA_CHS_1_1_COMPGEN(0x008fbdd8, "const t_bound_handler_2<t_town_list_window, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45940
DATA_CHS_1_1_COMPGEN(0x008fbde0, "const t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45941
DATA_CHS_1_1_COMPGEN(0x008fbdec, "const t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (15 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_town_list_window@@;vft=4fbd4c;col=52dbe0;td=5d5760;chd=52dc28;offset=196;cdOffset=0;validated-hierarchy; map:56767
DATA_CHS_1_1_COMPGEN(0x0092dbe0, "const t_town_list_window::`RTTI Complete Object Locator'{for `t_list_viewer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_town_list_window@@;bcd=52dbf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56768
DATA_CHS_1_1_COMPGEN(0x0092dbf8, "t_town_list_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_town_list_window@@;vft=4fbd4c;col=52dbe0;td=5d5760;chd=52dc28;offset=196;cdOffset=0;validated-hierarchy; map:56769
DATA_CHS_1_1_COMPGEN(0x0092dc10, "t_town_list_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_town_list_window@@;vft=4fbd4c;col=52dbe0;td=5d5760;chd=52dc28;offset=196;cdOffset=0;validated-hierarchy; map:56770
DATA_CHS_1_1_COMPGEN(0x0092dc28, "t_town_list_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56771
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town_list_window::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_button@@H@@;vft=4fbdcc;col=52dc50;td=5d5790;chd=52dc98;offset=8;cdOffset=0;validated-hierarchy; map:56772
DATA_CHS_1_1_COMPGEN(0x0092dc50, "const t_bound_handler_2<t_town_list_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_button@@H@@;bcd=52dc68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56773
DATA_CHS_1_1_COMPGEN(0x0092dc68, "t_bound_handler_2<t_town_list_window, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_button@@H@@;vft=4fbdcc;col=52dc50;td=5d5790;chd=52dc98;offset=8;cdOffset=0;validated-hierarchy; map:56774
DATA_CHS_1_1_COMPGEN(0x0092dc80, "t_bound_handler_2<t_town_list_window, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_button@@H@@;vft=4fbdcc;col=52dc50;td=5d5790;chd=52dc98;offset=8;cdOffset=0;validated-hierarchy; map:56775
DATA_CHS_1_1_COMPGEN(0x0092dc98, "t_bound_handler_2<t_town_list_window, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56776
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_town_list_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_scrollbar@@H@@;vft=4fbde0;col=52dcc0;td=5d57d8;chd=52dd08;offset=8;cdOffset=0;validated-hierarchy; map:56777
DATA_CHS_1_1_COMPGEN(0x0092dcc0, "const t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_scrollbar@@H@@;bcd=52dcd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56778
DATA_CHS_1_1_COMPGEN(0x0092dcd8, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_scrollbar@@H@@;vft=4fbde0;col=52dcc0;td=5d57d8;chd=52dd08;offset=8;cdOffset=0;validated-hierarchy; map:56779
DATA_CHS_1_1_COMPGEN(0x0092dcf0, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_scrollbar@@H@@;vft=4fbde0;col=52dcc0;td=5d57d8;chd=52dd08;offset=8;cdOffset=0;validated-hierarchy; map:56780
DATA_CHS_1_1_COMPGEN(0x0092dd08, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56781
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_town_list_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_town_list_window@@;td=5d5760;validated-header; map:59657
DATA_CHS_1_1_COMPGEN(0x009d5760, "t_town_list_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_button@@H@@;td=5d5790;validated-header; map:59658
DATA_CHS_1_1_COMPGEN(0x009d5790, "t_bound_handler_2<t_town_list_window, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_town_list_window@@PAVt_scrollbar@@H@@;td=5d57d8;validated-header; map:59659
DATA_CHS_1_1_COMPGEN(0x009d57d8, "t_bound_handler_2<t_town_list_window, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (5 symbols) ===

// name:A; map symbol; map:60408
DATA_CHS_1_1(UNACCOUNTED)
t_bitmap_layer_cache g_small_town_marker; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60409
DATA_CHS_1_1(0x00a18258)
t_bitmap_group_cache g_town_list_bitmaps; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60410
DATA_CHS_1_1(0x00a18260)
t_bitmap_group_cache g_small_town_list_bitmaps; // Initial value unavailable.

// name:A; map symbol; map:60411
DATA_CHS_1_1(UNACCOUNTED)
t_bitmap_layer_cache g_town_marker; // Initial value unavailable.

namespace {

// name:A; map symbol; map:60412
DATA_CHS_1_1(UNACCOUNTED)
t_external_string k_micro_map_help; // Initial value unavailable.

} // anonymous namespace
