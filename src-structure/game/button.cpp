// button.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/51 (A:18 B:10 C:0); unaccounted 23; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:A; read; stores vftable t_button, keeps the cached t_button_bitmaps at +0xc4, creates a layer window for each of its bitmaps and calls add_text for a nonempty string; ret 20; map:18478
VA_CHS_1_1(0x005874a0, 0x557)
t_button::t_button(
    t_cached_ptr<t_button_bitmaps>& arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_button, empty cached bitmaps, rect of the point only; ret 12 = point and parent window; map:18479
VA_CHS_1_1(0x00587c30, 0x1b3)
t_button::t_button(t_screen_point arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18480
VA_CHS_1_1(0x00587df0, 0x124)
bool t_button::is_contained(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_button: after is_contained asks the children in reverse order, first with false then true, returns this unless transparency is 2; ret 12; map:18481
VA_CHS_1_1(0x00587f20, 0x193)
t_window* t_button::get_child(t_screen_point arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18482
VA_CHS_1_1(0x005880c0, 0x190)
bool t_button::key_down(t_key_event arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18483
VA_CHS_1_1(0x00588250, 0x25)
bool t_button::key_press(char arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18484
VA_CHS_1_1(0x00588280, 0x10b)
void t_button::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if pressed +0x134: clears it, set_image, calls the click handler +0xcc unless +0xe0 is set; slot 10 of t_button; map:18485
VA_CHS_1_1(0x00588390, 0x3a)
void t_button::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18486
VA_CHS_1_1(0x005883d0, 0x30)
void t_button::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18487
VA_CHS_1_1(0x00588400, 0x27)
void t_button::left_double_click(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of t_button: unless the new window is a child, clears pressed +0x134 and highlighted +0xf8, then calls set_image; ret 12; map:18488
VA_CHS_1_1(0x00588430, 0x38)
void t_button::mouse_leaving(t_window* arg_0, t_window* arg_1, t_mouse_event const& arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18489
VA_CHS_1_1(0x00588470, 0x5a)
void t_button::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns by hidden pointer the union of the rects (+0x90) of all child windows, or an empty rect; t_button::update_size uses it; map:18490
VA_CHS_1_1(0x005884d0, 0xad)
t_screen_rect t_button::compute_size()
{
    // Body unavailable.
}

// confidence:A; read; slot 23 of t_button: sets +8 to 0 when all children share one rect and are opaque, else to 2; map:18491
VA_CHS_1_1(0x00588580, 0x83)
void t_button::update_transparency()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18492
VA_CHS_1_1(0x00588610, 0x8b)
void t_button::update_size()
{
    // Body unavailable.
}

// confidence:A; read; picks the counted bitmap window for the button state into +0xdc, invalidates on change and shows only the chosen one; map:18493
VA_CHS_1_1(0x005886a0, 0x132)
void t_button::set_image()
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0xf8 when it changes and calls set_image; +0xf8 is the highlight flag set by mouse moves of the menu button; map:18494
VA_CHS_1_1(0x005887e0, 0x1c)
void t_button::set_highlighted(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0x134 when it changes and calls set_image; left_button_down sets that flag, left_button_up clears it; map:18495
VA_CHS_1_1(0x00588800, 0x1c)
void t_button::set_pressed(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for every button image creates a t_text_window with the string and font, calls set_drop_shadow and keeps the windows at +0x160..+0x16c; ret 28; map:18496
VA_CHS_1_1(0x00588820, 0xb16)
void t_button::add_text(
    std::string const& arg_0,
    t_cached_ptr<t_font>& arg_1,
    t_pixel_24 const& arg_2,
    t_pixel_24 const& arg_3,
    t_pixel_24 const& arg_4,
    bool arg_5,
    t_pixel_24 const& arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_button::set_text(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the bitmaps for name plus suffix and assigns new layer windows to the button images +0x14c, +0x138, +0xe4, +0x110; ret 24 = by-value cached group and string; map:18498
VA_CHS_1_1(0x00589340, 0x435)
void set_button_layers(t_button* arg_0, t_cached_ptr<t_bitmap_group> arg_1, std::string arg_2)
{
    // Body unavailable.
}

// confidence:A; read; finds the first bitmap, creates a t_button at its corner relative to the point, passes both by-value arguments on to set_button_layers, returns the button; ret 32; map:18499
VA_CHS_1_1(0x00589780, 0x1dc)
t_button* create_button(
    t_cached_ptr<t_bitmap_group> arg_0,
    std::string arg_1,
    t_window* arg_2,
    t_screen_point arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68879; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00589960, 0x20, STATIC_INIT_DISPATCH, button)

// name:A; map symbol; map:18500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_button_bitmaps::get_up_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_button_bitmaps::get_up_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_button_bitmaps::get_down_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_button_bitmaps::get_down_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_button_bitmaps::get_disabled_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_button_bitmaps::get_disabled_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_button_bitmaps::get_highlighted_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_button_bitmaps::get_highlighted_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_button_bitmaps::get_highlighted_pressed_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_button_bitmaps::get_highlighted_pressed_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18510
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_button)

// confidence:B; anchor; virtual; map:18511
VA_CHS_1_1_COMPGEN(0x00587a00, 0x1e, SCALAR_DELETING_DTOR, t_button)

// name:A; map symbol; map:18512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::reverse_bidirectional_iterator<std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::const_iterator, t_counted_ptr<t_window>, t_counted_ptr<t_window> const&, t_counted_ptr<t_window> const*, int> t_window::get_children_rbegin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::reverse_bidirectional_iterator<std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::const_iterator, t_counted_ptr<t_window>, t_counted_ptr<t_window> const&, t_counted_ptr<t_window> const*, int> t_window::get_children_rend(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator t_window::get_children_begin(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator t_window::get_children_end(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window::t_transparency t_window::get_transparency() const
{
    // Body unavailable.
}

// confidence:A; read; adds the window's own top left (+0x90, +0x94) to the rectangle and returns it through the hidden pointer; called on the parent before move_screen_rect; map:18517
VA_CHS_1_1(0x006bb3d0, 0x3d)
t_screen_rect t_window::to_screen(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_button::set_highlighted_pressed_image(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_button*>* t_handler_1<t_button*>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_button*>* t_counted_ptr<t_handler_base_1<t_button*>>::operator t_handler_base_1<t_button*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18531
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_button_bitmaps>::t_cached_ptr<t_button_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_button_bitmaps* t_cached_ptr<t_button_bitmaps>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_button_bitmaps>::operator!=(t_button_bitmaps const* arg_0) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43783
DATA_CHS_1_1_COMPGEN(0x008e533c, "const t_button::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_button@@;vft=4e533c;col=5102a8;td=5aef80;chd=510298;offset=0;cdOffset=0;validated-hierarchy; map:50362
DATA_CHS_1_1_COMPGEN(0x00910280, "t_button::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_button@@;vft=4e533c;col=5102a8;td=5aef80;chd=510298;offset=0;cdOffset=0;validated-hierarchy; map:50363
DATA_CHS_1_1_COMPGEN(0x00910298, "t_button::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_button@@;vft=4e533c;col=5102a8;td=5aef80;chd=510298;offset=0;cdOffset=0;validated-hierarchy; map:50364
DATA_CHS_1_1_COMPGEN(0x009102a8, "const t_button::`RTTI Complete Object Locator'")
