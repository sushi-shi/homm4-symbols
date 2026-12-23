// dialog_view_world.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dialog_view_world.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 206/338 (A:156 B:41 C:9); unaccounted 132; skipped std 30.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (214 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65566; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a620, 0x15, STATIC_INIT_DISPATCH, "dialog_view_world#1")

// name:C; dyninit; see ledger; map:65567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_view_world#1")

// confidence:C; dyninit-init; owner-conf-C; map:65568; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a640, 0x11, STATIC_INIT_DISPATCH, g_layout_cache)

// confidence:C; dyninit-ctor; owner-conf-C; map:65569; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a660, 0xd8, STATIC_CTOR, g_layout_cache)

// name:C; dyninit; see ledger; map:65570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_layout_cache)

// confidence:C; dyninit-dtor; owner-conf-C; map:65571; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a740, 0xa, STATIC_DTOR, g_layout_cache)

// confidence:C; dyninit-init; owner-conf-C; map:65572; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a750, 0x11, STATIC_INIT_DISPATCH, g_zoom_button_cache)

// confidence:C; dyninit-ctor; owner-conf-C; map:65573; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a770, 0xd8, STATIC_CTOR, g_zoom_button_cache)

// name:C; dyninit; see ledger; map:65574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_zoom_button_cache)

// confidence:C; dyninit-dtor; owner-conf-C; map:65575; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a850, 0xa, STATIC_DTOR, g_zoom_button_cache)

namespace {

// confidence:A; read; static t_bitmap_group_cache of "icons.view_world" and a static table of layer caches "army", "artifacts", "blue" to "wood"; returns entry [argument] of 0xc bytes; map:25500
VA_CHS_1_1(0x0069a860, 0xa2f)
t_abstract_cache<t_bitmap_layer>& get_cache(t_icon_layer_id arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:65576; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069b330, 0x14)
// get_cache$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65577; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069b350, 0xa)
// get_cache$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:25501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_icon_window::t_simple_icon_window(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_icon_layer_id arg_2,
    t_player_color arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_flagged_icon_window, looks up the flag layer by player color, unites both layers' rectangles and adds two t_simple_icon_window children; map:25502
VA_CHS_1_1(0x0069b420, 0x247)
t_flagged_icon_window::t_flagged_icon_window(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_icon_layer_id arg_2,
    t_player_color arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_icon_layer_id t_flagged_icon_window::get_flag_layer_id(t_player_color arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds the function-static icon window factories once each with their layer ids and returns the static pointer table 4edbc4; map:25504
VA_CHS_1_1(0x0069b670, 0x36a)
// t_abstract_icon_window_factory const* const (& get_icon_window_factory_ptr_table(void))[20]
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65578; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069b9e0, 0xa)
// $sdtor20
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65579; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069b9f0, 0xa)
// $sdtor19
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65580; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba00, 0xa)
// $sdtor18
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65581; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba10, 0xa)
// $sdtor17
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65582; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba20, 0xa)
// $sdtor16
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65583; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba30, 0xa)
// $sdtor15
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65584; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba40, 0xa)
// $sdtor14
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65585; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba50, 0xa)
// $sdtor13
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65586; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba60, 0xa)
// $sdtor12
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65587; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba70, 0xa)
// $sdtor11
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65588; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba80, 0xa)
// $sdtor10
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65589; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069ba90, 0xa)
// $sdtor9
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65590; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069baa0, 0xa)
// $sdtor8
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65591; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bab0, 0xa)
// $sdtor7
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65592; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bac0, 0xa)
// $sdtor6
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65593; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bad0, 0xa)
// $sdtor5
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65594; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bae0, 0xa)
// $sdtor4
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65595; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069baf0, 0xa)
// $sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65596; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bb00, 0xa)
// $sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:65597; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069bb10, 0xa)
// $sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; builds the static table with get_icon_window_factory_ptr_table and calls entry[icon type]->create(point, window, color) with the hidden result; ret 12; map:25505
VA_CHS_1_1(0x0069bb30, 0x52)
t_counted_ptr<t_window> create_icon_window(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_adv_object_icon_type arg_2,
    t_player_color arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls get_view_size of the map in EDX and fills the hidden rect with 0, -255, width, height; map:25506
VA_CHS_1_1(0x0069bb90, 0x38)
t_screen_rect get_view_rect(t_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the map object from *this+0x59c by index, sums (x+y)*2 of its map position and the footprint size; used as the sort key by 2a00e0; map:25507
VA_CHS_1_1(0x0069bbd0, 0x75)
int t_compare_depth::get_depth(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; static form: point stays in EDX, hidden result in ECX, zoom on the stack indexes the 8edc14 scale table and shifts the point through 3918e0; map:25508
VA_CHS_1_1(0x0069bc50, 0x2e)
t_screen_point t_map_pane::get_viewport_size(t_screen_point const& arg_0, t_map_pane::t_zoom_level arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_map_pane vftable, news the t_memory_bitmap buffer at +0xcc, builds the t_scaled_adventure_map_drawer at +0xd0, then draw_map_to_buffer and create_icons; ret 28; map:25509
VA_CHS_1_1(0x0069bc80, 0x19c)
t_map_pane::t_map_pane(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_adventure_map const& arg_2,
    t_screen_point const& arg_3,
    int arg_4,
    int arg_5,
    t_handler_1<t_screen_point const&> arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map const& t_map_pane::get_adventure_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_map_pane::get_map_view_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_pane::get_view_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_map_pane::get_viewport_pos() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_map_pane::get_viewport_size() const
{
    // Body unavailable.
}

// confidence:A; read; copies the buffer size at +0xcc into a local and scales it by the zoom argument; __thiscall with hidden pointer, ret 8; map:25515
VA_CHS_1_1(0x0069bf10, 0x46)
t_screen_point t_map_pane::get_viewport_size(t_map_pane::t_zoom_level arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane::t_zoom_level t_map_pane::get_zoom_level() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25517
VA_CHS_1_1(0x0069bf60, 0x2d)
void t_map_pane::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_map_pane slot 10: if the dragging flag +0xf8 is set does the last drag through handler +0xe8, releases the mouse and clears the flag; map:25518
VA_CHS_1_1(0x0069bf90, 0xc3)
void t_map_pane::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25519
VA_CHS_1_1(0x0069c060, 0xfc)
void t_map_pane::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the new viewport position at +0xec, scrolls the ring buffer offsets +0xc4/+0xc8, redraws exposed strips and moves every icon window by the delta; map:25520
VA_CHS_1_1(0x0069c160, 0x27b)
void t_map_pane::move_viewport(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25521
VA_CHS_1_1(0x0069c3e0, 0x397)
void t_map_pane::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares with the drawer's view level and sets it, redraws the buffer, then set_visible on each icon whose stored level equals the argument; map:25522
VA_CHS_1_1(0x0069c780, 0x92)
void t_map_pane::set_view_level(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores zoom at +0xf4 and position at +0xec, redraws the buffer and places every icon window again with the scale table; ret 8; map:25523
VA_CHS_1_1(0x0069c820, 0x185)
void t_map_pane::set_zoom_level(t_map_pane::t_zoom_level arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; collects map objects not hidden by shroud or fog, sorts them by depth, resizes the icon vector and calls create_icon_window for each; map:25524
VA_CHS_1_1(0x0069c9b0, 0x49a)
void t_map_pane::create_icons()
{
    // Body unavailable.
}

// name:A; map symbol; map:25525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_pane::drag(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; four quadrant calls of t_scaled_adventure_map_drawer::operator() into the wrapped buffer at +0xcc for the given rect; map:25526
VA_CHS_1_1(0x0069ce50, 0x457)
void t_map_pane::draw_map_to_buffer(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_pane::move_icons(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_pane::place_icon(t_window& arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores both t_mini_map_pane vftables, news a t_dib_section back buffer and a t_mini_map_renderer at +0xdc, sets view level and resizes; ret 24; map:25529
VA_CHS_1_1(0x0069d2b0, 0x213)
t_mini_map_pane::t_mini_map_pane(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_adventure_map const& arg_2,
    int arg_3,
    int arg_4,
    t_handler_1<t_screen_point const&> arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_mini_map_pane::get_view_level() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25531
VA_CHS_1_1(0x0069d5d0, 0x91)
void t_mini_map_pane::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_mini_map_pane slot 10, same slot as t_map_pane::left_button_up: if flag +0xd4 is set releases the mouse and clears it; map:25532
VA_CHS_1_1(0x0069d670, 0x1d)
void t_mini_map_pane::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25533
VA_CHS_1_1(0x0069d690, 0xd8)
void t_mini_map_pane::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_pane::move_viewport(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_pane::move_viewport(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25536
VA_CHS_1_1(0x0069d770, 0x8f)
void t_mini_map_pane::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_pane::set_view_level(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the renderer client vftable: copies the t_shared_ptr bitmap at this+0xc8 into the hidden result by linking it into the ring; ret 8 leaves the size argument unused; map:25538
VA_CHS_1_1(0x0069d800, 0x2c)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_mini_map_pane::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mini_map_pane::drag(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the renderer client vftable: subtracts 0xc4 to get the window and passes the rect to t_window::invalidate; map:25540
VA_CHS_1_1(0x0069d830, 0x13)
void t_mini_map_pane::on_rect_dirtied(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char const* get_text_layout_name(t_adv_object_icon_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills a static table of 20 strings once from the icon names ("alchemist's lab"...) through t_external_string and returns table[icon type]; map:25542
VA_CHS_1_1(0x0069d850, 0x250)
std::string const& get_text(t_adv_object_icon_type arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:65598; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0069daa0, 0x14)
// get_text$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:25543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char const* get_icon_layout_name(t_adv_object_icon_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps point x and y so that a view of the given size stays inside the rect, or centres it when the view is larger; map:25544
VA_CHS_1_1(0x0069dac0, 0x94)
void clamp_map_viewport_pos(t_screen_point& arg_0, t_screen_point const& arg_1, t_screen_rect const& arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; gets the layout and zoom button caches, sets the background bitmap, then calls create_map_pane, create_mini_map_pane, create_zoom_button and the rest; ret 20; map:25545
VA_CHS_1_1(0x0069db60, 0x368)
t_view_world_dialog::t_impl::t_impl(
    t_view_world_dialog& arg_0,
    t_adventure_map const& arg_1,
    t_screen_point const& arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_view_world_dialog::t_impl::clamp_viewport_pos(
    t_screen_point& arg_0,
    t_map_pane::t_zoom_level arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; finds the "close_button" layer, news a t_button from g_ok_button with the ok_clicked handler and adds the escape key 0x1b; map:25547
VA_CHS_1_1(0x0069df00, 0x26f)
void t_view_world_dialog::t_impl::create_close_button(t_help_block const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_view_world_dialog::t_impl::create_legend()
{
    // Body unavailable.
}

// confidence:A; read; looks up the icon name table 8edc70 by icon type, finds the layer and calls create_icon_window there with color 6; no button is made; map:25549
VA_CHS_1_1(0x0069e170, 0x126)
void t_view_world_dialog::t_impl::create_legend_icon(t_adv_object_icon_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the layer name + suffix for the icon type and news a t_text_window with get_text(icon type); map:25550
VA_CHS_1_1(0x0069e2a0, 0x227)
void t_view_world_dialog::t_impl::create_legend_text(t_adv_object_icon_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds "adventure_window", clamps the start position, news a t_map_pane (0x104) into +8; map:25551
VA_CHS_1_1(0x0069e4d0, 0x1f9)
void t_view_world_dialog::t_impl::create_map_pane(
    t_adventure_map const& arg_0,
    t_screen_point const& arg_1,
    int arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; finds "mini_map", news a t_mini_map_pane (0xe0) into +0xc and sets its viewport rect; map:25552
VA_CHS_1_1(0x0069e6d0, 0x1a7)
void t_view_world_dialog::t_impl::create_mini_map_pane(t_adventure_map const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; makes the "underground" and "surface" buttons at +0x18 and +0x14 with one handler and shows the one for the present level; disables when the map has one level; map:25553
VA_CHS_1_1(0x0069e880, 0x41d)
void t_view_world_dialog::t_impl::create_view_level_buttons(bool arg_0, t_help_block const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds "magnify_" + name, news a t_toggle_button, binds zoom_clicked with add_2nd_argument(zoom) and adds it to the button group +0x1c; map:25554
VA_CHS_1_1(0x0069eca0, 0x211)
void t_view_world_dialog::t_impl::create_zoom_button(
    std::string const& arg_0,
    t_map_pane::t_zoom_level arg_1,
    t_help_block const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clamps the point to the map view rect, moves the map pane there and moves the mini map viewport rect; map:25555
VA_CHS_1_1(0x0069eec0, 0x110)
void t_view_world_dialog::t_impl::move_viewport(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; closes the dialog at +0x10 with true; bound as the close button's click handler; map:25556
VA_CHS_1_1(0x0069efd0, 0xd)
void t_view_world_dialog::t_impl::ok_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; flips the view level 0/1, swaps visibility of buttons +0x14/+0x18 and sets the level on both panes; map:25557
VA_CHS_1_1(0x0069efe0, 0x52)
void t_view_world_dialog::t_impl::view_level_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the zoom differs from pane+0xf4 keeps the centre, clamps, calls set_zoom_level and resizes the mini map viewport rect; ret 8; map:25558
VA_CHS_1_1(0x0069f040, 0x171)
void t_view_world_dialog::t_impl::zoom_clicked(t_button* arg_0, t_map_pane::t_zoom_level arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_view_world_dialog vftable and news a t_impl (0x34) into +0xc8; ret 20; map:25559
VA_CHS_1_1(0x0069f1c0, 0x91)
t_view_world_dialog::t_view_world_dialog(
    t_window* arg_0,
    t_adventure_map const& arg_1,
    t_screen_point const& arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_view_world_dialog vftable, destroys the t_impl at +0xc8 member by member, then ~t_window; map:25560
VA_CHS_1_1(0x0069f280, 0x114)
t_view_world_dialog::~t_view_world_dialog()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65599; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006a01e0, 0x20)
// dialog_view_world$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65601; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006a0630, 0x5c)
// dialog_view_world$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_view_world$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_view_world$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_view_world$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25561
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_simple_icon_window)

// confidence:B; anchor; virtual; map:25562
VA_CHS_1_1_COMPGEN(0x0069b360, 0x1e, SCALAR_DELETING_DTOR, t_simple_icon_window)

namespace {

// confidence:A; read; called by the t_simple_icon_window deleting dtor: releases the cached bitmap layer +0xc8, then ~t_window; map:25563
VA_CHS_1_1(0x0069b380, 0x93)
t_simple_icon_window::~t_simple_icon_window()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_flagged_icon_window)

// name:A; map symbol; map:25565
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_flagged_icon_window)

namespace {

// name:A; map symbol; map:25566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_flagged_icon_window::~t_flagged_icon_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:25567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_icon_window_factory<t_flagged_icon_window>::~t_icon_window_factory<t_flagged_icon_window>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_icon_window_factory vftable and returns; the 20 atexit stubs 29b9e0.. for the static factories jump to it, so both ~t_icon_window_factory bodies share it; shares its body with map 25567,25569; map:25568
VA_CHS_1_1(0x0069bb20, 0x7)
t_abstract_icon_window_factory::~t_abstract_icon_window_factory()
{
    // Body unavailable.
}

// name:A; map symbol; map:25569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_icon_window_factory<t_simple_icon_window>::~t_icon_window_factory<t_simple_icon_window>()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_screen_point const&>::~t_handler_1<t_screen_point const&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25571
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_map_pane)

// confidence:B; anchor; virtual; map:25572
VA_CHS_1_1_COMPGEN(0x0069be20, 0x1e, SCALAR_DELETING_DTOR, t_map_pane)

// name:A; map symbol; map:25573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_screen_point const&>::t_handler_1<t_screen_point const&>(
    t_handler_1<t_screen_point const&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_screen_point const&>>::~t_counted_ptr<t_handler_base_1<t_screen_point const&>>(

)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the t_map_pane deleting dtor; releases handler +0xe8, icon vector +0xd8, drawer +0xd0, buffer +0xcc, then ~t_window; map:25575
VA_CHS_1_1(0x0069be40, 0xcd)
t_map_pane::~t_map_pane()
{
    // Body unavailable.
}

// name:A; map symbol; map:25576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compare_depth::t_compare_depth(t_adventure_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane::t_icon_info::t_icon_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:25578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane::t_icon_info::~t_icon_info()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_window::to_parent(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_mini_map_renderer_client vftable and returns without setting EAX; unwinds +0xc4 of the t_mini_map_pane constructor; map:25580
VA_CHS_1_1(0x0069d4d0, 0x7)
t_mini_map_renderer_client::~t_mini_map_renderer_client()
{
    // Body unavailable.
}

// name:A; map symbol; map:25581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mini_map_pane)

// confidence:B; anchor; virtual; map:25582
VA_CHS_1_1_COMPGEN(0x0069d4e0, 0x1e, SCALAR_DELETING_DTOR, t_mini_map_pane)

// name:A; map symbol; map:25583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mini_map_renderer_client::t_mini_map_renderer_client()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the t_mini_map_pane deleting dtor; deletes renderer +0xdc, releases handler +0xd8 and shared bitmap +0xc8, then ~t_window; map:25584
VA_CHS_1_1(0x0069d500, 0xc8)
t_mini_map_pane::~t_mini_map_pane()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_map_pane>::~t_counted_ptr<t_map_pane>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mini_map_pane>::~t_counted_ptr<t_mini_map_pane>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_view_world_dialog)

// confidence:B; anchor; virtual; map:25588
VA_CHS_1_1_COMPGEN(0x0069f260, 0x1e, VECTOR_DELETING_DTOR, t_view_world_dialog)

// name:A; map symbol; map:25589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_screen_point const&>::operator()(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window& t_counted_ptr<t_window>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_view_world_dialog::t_impl>::t_owned_ptr<t_view_world_dialog::t_impl>(
    t_view_world_dialog::t_impl* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_view_world_dialog::t_impl>::~t_owned_ptr<t_view_world_dialog::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_cached_ptr<t_bitmap_layer>::operator->() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores the t_icon_window_factory<t_flagged_icon_window> vftable and the layer id at +4; map:25609
VA_CHS_1_1(0x0069f780, 0x12)
t_icon_window_factory<t_flagged_icon_window>::t_icon_window_factory<t_flagged_icon_window>(
    t_icon_layer_id arg_0
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25610
VA_CHS_1_1(0x0069f7a0, 0x7d)
t_counted_ptr<t_window> t_icon_window_factory<t_flagged_icon_window>::create(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_player_color arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_icon_window_factory<t_simple_icon_window> vftable and the layer id at +4; map:25611
VA_CHS_1_1(0x0069f820, 0x12)
t_icon_window_factory<t_simple_icon_window>::t_icon_window_factory<t_simple_icon_window>(
    t_icon_layer_id arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the simple icon factory: news a t_bitmap_layer_cache_window (0xd0) from get_cache(layer id) and stores the t_simple_icon_window vftable; map:25612
VA_CHS_1_1(0x0069f840, 0xf5)
t_counted_ptr<t_window> t_icon_window_factory<t_simple_icon_window>::create(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_player_color arg_2
) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_screen_point const&>>::t_counted_ptr<t_handler_base_1<t_screen_point const&>>(
    t_counted_ptr<t_handler_base_1<t_screen_point const&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_screen_point const&>& t_counted_ptr<t_handler_base_1<t_screen_point const&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned short>* t_owned_ptr<t_abstract_bitmap<unsigned short>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_mini_map_renderer>::t_owned_ptr<t_mini_map_renderer>(t_mini_map_renderer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_mini_map_renderer>::~t_owned_ptr<t_mini_map_renderer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mini_map_renderer* t_owned_ptr<t_mini_map_renderer>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_icon_type enum_incr(t_adv_object_icon_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_map_pane>::t_counted_ptr<t_map_pane>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_map_pane>& t_counted_ptr<t_map_pane>::operator=(t_map_pane* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane* t_counted_ptr<t_map_pane>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mini_map_pane>::t_counted_ptr<t_mini_map_pane>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mini_map_pane>& t_counted_ptr<t_mini_map_pane>::operator=(t_mini_map_pane* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mini_map_pane* t_counted_ptr<t_mini_map_pane>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_button>::t_counted_ptr<t_button>(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a t_bound_handler_1<t_impl, t_button *> with object and method, writes the counted result through ECX; used for the button click handlers; map:25628
VA_CHS_1_1(0x0069f940, 0x57)
t_handler_1<t_button*> bound_handler(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_text_window>::t_counted_ptr<t_text_window>(t_text_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a t_bound_handler_1<t_impl, t_screen_point const &> and writes the counted result through ECX; used by the two pane factories; map:25630
VA_CHS_1_1(0x0069f9a0, 0x57)
t_handler_1<t_screen_point const&> bound_handler(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_screen_point const&)
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_bound_handler_2<t_impl, t_button *, t_zoom_level> and writes the counted result through ECX; map:25631
VA_CHS_1_1(0x0069fa20, 0x57)
t_handler_2<t_button*, t_map_pane::t_zoom_level> bound_handler(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_button*, t_map_pane::t_zoom_level)
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_add_2nd_handler_1<t_button *, t_zoom_level> holding the handler and the zoom, then releases the by-value handler; map:25632
VA_CHS_1_1(0x0069fa80, 0xbb)
t_handler_1<t_button*> add_2nd_argument(
    t_handler_2<t_button*, t_map_pane::t_zoom_level> arg_0,
    t_map_pane::t_zoom_level arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_map_pane::t_zoom_level>::~t_handler_2<t_button*, t_map_pane::t_zoom_level>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>::~t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25641
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_view_world_dialog::t_impl)

namespace {

// name:A; map symbol; map:25642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_icon_window_factory::t_abstract_icon_window_factory()
{
    // Body unavailable.
}

// name:A; map symbol; map:25643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane::t_icon_info& t_map_pane::t_icon_info::operator=(t_map_pane::t_icon_info const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25644
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_map_pane::t_icon_info)

namespace {

// name:A; map symbol; map:25645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_pane::t_icon_info::t_icon_info(t_map_pane::t_icon_info const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_view_world_dialog::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:25647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_screen_point const&>::t_handler_1<t_screen_point const&>(
    t_handler_base_1<t_screen_point const&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_map_pane::t_zoom_level>::t_handler_2<t_button*, t_map_pane::t_zoom_level>(
    t_handler_base_2<t_button*, t_map_pane::t_zoom_level>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_map_pane::t_zoom_level>* t_handler_2<t_button*, t_map_pane::t_zoom_level>::operator t_handler_base_2<t_button*, t_map_pane::t_zoom_level>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_button*)
)
{
    // Body unavailable.
}

// confidence:A; read; calls the member pointer at +8 on the object at +4 with the one argument: slot 1 of six t_bound_handler_1 vftables, two of them t_view_world_dialog::t_impl; shares its body with map 25653,17165,25029,30677,38125; map:25651
VA_CHS_1_1(0x0069fb70, 0x10)
void t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_screen_point const&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::operator()(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>(
    t_view_world_dialog::t_impl& arg_0,
    void (t_view_world_dialog::t_impl::*)(t_button*, t_map_pane::t_zoom_level)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::operator()(
    t_button* arg_0,
    t_map_pane::t_zoom_level arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>(
    t_handler_base_2<t_button*, t_map_pane::t_zoom_level>* arg_0,
    t_map_pane::t_zoom_level arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25658
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>")

// name:A; map symbol; map:25659
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>")

// name:A; map symbol; map:25660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>")

// confidence:A; read; slot 0 of both t_bound_handler_1<t_impl, t_screen_point const &> vftables; calls 29fc00 and frees on bit 0; shares its body with map 25660; map:25661
VA_CHS_1_1_COMPGEN(0x0069fb80, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>")

// name:A; map symbol; map:25662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_screen_point const&>::t_handler_base_1<t_screen_point const&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25663
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>")

// confidence:A; read; slot 0 of both t_bound_handler_2<t_impl, t_button *, t_zoom_level> vftables; calls 29fc30 and frees on bit 0; shares its body with map 25663; map:25664
VA_CHS_1_1_COMPGEN(0x0069fba0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::t_handler_base_2<t_button*, t_map_pane::t_zoom_level>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25666
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button *, t_zoom_level> vftables; calls 29fc60 and frees on bit 0; shares its body with map 25666; map:25667
VA_CHS_1_1_COMPGEN(0x0069fbe0, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::~t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_bound_handler_1<t_impl, t_screen_point const &> deleting dtor; puts back the t_abstract_function_1 and t_counted_object vftables; map:25669
VA_CHS_1_1(0x0069fc00, 0x21)
t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::~t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_screen_point const&>::~t_handler_base_1<t_screen_point const&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_screen_point const&>::~t_abstract_function_1<void, t_screen_point const&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25672
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_screen_point const&>")

// confidence:A; read; slot 0 of t_abstract_function_1<void, t_screen_point const &>: stores that vftable and frees on bit 0; shares its body with map 25672; map:25673
VA_CHS_1_1_COMPGEN(0x0069fa00, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_screen_point const&>")

// name:A; map symbol; map:25674
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_screen_point const&>")

// name:A; map symbol; map:25675
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_screen_point const&>")

// name:A; map symbol; map:25676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_screen_point const&>::t_abstract_function_1<void, t_screen_point const&>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_bound_handler_2<.., t_zoom_level> deleting dtor; puts back the t_abstract_function_2 and t_counted_object vftables; map:25677
VA_CHS_1_1(0x0069fc30, 0x21)
t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::~t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::~t_handler_base_2<t_button*, t_map_pane::t_zoom_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::~t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25680
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_button *, t_zoom_level>: stores that vftable and frees on bit 0; shares its body with map 25680; map:25681
VA_CHS_1_1_COMPGEN(0x0069fbc0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25682
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25683
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_2nd_handler_1 deleting dtor; releases the wrapped handler at +0x10, then the base vftables; map:25685
VA_CHS_1_1(0x0069fc60, 0x66)
t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::~t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_map_pane::t_zoom_level>::operator()(
    t_button* arg_0,
    t_map_pane::t_zoom_level arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_screen_point const&>>::t_counted_ptr<t_handler_base_1<t_screen_point const&>>(
    t_handler_base_1<t_screen_point const&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>::t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>(
    t_handler_base_2<t_button*, t_map_pane::t_zoom_level>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_map_pane::t_zoom_level>* t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>::operator t_handler_base_2<t_button*, t_map_pane::t_zoom_level>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_map_pane::t_zoom_level>& t_counted_ptr<t_handler_base_2<t_button*, t_map_pane::t_zoom_level>>::operator*(

) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; returns get_depth(a) < get_depth(b) as bool with both get_depth bodies inlined; the comparator called by the sort 29fcd0; map:25695
VA_CHS_1_1(0x006a00e0, 0xfc)
bool t_compare_depth::operator()(int arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; thunk; adjusts this by 0x8 and jumps to 29fbe0; map:25699
VA_CHS_1_1_COMPGEN(0x006a06c0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>")

// name:A; map symbol; map:25701
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_screen_point const&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 29fba0; map:25702
VA_CHS_1_1_COMPGEN(0x006a06a0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25703
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>")

// name:A; map symbol; map:25704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>")

// === .rdata (25 symbols) ===

namespace {

// name:A; map symbol; map:44430
DATA_CHS_1_1(UNACCOUNTED)
t_map_pane::t_zoom_level_properties const* const t_map_pane::k_zoom_level_properties_array; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-name; map:44431
DATA_CHS_1_1_COMPGEN(0x008edcc4, "const t_simple_icon_window::`vftable'")

// confidence:A; rtti-name; map:44432
DATA_CHS_1_1_COMPGEN(0x008edd34, "const t_flagged_icon_window::`vftable'")

// confidence:A; rtti-name; map:44433
DATA_CHS_1_1_COMPGEN(0x008edda0, "const t_abstract_icon_window_factory::`vftable'")

// confidence:A; rtti-name; map:44434
DATA_CHS_1_1_COMPGEN(0x008edda8, "const t_map_pane::`vftable'")

// confidence:A; rtti-name; map:44435
DATA_CHS_1_1_COMPGEN(0x008ede14, "const t_mini_map_pane::`vftable'{for `t_mini_map_renderer_client'}")

// confidence:B; rtti-order; map:44436
DATA_CHS_1_1_COMPGEN(0x008ede28, "const t_mini_map_pane::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:44437
DATA_CHS_1_1_COMPGEN(0x008ede94, "const t_mini_map_renderer_client::`vftable'")

// confidence:A; rtti-name; map:44438
DATA_CHS_1_1_COMPGEN(0x008edea8, "const t_view_world_dialog::`vftable'")

// confidence:A; rtti-name; map:44439
DATA_CHS_1_1_COMPGEN(0x008edf18, "const t_icon_window_factory<t_flagged_icon_window>::`vftable'")

// confidence:A; rtti-name; map:44440
DATA_CHS_1_1_COMPGEN(0x008edf20, "const t_icon_window_factory<t_simple_icon_window>::`vftable'")

// confidence:A; rtti-name; map:44441
DATA_CHS_1_1_COMPGEN(0x008edf28, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44442
DATA_CHS_1_1_COMPGEN(0x008edf34, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44443
DATA_CHS_1_1_COMPGEN(0x008edf3c, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`vftable'{for `t_abstract_function_1<void, t_screen_point const&>'}")

// confidence:B; rtti-order; map:44444
DATA_CHS_1_1_COMPGEN(0x008edf48, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44445
DATA_CHS_1_1_COMPGEN(0x008edf5c, "const t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>'}")

// confidence:B; rtti-order; map:44446
DATA_CHS_1_1_COMPGEN(0x008edf68, "const t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44447
DATA_CHS_1_1_COMPGEN(0x008edf7c, "const t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44448
DATA_CHS_1_1_COMPGEN(0x008edf88, "const t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44449
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_screen_point const&>::`vftable'{for `t_abstract_function_1<void, t_screen_point const&>'}")

// name:A; map symbol; map:44450
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_screen_point const&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44451
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>'}")

// name:A; map symbol; map:44452
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44453
DATA_CHS_1_1_COMPGEN(0x008edf50, "const t_abstract_function_1<void, t_screen_point const&>::`vftable'")

// confidence:A; rtti-name; map:44454
DATA_CHS_1_1_COMPGEN(0x008edf70, "const t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`vftable'")

// === .rdata$r (78 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=519e10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52271
DATA_CHS_1_1_COMPGEN(0x00919e10, "t_simple_icon_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edcc4;col=519e58;td=5bcfd0;chd=519e48;offset=0;cdOffset=0;validated-hierarchy; map:52272
DATA_CHS_1_1_COMPGEN(0x00919e28, "t_simple_icon_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edcc4;col=519e58;td=5bcfd0;chd=519e48;offset=0;cdOffset=0;validated-hierarchy; map:52273
DATA_CHS_1_1_COMPGEN(0x00919e48, "t_simple_icon_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edcc4;col=519e58;td=5bcfd0;chd=519e48;offset=0;cdOffset=0;validated-hierarchy; map:52274
DATA_CHS_1_1_COMPGEN(0x00919e58, "const t_simple_icon_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=519e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52275
DATA_CHS_1_1_COMPGEN(0x00919e70, "t_flagged_icon_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edd34;col=519eb0;td=5bd028;chd=519ea0;offset=0;cdOffset=0;validated-hierarchy; map:52276
DATA_CHS_1_1_COMPGEN(0x00919e88, "t_flagged_icon_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edd34;col=519eb0;td=5bd028;chd=519ea0;offset=0;cdOffset=0;validated-hierarchy; map:52277
DATA_CHS_1_1_COMPGEN(0x00919ea0, "t_flagged_icon_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edd34;col=519eb0;td=5bd028;chd=519ea0;offset=0;cdOffset=0;validated-hierarchy; map:52278
DATA_CHS_1_1_COMPGEN(0x00919eb0, "const t_flagged_icon_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_icon_window_factory@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=519ec8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52279
DATA_CHS_1_1_COMPGEN(0x00919ec8, "t_abstract_icon_window_factory::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_icon_window_factory@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda0;col=519ef8;td=5bd080;chd=519ee8;offset=0;cdOffset=0;validated-hierarchy; map:52280
DATA_CHS_1_1_COMPGEN(0x00919ee0, "t_abstract_icon_window_factory::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_icon_window_factory@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda0;col=519ef8;td=5bd080;chd=519ee8;offset=0;cdOffset=0;validated-hierarchy; map:52281
DATA_CHS_1_1_COMPGEN(0x00919ee8, "t_abstract_icon_window_factory::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_icon_window_factory@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda0;col=519ef8;td=5bd080;chd=519ee8;offset=0;cdOffset=0;validated-hierarchy; map:52282
DATA_CHS_1_1_COMPGEN(0x00919ef8, "const t_abstract_icon_window_factory::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=519f10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52283
DATA_CHS_1_1_COMPGEN(0x00919f10, "t_map_pane::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda8;col=519f50;td=5bd0e0;chd=519f40;offset=0;cdOffset=0;validated-hierarchy; map:52284
DATA_CHS_1_1_COMPGEN(0x00919f28, "t_map_pane::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda8;col=519f50;td=5bd0e0;chd=519f40;offset=0;cdOffset=0;validated-hierarchy; map:52285
DATA_CHS_1_1_COMPGEN(0x00919f40, "t_map_pane::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edda8;col=519f50;td=5bd0e0;chd=519f40;offset=0;cdOffset=0;validated-hierarchy; map:52286
DATA_CHS_1_1_COMPGEN(0x00919f50, "const t_map_pane::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mini_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4ede14;col=519fb0;td=5bd158;chd=51a010;offset=196;cdOffset=0;validated-hierarchy; map:52287
DATA_CHS_1_1_COMPGEN(0x00919fb0, "const t_mini_map_pane::`RTTI Complete Object Locator'{for `t_mini_map_renderer_client'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_renderer_client@@;bcd=519fc8;pmd=196,-1,0;attributes=9;validated-hierarchy-link; map:52288
DATA_CHS_1_1_COMPGEN(0x00919fc8, "t_mini_map_renderer_client::`RTTI Base Class Descriptor at (196, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=519fe0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52289
DATA_CHS_1_1_COMPGEN(0x00919fe0, "t_mini_map_pane::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mini_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4ede14;col=519fb0;td=5bd158;chd=51a010;offset=196;cdOffset=0;validated-hierarchy; map:52290
DATA_CHS_1_1_COMPGEN(0x00919ff8, "t_mini_map_pane::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mini_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4ede14;col=519fb0;td=5bd158;chd=51a010;offset=196;cdOffset=0;validated-hierarchy; map:52291
DATA_CHS_1_1_COMPGEN(0x0091a010, "t_mini_map_pane::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52292
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mini_map_pane::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mini_map_renderer_client@@;bcd=519f68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52293
DATA_CHS_1_1_COMPGEN(0x00919f68, "t_mini_map_renderer_client::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mini_map_renderer_client@@;vft=4ede94;col=519f98;td=5bd128;chd=519f88;offset=0;cdOffset=0;validated-hierarchy; map:52294
DATA_CHS_1_1_COMPGEN(0x00919f80, "t_mini_map_renderer_client::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mini_map_renderer_client@@;vft=4ede94;col=519f98;td=5bd128;chd=519f88;offset=0;cdOffset=0;validated-hierarchy; map:52295
DATA_CHS_1_1_COMPGEN(0x00919f88, "t_mini_map_renderer_client::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mini_map_renderer_client@@;vft=4ede94;col=519f98;td=5bd128;chd=519f88;offset=0;cdOffset=0;validated-hierarchy; map:52296
DATA_CHS_1_1_COMPGEN(0x00919f98, "const t_mini_map_renderer_client::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_view_world_dialog@@;bcd=51a038;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52297
DATA_CHS_1_1_COMPGEN(0x0091a038, "t_view_world_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_view_world_dialog@@;vft=4edea8;col=51a078;td=5bd1d8;chd=51a068;offset=0;cdOffset=0;validated-hierarchy; map:52298
DATA_CHS_1_1_COMPGEN(0x0091a050, "t_view_world_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_view_world_dialog@@;vft=4edea8;col=51a078;td=5bd1d8;chd=51a068;offset=0;cdOffset=0;validated-hierarchy; map:52299
DATA_CHS_1_1_COMPGEN(0x0091a068, "t_view_world_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_view_world_dialog@@;vft=4edea8;col=51a078;td=5bd1d8;chd=51a068;offset=0;cdOffset=0;validated-hierarchy; map:52300
DATA_CHS_1_1_COMPGEN(0x0091a078, "const t_view_world_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_icon_window_factory@Vt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=51a090;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52301
DATA_CHS_1_1_COMPGEN(0x0091a090, "t_icon_window_factory<t_flagged_icon_window>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_icon_window_factory@Vt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf18;col=51a0c8;td=5bd200;chd=51a0b8;offset=0;cdOffset=0;validated-hierarchy; map:52302
DATA_CHS_1_1_COMPGEN(0x0091a0a8, "t_icon_window_factory<t_flagged_icon_window>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_icon_window_factory@Vt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf18;col=51a0c8;td=5bd200;chd=51a0b8;offset=0;cdOffset=0;validated-hierarchy; map:52303
DATA_CHS_1_1_COMPGEN(0x0091a0b8, "t_icon_window_factory<t_flagged_icon_window>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_icon_window_factory@Vt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf18;col=51a0c8;td=5bd200;chd=51a0b8;offset=0;cdOffset=0;validated-hierarchy; map:52304
DATA_CHS_1_1_COMPGEN(0x0091a0c8, "const t_icon_window_factory<t_flagged_icon_window>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_icon_window_factory@Vt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;bcd=51a0e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52305
DATA_CHS_1_1_COMPGEN(0x0091a0e0, "t_icon_window_factory<t_simple_icon_window>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_icon_window_factory@Vt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf20;col=51a118;td=5bd2a0;chd=51a108;offset=0;cdOffset=0;validated-hierarchy; map:52306
DATA_CHS_1_1_COMPGEN(0x0091a0f8, "t_icon_window_factory<t_simple_icon_window>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_icon_window_factory@Vt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf20;col=51a118;td=5bd2a0;chd=51a108;offset=0;cdOffset=0;validated-hierarchy; map:52307
DATA_CHS_1_1_COMPGEN(0x0091a108, "t_icon_window_factory<t_simple_icon_window>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_icon_window_factory@Vt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;vft=4edf20;col=51a118;td=5bd2a0;chd=51a108;offset=0;cdOffset=0;validated-hierarchy; map:52308
DATA_CHS_1_1_COMPGEN(0x0091a118, "const t_icon_window_factory<t_simple_icon_window>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@PAVt_button@@@@;vft=4edf28;col=51a130;td=5bd340;chd=51a178;offset=8;cdOffset=0;validated-hierarchy; map:52309
DATA_CHS_1_1_COMPGEN(0x0091a130, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@PAVt_button@@@@;bcd=51a148;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52310
DATA_CHS_1_1_COMPGEN(0x0091a148, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@PAVt_button@@@@;vft=4edf28;col=51a130;td=5bd340;chd=51a178;offset=8;cdOffset=0;validated-hierarchy; map:52311
DATA_CHS_1_1_COMPGEN(0x0091a160, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@PAVt_button@@@@;vft=4edf28;col=51a130;td=5bd340;chd=51a178;offset=8;cdOffset=0;validated-hierarchy; map:52312
DATA_CHS_1_1_COMPGEN(0x0091a178, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52313
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@ABUt_screen_point@@@@;vft=4edf3c;col=51a1e8;td=5bd408;chd=51a260;offset=8;cdOffset=0;validated-hierarchy; map:52314
DATA_CHS_1_1_COMPGEN(0x0091a1e8, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_screen_point const&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;bcd=51a200;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52315
DATA_CHS_1_1_COMPGEN(0x0091a200, "t_abstract_function_1<void, t_screen_point const&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@ABUt_screen_point@@@@;bcd=51a218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52316
DATA_CHS_1_1_COMPGEN(0x0091a218, "t_handler_base_1<t_screen_point const&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@ABUt_screen_point@@@@;bcd=51a230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52317
DATA_CHS_1_1_COMPGEN(0x0091a230, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@ABUt_screen_point@@@@;vft=4edf3c;col=51a1e8;td=5bd408;chd=51a260;offset=8;cdOffset=0;validated-hierarchy; map:52318
DATA_CHS_1_1_COMPGEN(0x0091a248, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@ABUt_screen_point@@@@;vft=4edf3c;col=51a1e8;td=5bd408;chd=51a260;offset=8;cdOffset=0;validated-hierarchy; map:52319
DATA_CHS_1_1_COMPGEN(0x0091a260, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52320
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_impl@t_view_world_dialog@@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf5c;col=51a2d0;td=5bd560;chd=51a348;offset=8;cdOffset=0;validated-hierarchy; map:52321
DATA_CHS_1_1_COMPGEN(0x0091a2d0, "const t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;bcd=51a2e8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52322
DATA_CHS_1_1_COMPGEN(0x0091a2e8, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;bcd=51a300;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52323
DATA_CHS_1_1_COMPGEN(0x0091a300, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_impl@t_view_world_dialog@@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;bcd=51a318;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52324
DATA_CHS_1_1_COMPGEN(0x0091a318, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_impl@t_view_world_dialog@@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf5c;col=51a2d0;td=5bd560;chd=51a348;offset=8;cdOffset=0;validated-hierarchy; map:52325
DATA_CHS_1_1_COMPGEN(0x0091a330, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_impl@t_view_world_dialog@@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf5c;col=51a2d0;td=5bd560;chd=51a348;offset=8;cdOffset=0;validated-hierarchy; map:52326
DATA_CHS_1_1_COMPGEN(0x0091a348, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52327
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf7c;col=51a370;td=5bd5f8;chd=51a3b8;offset=8;cdOffset=0;validated-hierarchy; map:52328
DATA_CHS_1_1_COMPGEN(0x0091a370, "const t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;bcd=51a388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52329
DATA_CHS_1_1_COMPGEN(0x0091a388, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf7c;col=51a370;td=5bd5f8;chd=51a3b8;offset=8;cdOffset=0;validated-hierarchy; map:52330
DATA_CHS_1_1_COMPGEN(0x0091a3a0, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf7c;col=51a370;td=5bd5f8;chd=51a3b8;offset=8;cdOffset=0;validated-hierarchy; map:52331
DATA_CHS_1_1_COMPGEN(0x0091a3b8, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52332
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52333
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_screen_point const&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_screen_point const&>'}")

// name:A; map symbol; map:52334
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_screen_point const&>::`RTTI Base Class Array'")

// name:A; map symbol; map:52335
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_screen_point const&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52336
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_screen_point const&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52337
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>'}")

// name:A; map symbol; map:52338
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Array'")

// name:A; map symbol; map:52339
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52340
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;bcd=51a1a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52341
DATA_CHS_1_1_COMPGEN(0x0091a1a0, "t_abstract_function_1<void, t_screen_point const&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;vft=4edf50;col=51a1d0;td=5bd390;chd=51a1c0;offset=0;cdOffset=0;validated-hierarchy; map:52342
DATA_CHS_1_1_COMPGEN(0x0091a1b8, "t_abstract_function_1<void, t_screen_point const&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;vft=4edf50;col=51a1d0;td=5bd390;chd=51a1c0;offset=0;cdOffset=0;validated-hierarchy; map:52343
DATA_CHS_1_1_COMPGEN(0x0091a1c0, "t_abstract_function_1<void, t_screen_point const&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;vft=4edf50;col=51a1d0;td=5bd390;chd=51a1c0;offset=0;cdOffset=0;validated-hierarchy; map:52344
DATA_CHS_1_1_COMPGEN(0x0091a1d0, "const t_abstract_function_1<void, t_screen_point const&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;bcd=51a288;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52345
DATA_CHS_1_1_COMPGEN(0x0091a288, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf70;col=51a2b8;td=5bd460;chd=51a2a8;offset=0;cdOffset=0;validated-hierarchy; map:52346
DATA_CHS_1_1_COMPGEN(0x0091a2a0, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf70;col=51a2b8;td=5bd460;chd=51a2a8;offset=0;cdOffset=0;validated-hierarchy; map:52347
DATA_CHS_1_1_COMPGEN(0x0091a2a8, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;vft=4edf70;col=51a2b8;td=5bd460;chd=51a2a8;offset=0;cdOffset=0;validated-hierarchy; map:52348
DATA_CHS_1_1_COMPGEN(0x0091a2b8, "const t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level>::`RTTI Complete Object Locator'")

// === .data (19 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bcfd0;validated-header; map:58551
DATA_CHS_1_1_COMPGEN(0x009bcfd0, "t_simple_icon_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd028;validated-header; map:58552
DATA_CHS_1_1_COMPGEN(0x009bd028, "t_flagged_icon_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_icon_window_factory@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd080;validated-header; map:58553
DATA_CHS_1_1_COMPGEN(0x009bd080, "t_abstract_icon_window_factory `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd0e0;validated-header; map:58554
DATA_CHS_1_1_COMPGEN(0x009bd0e0, "t_map_pane `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mini_map_renderer_client@@;td=5bd128;validated-header; map:58555
DATA_CHS_1_1_COMPGEN(0x009bd128, "t_mini_map_renderer_client `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mini_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd158;validated-header; map:58556
DATA_CHS_1_1_COMPGEN(0x009bd158, "t_mini_map_pane `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_view_world_dialog@@;td=5bd1d8;validated-header; map:58557
DATA_CHS_1_1_COMPGEN(0x009bd1d8, "t_view_world_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_icon_window_factory@Vt_flagged_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd200;validated-header; map:58558
DATA_CHS_1_1_COMPGEN(0x009bd200, "t_icon_window_factory<t_flagged_icon_window> `RTTI Type Descriptor'")

// name:A; map symbol; map:58559
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "layer_id >= 0&& layer_id < k_ic...")

// name:A; map symbol; map:58560
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\dialog_view_world.c...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_icon_window_factory@Vt_simple_icon_window@?%C:\work\game\dialog_view_world.cpp2027625947@@@?%C:\work\game\dialog_view_world.cpp2027625947@@;td=5bd2a0;validated-header; map:58561
DATA_CHS_1_1_COMPGEN(0x009bd2a0, "t_icon_window_factory<t_simple_icon_window> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@PAVt_button@@@@;td=5bd340;validated-header; map:58562
DATA_CHS_1_1_COMPGEN(0x009bd340, "t_bound_handler_1<t_view_world_dialog::t_impl, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XABUt_screen_point@@@@;td=5bd390;validated-header; map:58563
DATA_CHS_1_1_COMPGEN(0x009bd390, "t_abstract_function_1<void, t_screen_point const&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@ABUt_screen_point@@@@;td=5bd3d0;validated-header; map:58564
DATA_CHS_1_1_COMPGEN(0x009bd3d0, "t_handler_base_1<t_screen_point const&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_impl@t_view_world_dialog@@ABUt_screen_point@@@@;td=5bd408;validated-header; map:58565
DATA_CHS_1_1_COMPGEN(0x009bd408, "t_bound_handler_1<t_view_world_dialog::t_impl, t_screen_point const&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;td=5bd460;validated-header; map:58566
DATA_CHS_1_1_COMPGEN(0x009bd460, "t_abstract_function_2<void, t_button*, t_map_pane::t_zoom_level> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;td=5bd4e0;validated-header; map:58567
DATA_CHS_1_1_COMPGEN(0x009bd4e0, "t_handler_base_2<t_button*, t_map_pane::t_zoom_level> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_impl@t_view_world_dialog@@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;td=5bd560;validated-header; map:58568
DATA_CHS_1_1_COMPGEN(0x009bd560, "t_bound_handler_2<t_view_world_dialog::t_impl, t_button*, t_map_pane::t_zoom_level> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_zoom_level@t_map_pane@?%C:\work\game\dialog_view_world.cpp2027625947@@@@;td=5bd5f8;validated-header; map:58569
DATA_CHS_1_1_COMPGEN(0x009bd5f8, "t_add_2nd_handler_1<t_button*, t_map_pane::t_zoom_level> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60216
DATA_CHS_1_1(0x00a048a8)
t_bitmap_group_cache g_layout_cache; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60217
DATA_CHS_1_1(0x00a048b0)
t_bitmap_group_cache g_zoom_button_cache; // Initial value unavailable.

} // anonymous namespace
