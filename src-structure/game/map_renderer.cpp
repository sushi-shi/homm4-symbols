// map_renderer.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\map_renderer.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 221/438 (A:207 B:12 C:2); unaccounted 217; skipped std 215.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (355 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64525; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070e640, 0x15, STATIC_INIT_DISPATCH, "map_renderer#1")

// name:C; dyninit; see ledger; map:64526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "map_renderer#1")

// confidence:C; dyninit-init; owner-conf-C; map:64527; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070e660, 0x15, STATIC_INIT_DISPATCH, "map_renderer#2")

// name:C; dyninit; see ledger; map:64528
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "map_renderer#2")

namespace {

// confidence:A; read; slot 0 of t_adventure_map_adapter: writes get_size and get_num_levels of the map at +4 through its two reference arguments; map:28853
VA_CHS_1_1(0x0070e680, 0x23)
void t_adventure_metatile_map::t_adventure_map_adapter::get_size(int& arg_0, int& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_adventure_map_adapter: passes the row to get_row_start and get_row_end and writes both through its reference arguments; map:28854
VA_CHS_1_1(0x0070e6b0, 0x2b)
void t_adventure_metatile_map::t_adventure_map_adapter::get_row_bounds(
    int arg_0,
    int& arg_1,
    int& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_margin_type compute_tile_point_margin_type(
    t_abstract_adventure_map const& arg_0,
    t_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns (size / 2 - column / 2 - 1, column / 2), the sum draw_top_margin_column_shroud_mask holds inline; the bottom version, inlined in its caller, adds (size / 2, size / 2) to this result; map:28856
VA_CHS_1_1(0x0070e6e0, 0x25)
t_map_point_2d compute_top_margin_column_tile_point(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d compute_bottom_margin_column_tile_point(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_memory_bitmap and the t_pixel_mask_viewer at +0x14, stores the t_shroud_bitmap vftables and with init() inlined draws the "shroud" bitmap group into it; map:28858
VA_CHS_1_1(0x0070e710, 0x1b0)
t_shroud_bitmap::t_shroud_bitmap()
{
    // Body unavailable.
}

// name:A; map symbol; map:28859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shroud_bitmap::init()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub for the static bitmap group cache "shroud" at a086e0, which the init code inlined into 30e710 builds and registers with this address; map:64529; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0070eb00, 0xa)
// t_shroud_bitmap::init$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:B; anchor; virtual; map:28860
VA_CHS_1_1(0x0070e940, 0x1b4)
void t_shroud_bitmap::on_pixel_masks_changed()
{
    // Body unavailable.
}

// name:A; map symbol; map:28861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& find(t_bitmap_group const& arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loads the "map_frame" bitmap group and finds its layers "bottom", "corner", "left", "right" and "top" into +8..+0x18; margin textures use another cache; map:28862
VA_CHS_1_1(0x0070eb20, 0x288)
t_border_frame_layers::t_border_frame_layers()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub for the static bitmap group cache "map_frame" at a086f0, registered by the t_border_frame_layers constructor 30eb20; map:64530; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0070edb0, 0xa)
// t_border_frame_layers::t_border_frame_layers$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:28863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_margin_texture_layers::t_margin_texture_layers()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub for the static bitmap group cache at a08738 that the t_margin_texture_layers constructor, inlined into 310f70, builds and registers; map:64531; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0070edc0, 0xa)
// t_margin_texture_layers::t_margin_texture_layers$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; stores the t_internal_map_data vftable, keeps the map at +8, builds the t_adventure_metatile_map at +0x1c from its random seed, sizes the margin height vectors per level and calls compute_margin_point_heights; map:28864
VA_CHS_1_1(0x0070edd0, 0x1e2)
map_renderer_details::t_internal_map_data::t_internal_map_data(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::add_map_renderer(t_map_renderer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_bottom_margin_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_top_margin_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::remove_map_renderer(t_map_renderer* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; per map level walks the edge tiles and fills the top and bottom height arrays: tile vertex heights through vtable +0x38 at even points, averages at odd points; map:28869
VA_CHS_1_1(0x0070f0c0, 0x25f)
void map_renderer_details::t_internal_map_data::compute_margin_point_heights()
{
    // Body unavailable.
}

// name:A; map symbol; map:28870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_terrain_changed_helper(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    std::map<int, int, std::less<int>, std::allocator<int>>& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>>& arg_3
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; returns the function-static counted t_internal_map_data_map (0xa08718, newed under a guard bit) through the hidden result pointer; called by the t_impl ctor and get_internal_map_data_ptr; map:28871
VA_CHS_1_1(0x0070f320, 0x13a)
t_counted_ptr<t_internal_map_data_map> get_internal_map_list()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit thunk pushed only by get_internal_map_list 30f320: loads its static counted pointer 0xa08718 into ecx and jumps to the pointer release 252560; map:64532; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0070f460, 0xa)
// get_internal_map_list$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; clips a destination point, source point and size against zero and the destination bitmap size only; map:28872
VA_CHS_1_1(0x0070f5c0, 0x72)
void clip_to_dest(
    t_screen_point const& arg_0,
    t_screen_point& arg_1,
    t_screen_point& arg_2,
    t_screen_point& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls clip_to_dest 30f5c0 and then clips the size and both points against the source bitmap size; map:28873
VA_CHS_1_1(0x0070f640, 0x82)
void clip(
    t_screen_point const& arg_0,
    t_screen_point const& arg_1,
    t_screen_point& arg_2,
    t_screen_point& arg_3,
    t_screen_point& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; clips a destination point and size against the target bitmap, but only a horizontal source coordinate against one int source width (no source y); map:28874
VA_CHS_1_1(0x0070f6d0, 0x9f)
void clip_horizontal_source(
    t_screen_point const& arg_0,
    int arg_1,
    t_screen_point& arg_2,
    int& arg_3,
    t_screen_point& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls clip_to_dest 30f5c0, then blends the 16-bit shroud texture with wrapped source coordinates over the target weighted by the 8-bit mask; only caller is draw_shroud; map:28875
VA_CHS_1_1(0x0070f770, 0x24f)
void bit_blt_shroud_with_mask(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    t_abstract_bitmap<unsigned short> const& arg_2,
    t_screen_point arg_3,
    t_abstract_bitmap<unsigned char> const& arg_4,
    t_screen_point arg_5,
    t_screen_point arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; calls itself twice with depth+1 and draws the quadrant [left,mid]x[top,mid] with wrap_draw_helper; called from draw_top_margin_column; map:28876
VA_CHS_1_1(0x0070f9c0, 0x2d5)
void wrap_draw_top_left_helper(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void wrap_draw_top_left(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; draws the quadrant x from mid to right, y from top to mid, then calls itself twice with depth+1; called from draw_top_margin_column when the right height is smaller: top right, not bottom left; map:28878
VA_CHS_1_1(0x0070fcd0, 0x27d)
void wrap_draw_top_right_helper(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void wrap_draw_top_right(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; draws the quadrant x from left to mid, y from mid to bottom, then calls itself twice with depth+1; called from draw_bottom_margin_column: bottom left, not top right; map:28880
VA_CHS_1_1(0x0070ff50, 0x26d)
void wrap_draw_bottom_left_helper(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void wrap_draw_bottom_left(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; draws the quadrant [mid,right]x[mid,bottom] and calls itself twice with depth+1; called from draw_bottom_margin_column; map:28882
VA_CHS_1_1(0x007101c0, 0x2dd)
void wrap_draw_bottom_right_helper(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void wrap_draw_bottom_right(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; reads the tile and its objects at a level map point and fills the passability info struct passed as third argument; only caller is draw_tile_passability; map:28884
VA_CHS_1_1(0x007104a0, 0x1e5)
void compute_tile_passability_info(
    t_abstract_adventure_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_tile_passability_info& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_passability_color_maintainer vftable: rebuilds two 16-bit colours (0xa086d4, 0xa086d2) from the pixel mask and shift globals; map:28885
VA_CHS_1_1(0x00710690, 0x55)
void t_passability_color_maintainer::on_pixel_masks_changed()
{
    // Body unavailable.
}

// name:A; map symbol; map:28886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_passability_color_maintainer::update_passability_colors()
{
    // Body unavailable.
}

// confidence:A; read; creates the static color maintainer, calls compute_tile_passability_info 3104a0 and writes the 16-bit passability colours over the tile's pixels; map:28887
VA_CHS_1_1(0x007106f0, 0x287)
void draw_tile_passability(
    t_abstract_adventure_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit thunk pushed only by draw_tile_passability 3106f0: loads its static maintainer 0xa086fc and jumps to the dtor 331660; map:64533; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00710a10, 0xa)
// draw_tile_passability$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; takes map, team, level point, quad of ints, 8-bit bitmap, point and clip rect; looks up tile visibility alpha (table 0x8f1d8c) and blends the transition masks into the 8-bit bitmap; map:28888
VA_CHS_1_1(0x00710a20, 0x43a)
void draw_tile_shroud_mask(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_quad<int> const& arg_3,
    t_abstract_bitmap<unsigned char>& arg_4,
    t_screen_point const& arg_5,
    t_screen_rect const& arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_tile_shroud_mask(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_abstract_bitmap<unsigned char>& arg_3,
    t_screen_point const& arg_4,
    t_screen_rect const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; wraps the t_bitmap_1d in a t_bitmap_1d_to_2d_horizontal_adapter, picks height offset 0 or -32 from the bool, and calls draw_tile_shroud_mask 310a20; map:28890
VA_CHS_1_1(0x00710e90, 0xba)
void draw_tile_half_horizontal_shroud_mask(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    bool arg_3,
    t_bitmap_1d<unsigned char>& arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:28891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer_client::on_rects_dirtied(
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; empty body with ret 0xc (three stack arguments) in slot 3 of the t_map_renderer_client part (+c8) of t_adventure_map_window_base; map:28892
VA_CHS_1_1(0x00710f60, 0x3)
void t_map_renderer_client::on_view_moved(int arg_0, t_screen_point const& arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:28893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::t_draw_tile_shroud_mask_func::operator()(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; t_idle_processor base ctor, stores renderer, client and map at +1c/+20/+24, constructs clip lists, border frame layers and cached bitmaps; called by both t_map_renderer ctors; map:28894
VA_CHS_1_1(0x00710f70, 0x363)
t_map_renderer::t_impl::t_impl(
    t_map_renderer& arg_0,
    t_map_renderer_client* arg_1,
    t_abstract_adventure_map const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_impl vftable, removes the renderer from the map data list, destroys the members at +170, +154, clip lists, bitmaps, and ends in ~t_idle_processor; map:28895
VA_CHS_1_1(0x00711400, 0x1e8)
t_map_renderer::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:28896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::t_impl::add_animating_object_id(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sorts the animated objects (vtable +0xc) of the changed points into two id sets by visibility==2, then tests is_under_fog_of_war and edits the animating id list at +38; map:28897
VA_CHS_1_1(0x007115f0, 0x3e3)
void t_map_renderer::t_impl::adjust_object_animation_for_shroud_change(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0,
    t_clip_list& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares each t_visibility_point's visibility and anti-stealth words with the tile's current values and collects object ids into two sets; map:28898
VA_CHS_1_1(0x00711a00, 0x406)
void t_map_renderer::t_impl::adjust_object_visibility_for_visibility_change(
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>> const& arg_0,
    t_clip_list& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; for every point of the set takes the tile vertex quad (vtable +0x40), builds the tile's screen rect, clips it to the view size and adds it to the returned t_clip_list; map:28899
VA_CHS_1_1(0x00711e10, 0x1c5)
t_clip_list t_map_renderer::t_impl::build_clip_list(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; real start of the function: hidden result and point set arguments, builds the same tile rects as 311e10 but stretches rects of the first and last map row over the 0xff margin; called by on_visibility_changed; map:28900
VA_CHS_1_1(0x00711fe0, 0x22d)
t_clip_list t_map_renderer::t_impl::build_clip_list_for_shroud(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; clamps x and y ranges of position plus size to the diamond map bounds and inserts every map point into a sorted vector set returned through the hidden pointer; map:28901
VA_CHS_1_1(0x00712210, 0x1ad)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> t_map_renderer::t_impl::build_map_rect_point_set(
    t_map_point_2d const& arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; truncates the id vector at +38/+3c and suspends idle processing when it was not empty; map:28902
VA_CHS_1_1(0x007123c0, 0x4a)
void t_map_renderer::t_impl::clear_animating_object_ids()
{
    // Body unavailable.
}

// confidence:A; read; inserts one rect into the sorted clip list at +98 and passes a static one-element rect vector to vtable slot 2 of the renderer at +1c; map:28903
VA_CHS_1_1(0x00712410, 0xb8)
void t_map_renderer::t_impl::dirty(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit function pushed by dirty(t_screen_rect const &) 312410: frees its static rect vector at 0xa08724 and zeroes the three pointers; map:64534; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007124d0, 0x20)
// t_map_renderer::t_impl::dirty$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; inserts every rect of the t_clip_list at +18 into the sorted clip list, copies them into a static vector and passes it to vtable slot 2 of the renderer; map:28904
VA_CHS_1_1(0x007124f0, 0x159)
void t_map_renderer::t_impl::dirty(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:64535; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00712650, 0x20)
// t_map_renderer::t_impl::dirty$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; top = max(rect.top, map.bottom); calls the bottom left and bottom right helpers, then tiles the layer at +15c horizontally; map:28905
VA_CHS_1_1(0x00712670, 0x1a3)
void t_map_renderer::t_impl::draw_bottom_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; right = min(rect.right, map.left) and vertical offset from map.bottom; draws the corner layer +160; map:28906
VA_CHS_1_1(0x00712820, 0x13f)
void t_map_renderer::t_impl::draw_bottom_left_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; uses the bottom margin heights (+4, +c of the column) and view height; calls the bottom left/right wrap helpers with the 16-bit buffer +64; map:28907
VA_CHS_1_1(0x00712960, 0x1e6)
void t_map_renderer::t_impl::draw_bottom_margin_column(t_screen_rect const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; same bottom margin heights, but draws the half tile shroud mask column and blits it with the horizontal-source bottom helpers into the mask bitmap +74; map:28908
VA_CHS_1_1(0x00712b50, 0x321)
void t_map_renderer::t_impl::draw_bottom_margin_column_shroud_mask(
    int arg_0,
    t_screen_rect const& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; left = max(rect.left, map.right) and vertical offset from map.bottom; draws the corner layer +160; map:28909
VA_CHS_1_1(0x00712e90, 0x134)
void t_map_renderer::t_impl::draw_bottom_right_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; computes the map rect from the view size and scroll position, calls top, bottom, left and right edge drawing and shrinks the caller's rect after each; map:28910
VA_CHS_1_1(0x00712fd0, 0xe0)
void t_map_renderer::t_impl::draw_edges_and_adjust_rect(t_screen_rect& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; right = min(rect.right, map.left); tiles the layer at +164 vertically; map:28911
VA_CHS_1_1(0x007130b0, 0x137)
void t_map_renderer::t_impl::draw_left_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; top-level drawing: edges, terrain, 313310, objects, shroud and passability tiles on a copy of the rect; called by t_map_renderer::update: draw_map, not the margins part; map:28912
VA_CHS_1_1(0x007131f0, 0x11d)
void t_map_renderer::t_impl::draw_map(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops over 32-pixel columns calling only draw_top_margin_column and draw_bottom_margin_column when the rect reaches above or below the map: draw_map_margins; map:28913
VA_CHS_1_1(0x00713310, 0xaf)
void t_map_renderer::t_impl::draw_map_margins(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks 32x32 view cells, fetches each object by id, checks visibility for the team and draws shadow and object subimages in the clipped cell; map:28914
VA_CHS_1_1(0x007133c0, 0x96b)
void t_map_renderer::t_impl::draw_objects(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; left = max(rect.left, map.right); tiles the layer at +168 vertically; map:28915
VA_CHS_1_1(0x00713d30, 0x124)
void t_map_renderer::t_impl::draw_right_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates the static t_shroud_bitmap and blits it with bit_blt_shroud_with_mask using the 8-bit mask +74 in up to four wrapped parts; map:28916
VA_CHS_1_1(0x00713e60, 0x469)
void t_map_renderer::t_impl::draw_shroud(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the cyclic 16-bit terrain buffer +70 to the target +64 in up to four wrapped parts split at the offset +68; map:28917
VA_CHS_1_1(0x007142e0, 0x431)
void t_map_renderer::t_impl::draw_terrain(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; real start of the function: ret 8, rect and screen point arguments, clears the mask +74 outside the map, draws shroud tiles and both margin column masks; called by update_shroud_mask; map:28918
VA_CHS_1_1(0x00714720, 0x2f2)
void t_map_renderer::t_impl::draw_to_shroud_mask(t_screen_rect const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bottom = min(rect.bottom, map.top); calls the top left and top right helpers, then tiles the layer at +16c horizontally; map:28919
VA_CHS_1_1(0x00714a20, 0x1a1)
void t_map_renderer::t_impl::draw_top_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; right = min(rect.right, map.left) and bottom part measured from map.top; draws the corner layer +160; map:28920
VA_CHS_1_1(0x00714bd0, 0x161)
void t_map_renderer::t_impl::draw_top_left_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::draw_passability(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; uses the top margin heights (+0, +8 of the column) and the -0xff margin; calls the top left/right wrap helpers with the 16-bit buffer +64; map:28922
VA_CHS_1_1(0x00714dd0, 0x1be)
void t_map_renderer::t_impl::draw_top_margin_column(t_screen_rect const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads the top margin heights (+0, +8 of the column), draws the half tile shroud mask and blits it with the horizontal-source top helpers into the mask +74; called by draw_to_shroud_mask next to the bottom version; map:28923
VA_CHS_1_1(0x00714f90, 0x2d1)
void t_map_renderer::t_impl::draw_top_margin_column_shroud_mask(
    int arg_0,
    t_screen_rect const& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clips on the x side against the frame's right edge and on the y side against its top edge, fills the rest and draws the layer at +0x160; called by draw_top_edge; map:28924
VA_CHS_1_1(0x00715270, 0x152)
void t_map_renderer::t_impl::draw_top_right_edge(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; screen point of the object's map position minus the view position at +0x4c, y less the object height, returned through the hidden pointer; on_idle calls it with an object id; map:28925
VA_CHS_1_1(0x007153d0, 0x65)
t_screen_point t_map_renderer::t_impl::get_adv_object_screen_point(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_map_renderer::t_impl::get_last_update_time(
    int arg_0,
    t_abstract_adv_object const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_map_renderer::t_impl::get_last_update_time(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::invalidate(
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_0,
    t_clip_list& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; takes object, 3d map point, time and clip list: adds the object's image rectangle and its shadow rectangle, clipped to the view, and with the grid of passability on also its map cells; map:28929
VA_CHS_1_1(0x00715440, 0x208)
void t_map_renderer::t_impl::invalidate_object(
    t_abstract_adv_object const& arg_0,
    t_level_map_point_3d const& arg_1,
    unsigned long arg_2,
    t_clip_list& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::invalidate_object(int arg_0, unsigned long arg_1, t_clip_list& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:28931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::invalidate_object_if_visible(int arg_0, unsigned long arg_1, t_clip_list& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; record_if_animating, then invalidate_object and dirty for a visible object id; called for every renderer by 317790, which on_move_end and move of t_adventure_object use; map:28932
VA_CHS_1_1(0x00715650, 0x11d)
void t_map_renderer::t_impl::on_adv_object_moved(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_adv_object_moved(
    int arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_4,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; record_if_animating, then invalidate_object and dirty for a visible object id; called for every renderer by 3177d0, which t_adventure_map::place_object uses; map:28934
VA_CHS_1_1(0x00715770, 0x11d)
void t_map_renderer::t_impl::on_adv_object_placed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_adv_object_placed(
    int arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_4,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_adv_object_removed(
    t_abstract_adv_object const& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_map_renderer::t_impl: advances every animating object id by the current time, puts changed rectangles into the clip list and reports them dirty; map:28937
VA_CHS_1_1(0x00715890, 0x4e2)
void t_map_renderer::t_impl::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; invalidates the object, then takes its id out of the animating set and stops idle processing when it gets empty; reached by 317830 from t_adventure_object::on_move_begin; map:28938
VA_CHS_1_1(0x00715d80, 0x1a0)
void t_map_renderer::t_impl::on_moving_adv_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_multiple_adv_objects_removed()
{
    // Body unavailable.
}

// confidence:A; read; same body as on_moving_adv_object: invalidates one object id and drops it from the animating set, so not the set version; reached by 317870 from t_adventure_map::remove_object; map:28940
VA_CHS_1_1(0x00715f20, 0x1a0)
void t_map_renderer::t_impl::on_removing_adv_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_removing_multiple_adv_objects(
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_rock_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::on_terrain_changed_helper(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_1,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_2,
    t_clip_list& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; returns unless team and level are the view's, builds the shroud clip list, updates the shroud mask per rectangle, adjusts animation and visibility, then dirty; ret 16; map:28946
VA_CHS_1_1(0x007160c0, 0x132)
void t_map_renderer::t_impl::on_visibility_changed(
    int arg_0,
    int arg_1,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>> const& arg_2,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; walks the view cells under the rectangle and puts the ids of animating objects and shadows that are visible and overlap it into the set at +0x34; map:28947
VA_CHS_1_1(0x00716200, 0x485)
void t_map_renderer::t_impl::record_animating_object_ids_in_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for an animated object on this level not under fog that overlaps the view inserts its id into the animating set and returns whether it was new; map:28948
VA_CHS_1_1(0x00716690, 0x1ee)
bool t_map_renderer::t_impl::record_if_animating(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the animating ids and erases those whose image and shadow rectangles left the view, stops idle processing when none is left; no arguments; map:28949
VA_CHS_1_1(0x00716880, 0x186)
void t_map_renderer::t_impl::reevaluate_animating_object_ids()
{
    // Body unavailable.
}

// name:A; map symbol; map:28950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::reevaluate_animating_object_ids(
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::refresh_terrain(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::refresh_terrain(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0,
    t_clip_list& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::remove_animating_object_id(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_map_renderer::t_impl::remove_animating_object_id(int const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for a team view splits the rectangle at the wrap point +0x68 of the buffer into four parts and calls draw_to_shroud_mask for each; map:28955
VA_CHS_1_1(0x00716a10, 0x2d4)
void t_map_renderer::t_impl::update_shroud_mask(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; splits the rectangle at the wrap point +0x68 into four parts and draws the terrain tiles of each into the 16-bit buffer at +0x70; map:28956
VA_CHS_1_1(0x00716cf0, 0x423)
void t_map_renderer::t_impl::update_terrain_buffer(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_adv_object_moved(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_adv_object_moved(
    int arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_adv_object_placed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_adv_object_placed(
    int arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_adv_object_removed(
    t_abstract_adv_object const& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_moving_adv_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_multiple_adv_objects_removed()
{
    // Body unavailable.
}

// name:A; map symbol; map:28964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_removing_adv_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_removing_multiple_adv_objects(
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_rock_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_terrain_changed(
    int arg_0,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_1,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::on_visibility_changed(
    int arg_0,
    int arg_1,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>> const& arg_2,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void map_renderer_details::t_internal_map_data::refresh()
{
    // Body unavailable.
}

// confidence:A; read; news the 0x178-byte t_impl with a null client and the map argument, stores the t_map_renderer vftable; map:28971
VA_CHS_1_1(0x00717120, 0x66)
t_map_renderer::t_map_renderer(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news the 0x178-byte t_impl with the client and the map argument, stores the t_map_renderer vftable, ret 8; map:28972
VA_CHS_1_1(0x007171b0, 0x69)
t_map_renderer::t_map_renderer(t_map_renderer_client& arg_0, t_abstract_adventure_map const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_map_renderer vftable and deletes the t_impl at +4; called by the deleting dtor 317190; map:28973
VA_CHS_1_1(0x00717220, 0x14)
t_map_renderer::~t_map_renderer()
{
    // Body unavailable.
}

// confidence:A; read; checks shroud at the point, then walks the objects of the view cell from the top, skips those the exclude function (slot 1 of the second argument) names and returns the id of the first hit, else -1; map:28974
VA_CHS_1_1(0x00717240, 0x25e)
int t_map_renderer::adv_object_hit_test_helper(
    t_screen_point const& arg_0,
    t_map_renderer::t_abstract_exclude_func const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_map_renderer::clamp_to_map(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x10c of the t_impl, the team that set_team_view stores; map:28976
VA_CHS_1_1(0x007174a0, 0xa)
int t_map_renderer::get_team_view() const
{
    // Body unavailable.
}

// confidence:A; read; stores the new team at +0x10c, creates or drops the shroud mask bitmap at +0x74, updates it and reports the whole view dirty; map:28977
VA_CHS_1_1(0x007174b0, 0x1cc)
void t_map_renderer::set_team_view(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_map_renderer::get_adv_object_extent(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map const& t_map_renderer::get_adventure_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::get_view_grid() const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x48 of the t_impl, the level that set_view_level 3194d0 stores; the adventure map is at +0x24; map:28981
VA_CHS_1_1(0x00717680, 0x7)
int t_map_renderer::get_view_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::get_view_passability() const
{
    // Body unavailable.
}

// confidence:A; read; returns the two dwords at +0x4c of the t_impl, the view position that move_view sets; map:28983
VA_CHS_1_1(0x00717690, 0x15)
t_screen_point t_map_renderer::get_view_pos() const
{
    // Body unavailable.
}

// confidence:A; read; returns the two dwords at +0x54 of the t_impl, the view size that move_view sets; map:28984
VA_CHS_1_1(0x007176b0, 0x15)
t_screen_point t_map_renderer::get_view_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::refresh(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls 315650 with the object id for each renderer of the map; called by t_adventure_object::on_move_end and move; map:28986
VA_CHS_1_1(0x00717790, 0x33)
void t_map_renderer::on_adv_object_moved(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_adv_object_moved(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    int arg_2,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_3,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls 315770 with the object id for each renderer of the map; called by t_adventure_map::place_object; map:28988
VA_CHS_1_1(0x007177d0, 0x33)
void t_map_renderer::on_adv_object_placed(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_adv_object_placed(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    int arg_2,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_3,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; looks up the renderers but has nothing left of the empty per-renderer call; takes a third argument (ret 4) and is called by t_adventure_map::remove_object; map:28990
VA_CHS_1_1(0x00717810, 0x15)
void t_map_renderer::on_adv_object_removed(
    t_abstract_adventure_map const& arg_0,
    t_abstract_adv_object const& arg_1,
    t_level_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls 315d80 with the object id for each renderer of the map; called by t_adventure_object::on_move_begin and move; map:28991
VA_CHS_1_1(0x00717830, 0x33)
void t_map_renderer::on_moving_adv_object(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_multiple_adv_objects_removed(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes one int, the object id, to 315f20 (on_removing_adv_object) for each renderer; called by t_adventure_map::remove_object; no vector set involved; map:28993
VA_CHS_1_1(0x00717870, 0x33)
void t_map_renderer::on_removing_adv_object(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_removing_multiple_adv_objects(
    t_abstract_adventure_map const& arg_0,
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_rock_terrain_changed(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    t_vector_set<int, std::less<int>, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_terrain_changed(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::on_terrain_changed(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_2,
    std::map<int, int, std::less<int>, std::allocator<int>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls 3160c0 (on_visibility_changed) with team, level and both point sets for each renderer; called by t_adventure_map::on_visibility_changed; map:28998
VA_CHS_1_1(0x007178b0, 0x4e)
void t_map_renderer::on_visibility_changed(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    int arg_2,
    t_vector_set<t_visibility_point, std::less<t_visibility_point>, std::allocator<t_visibility_point>> const& arg_3,
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; one-point move_view: returns if the view position is unchanged, scrolls the buffer by the difference and redraws the uncovered strips; map:28999
VA_CHS_1_1(0x00717900, 0x5e6)
void t_map_renderer::move_view(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; move_view with position and size: calls the one-point version when the size is unchanged, else makes new terrain, mask and back buffers and copies the overlap; map:29000
VA_CHS_1_1(0x00717ef0, 0x1493)
void t_map_renderer::move_view(t_screen_point const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; updates terrain buffer and shroud mask for the whole view, rebuilds the animating set and reports the whole rectangle dirty; called by set_view_level; map:29001
VA_CHS_1_1(0x00719390, 0x138)
void t_map_renderer::refresh()
{
    // Body unavailable.
}

// name:A; map symbol; map:29002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::set_view_grid(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a changed level at +0x48, rebuilds the animating set, calls on_view_moved and refresh; map:29003
VA_CHS_1_1(0x007194d0, 0xa9)
void t_map_renderer::set_view_level(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::set_view_passability(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::subtile_hit_test(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; turns a screen point into a map point, stepping by terrain height; adv_object_hit_test_helper passes the result straight to the map's get tile function, so it is in tiles; map:29006
VA_CHS_1_1(0x00719580, 0x2da)
bool t_map_renderer::tile_hit_test(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29007
VA_CHS_1_1(0x00719860, 0x25)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_map_renderer::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29008
VA_CHS_1_1(0x00719890, 0x13)
void t_map_renderer::on_rects_dirtied(std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29009
VA_CHS_1_1(0x007198b0, 0x1d)
void t_map_renderer::on_view_moved(int arg_0, t_screen_point const& arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0x44 of the t_impl and resumes or suspends idle processing when animating objects exist; map:29010
VA_CHS_1_1(0x007198d0, 0x42)
void t_map_renderer::enable_animation(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; intersects the rectangle with the dirty list at +0x98, calls draw_map for each part and removes the rectangle from the list; called by paint; map:29011
VA_CHS_1_1(0x00719920, 0xd7)
void t_map_renderer::update(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64536; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0071cd10, 0x20)
// map_renderer$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64538; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0071d0b0, 0x3f)
// map_renderer$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// map_renderer$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// map_renderer$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:29012
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_shroud_bitmap)

// confidence:A; read; slot 0 of both t_shroud_bitmap vftables: calls 30e8e0, tests bit 0, frees; shares its body with map 29012; map:29013
VA_CHS_1_1_COMPGEN(0x0070e8c0, 0x1e, VECTOR_DELETING_DTOR, t_shroud_bitmap)

namespace {

// confidence:A; read; destroys the t_pixel_mask_viewer at +0x14, frees the t_memory_bitmap<unsigned short> buffer; called by the t_shroud_bitmap deleting dtor and the exit routine of get_shroud_texture; map:29014
VA_CHS_1_1(0x0070e8e0, 0x57)
t_shroud_bitmap::~t_shroud_bitmap()
{
    // Body unavailable.
}

// name:A; map symbol; map:29015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_metatile_map::t_adventure_metatile_map(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_metatile_map::t_adventure_map_adapter::t_adventure_map_adapter(
    t_abstract_adventure_map const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable of t_metatile_map::t_abstract_tile_map and returns; the t_internal_map_data constructor destroys its local t_adventure_map_adapter with it, the battlefield t_impl its base; shares its body with map 17631; map:29017
VA_CHS_1_1(0x0070efc0, 0x7)
t_adventure_metatile_map::t_adventure_map_adapter::~t_adventure_map_adapter()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_metatile_map)

// confidence:B; anchor; virtual; map:29019
VA_CHS_1_1_COMPGEN(0x0070efd0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_metatile_map)

namespace {

// confidence:A; read; jumps to ~t_metatile_map; called by the t_adventure_metatile_map deleting dtor 30efd0 and used for the member at +0x1c of t_internal_map_data; map:29020
VA_CHS_1_1(0x0070eff0, 0x5)
t_adventure_metatile_map::~t_adventure_metatile_map()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, map_renderer_details::t_internal_map_data)

// confidence:B; anchor; virtual; map:29022
VA_CHS_1_1_COMPGEN(0x0070f000, 0x1e, VECTOR_DELETING_DTOR, map_renderer_details::t_internal_map_data)

// name:A; map symbol; map:29023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::~t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>(

)
{
    // Body unavailable.
}

// confidence:A; read; frees the nested margin height vectors at +0x28, destroys the metatile map at +0x1c, frees the renderer set at +0x10; called by the t_internal_map_data deleting dtor; map:29024
VA_CHS_1_1(0x0070f020, 0x94)
map_renderer_details::t_internal_map_data::~t_internal_map_data()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_internal_map_data_map::t_internal_map_data_map()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_internal_map_data_map>::~t_counted_ptr<t_internal_map_data_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_internal_map_data_map)

// confidence:A; read; slot 0 of the t_internal_map_data_map vftable: calls the dtor 30f490 and frees this on bit 0; shares its body with map 29027; map:29028
VA_CHS_1_1_COMPGEN(0x0070f470, 0x1e, SCALAR_DELETING_DTOR, t_internal_map_data_map)

namespace {

// confidence:A; read; called by the deleting dtor with the whole object: destroys the std::map tree at this+8 (null-checked base cast) and then stores the counted-object base vftable 0x8d8568 at this+0, so it is the class dtor, not ~map; map:29029
VA_CHS_1_1(0x0070f490, 0x123)
t_internal_map_data_map::~t_internal_map_data_map()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point operator<<(t_screen_point const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point& t_screen_point::operator<<=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect operator>>(t_screen_rect const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; shifts all four fields of the rect in place with sar cl and returns this; map:29034
VA_CHS_1_1(0x0070fca0, 0x27)
t_screen_rect& t_screen_rect::operator>>=(int arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void wrap_draw(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point const& arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point const& arg_3,
    t_screen_point const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_passability_color_maintainer vftable after the base ctor and computes the same two 16-bit colours as 310690; map:29036
VA_CHS_1_1(0x00710980, 0x66)
t_passability_color_maintainer::t_passability_color_maintainer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_passability_color_maintainer)

// confidence:A; read; slot 0 of four pixel-mask viewer vftables including t_passability_color_maintainer: calls the shared dtor 331660 and frees on bit 0; shares its body with map 29037,25849,25848,30156,30155,30159,30158; map:29038
VA_CHS_1_1_COMPGEN(0x007109f0, 0x1e, SCALAR_DELETING_DTOR, t_passability_color_maintainer)

namespace {

// name:A; map symbol; map:29039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_passability_color_maintainer::~t_passability_color_maintainer()
{
    // Body unavailable.
}

// name:A; map symbol; map:29040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char get_visibility_alpha(t_tile_visibility arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 31bc20 in slot 0 of the t_bitmap_1d_to_2d_horizontal_adapter vftable; only the base store of the t_abstract_bitmap<unsigned char> vftable is left; shares its body with map 26352; map:29041
VA_CHS_1_1(0x00710f50, 0x7)
t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::~t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29042
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_map_renderer::t_impl)

// confidence:A; read; slot 0 of the t_impl vftable: calls ~t_impl 311400 and frees on bit 0; shares its body with map 29042; map:29043
VA_CHS_1_1_COMPGEN(0x007112e0, 0x1e, VECTOR_DELETING_DTOR, t_map_renderer::t_impl)

namespace {

// confidence:A; read; unlocks and releases one cached pointer; reached only from the EH funclets of the t_impl ctor and dtor with this+0x154, the block whose layers (+15c..+16c) the draw_*_edge functions use; map:29044
VA_CHS_1_1(0x00711300, 0x74)
t_border_frame_layers::~t_border_frame_layers()
{
    // Body unavailable.
}

// confidence:A; read; unlocks and releases one cached pointer; reached only from the EH funclets of the t_impl ctor and dtor with this+0x170, the block whose layers (+174) draw_top/bottom_margin_column use; map:29045
VA_CHS_1_1(0x00711380, 0x74)
t_margin_texture_layers::~t_margin_texture_layers()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<map_renderer_details::t_internal_map_data>::~t_counted_ptr<map_renderer_details::t_internal_map_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:29049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::t_impl::is_under_fog_of_war(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_visibility_point::get_anti_stealth() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_bottom() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_bottom_left() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_margin_texture_layers::get_bottom() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_bottom_margin_point_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
map_renderer_details::t_internal_map_data& t_map_renderer::t_impl::get_internal_map_data() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_1d<unsigned char>& get_margin_column_shroud_mask()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit thunk for the static 1d bitmap 0xa1dc00 (guard 0xa1dbf8) that both margin column shroud mask functions create inline: get_margin_column_shroud_mask::instance; jumps to the free 3287b0; map:29057; name:A (dyninit; see ledger)
VA_CHS_1_1(0x00712e80, 0xa)
// get_margin_column_shroud_mask::instance$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:29058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_1d<unsigned char>::~t_bitmap_1d<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_bottom_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_left() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info const* t_adventure_map_view_cell::object_subimage_begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info const* t_adventure_map_view_cell::object_subimage_end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::reverse_iterator<t_adventure_map_view_cell::t_object_subimage_info const*, t_adventure_map_view_cell::t_object_subimage_info, t_adventure_map_view_cell::t_object_subimage_info const&, t_adventure_map_view_cell::t_object_subimage_info const*, int> t_adventure_map_view_cell::object_subimage_rbegin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::reverse_iterator<t_adventure_map_view_cell::t_object_subimage_info const*, t_adventure_map_view_cell::t_object_subimage_info, t_adventure_map_view_cell::t_object_subimage_info const&, t_adventure_map_view_cell::t_object_subimage_info const*, int> t_adventure_map_view_cell::object_subimage_rend(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_adventure_map_view_cell::shadow_begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_adventure_map_view_cell::shadow_end() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shroud_bitmap const& get_shroud_texture()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit thunk for the static t_shroud_bitmap 0xa1dbe0 (guard 0xa1dbd0) created in draw_shroud: get_shroud_texture::instance; jumps to ~t_shroud_bitmap 30e8e0; map:29069; name:A (dyninit; see ledger)
VA_CHS_1_1(0x007142d0, 0xa)
// get_shroud_texture::instance$dtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:29070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer::t_impl::t_draw_terrain_map_adapter::t_draw_terrain_map_adapter(t_map_renderer::t_impl& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer::t_impl::t_draw_tile_shroud_mask_func::t_draw_tile_shroud_mask_func(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_abstract_adventure_map const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29072
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_top() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_top_left() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer::t_impl::t_draw_tile_passability_func::t_draw_tile_passability_func(
    t_abstract_adventure_map const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_margin_texture_layers::get_top() const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_top_margin_point_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_border_frame_layers::get_top_right() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructor writing {p.x, p.y, second argument, p.level}: a t_level_map_point_3d from a t_level_map_point_2d and a height, built right before each invalidate_object 315440 call; the debug build emits it later because the int overload of invalidate_object is not inlined there; map:29078
VA_CHS_1_1(0x007119e0, 0x20)
t_level_map_point_3d::t_level_map_point_3d(t_level_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_bottom_margin_column_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int map_renderer_details::t_internal_map_data::get_top_margin_column_height(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_clip_list::swap(t_clip_list& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29082
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_map_renderer)

// confidence:A; read; slot 0 of t_map_renderer: calls ~t_map_renderer 317220, tests bit 0, frees; shares its body with map 29082; map:29083
VA_CHS_1_1_COMPGEN(0x00717190, 0x1e, VECTOR_DELETING_DTOR, t_map_renderer)

namespace {

// confidence:A; read; looks the map up in get_internal_map_list() and returns the t_internal_map_data at +0x10 of the node or 0; called by all static on_... notifiers of t_map_renderer; map:29084
VA_CHS_1_1(0x007176d0, 0xc0)
map_renderer_details::t_internal_map_data* get_internal_map_data_ptr(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::enable_animation(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>> const* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>(
    std::less<t_map_renderer*> const& arg_0,
    std::allocator<t_map_renderer*> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer* const* t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer* const* t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::size(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_abstract_bitmap<unsigned char>::advance_line(unsigned char const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_vector_set<int, std::less<int>, std::allocator<int>>::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:29132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_vector_set<int, std::less<int>, std::allocator<int>>::empty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>> const* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void swap(
    std::_Tree<int, std::pair<int const, int>, std::map<int, int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>& arg_0,
    std::_Tree<int, std::pair<int const, int>, std::map<int, int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_map_renderer::t_impl>::t_owned_ptr<t_map_renderer::t_impl>(t_map_renderer::t_impl* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_map_renderer::t_impl>::~t_owned_ptr<t_map_renderer::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer::t_impl& t_owned_ptr<t_map_renderer::t_impl>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer::t_impl* t_owned_ptr<t_map_renderer::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::erase(
    t_map_renderer* const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer* const* t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::find(
    t_map_renderer* const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_map_renderer* const*, bool> t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::insert(
    t_map_renderer* const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<map_renderer_details::t_internal_map_data>::t_counted_ptr<map_renderer_details::t_internal_map_data>(
    map_renderer_details::t_internal_map_data* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
map_renderer_details::t_internal_map_data* t_counted_ptr<map_renderer_details::t_internal_map_data>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
map_renderer_details::t_internal_map_data* t_counted_ptr<map_renderer_details::t_internal_map_data>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
map_renderer_details::t_internal_map_data& t_counted_ptr<map_renderer_details::t_internal_map_data>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_internal_map_data_map>::t_counted_ptr<t_internal_map_data_map>(
    t_counted_ptr<t_internal_map_data_map> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_internal_map_data_map>::t_counted_ptr<t_internal_map_data_map>(t_internal_map_data_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_internal_map_data_map>::t_counted_ptr<t_internal_map_data_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_internal_map_data_map>& t_counted_ptr<t_internal_map_data_map>::operator=(
    t_counted_ptr<t_internal_map_data_map> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_internal_map_data_map* t_counted_ptr<t_internal_map_data_map>::operator->() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; wrap loops over the layer size with modulo offsets, calling the layer draw_to slot for each piece; called by the four wrap_draw_*_helper functions, ret 28 for three points by value and the functor; map:29247
VA_CHS_1_1(0x0071a950, 0x125)
void wrap_draw_helper(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    t_bitmap_layer const& arg_2,
    t_screen_point arg_3,
    t_screen_point arg_4,
    t_bitmap_layer_draw_to_func arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer_draw_to_func::operator()(
    t_bitmap_layer const& arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; fills with the byte in CL between the slanted edges of the four quad heights over columns 0..0x20 and 0x20..0x40 of the bitmap in EDX; called by draw_tile_shroud_mask, ret 12; map:29249
VA_CHS_1_1(0x0071aa80, 0x329)
void fill_adventure_tile(
    unsigned char arg_0,
    t_abstract_bitmap<unsigned char>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>(
    t_bitmap_1d<unsigned char>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the owned array, allocates the int argument in bytes, stores the size at +4; the callers construct the static margin column mask with 0x20; map:29251
VA_CHS_1_1(0x0071adb0, 0x5b)
t_bitmap_1d<unsigned char>::t_bitmap_1d<unsigned char>(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; equal range by _Lower_bound 31d0f0 and _Upper_bound 31da40 with signed int keys, erases it and returns the count; map:29252
VA_CHS_1_1(0x0071ae10, 0xe0)
unsigned int t_vector_set<int, std::less<int>, std::allocator<int>>::erase(int const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::erase(int const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; signed binary search in the int vector, returning last when the found element is greater than the key; called by draw_objects; map:29254
VA_CHS_1_1(0x0071aef0, 0x53)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::find(int const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::t_shared_ptr<t_abstract_bitmap<unsigned short>>(
    t_shared_ptr<t_abstract_bitmap<unsigned short>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::t_shared_ptr<t_abstract_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>& t_shared_ptr<t_abstract_bitmap<unsigned short>>::operator=(
    t_shared_ptr<t_abstract_bitmap<unsigned short>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>& t_shared_ptr<t_abstract_bitmap<unsigned short>>::operator=(
    t_abstract_bitmap<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_memory_bitmap<unsigned short>>::swap(t_owned_ptr<t_memory_bitmap<unsigned short>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_memory_bitmap<unsigned char>>::t_owned_ptr<t_memory_bitmap<unsigned char>>(
    t_memory_bitmap<unsigned char>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_memory_bitmap<unsigned char>>::~t_owned_ptr<t_memory_bitmap<unsigned char>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned char>* t_owned_ptr<t_memory_bitmap<unsigned char>>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_memory_bitmap<unsigned char>>::reset(t_memory_bitmap<unsigned char>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_memory_bitmap<unsigned char>>::swap(t_owned_ptr<t_memory_bitmap<unsigned char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned char>& t_owned_ptr<t_memory_bitmap<unsigned char>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned char>* t_owned_ptr<t_memory_bitmap<unsigned char>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned char>::t_memory_bitmap<unsigned char>(int arg_0, int arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void bit_blt_horizontal_source(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_point arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_point arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void bit_blt_horizontal_source_bottom_right(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void bit_blt_horizontal_source_bottom_left(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; clips, then copies rows of param*2 bytes from the bitmap in EDX to the one in ECX: the 16-bit bit_blt; called by draw_terrain and move_view; map:29276
VA_CHS_1_1(0x0071b000, 0xd1)
void bit_blt(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    t_abstract_bitmap<unsigned short> const& arg_2,
    t_screen_point arg_3,
    t_screen_point arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; tile enumeration that calls draw_tile_shroud_mask for each visible tile; ret 20 fits the three-dword shroud mask functor; called by draw_to_shroud_mask; map:29277
VA_CHS_1_1(0x0071b0e0, 0x37b)
void enumerate_tile_points_within_screen_rect(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_screen_point const& arg_3,
    t_map_renderer::t_impl::t_draw_tile_shroud_mask_func arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; adapter method: takes the map at [this]->+24 and calls get_screen_point 6050 with x and y of the point, hidden t_screen_point result; no level or z is stored; map:29278
VA_CHS_1_1(0x00714d40, 0x21)
t_screen_point t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_screen_point(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; adapter method: calls vtable +0x40 of the map at [this]->+24 with the {x,y,level} point and copies the four returned vertex references to the hidden result; map:29280
VA_CHS_1_1(0x00714d70, 0x51)
t_quad<t_abstract_tile_vertex const&> t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_tile_vertex_quad(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_view_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_map_renderer::t_impl::t_draw_terrain_map_adapter::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; copies four references from one quad to another, ret 4; map renderer callers pass the tile vertices of map slot +0x40, battlefield callers 14e8b0 and 150360 pass battlefield vertices; shares its body with map 17874; map:29283
VA_CHS_1_1(0x0071ccf0, 0x1f)
t_quad<t_abstract_tile_vertex const&>::t_quad<t_abstract_tile_vertex const&>(
    t_quad<t_abstract_adventure_tile_vertex const&> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; tile enumeration that calls draw_tile_passability for each visible tile; ret 16 fits the two-dword functor; map:29284
VA_CHS_1_1(0x0071b460, 0x2f0)
void enumerate_tile_points_within_screen_rect(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_screen_point const& arg_3,
    t_map_renderer::t_impl::t_draw_tile_passability_func arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_renderer::t_impl::t_draw_tile_passability_func::operator()(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3
) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void bit_blt_horizontal_source_top_right(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void bit_blt_horizontal_source_top_left(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; second stack argument is the bitmap and third the point, the order of draw_terrain and not of the enumeration; builds the draw-tile functor from bitmap and grid flag and has the enumeration loop inlined calling 31ce10; map:29288
VA_CHS_1_1(0x0071b750, 0x360)
void draw_terrain(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void scroll(t_abstract_bitmap<unsigned short>& arg_0, t_screen_rect const& arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; clips, then copies rows of param bytes (count>>2 dwords plus count&3) between two 8-bit bitmaps; called by move_view; map:29290
VA_CHS_1_1(0x0071bab0, 0xcc)
void bit_blt(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_point arg_1,
    t_abstract_bitmap<unsigned char> const& arg_2,
    t_screen_point arg_3,
    t_screen_point arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d operator|(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator|=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29313
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>")

// confidence:B; anchor; virtual; map:29314
VA_CHS_1_1_COMPGEN(0x0071bc20, 0x1e, SCALAR_DELETING_DTOR, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>")

// name:A; map symbol; map:29315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_memory_bitmap<unsigned char>")

// confidence:B; anchor; virtual; map:29316
VA_CHS_1_1_COMPGEN(0x0071bc40, 0x1e, VECTOR_DELETING_DTOR, "t_memory_bitmap<unsigned char>")

// confidence:A; read; stores the t_memory_bitmap<unsigned char> vftable, frees the data at +0x10 and stores the t_abstract_bitmap<unsigned char> vftable; map:29317
VA_CHS_1_1(0x0071bc60, 0x1d)
t_memory_bitmap<unsigned char>::~t_memory_bitmap<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<t_map_renderer*> t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::key_comp(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_map_renderer* const*, t_map_renderer* const*> t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::equal_range(
    t_map_renderer* const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer* const* t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::erase(
    t_map_renderer* const* arg_0,
    t_map_renderer* const* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; lower_bound member returning the position itself, with an unsigned compare (jae) for pointer keys; the t_impl constructor uses it to register the t_map_renderer; map:29342
VA_CHS_1_1(0x0071bc80, 0x43)
t_map_renderer* const* t_vector_set<t_map_renderer*, std::less<t_map_renderer*>, std::allocator<t_map_renderer*>>::lower_bound(
    t_map_renderer* const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<map_renderer_details::t_internal_map_data>::t_counted_ptr<map_renderer_details::t_internal_map_data>(
    t_counted_ptr<map_renderer_details::t_internal_map_data> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned char>::t_abstract_bitmap<unsigned char>(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char* arg_3
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_bitmap_1d<unsigned char>::get_data_ptr() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_bitmap_1d<unsigned char>::get_data_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:29347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_bitmap_1d<unsigned char>::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_1d<unsigned char>::init(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<int const*, int const*> t_vector_set<int, std::less<int>, std::allocator<int>>::equal_range(
    int const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; erase(first, last) on a vector of dwords at +4/+8: moves the tail down, sets last and returns first; called after equal_range on the int set (315d80), on the renderer set (311400) and on the mini map set (3329e0); shares its body with map 29341,30283; map:29350
VA_CHS_1_1(0x0071bcf0, 0x45)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::erase(int const* arg_0, int const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_abstract_bitmap<unsigned short>>::assign(
    t_abstract_bitmap<unsigned short>* arg_0,
    t_shared_ptr_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_abstract_bitmap<unsigned short>>::construct(t_abstract_bitmap<unsigned short>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the old data, allocates width*height bytes and stores width, pitch, height and data; map:29354
VA_CHS_1_1(0x0071bd40, 0x36)
void t_memory_bitmap<unsigned char>::init(int arg_0, int arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; blits right of the middle x and below the middle y, then recurses on the other two quadrants with twice the source offset; map:29355
VA_CHS_1_1(0x0071bd80, 0x276)
void bit_blt_horizontal_source_bottom_right_helper(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; blits from the left edge to the middle x below the middle y, then calls itself for the top left and bottom right quadrants; map:29356
VA_CHS_1_1(0x0071c000, 0x24d)
void bit_blt_horizontal_source_bottom_left_helper(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; blits right of the middle x and above the middle y, then calls itself for the top left and bottom right quadrants; map:29358
VA_CHS_1_1(0x0071c250, 0x26c)
void bit_blt_horizontal_source_top_right_helper(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; blits from the left edge to the middle x above the middle y, then calls itself for the top right and bottom left quadrants; map:29359
VA_CHS_1_1(0x0071c4c0, 0x263)
void bit_blt_horizontal_source_top_left_helper(
    t_abstract_bitmap<unsigned char>& arg_0,
    t_screen_rect const& arg_1,
    t_bitmap_1d<unsigned char> const& arg_2,
    int arg_3,
    t_screen_rect const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
draw_terrain_details::t_draw_tile_func<t_map_renderer::t_impl::t_draw_terrain_map_adapter>::t_draw_tile_func<t_map_renderer::t_impl::t_draw_terrain_map_adapter>(
    t_abstract_bitmap<unsigned short>& arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; tile enumeration taking the adapter, point, bitmap and grid flag; the inlined draw tile functor calls get_terrain_texture, draw_terrain_transitions, draw_road and draw_grid; map:29361
VA_CHS_1_1(0x0071c730, 0x5b4)
void enumerate_tile_points_within_screen_rect(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_screen_point const& arg_3,
    draw_terrain_details::t_draw_tile_func<t_map_renderer::t_impl::t_draw_terrain_map_adapter> arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; thiscall: reads the bitmap at [ecx] and the grid byte at [ecx+4], then draws one tile with textures, transitions, draw_road and draw_grid; called for each tile by 31b750; map:29373
VA_CHS_1_1(0x0071ce10, 0x296)
void draw_terrain_details::t_draw_tile_func<t_map_renderer::t_impl::t_draw_terrain_map_adapter>::operator()(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile const& t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_tile(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile_layer(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_terrain_type arg_2,
    int arg_3,
    t_quad<int> const& arg_4,
    t_quad<int> const& arg_5,
    t_abstract_bitmap<unsigned short>& arg_6,
    t_screen_point const& arg_7,
    t_screen_rect const& arg_8
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map const& t_map_renderer::t_impl::t_draw_terrain_map_adapter::get_metatile_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29389
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map const& map_renderer_details::t_internal_map_data::get_metatile_map() const
{
    // Body unavailable.
}

// confidence:A; read; loops over the transition list at tile data +8/+0xc, takes the mask from 43acf0 and draws get_terrain_texture results, with a static composite tile buffer for blended masks; map:29390
VA_CHS_1_1(0x0071d130, 0x362)
void draw_terrain_details::draw_terrain_transitions(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_abstract_tile const& arg_2,
    t_quad<int> const& arg_3,
    t_quad<int> const& arg_4,
    t_abstract_bitmap<unsigned short>& arg_5,
    t_screen_point const& arg_6,
    t_screen_rect const& arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; tests the road bits 6-7 of the tile, loops over the road list at +0x18/+0x1c and draws get_road_texture results through static composite buffers and a mask; map:29391
VA_CHS_1_1(0x0071d4a0, 0x56e)
void draw_terrain_details::draw_road(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_abstract_tile const& arg_2,
    t_quad<int> const& arg_3,
    t_quad<int> const& arg_4,
    t_abstract_bitmap<unsigned short>& arg_5,
    t_screen_point const& arg_6,
    t_screen_rect const& arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; destroys a1dba0, the composite texture that draw_road builds under guard bit 4 inside its transition loop, after the outer buffer a1da80; map:29392; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0071da10, 0xa)
// draw_terrain_details::draw_road::inner_composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// name:A; dyninit; see ledger; map:29393
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, draw_terrain_details::draw_road::composite_mask)

// confidence:A; read; destroys a1da80, the composite texture that draw_road builds first under guard bit 1, next to the composite mask a1daa0; map:29394; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0071da20, 0xa)
// draw_terrain_details::draw_road::composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys a1dbc0, the static composite texture registered by draw_terrain_transitions 31d130; map:29395; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0071da30, 0xa)
// draw_terrain_details::draw_terrain_transitions::composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; adapter on the stack, terrain type in ECX, layer in EDX; looks up the metatile through 3281d0, calls get_metatile_texture 32cc10 and returns a 0x110-byte tile texture and its palette; map:29401
VA_CHS_1_1(0x0071da80, 0x14a)
t_adventure_tile_texture const& draw_terrain_details::get_terrain_texture(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_terrain_type arg_1,
    int arg_2,
    t_level_map_point_2d const& arg_3,
    t_map_point_2d const& arg_4,
    unsigned short const*& arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile_layer(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_terrain_type arg_2,
    int arg_3,
    t_composite_tile_texture& arg_4,
    t_screen_point const& arg_5,
    t_screen_rect const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; road type in ECX, point in EDX; calls the road overload of get_metatile_texture 32ca70 and returns a 0x110-byte tile texture and its palette; map:29403
VA_CHS_1_1(0x0071dbd0, 0x126)
t_adventure_tile_texture const& draw_terrain_details::get_road_texture(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_road_type arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3,
    unsigned short const*& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_road_layer(
    t_map_renderer::t_impl::t_draw_terrain_map_adapter arg_0,
    t_level_map_point_2d const& arg_1,
    t_road_type arg_2,
    t_composite_tile_texture& arg_3,
    t_screen_point const& arg_4,
    t_screen_rect const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x14 and jumps to 30e8c0; map:29405
VA_CHS_1_1_COMPGEN(0x0071dd00, 0x8, VECTOR_DELETING_DTOR, t_shroud_bitmap)

// === .rdata (12 symbols) ===

// confidence:A; rtti-name; map:44780
DATA_CHS_1_1_COMPGEN(0x008f1d4c, "const t_shroud_bitmap::`vftable'{for `t_pixel_mask_viewer'}")

// confidence:B; rtti-order; map:44781
DATA_CHS_1_1_COMPGEN(0x008f1d58, "const t_shroud_bitmap::`vftable'{for `t_memory_bitmap<unsigned short>'}")

// confidence:A; rtti-name; map:44782
DATA_CHS_1_1_COMPGEN(0x008f1d60, "const map_renderer_details::t_internal_map_data::`vftable'")

// confidence:A; rtti-name; map:44783
DATA_CHS_1_1_COMPGEN(0x008f1d68, "const t_adventure_metatile_map::`vftable'")

// confidence:A; rtti-name; map:44784
DATA_CHS_1_1_COMPGEN(0x008f1d70, "const t_adventure_metatile_map::t_adventure_map_adapter::`vftable'")

// confidence:A; rtti-name; map:44785
DATA_CHS_1_1_COMPGEN(0x008f1d7c, "const t_internal_map_data_map::`vftable'")

// confidence:A; rtti-name; map:44786
DATA_CHS_1_1_COMPGEN(0x008f1d84, "const t_passability_color_maintainer::`vftable'")

// name:A; map symbol; map:44787
DATA_CHS_1_1(UNACCOUNTED)
// unsigned char const* const `unsigned char get_visibility_alpha(t_tile_visibility)'::`2'::k_visibility_alphas

// confidence:A; rtti-name; map:44788
DATA_CHS_1_1_COMPGEN(0x008f1d9c, "const t_map_renderer::t_impl::`vftable'")

// confidence:A; rtti-name; map:44789
DATA_CHS_1_1_COMPGEN(0x008f1da8, "const t_map_renderer::`vftable'")

// confidence:A; rtti-name; map:44790
DATA_CHS_1_1_COMPGEN(0x008f1d94, "const t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::`vftable'")

// confidence:A; rtti-name; map:44791
DATA_CHS_1_1_COMPGEN(0x008f1dbc, "const t_memory_bitmap<unsigned char>::`vftable'")

// === .rdata$r (45 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_shroud_bitmap@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d4c;col=51e4d8;td=5c2b20;chd=51e538;offset=20;cdOffset=0;validated-hierarchy; map:53206
DATA_CHS_1_1_COMPGEN(0x0091e4d8, "const t_shroud_bitmap::`RTTI Complete Object Locator'{for `t_pixel_mask_viewer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_pixel_mask_viewer@@;bcd=51e4f0;pmd=20,-1,0;attributes=9;validated-hierarchy-link; map:53207
DATA_CHS_1_1_COMPGEN(0x0091e4f0, "t_pixel_mask_viewer::`RTTI Base Class Descriptor at (20, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_shroud_bitmap@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e508;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53208
DATA_CHS_1_1_COMPGEN(0x0091e508, "t_shroud_bitmap::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_shroud_bitmap@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d4c;col=51e4d8;td=5c2b20;chd=51e538;offset=20;cdOffset=0;validated-hierarchy; map:53209
DATA_CHS_1_1_COMPGEN(0x0091e520, "t_shroud_bitmap::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_shroud_bitmap@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d4c;col=51e4d8;td=5c2b20;chd=51e538;offset=20;cdOffset=0;validated-hierarchy; map:53210
DATA_CHS_1_1_COMPGEN(0x0091e538, "t_shroud_bitmap::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53211
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_shroud_bitmap::`RTTI Complete Object Locator'{for `t_memory_bitmap<unsigned short>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_internal_map_data@map_renderer_details@@;bcd=51e618;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53212
DATA_CHS_1_1_COMPGEN(0x0091e618, "map_renderer_details::t_internal_map_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_internal_map_data@map_renderer_details@@;vft=4f1d60;col=51e650;td=5c2c60;chd=51e640;offset=0;cdOffset=0;validated-hierarchy; map:53213
DATA_CHS_1_1_COMPGEN(0x0091e630, "map_renderer_details::t_internal_map_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_internal_map_data@map_renderer_details@@;vft=4f1d60;col=51e650;td=5c2c60;chd=51e640;offset=0;cdOffset=0;validated-hierarchy; map:53214
DATA_CHS_1_1_COMPGEN(0x0091e640, "map_renderer_details::t_internal_map_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_internal_map_data@map_renderer_details@@;vft=4f1d60;col=51e650;td=5c2c60;chd=51e640;offset=0;cdOffset=0;validated-hierarchy; map:53215
DATA_CHS_1_1_COMPGEN(0x0091e650, "const map_renderer_details::t_internal_map_data::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_metatile_map@@;bcd=51e5b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53216
DATA_CHS_1_1_COMPGEN(0x0091e5b0, "t_metatile_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e5c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53217
DATA_CHS_1_1_COMPGEN(0x0091e5c8, "t_adventure_metatile_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d68;col=51e600;td=5c2c10;chd=51e5f0;offset=0;cdOffset=0;validated-hierarchy; map:53218
DATA_CHS_1_1_COMPGEN(0x0091e5e0, "t_adventure_metatile_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d68;col=51e600;td=5c2c10;chd=51e5f0;offset=0;cdOffset=0;validated-hierarchy; map:53219
DATA_CHS_1_1_COMPGEN(0x0091e5f0, "t_adventure_metatile_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d68;col=51e600;td=5c2c10;chd=51e5f0;offset=0;cdOffset=0;validated-hierarchy; map:53220
DATA_CHS_1_1_COMPGEN(0x0091e600, "const t_adventure_metatile_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_map_adapter@t_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53221
DATA_CHS_1_1_COMPGEN(0x0091e560, "t_adventure_metatile_map::t_adventure_map_adapter::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_map_adapter@t_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d70;col=51e598;td=5c2b88;chd=51e588;offset=0;cdOffset=0;validated-hierarchy; map:53222
DATA_CHS_1_1_COMPGEN(0x0091e578, "t_adventure_metatile_map::t_adventure_map_adapter::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_map_adapter@t_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d70;col=51e598;td=5c2b88;chd=51e588;offset=0;cdOffset=0;validated-hierarchy; map:53223
DATA_CHS_1_1_COMPGEN(0x0091e588, "t_adventure_metatile_map::t_adventure_map_adapter::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_map_adapter@t_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d70;col=51e598;td=5c2b88;chd=51e588;offset=0;cdOffset=0;validated-hierarchy; map:53224
DATA_CHS_1_1_COMPGEN(0x0091e598, "const t_adventure_metatile_map::t_adventure_map_adapter::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$map@PBVt_abstract_adventure_map@@V?$t_counted_ptr@Vt_internal_map_data@map_renderer_details@@@@U?$less@PBVt_abstract_adventure_map@@@std@@V?$allocator@V?$t_counted_ptr@Vt_internal_map_data@map_renderer_details@@@@@4@@std@@;bcd=51e668;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53225
DATA_CHS_1_1_COMPGEN(0x0091e668, "std::map<t_abstract_adventure_map const*, t_counted_ptr<map_renderer_details::t_internal_map_data>, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_internal_map_data_map@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53226
DATA_CHS_1_1_COMPGEN(0x0091e680, "t_internal_map_data_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_internal_map_data_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d7c;col=51e6b8;td=5c2d88;chd=51e6a8;offset=0;cdOffset=0;validated-hierarchy; map:53227
DATA_CHS_1_1_COMPGEN(0x0091e698, "t_internal_map_data_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_internal_map_data_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d7c;col=51e6b8;td=5c2d88;chd=51e6a8;offset=0;cdOffset=0;validated-hierarchy; map:53228
DATA_CHS_1_1_COMPGEN(0x0091e6a8, "t_internal_map_data_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_internal_map_data_map@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d7c;col=51e6b8;td=5c2d88;chd=51e6a8;offset=0;cdOffset=0;validated-hierarchy; map:53229
DATA_CHS_1_1_COMPGEN(0x0091e6b8, "const t_internal_map_data_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_passability_color_maintainer@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e6d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53230
DATA_CHS_1_1_COMPGEN(0x0091e6d0, "t_passability_color_maintainer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_passability_color_maintainer@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d84;col=51e708;td=5c2dd8;chd=51e6f8;offset=0;cdOffset=0;validated-hierarchy; map:53231
DATA_CHS_1_1_COMPGEN(0x0091e6e8, "t_passability_color_maintainer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_passability_color_maintainer@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d84;col=51e708;td=5c2dd8;chd=51e6f8;offset=0;cdOffset=0;validated-hierarchy; map:53232
DATA_CHS_1_1_COMPGEN(0x0091e6f8, "t_passability_color_maintainer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_passability_color_maintainer@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d84;col=51e708;td=5c2dd8;chd=51e6f8;offset=0;cdOffset=0;validated-hierarchy; map:53233
DATA_CHS_1_1_COMPGEN(0x0091e708, "const t_passability_color_maintainer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=51e770;pmd=0,-1,0;attributes=9;validated-hierarchy-link; map:53234
DATA_CHS_1_1_COMPGEN(0x0091e770, "t_idle_processor::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_impl@t_map_renderer@@;bcd=51e788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53235
DATA_CHS_1_1_COMPGEN(0x0091e788, "t_map_renderer::t_impl::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_impl@t_map_renderer@@;vft=4f1d9c;col=51e7c0;td=5c2e90;chd=51e7b0;offset=0;cdOffset=0;validated-hierarchy; map:53236
DATA_CHS_1_1_COMPGEN(0x0091e7a0, "t_map_renderer::t_impl::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_impl@t_map_renderer@@;vft=4f1d9c;col=51e7c0;td=5c2e90;chd=51e7b0;offset=0;cdOffset=0;validated-hierarchy; map:53237
DATA_CHS_1_1_COMPGEN(0x0091e7b0, "t_map_renderer::t_impl::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_impl@t_map_renderer@@;vft=4f1d9c;col=51e7c0;td=5c2e90;chd=51e7b0;offset=0;cdOffset=0;validated-hierarchy; map:53238
DATA_CHS_1_1_COMPGEN(0x0091e7c0, "const t_map_renderer::t_impl::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_map_renderer@@;bcd=51e7d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53239
DATA_CHS_1_1_COMPGEN(0x0091e7d8, "t_map_renderer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_map_renderer@@;vft=4f1da8;col=51e810;td=5a7738;chd=51e800;offset=0;cdOffset=0;validated-hierarchy; map:53240
DATA_CHS_1_1_COMPGEN(0x0091e7f0, "t_map_renderer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_map_renderer@@;vft=4f1da8;col=51e810;td=5a7738;chd=51e800;offset=0;cdOffset=0;validated-hierarchy; map:53241
DATA_CHS_1_1_COMPGEN(0x0091e800, "t_map_renderer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_map_renderer@@;vft=4f1da8;col=51e810;td=5a7738;chd=51e800;offset=0;cdOffset=0;validated-hierarchy; map:53242
DATA_CHS_1_1_COMPGEN(0x0091e810, "const t_map_renderer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bitmap_1d_to_2d_horizontal_adapter@E@?%C:\work\game\map_renderer.cpp95366590@@;bcd=51e720;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53243
DATA_CHS_1_1_COMPGEN(0x0091e720, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bitmap_1d_to_2d_horizontal_adapter@E@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d94;col=51e758;td=5c2e30;chd=51e748;offset=0;cdOffset=0;validated-hierarchy; map:53244
DATA_CHS_1_1_COMPGEN(0x0091e738, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bitmap_1d_to_2d_horizontal_adapter@E@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d94;col=51e758;td=5c2e30;chd=51e748;offset=0;cdOffset=0;validated-hierarchy; map:53245
DATA_CHS_1_1_COMPGEN(0x0091e748, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bitmap_1d_to_2d_horizontal_adapter@E@?%C:\work\game\map_renderer.cpp95366590@@;vft=4f1d94;col=51e758;td=5c2e30;chd=51e748;offset=0;cdOffset=0;validated-hierarchy; map:53246
DATA_CHS_1_1_COMPGEN(0x0091e758, "const t_bitmap_1d_to_2d_horizontal_adapter<unsigned char>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_memory_bitmap@E@@;bcd=51e828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53247
DATA_CHS_1_1_COMPGEN(0x0091e828, "t_memory_bitmap<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_memory_bitmap@E@@;vft=4f1dbc;col=51e860;td=5c2eb8;chd=51e850;offset=0;cdOffset=0;validated-hierarchy; map:53248
DATA_CHS_1_1_COMPGEN(0x0091e840, "t_memory_bitmap<unsigned char>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_memory_bitmap@E@@;vft=4f1dbc;col=51e860;td=5c2eb8;chd=51e850;offset=0;cdOffset=0;validated-hierarchy; map:53249
DATA_CHS_1_1_COMPGEN(0x0091e850, "t_memory_bitmap<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_memory_bitmap@E@@;vft=4f1dbc;col=51e860;td=5c2eb8;chd=51e850;offset=0;cdOffset=0;validated-hierarchy; map:53250
DATA_CHS_1_1_COMPGEN(0x0091e860, "const t_memory_bitmap<unsigned char>::`RTTI Complete Object Locator'")

// === .data (23 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_shroud_bitmap@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2b20;validated-header; map:58777
DATA_CHS_1_1_COMPGEN(0x009c2b20, "t_shroud_bitmap `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_internal_map_data@map_renderer_details@@;td=5c2c60;validated-header; map:58778
DATA_CHS_1_1_COMPGEN(0x009c2c60, "map_renderer_details::t_internal_map_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_metatile_map@@;td=5c2bf0;validated-header; map:58779
DATA_CHS_1_1_COMPGEN(0x009c2bf0, "t_metatile_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2c10;validated-header; map:58780
DATA_CHS_1_1_COMPGEN(0x009c2c10, "t_adventure_metatile_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_map_adapter@t_adventure_metatile_map@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2b88;validated-header; map:58781
DATA_CHS_1_1_COMPGEN(0x009c2b88, "t_adventure_metatile_map::t_adventure_map_adapter `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$map@PBVt_abstract_adventure_map@@V?$t_counted_ptr@Vt_internal_map_data@map_renderer_details@@@@U?$less@PBVt_abstract_adventure_map@@@std@@V?$allocator@V?$t_counted_ptr@Vt_internal_map_data@map_renderer_details@@@@@4@@std@@;td=5c2c98;validated-header; map:58782
DATA_CHS_1_1_COMPGEN(0x009c2c98, "std::map<t_abstract_adventure_map const*, t_counted_ptr<map_renderer_details::t_internal_map_data>, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_internal_map_data_map@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2d88;validated-header; map:58783
DATA_CHS_1_1_COMPGEN(0x009c2d88, "t_internal_map_data_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_passability_color_maintainer@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2dd8;validated-header; map:58784
DATA_CHS_1_1_COMPGEN(0x009c2dd8, "t_passability_color_maintainer `RTTI Type Descriptor'")

// name:A; map symbol; map:58785
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\map_renderer.cpp")

// confidence:A; rtti-type-name; type-name=.?AVt_impl@t_map_renderer@@;td=5c2e90;validated-header; map:58786
DATA_CHS_1_1_COMPGEN(0x009c2e90, "t_map_renderer::t_impl `RTTI Type Descriptor'")

// name:A; map symbol; map:58787
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "margin_point_num >= 0&& margin_...")

// name:A; map symbol; map:58788
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "level >= 0&& level < m_adventur...")

// name:A; map symbol; map:58789
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_team_view >= 0")

// name:A; map symbol; map:58790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "margin_column_num >= 0&& margin...")

// name:A; map symbol; map:58791
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "source_size.y > 0")

// name:A; map symbol; map:58792
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "source_size.x > 0")

// name:A; map symbol; map:58793
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "source.get_rect().top == 0")

// name:A; map symbol; map:58794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "source.get_rect().left == 0")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bitmap_1d_to_2d_horizontal_adapter@E@?%C:\work\game\map_renderer.cpp95366590@@;td=5c2e30;validated-header; map:58795
DATA_CHS_1_1_COMPGEN(0x009c2e30, "t_bitmap_1d_to_2d_horizontal_adapter<unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_memory_bitmap@E@@;td=5c2eb8;validated-header; map:58796
DATA_CHS_1_1_COMPGEN(0x009c2eb8, "t_memory_bitmap<unsigned char> `RTTI Type Descriptor'")

// name:A; map symbol; map:58797
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "&src !=&dest")

// name:A; map symbol; map:58798
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "pitch >= width* sizeof( t_pixel...")

// name:A; map symbol; map:58799
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "size >= 0")

// === .bss (3 symbols) ===

namespace {

// name:A; map symbol; map:60277
DATA_CHS_1_1(UNACCOUNTED)
unsigned short g_trigger_color; // Initial value unavailable.

// name:A; map symbol; map:60278
DATA_CHS_1_1(UNACCOUNTED)
unsigned short g_impassable_color; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60279
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_abstract_adventure_map const*, std::pair<t_abstract_adventure_map const* const, t_counted_ptr<map_renderer_details::t_internal_map_data>>, std::map<t_abstract_adventure_map const*, t_counted_ptr<map_renderer_details::t_internal_map_data>, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>>::_Kfn, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>>::_Node*std::_Tree<t_abstract_adventure_map const*, std::pair<t_abstract_adventure_map const* const, t_counted_ptr<map_renderer_details::t_internal_map_data>>, std::map<t_abstract_adventure_map const*, t_counted_ptr<map_renderer_details::t_internal_map_data>, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>>::_Kfn, std::less<t_abstract_adventure_map const*>, std::allocator<t_counted_ptr<map_renderer_details::t_internal_map_data>>>::_Nil; // Initial value unavailable.
