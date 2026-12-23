// battlefield_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\battlefield_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 63/151 (A:47 B:9 C:7); unaccounted 88; skipped std 47.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (124 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68992; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056eee0, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#1")

// name:C; dyninit; see ledger; map:68993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#1")

// confidence:C; dyninit-init; owner-conf-C; map:68994; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef00, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#2")

// name:C; dyninit; see ledger; map:68995
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#2")

// confidence:C; dyninit-init; owner-conf-C; map:68996; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef20, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#3")

// name:C; dyninit; see ledger; map:68997
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:68998; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef40, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#4")

// name:C; dyninit; see ledger; map:68999
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:69000; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef60, 0x10, STATIC_INIT_DISPATCH, "battlefield_window#5")

// name:C; dyninit; see ledger; map:69001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:69002; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef70, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#6")

// name:C; dyninit; see ledger; map:69003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#6")

// confidence:C; dyninit-init; owner-conf-C; map:69004; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056ef90, 0x15, STATIC_INIT_DISPATCH, "battlefield_window#7")

// name:C; dyninit; see ledger; map:69005
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_window#7")

namespace {

// name:A; map symbol; map:17760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int greatest_common_divisor(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the bitmap and size references, divides the sizes by their greatest common divisors and allocates one 12-byte work pixel per destination column; map:17761
VA_CHS_1_1(0x0056efb0, 0x105)
t_bitmap16_scaler::t_bitmap16_scaler(
    t_abstract_bitmap<unsigned short> const& arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_memory_bitmap<unsigned short> of the destination size, accumulates the source rows, writes each averaged row and returns the bitmap in an auto_ptr; map:17762
VA_CHS_1_1(0x0056f0c0, 0x253)
std::auto_ptr<t_abstract_bitmap<unsigned short>> t_bitmap16_scaler::operator()()
{
    // Body unavailable.
}

// confidence:A; read; splits each source pixel into its three colour channels, weights them by the row argument and adds them to the 12-byte work pixels by horizontal overlap; map:17763
VA_CHS_1_1(0x0056f320, 0x128)
void t_bitmap16_scaler::accumulate_src_row(unsigned short const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap16_scaler::fill_dest_row(unsigned short* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:17765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battle_view_cells::set_size(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructs t_window from the battlefield view size, stores vftable t_battlefield_window, builds the background bitmap at +0xcc and the two cell grids at +0xd0 and +0xe8; map:17766
VA_CHS_1_1(0x0056f450, 0x464)
t_battlefield_window::t_battlefield_window(
    t_screen_point const& arg_0,
    t_window* arg_1,
    t_counted_ptr<t_battlefield> arg_2,
    t_battlefield_terrain_map const& arg_3,
    std::vector<t_cached_ptr<t_battlefield_preset_map_in_game>, std::allocator<t_cached_ptr<t_battlefield_preset_map_in_game>>> const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_battlefield_window, clears the battlefield's viewer pointer at +0x434 if it is this, destroys both cell grids, the bitmap at +0xcc, the battlefield pointer and t_window; map:17767
VA_CHS_1_1(0x0056fad0, 0x11b)
t_battlefield_window::~t_battlefield_window()
{
    // Body unavailable.
}

// confidence:A; read; passes the battlefield at +0xc4 and the background bitmap at +0xcc to the static remove_underlays 16fc10; map:17768
VA_CHS_1_1(0x0056fbf0, 0x11)
void t_battlefield_window::remove_underlays()
{
    // Body unavailable.
}

// confidence:A; read; walks the battlefield's object list, draws shadow and image of flat objects onto the bitmap and removes them from the battlefield; map:69006
VA_CHS_1_1(0x0056fc10, 0xd3)
static void remove_underlays(t_battlefield& arg_0, t_abstract_bitmap<unsigned short>& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_window::draw_preset_background_onto(
    std::vector<t_cached_ptr<t_battlefield_preset_map_in_game>, std::allocator<t_cached_ptr<t_battlefield_preset_map_in_game>>> const& arg_0,
    t_abstract_bitmap<unsigned short>* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; recomputes the shadow and image cell rects of the object, calls update_view_rect for both grids and stores the rects at +0x44 and +0x54 of the object; map:17770
VA_CHS_1_1(0x0056fcf0, 0x243)
void t_battlefield_window::invalidate_object(t_abstract_combat_object& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; divides a screen rect by 32 (rounding the far edges up) into the result rect and clips it to the grid size; map:69007
VA_CHS_1_1(0x0056ff60, 0x64)
static void compute_view_rect(t_screen_rect const& arg_0, t_screen_rect& arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; when the two rects differ, erases the object from the cell lists of the old rect and calls insert_in_draw_order for each cell of the new one; map:69008
VA_CHS_1_1(0x0056ffd0, 0x159)
static void update_view_rect(
    t_battlefield& arg_0,
    t_screen_rect const& arg_1,
    t_counted_ptr<t_abstract_combat_object> arg_2,
    t_screen_rect const& arg_3,
    t_battle_view_cells& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; finds the insertion place in an object list by get_depth (slot 11) and the battlefield's list order, then inserts the object; map:69009
VA_CHS_1_1(0x00570130, 0x150)
static void insert_in_draw_order(
    t_battlefield& arg_0,
    t_abstract_combat_object* arg_1,
    t_combat_object_list& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17771
VA_CHS_1_1(0x00570280, 0x21)
std::string t_battlefield_window::get_help_text(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17772
VA_CHS_1_1(0x005703e0, 0x308)
void t_battlefield_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each cell of the rect walks the cell list backwards and inserts each object not yet flagged at +0x2c into the draw list; map:69010
VA_CHS_1_1(0x005706f0, 0x9a)
static void create_draw_list(
    t_battlefield& arg_0,
    t_screen_rect const& arg_1,
    t_battle_view_cells const& arg_2,
    t_combat_object_list& arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17773
VA_CHS_1_1(0x00570790, 0x13)
void t_battlefield_window::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the event to t_battlefield::left_click of the battlefield +0xc4; slot 10 behind left_button_down 170790 in slot 9; map:17774
VA_CHS_1_1(0x005707b0, 0x13)
void t_battlefield_window::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17775
VA_CHS_1_1(0x005707d0, 0x13)
void t_battlefield_window::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17776
VA_CHS_1_1(0x005707f0, 0x5b)
void t_battlefield_window::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the mouse position, checks it against the window size and sets t_battlefield::get_new_cursor's cursor if it differs from the current one; map:17777
VA_CHS_1_1(0x00570850, 0x72)
void t_battlefield_window::update_cursor()
{
    // Body unavailable.
}

// name:A; map symbol; map:17778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_window::update_cursor(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; divides the point by 32 and returns the address of the 12-byte list in the cell grid at +0xe8; t_battlefield::cell_hit_test calls it; map:17779
VA_CHS_1_1(0x005708d0, 0x2b)
t_combat_object_list& t_battlefield_window::get_objects(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69011; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00571630, 0x20)
// battlefield_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69013; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00571650, 0x20)
// battlefield_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:17780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap16_scaler::t_work_pixel::t_work_pixel()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:17781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short convert_to_16_bit(t_pixel_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::add_viewer(t_battlefield_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_base_height() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; builds a t_bitmap16_scaler on the stack from the bitmap and size, runs its operator() into the hidden auto_ptr and frees the scaler's pixel array; map:17784
VA_CHS_1_1(0x0056f910, 0x65)
std::auto_ptr<t_abstract_bitmap<unsigned short>> scale_bitmap16(
    t_abstract_bitmap<unsigned short> const& arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; frees and zeroes the vector of work pixels at +0x38; unwound for the scaler local in scale_bitmap16; map:17785
VA_CHS_1_1(0x0056f980, 0x22)
t_bitmap16_scaler::~t_bitmap16_scaler()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:17786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_battlefield_window)

// confidence:B; anchor; virtual; map:17787
VA_CHS_1_1_COMPGEN(0x0056f9e0, 0x1e, VECTOR_DELETING_DTOR, t_battlefield_window)

// name:A; map symbol; map:17788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battle_view_cells::t_battle_view_cells()
{
    // Body unavailable.
}

// name:A; map symbol; map:17789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battle_view_cells::~t_battle_view_cells()
{
    // Body unavailable.
}

// name:A; map symbol; map:17790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::remove_viewer(t_battlefield_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_abstract_combat_object::get_shadow_screen_point() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_battle_view_cells::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the rect at +0x44, which invalidate_object fills from the shadow position +0x3c and get_shadow_rect (slot 16); map:17793
VA_CHS_1_1(0x0056ff40, 0x4)
t_screen_rect const& t_abstract_combat_object::get_shadow_view_rect() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the rect at +0x54, which invalidate_object fills from the screen position +0x30 and get_rect (slot 14); map:17794
VA_CHS_1_1(0x0056ff50, 0x4)
t_screen_rect const& t_abstract_combat_object::get_view_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::set_shadow_view_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::set_view_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; compares four ints of ECX and EDX and returns 1 when all are equal; move_screen_rect compares the new rectangle with the fixed invalid one; map:17798
VA_CHS_1_1(0x006bc110, 0x30)
bool operator==(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list& t_battle_view_cells::get(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the string at battlefield+0x2b4 into the hidden result; t_battlefield_window::get_help_text calls it on its battlefield; map:17800
VA_CHS_1_1(0x005702b0, 0x12e)
std::string t_battlefield::get_help_text() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::set_on_draw_list(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_paint_surface::draw(t_abstract_bitmap<unsigned short> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::is_on_draw_list() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list const& t_battle_view_cells::get(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point operator>>(t_screen_point const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point& t_screen_point::operator>>=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned short>::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned short>::get_width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield>::t_counted_ptr<t_battlefield>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield>& t_counted_ptr<t_battlefield>::operator=(
    t_counted_ptr<t_battlefield> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield* t_counted_ptr<t_battlefield>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield& t_counted_ptr<t_battlefield>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17847
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_bitmap<unsigned short>>::t_owned_ptr<t_abstract_bitmap<unsigned short>>(
    t_abstract_bitmap<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_bitmap<unsigned short>>::~t_owned_ptr<t_abstract_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned short>* t_owned_ptr<t_abstract_bitmap<unsigned short>>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_abstract_bitmap<unsigned short>>::reset(t_abstract_bitmap<unsigned short>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned short>& t_owned_ptr<t_abstract_bitmap<unsigned short>>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; takes an auto_ptr by value (ret 8), deletes the old pointer through slot 0, stores the new one and returns this; the window constructor sets the bitmap at +0xcc with it; map:17852
VA_CHS_1_1(0x00570c50, 0x60)
t_owned_ptr<t_abstract_bitmap<unsigned short>>& t_owned_ptr<t_abstract_bitmap<unsigned short>>::operator=(
    std::auto_ptr<t_abstract_bitmap<unsigned short>> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned short>::t_memory_bitmap<unsigned short>(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_memory_bitmap<unsigned short>, frees the data at +0x10 and ends on vftable t_abstract_bitmap<unsigned short>; map:17854
VA_CHS_1_1(0x00570cb0, 0x1d)
t_memory_bitmap<unsigned short>::~t_memory_bitmap<unsigned short>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain(
    t_battlefield_terrain_map const& arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned short>& t_shared_ptr<t_abstract_bitmap<unsigned short>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17866
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_memory_bitmap<unsigned short>")

// confidence:B; anchor; virtual; map:17867
VA_CHS_1_1_COMPGEN(0x00571010, 0x1e, VECTOR_DELETING_DTOR, "t_memory_bitmap<unsigned short>")

// name:A; map symbol; map:17868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_object_list)

// confidence:A; read; frees the data at +0x10, allocates width*height*2 bytes and stores width, height, pitch width*2 and data; the t_memory_bitmap constructor's body; map:17870
VA_CHS_1_1(0x00571030, 0x3b)
void t_memory_bitmap<unsigned short>::init(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
draw_terrain_details::t_draw_tile_func<t_battlefield_terrain_map const&>::t_draw_tile_func<t_battlefield_terrain_map const&>(
    t_abstract_bitmap<unsigned short>& arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clips the rect to the terrain view size, walks the tiles inside it and draws each through the by-value draw functor (bitmap, flag) with draw_tile inlined; map:17872
VA_CHS_1_1(0x00571070, 0x56a)
void enumerate_tile_points_within_screen_rect(
    t_battlefield_terrain_map const& arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_screen_point const& arg_3,
    draw_terrain_details::t_draw_tile_func<t_battlefield_terrain_map const&> arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::t_draw_tile_func<t_battlefield_terrain_map const&>::operator()(
    t_battlefield_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_abstract_tile_vertex const&>::t_quad<t_abstract_tile_vertex const&>(
    t_quad<t_battlefield_terrain_tile_vertex const&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile(
    t_battlefield_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<int>::t_quad<int>(int arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:17877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile_layer(
    t_battlefield_terrain_map const& arg_0,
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

// name:A; map symbol; map:17878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_metatile_map::t_tile_info::get_intersecting_metatile_count() const
{
    // Body unavailable.
}

// confidence:A; read; reads the byte pair at index n of the tile info's point array and returns it as two dwords through the hidden pointer; map:17879
VA_CHS_1_1(0x00571610, 0x1f)
t_map_point_2d t_metatile_map::t_tile_info::get_intersecting_metatile_point(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool draw_terrain_details::is_terrain_type_overlapped(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info::t_point& t_owned_array<t_metatile_map::t_tile_info::t_point>::operator[](
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; loops over the 4-byte transitions in the tile's transition body (+8), gets terrain textures and draws them with the transition mask, through the static composite buffer when several metatiles meet; map:17882
VA_CHS_1_1(0x00571670, 0x355)
void draw_terrain_details::draw_terrain_transitions(
    t_battlefield_terrain_map const& arg_0,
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

// name:A; map symbol; map:17883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_transition_mask::get_bits() const
{
    // Body unavailable.
}

// confidence:A; read; tests the road type bits 6-7 of the tile, uses get_road_texture and the 2-byte road transitions at +0x18, static composite buffers and a 64-column composite mask; map:17884
VA_CHS_1_1(0x005719d0, 0x583)
void draw_terrain_details::draw_road(
    t_battlefield_terrain_map const& arg_0,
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

// name:A; map symbol; map:17885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_composite_transition_mask::t_composite_transition_mask()
{
    // Body unavailable.
}

// name:A; map symbol; map:17886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long& t_composite_transition_mask::get_column_mask(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_transition_mask::get_column_mask(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_transition_mask::get_column(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; clips the tile diamond to the rect and writes the constant 16-bit colour argument down each column of its left and right halves; map:17890
VA_CHS_1_1(0x00571f60, 0x334)
void fill_adventure_tile(
    unsigned short arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub for the vector-owning static at 0xa1dd80, which draw_road builds inside its transition loop (the inner composite buffer) and composes into the first buffer; map:17891; name:A (dyninit; see ledger)
VA_CHS_1_1(0x005722a0, 0xa)
// draw_terrain_details::draw_road::inner_composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// name:A; dyninit; see ledger; map:17892
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, draw_terrain_details::draw_road::composite_mask)

// confidence:A; read; atexit stub for the static at 0xa1dc70, the composite buffer draw_road builds first and draws the road layers into; map:17893; name:A (dyninit; see ledger)
VA_CHS_1_1(0x005722b0, 0xa)
// draw_terrain_details::draw_road::composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub for the static at 0xa1dda0, registered by draw_terrain_transitions when it builds its composite buffer; map:17894; name:A (dyninit; see ledger)
VA_CHS_1_1(0x005722c0, 0xa)
// draw_terrain_details::draw_terrain_transitions::composite_buffer$dtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:17895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_composite_tile_texture::~t_composite_tile_texture()
{
    // Body unavailable.
}

// confidence:A; read; gets the metatile texture for a terrain type and texture number, stores the palette pointer at +0x6a44 and returns the 0x110-byte tile texture at row*10+column; map:17896
VA_CHS_1_1(0x005722d0, 0x13e)
t_adventure_tile_texture const& draw_terrain_details::get_terrain_texture(
    t_battlefield_terrain_map const& arg_0,
    t_terrain_type arg_1,
    int arg_2,
    t_level_map_point_2d const& arg_3,
    t_map_point_2d const& arg_4,
    unsigned short const*& arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_metatile_map::t_metatile_info::get_texture_num(t_terrain_type arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const& t_metatile_map::t_metatile_info::get_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_texture const& t_metatile_texture_base::get_adventure_tile_texture(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17900
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_metatile_texture::get_palette() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_tile_layer(
    t_battlefield_terrain_map const& arg_0,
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

// confidence:A; read; picks the texture number from the metatile's road table (road type - 1), gets the metatile texture, stores its palette pointer and returns the 0x110-byte tile texture; map:17903
VA_CHS_1_1(0x00572410, 0x11a)
t_adventure_tile_texture const& draw_terrain_details::get_road_texture(
    t_battlefield_terrain_map const& arg_0,
    t_road_type arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3,
    unsigned short const*& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_metatile_map::t_metatile_info::get_texture_num(t_road_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_terrain_details::draw_road_layer(
    t_battlefield_terrain_map const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_road_type arg_2,
    t_composite_tile_texture& arg_3,
    t_screen_point const& arg_4,
    t_screen_rect const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; calls remove_reference slot of the cache data under its lock and releases it; element destructor of the t_metatile_texture pointer vectors, local in get_metatile_texture; map:17906
VA_CHS_1_1(0x0072d350, 0x74)
t_cached_ptr<t_metatile_texture>::~t_cached_ptr<t_metatile_texture>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_texture& t_cached_ptr<t_metatile_texture>::operator*() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:43716
DATA_CHS_1_1_COMPGEN(0x008e4474, "const t_battlefield_window::`vftable'")

// confidence:A; rtti-name; map:43717
DATA_CHS_1_1_COMPGEN(0x008e446c, "const t_memory_bitmap<unsigned short>::`vftable'")

// name:A; map symbol; map:43718
DATA_CHS_1_1(UNACCOUNTED)
// bool const* const `bool draw_terrain_details::is_terrain_type_overlapped(t_terrain_type)'::`2'::k_terrain_type_overlapped_array

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_window@@;bcd=50f3e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50187
DATA_CHS_1_1_COMPGEN(0x0090f3e8, "t_battlefield_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_window@@;vft=4e4474;col=50f428;td=5ae7a8;chd=50f418;offset=0;cdOffset=0;validated-hierarchy; map:50188
DATA_CHS_1_1_COMPGEN(0x0090f400, "t_battlefield_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_window@@;vft=4e4474;col=50f428;td=5ae7a8;chd=50f418;offset=0;cdOffset=0;validated-hierarchy; map:50189
DATA_CHS_1_1_COMPGEN(0x0090f418, "t_battlefield_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_window@@;vft=4e4474;col=50f428;td=5ae7a8;chd=50f418;offset=0;cdOffset=0;validated-hierarchy; map:50190
DATA_CHS_1_1_COMPGEN(0x0090f428, "const t_battlefield_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_memory_bitmap@G@@;bcd=50f398;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50191
DATA_CHS_1_1_COMPGEN(0x0090f398, "t_memory_bitmap<unsigned short>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_memory_bitmap@G@@;vft=4e446c;col=50f3d0;td=5ae780;chd=50f3c0;offset=0;cdOffset=0;validated-hierarchy; map:50192
DATA_CHS_1_1_COMPGEN(0x0090f3b0, "t_memory_bitmap<unsigned short>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_memory_bitmap@G@@;vft=4e446c;col=50f3d0;td=5ae780;chd=50f3c0;offset=0;cdOffset=0;validated-hierarchy; map:50193
DATA_CHS_1_1_COMPGEN(0x0090f3c0, "t_memory_bitmap<unsigned short>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_memory_bitmap@G@@;vft=4e446c;col=50f3d0;td=5ae780;chd=50f3c0;offset=0;cdOffset=0;validated-hierarchy; map:50194
DATA_CHS_1_1_COMPGEN(0x0090f3d0, "const t_memory_bitmap<unsigned short>::`RTTI Complete Object Locator'")

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_window@@;td=5ae7a8;validated-header; map:58049
DATA_CHS_1_1_COMPGEN(0x009ae7a8, "t_battlefield_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_memory_bitmap@G@@;td=5ae780;validated-header; map:58050
DATA_CHS_1_1_COMPGEN(0x009ae780, "t_memory_bitmap<unsigned short> `RTTI Type Descriptor'")

// name:A; map symbol; map:58051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "metatile_num >= 0&& metatile_nu...")

// name:A; map symbol; map:58052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\metatile_map.h")

// name:A; map symbol; map:58053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\draw_terrain.h")

// name:A; map symbol; map:58054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "mask.get_bits() == 1")

// name:A; map symbol; map:58055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "transition_road_type != k_road_n...")

// name:A; map symbol; map:58056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "column >= 0&& column < k_advent...")

// name:A; map symbol; map:58057
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\draw_adventure_tile...")

// name:A; map symbol; map:58058
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "is_normalized( clip_rect )")

// name:A; map symbol; map:58059
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "terrain_subtype >= 0&& terrain_...")

// name:A; map symbol; map:58060
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "pos.column >= 0&& pos.column < ...")

// name:A; map symbol; map:58061
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "pos.row >= 0&& pos.row < k_meta...")

// name:A; map symbol; map:58062
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\metatile_texture.h")

// name:A; map symbol; map:58063
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "road_type != k_road_none")

// name:A; map symbol; map:58064
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "road_type >= 0&& road_type < k_...")
