// army_list_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/152 (A:69 B:10 C:6); unaccounted 67; skipped std 39.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (102 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:69507; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052d2f0, 0x11, STATIC_INIT_DISPATCH, g_army_rings)

// confidence:B; dyninit-ctor; owner-conf-B; map:69508; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052d310, 0xd8, STATIC_CTOR, g_army_rings)

// name:A; dyninit; see ledger; map:69509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_army_rings)

// confidence:B; dyninit-dtor; owner-conf-B; map:69510; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052d3f0, 0xa, STATIC_DTOR, g_army_rings)

// confidence:A; read; t_window base constructor, t_list_viewer at +0xc4, stores t_army_list_window vftables, loads g_army_rings, "portrait" layer, add_item in a loop; map:14484
VA_CHS_1_1(0x0052d400, 0x443)
t_army_list_window::t_army_list_window(t_screen_rect const& arg_0, t_window* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; true entry of add_item (36 bytes of arguments, falls into 12d9a0): builds a 0x30-byte t_item of ten counted windows and pushes it into the +0xd4 vector; called in the constructor loop; map:14485
VA_CHS_1_1(0x0052d870, 0x8e7)
void t_army_list_window::add_item(
    t_screen_point arg_0,
    t_bitmap_layer const* arg_1,
    t_bitmap_layer const* arg_2,
    t_screen_point arg_3,
    t_bitmap_layer const* arg_4,
    t_bitmap_layer const* arg_5,
    t_bitmap_layer const* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; stores both t_army_list_window vftables, removes itself from the army array's viewer list, destroys the t_item vector, ends in ~t_list_viewer and ~t_window; map:14486
VA_CHS_1_1(0x0052e330, 0x1d1)
t_army_list_window::~t_army_list_window()
{
    // Body unavailable.
}

// confidence:A; read; stores the counted t_scrollbar at +0xfc, installs a bound on_scroll handler and calls set_scrollbar; map:14487
VA_CHS_1_1(0x0052e510, 0x5c)
void t_army_list_window::attach(t_scrollbar* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; set_limits(0, armies - items) and set_position(first visible) on the scrollbar +0xfc, hides it if everything fits, reports position limits to handler +0xec; map:14488
VA_CHS_1_1(0x0052e570, 0x176)
void t_army_list_window::set_scrollbar()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_list_viewer part: releases and zeroes the army array pointer (+0xe4); map:14489
VA_CHS_1_1(0x0052e6f0, 0x22)
void t_army_list_window::detach()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_list_viewer part: increments first visible and selected index when the new index lies before them, set_scrollbar; map:14490
VA_CHS_1_1(0x0052e720, 0x28)
void t_army_list_window::inserted(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 6 with by-value t_key_event: page up / page down (0x21, 0x22) call move_selection(-1/+1); map:14491
VA_CHS_1_1(0x0052e750, 0xb1)
bool t_army_list_window::key_down(t_key_event arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_list_viewer part: decrements first visible and selected index, sets selected to -1 if it was the removed one, set_scrollbar; map:14492
VA_CHS_1_1(0x0052e810, 0x3c)
void t_army_list_window::removed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; detaches the +0xc4 viewer from the old t_army_array and attaches it to the new one, stores it at +0xe4, resets first visible and selection, update; map:14493
VA_CHS_1_1(0x0052e850, 0xee)
void t_army_list_window::set_army_array(t_army_array* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69511; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052e940, 0x11, STATIC_INIT_DISPATCH, "army_list_window#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:69512; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052e960, 0xd2, STATIC_CTOR, "army_list_window#2")

// name:C; dyninit; see ledger; map:69513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_list_window#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69514; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052ea40, 0xa, STATIC_DTOR, "army_list_window#2")

// confidence:C; dyninit-init; owner-conf-C; map:69515; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052ea50, 0x11, STATIC_INIT_DISPATCH, "army_list_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:69516; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052ea70, 0xd2, STATIC_CTOR, "army_list_window#3")

// name:C; dyninit; see ledger; map:69517
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_list_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:69518; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0052eb50, 0xa, STATIC_DTOR, "army_list_window#3")

// confidence:A; read; for every visible item sets the leader portrait of the army, ring bitmaps, bars and help text from the army array and the first visible index; map:14494
VA_CHS_1_1(0x0052eb60, 0xe8a)
void t_army_list_window::update()
{
    // Body unavailable.
}

// name:A; map symbol; map:69519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void set_bar_height(
    int arg_0,
    int arg_1,
    t_window* arg_2,
    t_window* arg_3,
    t_window* arg_4,
    std::string const& arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army_list_window::set_highlight(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8, uses the second argument: index + first visible becomes selection +0xf0, inlined set_highlight, then calls the select handler at +0xf4 with the army; map:14496
VA_CHS_1_1(0x0052f9f0, 0x11f)
void t_army_list_window::select(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8, second argument index + first visible picks the army and calls the double click handler at +0xf8; map:14497
VA_CHS_1_1(0x0052fb10, 0x5a)
void t_army_list_window::double_click(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8, second argument becomes first visible (+0xe8) if changed, then update; handler passed to the scrollbar in attach; map:14498
VA_CHS_1_1(0x0052fb70, 0x1c)
void t_army_list_window::on_scroll(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; searches the army array for the t_army argument, scrolls it into view and highlights it; returns early if already selected; map:14499
VA_CHS_1_1(0x0052fb90, 0x2ae)
void t_army_list_window::select_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps the argument to 0..max(0, armies - items), stores it at +0xe8 and calls update; used by army up/down buttons; map:14500
VA_CHS_1_1(0x0052fe60, 0xbe)
void t_army_list_window::set_first_visible(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; repeats move_selection(direction, wrap) while the returned army's sleeping byte +0x13c is set, at most once around the list, then selects it; map:14501
VA_CHS_1_1(0x0052ff20, 0x15d)
void t_army_list_window::move_selection_over_sleepers(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; selected index + offset, wrapped or clamped by the bool, select_army and returns the selected t_army; map:14502
VA_CHS_1_1(0x00530080, 0xcf)
t_army* t_army_list_window::move_selection(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 25: shows or hides the scrollbar +0xfc depending on own visibility and armies > items; map:14503
VA_CHS_1_1(0x00530150, 0x7c)
void t_army_list_window::on_visibility_change()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69520; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005309f0, 0x20, STATIC_INIT_DISPATCH, army_list_window)

// name:A; map symbol; map:14504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_list_window)

// confidence:A; read; deleting destructor in slot 0 of both t_army_list_window vftables: calls 12e330, tests bit 0, frees; shares its body with map 14504; map:14505
VA_CHS_1_1_COMPGEN(0x0052d850, 0x1e, SCALAR_DELETING_DTOR, t_army_list_window)

// name:A; map symbol; map:14506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_list_viewer::t_list_viewer()
{
    // Body unavailable.
}

// confidence:A; read; takes a counted handler by value and assigns it to +0xd4 of a t_button; add_item passes the double_click handler, dialogs with buttons use it too; map:14507
VA_CHS_1_1(0x0052e160, 0x7b)
void t_button::set_double_click_handler(t_handler_1<t_button*> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_list_window::t_item::t_item()
{
    // Body unavailable.
}

// confidence:A; read; releases ten counted pointers at +8..+0x2c of a 0x30-byte element; called per element by ~t_army_list_window and vector<t_item>::insert; map:14509
VA_CHS_1_1(0x0052e1e0, 0x141)
t_army_list_window::t_item::~t_item()
{
    // Body unavailable.
}

// name:A; map symbol; map:14510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_army_list_window::get_max_index()
{
    // Body unavailable.
}

// name:A; map symbol; map:14511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_army_list_window::get_num_rings()
{
    // Body unavailable.
}

// confidence:A; read; returns 0 without an army array, else (end-begin)>>2 of its counted pointers: get_num_armies, inlined in the neighbours; map:14512
VA_CHS_1_1(0x0052fe40, 0x1d)
int t_army_list_window::get_num_armies()
{
    // Body unavailable.
}

// name:A; map symbol; map:14513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_bitmap_layer_window::get_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_army*>::operator()(t_army* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<int>::t_handler_1<int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<int>::operator()(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_army>>::attach(t_list_viewer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_viewed_list<t_counted_ptr<t_army>>::detach(t_list_viewer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_army*>& t_counted_ptr<t_handler_base_1<t_army*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<int>>::t_counted_ptr<t_handler_base_1<int>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<int>& t_counted_ptr<t_handler_base_1<int>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_array>::t_counted_ptr<t_army_array>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_array>& t_counted_ptr<t_army_array>::operator=(t_army_array* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_array* t_counted_ptr<t_army_array>::operator t_army_array*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_array& t_counted_ptr<t_army_array>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_2<t_army_list_window, t_button *, int>, returns it counted through ECX; map:14544
VA_CHS_1_1(0x00530580, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_army_list_window& arg_0,
    void (t_army_list_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; takes the int in EDX and the by-value t_handler_2 on the stack, news a t_add_2nd_handler_1<t_button *, int> and returns it counted through ECX; map:14545
VA_CHS_1_1(0x005305e0, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, int> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:14546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, int>::~t_handler_2<t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, int>>::~t_counted_ptr<t_handler_base_2<t_button*, int>>()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_2<t_army_list_window, t_scrollbar *, int>, returns it counted through ECX; map:14548
VA_CHS_1_1(0x005306a0, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_army_list_window& arg_0,
    void (t_army_list_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; assigns two dwords and ten counted pointers, releasing each old pointer, so assignment and not the copy constructor; used by the t_item vector's insert; map:14554
VA_CHS_1_1(0x005307f0, 0x14f)
t_army_list_window::t_item& t_army_list_window::t_item::operator=(t_army_list_window::t_item const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14555
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_army_list_window::t_item)

// name:A; map symbol; map:14556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_list_window::t_item::t_item(t_army_list_window::t_item const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, int>::t_handler_2<t_button*, int>(t_handler_base_2<t_button*, int>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, int>* t_handler_2<t_button*, int>::operator t_handler_base_2<t_button*, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_list_window, t_button*, int>::t_bound_handler_2<t_army_list_window, t_button*, int>(
    t_army_list_window& arg_0,
    void (t_army_list_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_army_list_window, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:14563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, int>::t_add_2nd_handler_1<t_button*, int>(
    t_handler_base_2<t_button*, int>* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, int>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::t_bound_handler_2<t_army_list_window, t_scrollbar*, int>(
    t_army_list_window& arg_0,
    void (t_army_list_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:14567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_button*, int>")

// name:A; map symbol; map:14568
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_button*, int>")

// name:A; map symbol; map:14569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, int>::t_handler_base_2<t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, int>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_button *, int>: calls its dtor 130980 and frees on bit 0; shares its body with map 14570; map:14571
VA_CHS_1_1_COMPGEN(0x00530960, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, int>")

// name:A; map symbol; map:14572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>")

// name:A; map symbol; map:14573
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>")

// name:A; map symbol; map:14574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_list_window, t_button*, int>::~t_bound_handler_2<t_army_list_window, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, int>::~t_handler_base_2<t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, int>::~t_abstract_function_2<void, t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, int>")

// confidence:A; read; stores the vftable of t_abstract_function_2<void, t_button *, int>, whose slot 0 it is, and frees on bit 0; shares its body with map 14577; map:14578
VA_CHS_1_1_COMPGEN(0x00530940, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, int>")

// name:A; map symbol; map:14579
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, int>")

// confidence:A; read; slot 0 of the t_handler_base_2<t_button *, int> vftables, which 2f4930 stores first in this file, and of all t_bound_handler_2<X, t_button *, int>: calls the merged destructor 288aa0, frees on bit 0; shares its body with map 14567,14568,15873,15874,18634,18635,19243,19244,24438,24439,24637,24638,24892,24893,25076,25077,25180,25181,25299,25300,25467,25468,14579,28095,28096,30863,30864,31124,31125,32390,32391,33454,33455,37054,37055,37430,37431,38250,38251,39445,39446,39497,39498,40615,40616; map:14580
VA_CHS_1_1_COMPGEN(0x006f4f00, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, int>")

// name:A; map symbol; map:14581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, int>::t_abstract_function_2<void, t_button*, int>()
{
    // Body unavailable.
}

// confidence:A; read; releases the counted handler +0x10, then ends as t_abstract_function_1<void, t_button *> and t_counted_object; called by the deleting dtor of t_add_2nd_handler_1; map:14582
VA_CHS_1_1(0x00530980, 0x66)
t_add_2nd_handler_1<t_button*, int>::~t_add_2nd_handler_1<t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::~t_bound_handler_2<t_army_list_window, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, int>::operator()(t_button* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_window>::t_counted_ptr<t_bitmap_layer_window>(
    t_counted_ptr<t_bitmap_layer_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_window>& t_counted_ptr<t_bitmap_layer_window>::operator=(
    t_counted_ptr<t_bitmap_layer_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>::t_counted_ptr<t_bitmap_layer_cache_window>(
    t_counted_ptr<t_bitmap_layer_cache_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>& t_counted_ptr<t_bitmap_layer_cache_window>::operator=(
    t_counted_ptr<t_bitmap_layer_cache_window> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, int>>::t_counted_ptr<t_handler_base_2<t_button*, int>>(
    t_handler_base_2<t_button*, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, int>* t_counted_ptr<t_handler_base_2<t_button*, int>>::operator t_handler_base_2<t_button*, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, int>& t_counted_ptr<t_handler_base_2<t_button*, int>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14605
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>")

// name:A; map symbol; map:14606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_list_window)

// name:A; map symbol; map:14607
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_list_window, t_button*, int>")

// name:A; map symbol; map:14608
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, int>")

// name:A; map symbol; map:14609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, int>")

// === .rdata (12 symbols) ===

// confidence:A; rtti-name; map:43454
DATA_CHS_1_1_COMPGEN(0x008e2774, "const t_army_list_window::`vftable'{for `t_list_viewer'}")

// confidence:B; rtti-order; map:43455
DATA_CHS_1_1_COMPGEN(0x008e2788, "const t_army_list_window::`vftable'{for `t_window'}")

// name:A; map symbol; map:43456
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4008fa00000000000000

// confidence:A; rtti-name; map:43457
DATA_CHS_1_1_COMPGEN(0x008e280c, "const t_bound_handler_2<t_army_list_window, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:43458
DATA_CHS_1_1_COMPGEN(0x008e2818, "const t_bound_handler_2<t_army_list_window, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43459
DATA_CHS_1_1_COMPGEN(0x008e282c, "const t_add_2nd_handler_1<t_button*, int>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:43460
DATA_CHS_1_1_COMPGEN(0x008e2838, "const t_add_2nd_handler_1<t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43461
DATA_CHS_1_1_COMPGEN(0x008e2840, "const t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:43462
DATA_CHS_1_1_COMPGEN(0x008e284c, "const t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43463
DATA_CHS_1_1_COMPGEN(0x008f08d0, "const t_handler_base_2<t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:43464
DATA_CHS_1_1_COMPGEN(0x008f08dc, "const t_handler_base_2<t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43465
DATA_CHS_1_1_COMPGEN(0x008e2820, "const t_abstract_function_2<void, t_button*, int>::`vftable'")

// === .rdata$r (31 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_list_window@@;vft=4e2774;col=50b2e0;td=5a98a0;chd=50b340;offset=196;cdOffset=0;validated-hierarchy; map:49361
DATA_CHS_1_1_COMPGEN(0x0090b2e0, "const t_army_list_window::`RTTI Complete Object Locator'{for `t_list_viewer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_list_viewer@@;bcd=50b2f8;pmd=196,-1,0;attributes=0;validated-hierarchy-link; map:49362
DATA_CHS_1_1_COMPGEN(0x0090b2f8, "t_list_viewer::`RTTI Base Class Descriptor at (196, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_list_window@@;bcd=50b310;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49363
DATA_CHS_1_1_COMPGEN(0x0090b310, "t_army_list_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_list_window@@;vft=4e2774;col=50b2e0;td=5a98a0;chd=50b340;offset=196;cdOffset=0;validated-hierarchy; map:49364
DATA_CHS_1_1_COMPGEN(0x0090b328, "t_army_list_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_list_window@@;vft=4e2774;col=50b2e0;td=5a98a0;chd=50b340;offset=196;cdOffset=0;validated-hierarchy; map:49365
DATA_CHS_1_1_COMPGEN(0x0090b340, "t_army_list_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49366
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army_list_window::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_button@@H@@;vft=4e280c;col=50b3b0;td=5a9a10;chd=50b428;offset=8;cdOffset=0;validated-hierarchy; map:49367
DATA_CHS_1_1_COMPGEN(0x0090b3b0, "const t_bound_handler_2<t_army_list_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;bcd=50b3c8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49368
DATA_CHS_1_1_COMPGEN(0x0090b3c8, "t_abstract_function_2<void, t_button*, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@H@@;bcd=50b3e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49369
DATA_CHS_1_1_COMPGEN(0x0090b3e0, "t_handler_base_2<t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_button@@H@@;bcd=50b3f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49370
DATA_CHS_1_1_COMPGEN(0x0090b3f8, "t_bound_handler_2<t_army_list_window, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_button@@H@@;vft=4e280c;col=50b3b0;td=5a9a10;chd=50b428;offset=8;cdOffset=0;validated-hierarchy; map:49371
DATA_CHS_1_1_COMPGEN(0x0090b410, "t_bound_handler_2<t_army_list_window, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_button@@H@@;vft=4e280c;col=50b3b0;td=5a9a10;chd=50b428;offset=8;cdOffset=0;validated-hierarchy; map:49372
DATA_CHS_1_1_COMPGEN(0x0090b428, "t_bound_handler_2<t_army_list_window, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49373
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_army_list_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@H@@;vft=4e282c;col=50b450;td=5a9a58;chd=50b498;offset=8;cdOffset=0;validated-hierarchy; map:49374
DATA_CHS_1_1_COMPGEN(0x0090b450, "const t_add_2nd_handler_1<t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@H@@;bcd=50b468;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49375
DATA_CHS_1_1_COMPGEN(0x0090b468, "t_add_2nd_handler_1<t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@H@@;vft=4e282c;col=50b450;td=5a9a58;chd=50b498;offset=8;cdOffset=0;validated-hierarchy; map:49376
DATA_CHS_1_1_COMPGEN(0x0090b480, "t_add_2nd_handler_1<t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@H@@;vft=4e282c;col=50b450;td=5a9a58;chd=50b498;offset=8;cdOffset=0;validated-hierarchy; map:49377
DATA_CHS_1_1_COMPGEN(0x0090b498, "t_add_2nd_handler_1<t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49378
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_scrollbar@@H@@;vft=4e2840;col=50b4c0;td=5a9a90;chd=50b508;offset=8;cdOffset=0;validated-hierarchy; map:49379
DATA_CHS_1_1_COMPGEN(0x0090b4c0, "const t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_scrollbar@@H@@;bcd=50b4d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49380
DATA_CHS_1_1_COMPGEN(0x0090b4d8, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_scrollbar@@H@@;vft=4e2840;col=50b4c0;td=5a9a90;chd=50b508;offset=8;cdOffset=0;validated-hierarchy; map:49381
DATA_CHS_1_1_COMPGEN(0x0090b4f0, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_scrollbar@@H@@;vft=4e2840;col=50b4c0;td=5a9a90;chd=50b508;offset=8;cdOffset=0;validated-hierarchy; map:49382
DATA_CHS_1_1_COMPGEN(0x0090b508, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49383
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_army_list_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@PAVt_button@@H@@;vft=4f08d0;col=51caf0;td=5a99e0;chd=51cb18;offset=8;cdOffset=0;validated-hierarchy; map:49384
DATA_CHS_1_1_COMPGEN(0x0091caf0, "const t_handler_base_2<t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@PAVt_button@@H@@;vft=4f08d0;col=51caf0;td=5a99e0;chd=51cb18;offset=8;cdOffset=0;validated-hierarchy; map:49385
DATA_CHS_1_1_COMPGEN(0x0091cb08, "t_handler_base_2<t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@PAVt_button@@H@@;vft=4f08d0;col=51caf0;td=5a99e0;chd=51cb18;offset=8;cdOffset=0;validated-hierarchy; map:49386
DATA_CHS_1_1_COMPGEN(0x0091cb18, "t_handler_base_2<t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49387
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;bcd=50b368;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49388
DATA_CHS_1_1_COMPGEN(0x0090b368, "t_abstract_function_2<void, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;vft=4e2820;col=50b398;td=5a99a8;chd=50b388;offset=0;cdOffset=0;validated-hierarchy; map:49389
DATA_CHS_1_1_COMPGEN(0x0090b380, "t_abstract_function_2<void, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;vft=4e2820;col=50b398;td=5a99a8;chd=50b388;offset=0;cdOffset=0;validated-hierarchy; map:49390
DATA_CHS_1_1_COMPGEN(0x0090b388, "t_abstract_function_2<void, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;vft=4e2820;col=50b398;td=5a99a8;chd=50b388;offset=0;cdOffset=0;validated-hierarchy; map:49391
DATA_CHS_1_1_COMPGEN(0x0090b398, "const t_abstract_function_2<void, t_button*, int>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_army_list_window@@;td=5a98a0;validated-header; map:57851
DATA_CHS_1_1_COMPGEN(0x009a98a0, "t_army_list_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@H@@;td=5a99a8;validated-header; map:57852
DATA_CHS_1_1_COMPGEN(0x009a99a8, "t_abstract_function_2<void, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@H@@;td=5a99e0;validated-header; map:57853
DATA_CHS_1_1_COMPGEN(0x009a99e0, "t_handler_base_2<t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_button@@H@@;td=5a9a10;validated-header; map:57854
DATA_CHS_1_1_COMPGEN(0x009a9a10, "t_bound_handler_2<t_army_list_window, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@H@@;td=5a9a58;validated-header; map:57855
DATA_CHS_1_1_COMPGEN(0x009a9a58, "t_add_2nd_handler_1<t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_army_list_window@@PAVt_scrollbar@@H@@;td=5a9a90;validated-header; map:57856
DATA_CHS_1_1_COMPGEN(0x009a9a90, "t_bound_handler_2<t_army_list_window, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60064
DATA_CHS_1_1(0x009e6fb8)
t_bitmap_group_cache g_army_rings; // Initial value unavailable.
