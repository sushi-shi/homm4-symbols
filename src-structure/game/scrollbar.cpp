// scrollbar.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 95/164 (A:82 B:13 C:0); unaccounted 69; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (100 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:62863; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b4290, 0x1b, STATIC_INIT_DISPATCH, g_vertical_scroll)

// name:A; dyninit; see ledger; map:62864
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_vertical_scroll)

// name:A; dyninit; see ledger; map:62865
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_vertical_scroll)

// confidence:B; dyninit-dtor; owner-conf-B; map:62866; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b4400, 0xa, STATIC_DTOR, g_vertical_scroll)

// confidence:B; dyninit-init; owner-conf-B; map:62867; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b4410, 0x1b, STATIC_INIT_DISPATCH, g_horizontal_scroll)

// name:A; dyninit; see ledger; map:62868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_horizontal_scroll)

// name:A; dyninit; see ledger; map:62869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_horizontal_scroll)

// confidence:B; dyninit-dtor; owner-conf-B; map:62870; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b4430, 0xa, STATIC_DTOR, g_horizontal_scroll)

// confidence:A; read; stores vftables t_scrollbar and t_idle_processor (+0xc4), gets the vertical or horizontal scroll cache by the bool and passes it to init; ret 28 = point, int, window, int, int, bool; map:36895
VA_CHS_1_1(0x007b4440, 0x1a9)
t_scrollbar::t_scrollbar(t_screen_point arg_0, int arg_1, t_window* arg_2, int arg_3, int arg_4, bool arg_5)
{
    // Body unavailable.
}

// name:A; map symbol; map:36896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scrollbar::t_scrollbar(
    t_screen_point arg_0,
    int arg_1,
    t_window* arg_2,
    int arg_3,
    int arg_4,
    bool arg_5,
    t_cached_ptr<t_scrollbar_bitmaps>& arg_6
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36897
VA_CHS_1_1(0x007b4700, 0x129)
void t_scrollbar::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x10 of t_scrollbar: when the drag flag +0xfc is set calls drag with the mouse point, then clears the flag; map:36898
VA_CHS_1_1(0x007b4830, 0x2a)
void t_scrollbar::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x13 of t_scrollbar with three arguments: only passes the point of the mouse event to drag 3b4d60; map:36899
VA_CHS_1_1(0x007b4860, 0x13)
void t_scrollbar::mouse_leaving(t_window* arg_0, t_window* arg_1, t_mouse_event const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x14 of t_scrollbar: clears the drag flag if the button is up, else drags when the event point is the present mouse position inside the rect +0xe8; map:36900
VA_CHS_1_1(0x007b4880, 0x7d)
void t_scrollbar::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the two ints as limits +0x108 and +0x10c, raises the upper to the lower and sets the position +0x118 again; map:36901
VA_CHS_1_1(0x007b4900, 0x2d)
void t_scrollbar::set_limits(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clamps its int to the limits +0x108/+0x10c, stores it in +0x118, moves the thumb window +0x114 and calls the change handler +0xf8 with the position: set_position; map:36902
VA_CHS_1_1(0x007b4930, 0x1b6)
void t_scrollbar::set_position(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_scrollbar::click_up(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resumes the idle timer with 500 ms, sets position +0x118 - 1 and the repeat state 0 (on_idle then goes on with -1), plays the dialog sound; bound to the first button's +0xd0 down handler; map:36904
VA_CHS_1_1(0x007b4af0, 0x120)
void t_scrollbar::up_button_down_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; suspends the idle timer and sets the repeat state +0x120 to -1; init binds it as click handler +0xcc of both buttons, so click_up and click_down are merged here; shares its body with map 36903; map:36905
VA_CHS_1_1(0x007b4c10, 0x26)
void t_scrollbar::click_down(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resumes the idle timer, sets position +0x118 + 1 and the repeat state 1, plays the dialog sound; init binds it to the second button's down handler +0xd0; map:36906
VA_CHS_1_1(0x007b4c40, 0x120)
void t_scrollbar::down_button_down_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns unless the drag flag +0xfc is set; turns the mouse point less the grab point +0x100 into a position between the limits and calls set_position; map:36907
VA_CHS_1_1(0x007b4d60, 0x197)
void t_scrollbar::drag(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the constructor: keeps the cached bitmaps in +0xe0, builds the two t_button objects with set_button_images and bound handlers, stores limits and direction +0x11c; map:36908
VA_CHS_1_1(0x007b4f00, 0x87c)
void t_scrollbar::init(
    t_screen_point arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    bool arg_4,
    t_cached_ptr<t_scrollbar_bitmaps>& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; takes the smaller left and top of two layers into the point argument, makes two t_bitmap_layer_window objects and puts them in button +0x14c and +0x138; map:62871
VA_CHS_1_1(0x007b5780, 0x169)
static void set_button_images(
    t_button* arg_0,
    t_bitmap_layer const* arg_1,
    t_bitmap_layer const* arg_2,
    t_screen_point& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor part of t_scrollbar: next time in 10 ms, moves the position by -1 or +1 by the repeat state 0 or 1; map:36909
VA_CHS_1_1(0x007b58f0, 0x4b)
void t_scrollbar::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62872; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b5cd0, 0x20, STATIC_INIT_DISPATCH, scrollbar)

// confidence:A; read; makes a string of the char const *, a t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps> from it, and stores vftable t_scrollbar_cache; ret 4; map:36910
VA_CHS_1_1(0x007b42b0, 0x128)
t_scrollbar_cache::t_scrollbar_cache(char const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36911
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scrollbar_cache)

// name:A; map symbol; map:36912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scrollbar_cache)

// name:A; map symbol; map:36913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::~t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_scrollbar_bitmaps> and releases the counted data at +4; the exit stubs 3b4400 and 3b4430 of the static t_scrollbar_cache objects and the deleting dtor 3b5bc0 call it; shares its body with map 36913,36915,36932; map:36914
VA_CHS_1_1(0x007b43e0, 0x1d)
t_scrollbar_cache::~t_scrollbar_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:36915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_scrollbar_bitmaps>::~t_resource_cache<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36916
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scrollbar)

// confidence:A; read; slot 0 of t_scrollbar and its t_idle_processor part: calls ~t_scrollbar 3b4610, frees on bit 0; shares its body with map 36916; map:36917
VA_CHS_1_1_COMPGEN(0x007b45f0, 0x1e, SCALAR_DELETING_DTOR, t_scrollbar)

// confidence:A; read; called by the t_scrollbar deleting dtor; releases +0x114, +0xf8 and the cached bitmaps at +0xe0, then ~t_idle_processor at +0xc4 and ~t_window; map:36918
VA_CHS_1_1(0x007b4610, 0xe2)
t_scrollbar::~t_scrollbar()
{
    // Body unavailable.
}

// name:A; map symbol; map:36919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_button::set_down_click_handler(t_handler_1<t_button*> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_background() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_thumb() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_down_pressed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_down_released() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_up_released() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_scrollbar_bitmaps::get_up_pressed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_scrollbar*, int>& t_counted_ptr<t_handler_base_2<t_scrollbar*, int>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_scrollbar_bitmaps>::t_cached_ptr<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// confidence:A; read; remove_reference under lock and release of the counted cache data; destroys the scrollbar's +0xe0 member and the result of t_abstract_cache<t_scrollbar_bitmaps>::get; map:36929
VA_CHS_1_1(0x007b5940, 0x74)
t_cached_ptr<t_scrollbar_bitmaps>::~t_cached_ptr<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scrollbar_bitmaps* t_cached_ptr<t_scrollbar_bitmaps>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_scrollbar_bitmaps>& t_cached_ptr<t_scrollbar_bitmaps>::operator=(
    t_cached_ptr<t_scrollbar_bitmaps> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_scrollbar_bitmaps>::~t_abstract_cache<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls slots 2, 4 (load with the progress handler) and 3 and returns a cached pointer; the scrollbar constructor calls it on its two static scrollbar caches; map:36933
VA_CHS_1_1(0x007b59c0, 0x196)
t_cached_ptr<t_scrollbar_bitmaps> t_abstract_cache<t_scrollbar_bitmaps>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores object, method and vftable t_bound_handler_1<t_scrollbar, t_button *>, returns a counted pointer through ECX; map:36935
VA_CHS_1_1(0x007b5b60, 0x5e)
t_handler_1<t_button*> bound_handler(t_scrollbar& arg_0, void (t_scrollbar::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:36936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_scrollbar_bitmaps>")

// confidence:A; read; slot 0 of t_abstract_cache, t_conversion_cache and t_scrollbar_cache vftables: calls 3b43e0, frees on bit 0; shares its body with map 36936,36911,36912,36939,36940; map:36937
VA_CHS_1_1_COMPGEN(0x007b5bc0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache<t_scrollbar_bitmaps>")

// name:A; map symbol; map:36938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::~t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36939
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>")

// name:A; map symbol; map:36940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>")

// name:A; map symbol; map:36941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_scrollbar_bitmaps>::t_cached_ptr<t_scrollbar_bitmaps>(
    t_cached_ptr<t_scrollbar_bitmaps> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_scrollbar, t_button*>::t_bound_handler_1<t_scrollbar, t_button*>(
    t_scrollbar& arg_0,
    void (t_scrollbar::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_scrollbar, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_scrollbar, t_button*>")

// name:A; map symbol; map:36945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_scrollbar, t_button*>")

// name:A; map symbol; map:36946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_scrollbar, t_button*>::~t_bound_handler_1<t_scrollbar, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_scrollbar_bitmaps>::t_cached_ptr<t_scrollbar_bitmaps>(
    t_scrollbar_bitmaps* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_scrollbar_bitmaps>::assign(t_scrollbar_bitmaps* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:36949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scrollbar_bitmaps* t_cached_ptr<t_scrollbar_bitmaps>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>(
    t_abstract_cache_data<t_scrollbar_bitmaps>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_scrollbar_bitmaps>* t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::operator t_abstract_cache_data<t_scrollbar_bitmaps>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_scrollbar_bitmaps>* t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_scrollbar_bitmaps>::t_resource_cache<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_cache<t_scrollbar_bitmaps>::set(t_abstract_resource_cache_data<t_scrollbar_bitmaps>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_scrollbar_bitmaps>::get_load_cost()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of every t_abstract_resource_cache_data vftable: leaves the free list if the use count at +0x20 is 0 and increments it: add_reference (get calls slot 2 first); shares its body with map 259,2944,3510,5256,5458,9301,15888,17341,17576,18061,18331,18869,19951,21235,21359,27407,28391,29942,37857,40384; map:36957
VA_CHS_1_1(0x007b5be0, 0x1b)
void t_abstract_resource_cache_data<t_scrollbar_bitmaps>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:36958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scrollbar_bitmaps* t_abstract_resource_cache_data<t_scrollbar_bitmaps>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_scrollbar_bitmaps>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:36960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_scrollbar_bitmaps>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:36961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_scrollbar_bitmaps>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the literal "layers"; slot 3 of the resource cache base in t_conversion_cache_data<t_bitmap_group_24, X> for button, dialog box and scrollbar bitmaps: get_prefix; shares its body with map 9306,15893; map:36962
VA_CHS_1_1(0x007b5c00, 0x6)
char const* t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>: reads a local t_bitmap_group_24 and news a t_scrollbar_bitmaps from it; map:36963
VA_CHS_1_1(0x007b5c10, 0xba)
t_scrollbar_bitmaps* t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36964
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_scrollbar_bitmaps>")

// name:A; map symbol; map:36965
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_resource_cache<t_scrollbar_bitmaps>")

// name:A; map symbol; map:36966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>")

// confidence:A; read; slot 0 at both vftables of t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>: calls 3b5d10, frees on bit 0; shares its body with map 36966; map:36967
VA_CHS_1_1_COMPGEN(0x007b5cf0, 0x1e, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>")

// confidence:A; read; called by the t_conversion_cache_data deleting dtor 3b5cf0; the class adds nothing, so it runs the inlined t_abstract_resource_cache_data destructor (deletes +0x44, frees the name); map:36968
VA_CHS_1_1(0x007b5d10, 0xd7)
t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::~t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 3b5e60 of t_abstract_resource_cache_data<t_scrollbar_bitmaps>; stores that class's vftables, deletes +0x44, frees the name, destroys t_cache_base and the lock; map:36969
VA_CHS_1_1(0x007b5e80, 0xd7)
t_abstract_resource_cache_data<t_scrollbar_bitmaps>::~t_abstract_resource_cache_data<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_scrollbar_bitmaps>, destroys the lock at +8, ends as t_counted_object; map:36970
VA_CHS_1_1(0x007b5df0, 0x49)
t_abstract_cache_data<t_scrollbar_bitmaps>::~t_abstract_cache_data<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_scrollbar_bitmaps>")

// confidence:B; anchor; virtual; map:36972
VA_CHS_1_1_COMPGEN(0x007b5e40, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_scrollbar_bitmaps>")

// name:A; map symbol; map:36973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>")

// confidence:A; read; slot 0 at both vftables of t_abstract_resource_cache_data<t_scrollbar_bitmaps>: calls 3b5e80, frees on bit 0; shares its body with map 36973; map:36974
VA_CHS_1_1_COMPGEN(0x007b5e60, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>")

// name:A; map symbol; map:36975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_scrollbar_bitmaps>::t_abstract_cache<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_scrollbar_bitmaps>::set(t_abstract_cache_data<t_scrollbar_bitmaps>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds t_abstract_cache_data with the lock at +8, t_abstract_resource_cache_base(name) at +0x10, zeroes +0x44 and stores the t_abstract_resource_cache_data<t_scrollbar_bitmaps> vftables; map:36977
VA_CHS_1_1(0x007b5f60, 0x80)
t_abstract_resource_cache_data<t_scrollbar_bitmaps>::t_abstract_resource_cache_data<t_scrollbar_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_scrollbar_bitmaps>::t_abstract_cache_data<t_scrollbar_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>& t_counted_ptr<t_abstract_cache_data<t_scrollbar_bitmaps>>::operator=(
    t_abstract_cache_data<t_scrollbar_bitmaps>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_scrollbar, t_button*>")

// name:A; map symbol; map:36982
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scrollbar)

// confidence:A; thunk; adjusts this by 0x10 and jumps to 3b5e60; map:36983
VA_CHS_1_1_COMPGEN(0x007b5fe0, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 3b5cf0; map:36984
VA_CHS_1_1_COMPGEN(0x007b5ff0, 0x8, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>")

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:45701
DATA_CHS_1_1_COMPGEN(0x008f8f8c, "const t_scrollbar_cache::`vftable'")

// confidence:A; rtti-name; map:45702
DATA_CHS_1_1_COMPGEN(0x008f8fd8, "const t_scrollbar::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45703
DATA_CHS_1_1_COMPGEN(0x008f8fe4, "const t_scrollbar::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:45704
DATA_CHS_1_1_COMPGEN(0x008f8fd0, "const t_abstract_cache<t_scrollbar_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:45705
DATA_CHS_1_1_COMPGEN(0x008f8fc8, "const t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:45706
DATA_CHS_1_1_COMPGEN(0x008f9050, "const t_bound_handler_1<t_scrollbar, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45707
DATA_CHS_1_1_COMPGEN(0x008f905c, "const t_bound_handler_1<t_scrollbar, t_button*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45708
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_scrollbar_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:45709
DATA_CHS_1_1_COMPGEN(0x008f8f94, "const t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45710
DATA_CHS_1_1_COMPGEN(0x008f8fac, "const t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`vftable'{for `t_abstract_cache_data<t_scrollbar_bitmaps>'}")

// confidence:A; rtti-name; map:45711
DATA_CHS_1_1_COMPGEN(0x008f907c, "const t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45712
DATA_CHS_1_1_COMPGEN(0x008f9094, "const t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`vftable'{for `t_abstract_cache_data<t_scrollbar_bitmaps>'}")

// confidence:A; rtti-name; map:45713
DATA_CHS_1_1_COMPGEN(0x008f9064, "const t_abstract_cache_data<t_scrollbar_bitmaps>::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_scrollbar_bitmaps@@@@;bcd=52ab48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56173
DATA_CHS_1_1_COMPGEN(0x0092ab48, "t_abstract_cache<t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_scrollbar_bitmaps@@@@;bcd=52ab60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56174
DATA_CHS_1_1_COMPGEN(0x0092ab60, "t_resource_cache<t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;bcd=52ab78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56175
DATA_CHS_1_1_COMPGEN(0x0092ab78, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scrollbar_cache@@;bcd=52ab90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56176
DATA_CHS_1_1_COMPGEN(0x0092ab90, "t_scrollbar_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scrollbar_cache@@;vft=4f8f8c;col=52abd0;td=5d07b0;chd=52abc0;offset=0;cdOffset=0;validated-hierarchy; map:56177
DATA_CHS_1_1_COMPGEN(0x0092aba8, "t_scrollbar_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scrollbar_cache@@;vft=4f8f8c;col=52abd0;td=5d07b0;chd=52abc0;offset=0;cdOffset=0;validated-hierarchy; map:56178
DATA_CHS_1_1_COMPGEN(0x0092abc0, "t_scrollbar_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scrollbar_cache@@;vft=4f8f8c;col=52abd0;td=5d07b0;chd=52abc0;offset=0;cdOffset=0;validated-hierarchy; map:56179
DATA_CHS_1_1_COMPGEN(0x0092abd0, "const t_scrollbar_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scrollbar@@;vft=4f8fd8;col=52ac18;td=5d07e8;chd=52ac60;offset=196;cdOffset=0;validated-hierarchy; map:56180
DATA_CHS_1_1_COMPGEN(0x0092ac18, "const t_scrollbar::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scrollbar@@;bcd=52ac30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56181
DATA_CHS_1_1_COMPGEN(0x0092ac30, "t_scrollbar::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scrollbar@@;vft=4f8fd8;col=52ac18;td=5d07e8;chd=52ac60;offset=196;cdOffset=0;validated-hierarchy; map:56182
DATA_CHS_1_1_COMPGEN(0x0092ac48, "t_scrollbar::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scrollbar@@;vft=4f8fd8;col=52ac18;td=5d07e8;chd=52ac60;offset=196;cdOffset=0;validated-hierarchy; map:56183
DATA_CHS_1_1_COMPGEN(0x0092ac60, "t_scrollbar::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56184
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_scrollbar::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_scrollbar_bitmaps@@@@;vft=4f8fd0;col=52ac00;td=5d06f0;chd=52abf0;offset=0;cdOffset=0;validated-hierarchy; map:56185
DATA_CHS_1_1_COMPGEN(0x0092abe4, "t_abstract_cache<t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_scrollbar_bitmaps@@@@;vft=4f8fd0;col=52ac00;td=5d06f0;chd=52abf0;offset=0;cdOffset=0;validated-hierarchy; map:56186
DATA_CHS_1_1_COMPGEN(0x0092abf0, "t_abstract_cache<t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_scrollbar_bitmaps@@@@;vft=4f8fd0;col=52ac00;td=5d06f0;chd=52abf0;offset=0;cdOffset=0;validated-hierarchy; map:56187
DATA_CHS_1_1_COMPGEN(0x0092ac00, "const t_abstract_cache<t_scrollbar_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8fc8;col=52ab30;td=5d0760;chd=52ab20;offset=0;cdOffset=0;validated-hierarchy; map:56188
DATA_CHS_1_1_COMPGEN(0x0092ab10, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8fc8;col=52ab30;td=5d0760;chd=52ab20;offset=0;cdOffset=0;validated-hierarchy; map:56189
DATA_CHS_1_1_COMPGEN(0x0092ab20, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8fc8;col=52ab30;td=5d0760;chd=52ab20;offset=0;cdOffset=0;validated-hierarchy; map:56190
DATA_CHS_1_1_COMPGEN(0x0092ab30, "const t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_scrollbar@@PAVt_button@@@@;vft=4f9050;col=52ac88;td=5d0808;chd=52acd0;offset=8;cdOffset=0;validated-hierarchy; map:56191
DATA_CHS_1_1_COMPGEN(0x0092ac88, "const t_bound_handler_1<t_scrollbar, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_scrollbar@@PAVt_button@@@@;bcd=52aca0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56192
DATA_CHS_1_1_COMPGEN(0x0092aca0, "t_bound_handler_1<t_scrollbar, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_scrollbar@@PAVt_button@@@@;vft=4f9050;col=52ac88;td=5d0808;chd=52acd0;offset=8;cdOffset=0;validated-hierarchy; map:56193
DATA_CHS_1_1_COMPGEN(0x0092acb8, "t_bound_handler_1<t_scrollbar, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_scrollbar@@PAVt_button@@@@;vft=4f9050;col=52ac88;td=5d0808;chd=52acd0;offset=8;cdOffset=0;validated-hierarchy; map:56194
DATA_CHS_1_1_COMPGEN(0x0092acd0, "t_bound_handler_1<t_scrollbar, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_scrollbar, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:56196
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// name:A; map symbol; map:56197
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56198
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_scrollbar_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8f94;col=52aa60;td=5d0698;chd=52aae8;offset=16;cdOffset=0;validated-hierarchy; map:56199
DATA_CHS_1_1_COMPGEN(0x0092aa60, "const t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_scrollbar_bitmaps@@@@;bcd=52aa78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56200
DATA_CHS_1_1_COMPGEN(0x0092aa78, "t_abstract_cache_data<t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_scrollbar_bitmaps@@@@;bcd=52aa90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56201
DATA_CHS_1_1_COMPGEN(0x0092aa90, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;bcd=52aaa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56202
DATA_CHS_1_1_COMPGEN(0x0092aaa8, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8f94;col=52aa60;td=5d0698;chd=52aae8;offset=16;cdOffset=0;validated-hierarchy; map:56203
DATA_CHS_1_1_COMPGEN(0x0092aac0, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;vft=4f8f94;col=52aa60;td=5d0698;chd=52aae8;offset=16;cdOffset=0;validated-hierarchy; map:56204
DATA_CHS_1_1_COMPGEN(0x0092aae8, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56205
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_scrollbar_bitmaps>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f907c;col=52ad38;td=5d0650;chd=52ad78;offset=16;cdOffset=0;validated-hierarchy; map:56206
DATA_CHS_1_1_COMPGEN(0x0092ad38, "const t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f907c;col=52ad38;td=5d0650;chd=52ad78;offset=16;cdOffset=0;validated-hierarchy; map:56207
DATA_CHS_1_1_COMPGEN(0x0092ad50, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f907c;col=52ad38;td=5d0650;chd=52ad78;offset=16;cdOffset=0;validated-hierarchy; map:56208
DATA_CHS_1_1_COMPGEN(0x0092ad78, "t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56209
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_scrollbar_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_scrollbar_bitmaps>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f9064;col=52ad20;td=5d0610;chd=52ad10;offset=0;cdOffset=0;validated-hierarchy; map:56210
DATA_CHS_1_1_COMPGEN(0x0092acf8, "t_abstract_cache_data<t_scrollbar_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f9064;col=52ad20;td=5d0610;chd=52ad10;offset=0;cdOffset=0;validated-hierarchy; map:56211
DATA_CHS_1_1_COMPGEN(0x0092ad10, "t_abstract_cache_data<t_scrollbar_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_scrollbar_bitmaps@@@@;vft=4f9064;col=52ad20;td=5d0610;chd=52ad10;offset=0;cdOffset=0;validated-hierarchy; map:56212
DATA_CHS_1_1_COMPGEN(0x0092ad20, "const t_abstract_cache_data<t_scrollbar_bitmaps>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_scrollbar_bitmaps@@@@;td=5d06f0;validated-header; map:59525
DATA_CHS_1_1_COMPGEN(0x009d06f0, "t_abstract_cache<t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_scrollbar_bitmaps@@@@;td=5d0728;validated-header; map:59526
DATA_CHS_1_1_COMPGEN(0x009d0728, "t_resource_cache<t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;td=5d0760;validated-header; map:59527
DATA_CHS_1_1_COMPGEN(0x009d0760, "t_conversion_cache<t_bitmap_group_24, t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scrollbar_cache@@;td=5d07b0;validated-header; map:59528
DATA_CHS_1_1_COMPGEN(0x009d07b0, "t_scrollbar_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scrollbar@@;td=5d07e8;validated-header; map:59529
DATA_CHS_1_1_COMPGEN(0x009d07e8, "t_scrollbar `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_scrollbar@@PAVt_button@@@@;td=5d0808;validated-header; map:59530
DATA_CHS_1_1_COMPGEN(0x009d0808, "t_bound_handler_1<t_scrollbar, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_scrollbar_bitmaps@@@@;td=5d0610;validated-header; map:59531
DATA_CHS_1_1_COMPGEN(0x009d0610, "t_abstract_cache_data<t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_scrollbar_bitmaps@@@@;td=5d0650;validated-header; map:59532
DATA_CHS_1_1_COMPGEN(0x009d0650, "t_abstract_resource_cache_data<t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_scrollbar_bitmaps@@@@;td=5d0698;validated-header; map:59533
DATA_CHS_1_1_COMPGEN(0x009d0698, "t_conversion_cache_data<t_bitmap_group_24, t_scrollbar_bitmaps> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60355
DATA_CHS_1_1(0x00a0bd18)
t_scrollbar_cache g_horizontal_scroll; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60356
DATA_CHS_1_1(0x00a0bd28)
t_scrollbar_cache g_vertical_scroll; // Initial value unavailable.
