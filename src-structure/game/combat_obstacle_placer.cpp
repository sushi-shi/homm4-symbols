// combat_obstacle_placer.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_obstacle_placer.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/145 (A:73 B:3 C:9); unaccounted 60; skipped std 54.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (110 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67714; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dd9b0, 0x15, STATIC_INIT_DISPATCH, "combat_obstacle_placer#1")

// name:C; dyninit; see ledger; map:67715
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#1")

// confidence:C; dyninit-init; owner-conf-C; map:67716; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dd9d0, 0x15, STATIC_INIT_DISPATCH, "combat_obstacle_placer#2")

// name:C; dyninit; see ledger; map:67717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#2")

// confidence:C; dyninit-init; owner-conf-C; map:67718; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dd9f0, 0x15, STATIC_INIT_DISPATCH, "combat_obstacle_placer#3")

// name:C; dyninit; see ledger; map:67719
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#3")

// confidence:C; dyninit-init; owner-conf-C; map:67720; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dda10, 0x15, STATIC_INIT_DISPATCH, "combat_obstacle_placer#4")

// name:C; dyninit; see ledger; map:67721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#4")

// confidence:C; dyninit-init; owner-conf-C; map:67722; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dda30, 0x10, STATIC_INIT_DISPATCH, "combat_obstacle_placer#5")

// name:C; dyninit; see ledger; map:67723
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#5")

// confidence:C; dyninit-init; owner-conf-C; map:67724; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dda40, 0x15, STATIC_INIT_DISPATCH, "combat_obstacle_placer#6")

// name:C; dyninit; see ledger; map:67725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_obstacle_placer#6")

// confidence:C; dyninit-init; owner-conf-C; map:67726; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dda60, 0x24, STATIC_INIT_DISPATCH, k_frequency_keyword_map)

// name:C; dyninit; see ledger; map:67727
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_frequency_keyword_map)

// name:C; dyninit; see ledger; map:67728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_frequency_keyword_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:67729; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dda90, 0xa, STATIC_DTOR, k_frequency_keyword_map)

// name:A; map symbol; map:21264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obstacle_placer_data::t_obstacle_placer_data()
{
    // Body unavailable.
}

// confidence:A; read; builds a t_pointer_cache<t_combat_header_table>, lets the table fill the static vector 9f3878 once and returns that vector; profile marker line in combat_obstacle_placer.cpp; map:21265
VA_CHS_1_1(0x005ddab0, 0x28d)
std::vector<t_combat_header_obstacle_data, std::allocator<t_combat_header_obstacle_data>> const& get_obstacle_data(

)
{
    // Body unavailable.
}

// confidence:A; read; exit stub registered by get_obstacle_data for its second static, the profile marker 9f37e8: loads ECX and jumps to the marker destructor; map:67730; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005ddd40, 0xa)
// get_obstacle_data$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; exit routine registered by get_obstacle_data for its first static, the vector 9f3878: destroys its 0x38 byte t_combat_header_obstacle_data elements and frees it; map:67731; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005ddd50, 0x43)
// get_obstacle_data$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; clears and reads the static weighting table 9f38b0 once through read_weights, returns &table[type] with stride 0x154; map:21266
VA_CHS_1_1(0x005ddda0, 0x40)
t_obstacle_weighting const& get_weighting(t_obstacle_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads table "combat_obstacles", maps the header columns with get_obstacle_type and stores terrain, adjacent and overlap rows in the weighting array argument; map:67732
VA_CHS_1_1(0x005ddde0, 0x2e0)
static void read_weights(t_obstacle_weighting* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void read_terrain_weights(t_string_vector const& arg_0, t_obstacle_weighting* arg_1, int const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; called for row keyword 1 ("adjacent"); writes weights at +0x24, the array place_obstacle adds to the cells around the obstacle; the terrain rows (keyword 0) are handled inline in read_weights; map:67734
VA_CHS_1_1(0x005de200, 0x59)
static void read_adjacent_weights(t_string_vector const& arg_0, t_obstacle_weighting* arg_1, int const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; called for row keyword 2 ("overlap"); writes weights at +0xbc, the array place_obstacle adds to the cells the obstacle covers; map:67735
VA_CHS_1_1(0x005de260, 0x5c)
static void read_overlap_weights(t_string_vector const& arg_0, t_obstacle_weighting* arg_1, int const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the battlefield, builds the isometric map of 0x138 byte t_obstacle_placer_data at +8, an empty point list at +0x38, the bool at +0x34 and the int at +4; map:21267
VA_CHS_1_1(0x005de2c0, 0x17b)
t_combat_obstacle_placer::t_combat_obstacle_placer(t_battlefield& arg_0, bool arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; for every valid point of the rectangle clears the allowed byte of the placer cell and removes the obstacles standing in the battlefield cell; map:21268
VA_CHS_1_1(0x005de440, 0x14b)
void t_combat_obstacle_placer::clear_rect(t_map_rect_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops over the start position table 9fa5b0 and calls clear_rect for the rectangles around and between them, and around the gate when +0x34 is set; map:21269
VA_CHS_1_1(0x005de590, 0x25c)
void t_combat_obstacle_placer::clear_start_positions()
{
    // Body unavailable.
}

// confidence:A; read; midpoint displacement with random offsets on a list of points between two points, calls clear_rect with squares of the given width; map:21270
VA_CHS_1_1(0x005de7f0, 0x26a)
void t_combat_obstacle_placer::cut_path(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:21271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_obstacle_placer::cut_path(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes no arguments; three times picks random points between the start columns and calls cut_path(point, point, width) with widths 4, 4 and 7; map:21272
VA_CHS_1_1(0x005dea60, 0x2cb)
void t_combat_obstacle_placer::cut_paths()
{
    // Body unavailable.
}

// confidence:A; read; reads four ints of a rectangle, widens them by the int and pushes every valid point not yet flagged at cell +2 on the point list at +0x38; map:21273
VA_CHS_1_1(0x005ded30, 0x133)
void t_combat_obstacle_placer::push_points(t_map_rect_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_obstacle_placer::push_points(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks the model footprint, returns 0 when a cell is blocked, multiplies the lowest terrain weight with 100 plus the adjacent and overlap sums; map:21275
VA_CHS_1_1(0x005dee70, 0x22e)
int t_combat_obstacle_placer::get_weight(
    t_combat_object_model_base const& arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the obstacle model cache by name, calls t_battlefield::place_obstacle, push_points on the footprint and adds the overlap and adjacent weights to the cells; map:21276
VA_CHS_1_1(0x005df0a0, 0x455)
void t_combat_obstacle_placer::place_obstacle(std::string const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; rolls 1000 against the cell chance, collects get_weight of every obstacle in a weighted list, picks one at random and calls place_obstacle, else push_points; map:21277
VA_CHS_1_1(0x005df500, 0x2f7)
void t_combat_obstacle_placer::examine(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; profile marker "Place obstacles", calls clear_start_positions and cut_paths, then examines points from the list until it is empty and clears obstructions found by t_combat_obstruction_finder; map:21278
VA_CHS_1_1(0x005df800, 0x469)
void t_combat_obstacle_placer::execute()
{
    // Body unavailable.
}

// confidence:A; read; exit stub registered by execute for its static profile marker 9f3850: loads ECX and jumps to the marker destructor; map:67736; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005dfc70, 0xa)
// t_combat_obstacle_placer::execute$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67737; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e0380, 0x20, STATIC_INIT_DISPATCH, combat_obstacle_placer)

// confidence:A; read; a bare jump to ~t_enum_map_base; its 15 callers are the exit routines of the 15 static t_enum_map objects (1dda90 frees the frequency map 9f3820 of this obj); shares its body with map 15358,15359,15360,19654,22957,23306,23642,27287,30325,31050,37462,37463,38060,38061; map:21279
VA_CHS_1_1(0x005ddaa0, 0x5)
t_enum_map<t_frequency_type>::~t_enum_map<t_frequency_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_header_table>::~t_pointer_cache<t_combat_header_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_header_table>& t_pointer_cache<t_combat_header_table>::operator=(
    t_pointer_cache<t_combat_header_table> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_header_table>& t_abstract_cache<t_combat_header_table>::operator=(
    t_abstract_cache<t_combat_header_table> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; copies the string argument by value and looks it up in the static frequency map 9f3820 with t_enum_map<t_frequency_type>::operator[]; map:21283
VA_CHS_1_1(0x005de0c0, 0x138)
t_frequency_type get_frequency(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list const& t_battlefield_cell::get_objects() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::blocks_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obstacle_type t_combat_object_model_root::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const& t_combat_object_model_base::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::is_obstacle_allowed() const
{
    // Body unavailable.
}

// confidence:A; read; destroys the vector at +0x3c, the shared row table at +0x30 and the vector at +0xc, the layout of the path finders; unwound for the local t_combat_obstruction_finder of execute; map:21289
VA_CHS_1_1(0x005dfc80, 0x8e)
t_combat_obstruction_finder::~t_combat_obstruction_finder()
{
    // Body unavailable.
}

// name:A; map symbol; map:21320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obstacle_placer_data const& t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::get(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obstacle_placer_data& t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_obstacle_placer_data>::t_isometric_map<t_obstacle_placer_data>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_obstacle_placer_data const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; passes three arguments to t_enum_map_base and stores the fourth at +0x20, the default that operator[] returns; called by the initializers of the static enum maps; shares its body with map 15361,15364,15367,19655,22962,23307,23643,27327,31051,37482,37485,38063,38066; map:21324
VA_CHS_1_1(0x005dfd40, 0x26)
t_enum_map<t_frequency_type>::t_enum_map<t_frequency_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_frequency_type arg_2,
    t_frequency_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; calls find with a copy of the string and returns the found value or the default at +0x20; map:21325
VA_CHS_1_1(0x005dfd70, 0x97)
t_frequency_type t_enum_map<t_frequency_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>& t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_combat_header_table>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_combat_header_table> and releases the counted cache data at +4; map:21327
VA_CHS_1_1(0x005dfe10, 0x1d)
t_abstract_cache<t_combat_header_table>::~t_abstract_cache<t_combat_header_table>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls its do_get slot +0x10 with the progress handler and builds the t_cached_ptr result; called by get_obstacle_data on the header table cache; map:21328
VA_CHS_1_1(0x005dfe30, 0x196)
t_cached_ptr<t_combat_header_table> t_abstract_cache<t_combat_header_table>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_header_table>::t_pointer_cache<t_combat_header_table>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_combat_header_table>::t_pointer_cache<t_combat_header_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_header_table>::t_cached_ptr<t_combat_header_table>()
{
    // Body unavailable.
}

// confidence:A; read; locks the data, calls its remove_reference slot +0xc and drops the counted pointer; unwound for the t_cached_ptr<t_combat_header_table> of get_obstacle_data and the cache's get; map:21332
VA_CHS_1_1(0x005dffd0, 0x74)
t_cached_ptr<t_combat_header_table>::~t_cached_ptr<t_combat_header_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_table* t_cached_ptr<t_combat_header_table>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_header_table>& t_cached_ptr<t_combat_header_table>::operator=(
    t_cached_ptr<t_combat_header_table> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21338
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_combat_header_table>")

// confidence:A; read; slot 0 of the t_abstract_cache and t_pointer_cache<t_combat_header_table> vftables: calls 1dfe10, frees on bit 0; shares its body with map 21338,21341,21342; map:21339
VA_CHS_1_1_COMPGEN(0x005e0050, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_combat_header_table>")

// name:A; map symbol; map:21340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>::~t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:21341
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_combat_header_table>")

// name:A; map symbol; map:21342
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_combat_header_table>")

// name:A; map symbol; map:21345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_header_table>::t_cached_ptr<t_combat_header_table>(
    t_cached_ptr<t_combat_header_table> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_obstacle_placer_data const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; tree search by case insensitive compare, writes the value at node +0x1c through the reference argument and returns whether it was found; called by the frequency map operator[]; map:21349
VA_CHS_1_1(0x005e0070, 0xfc)
bool t_enum_map<t_frequency_type>::find(std::string arg_0, t_frequency_type& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>::t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>(
    t_abstract_cache_data<t_combat_header_table>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_header_table>* t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>::operator t_abstract_cache_data<t_combat_header_table>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_header_table>* t_counted_ptr<t_abstract_cache_data<t_combat_header_table>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_header_table>::t_abstract_cache<t_combat_header_table>(
    t_abstract_cache_data<t_combat_header_table>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_header_table>::t_cached_ptr<t_combat_header_table>(
    t_combat_header_table* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_combat_header_table>::assign(t_combat_header_table* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_table* t_cached_ptr<t_combat_header_table>::get() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_ptr_cache_data<t_combat_header_table> vftables at 0 and +0x10, builds the resource cache base from the name and clears +0x44; map:21357
VA_CHS_1_1(0x005e0170, 0x80)
t_ptr_cache_data<t_combat_header_table>::t_ptr_cache_data<t_combat_header_table>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_combat_header_table>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:21359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_header_table>::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of every t_abstract_resource_cache_data vftable: loads the object through the base at +0x10 when +0x44 is empty and returns +0x44; shares its body with map 261,2945,3511,5257,5459,9302,15889,17342,17577,18062,18332,18870,19952,21236,27408,28392,29943,36958,37858,40385; map:21360
VA_CHS_1_1(0x005e0240, 0x28)
t_combat_header_table* t_abstract_resource_cache_data<t_combat_header_table>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_abstract_resource_cache_base part for t_combat_header_table: destroys and frees the table at +0x44 and clears the pointer, no reference count is touched; map:21361
VA_CHS_1_1(0x005e0270, 0x25)
void t_abstract_resource_cache_data<t_combat_header_table>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:21362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_header_table>::remove_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the t_abstract_resource_cache_base part: passes streambuf and handler to do_read (slot 5), stores the result at +0x44 and returns whether it is set; shares its body with map 265,2948,3514,5260,5462,9305,15892,17345,17580,18065,18335,18873,19955,21239,27411,28395,29946,36961,37861,40388; map:21363
VA_CHS_1_1(0x005e02a0, 0x26)
bool t_abstract_resource_cache_data<t_combat_header_table>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_ptr_cache_data<t_combat_header_table> resource part, returns "combat_header_table_cache"; map:21364
VA_CHS_1_1(0x005e02d0, 0x6)
char const* t_ptr_cache_data<t_combat_header_table>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the t_ptr_cache_data<t_combat_header_table> vftable: allocates a 0x24 byte table, calls t_combat_header_table::read, returns it or deletes it; map:21365
VA_CHS_1_1(0x005e02e0, 0x9b)
t_combat_header_table* t_ptr_cache_data<t_combat_header_table>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_combat_header_table& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:21367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_header_table)

// name:A; map symbol; map:21368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_combat_header_table>")

// confidence:A; read; slot 0 of both t_ptr_cache_data<t_combat_header_table> vftables: calls 1e03e0, frees on bit 0; shares its body with map 21368; map:21369
VA_CHS_1_1_COMPGEN(0x005e03c0, 0x1e, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_header_table>")

// confidence:A; read; called by the t_ptr_cache_data<t_combat_header_table> deleting destructor: deletes the table at +0x44, then the resource cache base, the lock and the counted object; map:21370
VA_CHS_1_1(0x005e03e0, 0xe1)
t_ptr_cache_data<t_combat_header_table>::~t_ptr_cache_data<t_combat_header_table>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_abstract_resource_cache_data<t_combat_header_table> deleting destructor: stores that class's vftables, deletes the table at +0x44, then the bases; map:21371
VA_CHS_1_1(0x005e04f0, 0xe1)
t_abstract_resource_cache_data<t_combat_header_table>::~t_abstract_resource_cache_data<t_combat_header_table>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_combat_header_table>, destroys the lock at +8 and restores vftable t_counted_object; called by that class's deleting destructor 1e03a0; map:21372
VA_CHS_1_1(0x005e01f0, 0x49)
t_abstract_cache_data<t_combat_header_table>::~t_abstract_cache_data<t_combat_header_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_combat_header_table>")

// confidence:A; read; calls ~t_abstract_cache_data<t_combat_header_table> 1e01f0, tests bit 0; slot 0 of that class, not t_combat_header_table; shares its body with map 21373; map:21374
VA_CHS_1_1_COMPGEN(0x005e03a0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_combat_header_table>")

// name:A; map symbol; map:21375
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_header_table>")

// confidence:A; read; slot 0 of both t_abstract_resource_cache_data<t_combat_header_table> vftables: calls 1e04f0, frees on bit 0; shares its body with map 21375; map:21376
VA_CHS_1_1_COMPGEN(0x005e04d0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_header_table>")

// name:A; map symbol; map:21378
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_obstacle_placer_data>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_obstacle_placer_data const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_combat_header_table>::t_abstract_resource_cache_data<t_combat_header_table>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_header_table>::t_owned_ptr<t_combat_header_table>(t_combat_header_table* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys the pointed t_combat_header_table with 1d4a90 and frees it; unwound for the t_owned_ptr of do_read; map:21381
VA_CHS_1_1(0x005e05e0, 0x19)
t_owned_ptr<t_combat_header_table>::~t_owned_ptr<t_combat_header_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_table* t_owned_ptr<t_combat_header_table>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:21383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_header_table>::reset(t_combat_header_table* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_table& t_owned_ptr<t_combat_header_table>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_header_table>::t_abstract_cache_data<t_combat_header_table>()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 1e03c0; map:21401
VA_CHS_1_1_COMPGEN(0x005e09e0, 0x8, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_header_table>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 1e04d0; map:21402
VA_CHS_1_1_COMPGEN(0x005e09f0, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_header_table>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:43969
DATA_CHS_1_1_COMPGEN(0x008e97d8, "const t_abstract_cache<t_combat_header_table>::`vftable'")

// confidence:A; rtti-name; map:43970
DATA_CHS_1_1_COMPGEN(0x008e97e0, "const t_pointer_cache<t_combat_header_table>::`vftable'")

// confidence:A; rtti-name; map:43971
DATA_CHS_1_1_COMPGEN(0x008e9804, "const t_ptr_cache_data<t_combat_header_table>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43972
DATA_CHS_1_1_COMPGEN(0x008e97e8, "const t_ptr_cache_data<t_combat_header_table>::`vftable'{for `t_abstract_cache_data<t_combat_header_table>'}")

// confidence:A; rtti-name; map:43973
DATA_CHS_1_1_COMPGEN(0x008e9834, "const t_abstract_resource_cache_data<t_combat_header_table>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43974
DATA_CHS_1_1_COMPGEN(0x008e984c, "const t_abstract_resource_cache_data<t_combat_header_table>::`vftable'{for `t_abstract_cache_data<t_combat_header_table>'}")

// confidence:A; rtti-name; map:43975
DATA_CHS_1_1_COMPGEN(0x008e981c, "const t_abstract_cache_data<t_combat_header_table>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_combat_header_table@@@@;bcd=5129c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50844
DATA_CHS_1_1_COMPGEN(0x009129c0, "t_abstract_cache<t_combat_header_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_header_table@@@@;vft=4e97d8;col=5129f0;td=5b2868;chd=5129e0;offset=0;cdOffset=0;validated-hierarchy; map:50845
DATA_CHS_1_1_COMPGEN(0x009129d8, "t_abstract_cache<t_combat_header_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_header_table@@@@;vft=4e97d8;col=5129f0;td=5b2868;chd=5129e0;offset=0;cdOffset=0;validated-hierarchy; map:50846
DATA_CHS_1_1_COMPGEN(0x009129e0, "t_abstract_cache<t_combat_header_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_header_table@@@@;vft=4e97d8;col=5129f0;td=5b2868;chd=5129e0;offset=0;cdOffset=0;validated-hierarchy; map:50847
DATA_CHS_1_1_COMPGEN(0x009129f0, "const t_abstract_cache<t_combat_header_table>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_combat_header_table@@@@;bcd=512970;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50848
DATA_CHS_1_1_COMPGEN(0x00912970, "t_pointer_cache<t_combat_header_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_header_table@@@@;vft=4e97e0;col=5129a8;td=5b2828;chd=512998;offset=0;cdOffset=0;validated-hierarchy; map:50849
DATA_CHS_1_1_COMPGEN(0x00912988, "t_pointer_cache<t_combat_header_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_header_table@@@@;vft=4e97e0;col=5129a8;td=5b2828;chd=512998;offset=0;cdOffset=0;validated-hierarchy; map:50850
DATA_CHS_1_1_COMPGEN(0x00912998, "t_pointer_cache<t_combat_header_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_header_table@@@@;vft=4e97e0;col=5129a8;td=5b2828;chd=512998;offset=0;cdOffset=0;validated-hierarchy; map:50851
DATA_CHS_1_1_COMPGEN(0x009129a8, "const t_pointer_cache<t_combat_header_table>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_header_table@@@@;vft=4e9804;col=512a08;td=5b2950;chd=512a78;offset=16;cdOffset=0;validated-hierarchy; map:50852
DATA_CHS_1_1_COMPGEN(0x00912a08, "const t_ptr_cache_data<t_combat_header_table>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_combat_header_table@@@@;bcd=512aa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50853
DATA_CHS_1_1_COMPGEN(0x00912aa0, "t_abstract_cache_data<t_combat_header_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_header_table@@@@;bcd=512a20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50854
DATA_CHS_1_1_COMPGEN(0x00912a20, "t_abstract_resource_cache_data<t_combat_header_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_combat_header_table@@@@;bcd=512a38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50855
DATA_CHS_1_1_COMPGEN(0x00912a38, "t_ptr_cache_data<t_combat_header_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_header_table@@@@;vft=4e9804;col=512a08;td=5b2950;chd=512a78;offset=16;cdOffset=0;validated-hierarchy; map:50856
DATA_CHS_1_1_COMPGEN(0x00912a50, "t_ptr_cache_data<t_combat_header_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_header_table@@@@;vft=4e9804;col=512a08;td=5b2950;chd=512a78;offset=16;cdOffset=0;validated-hierarchy; map:50857
DATA_CHS_1_1_COMPGEN(0x00912a78, "t_ptr_cache_data<t_combat_header_table>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50858
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_combat_header_table>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_header_table>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_header_table@@@@;vft=4e9834;col=512af8;td=5b2908;chd=512b38;offset=16;cdOffset=0;validated-hierarchy; map:50859
DATA_CHS_1_1_COMPGEN(0x00912af8, "const t_abstract_resource_cache_data<t_combat_header_table>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_header_table@@@@;vft=4e9834;col=512af8;td=5b2908;chd=512b38;offset=16;cdOffset=0;validated-hierarchy; map:50860
DATA_CHS_1_1_COMPGEN(0x00912b10, "t_abstract_resource_cache_data<t_combat_header_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_header_table@@@@;vft=4e9834;col=512af8;td=5b2908;chd=512b38;offset=16;cdOffset=0;validated-hierarchy; map:50861
DATA_CHS_1_1_COMPGEN(0x00912b38, "t_abstract_resource_cache_data<t_combat_header_table>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50862
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_combat_header_table>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_header_table>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_header_table@@@@;vft=4e981c;col=512ae0;td=5b2990;chd=512ad0;offset=0;cdOffset=0;validated-hierarchy; map:50863
DATA_CHS_1_1_COMPGEN(0x00912ab8, "t_abstract_cache_data<t_combat_header_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_header_table@@@@;vft=4e981c;col=512ae0;td=5b2990;chd=512ad0;offset=0;cdOffset=0;validated-hierarchy; map:50864
DATA_CHS_1_1_COMPGEN(0x00912ad0, "t_abstract_cache_data<t_combat_header_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_header_table@@@@;vft=4e981c;col=512ae0;td=5b2990;chd=512ad0;offset=0;cdOffset=0;validated-hierarchy; map:50865
DATA_CHS_1_1_COMPGEN(0x00912ae0, "const t_abstract_cache_data<t_combat_header_table>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_combat_header_table@@@@;td=5b2868;validated-header; map:58230
DATA_CHS_1_1_COMPGEN(0x009b2868, "t_abstract_cache<t_combat_header_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_combat_header_table@@@@;td=5b2828;validated-header; map:58231
DATA_CHS_1_1_COMPGEN(0x009b2828, "t_pointer_cache<t_combat_header_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_combat_header_table@@@@;td=5b2990;validated-header; map:58232
DATA_CHS_1_1_COMPGEN(0x009b2990, "t_abstract_cache_data<t_combat_header_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_header_table@@@@;td=5b2908;validated-header; map:58233
DATA_CHS_1_1_COMPGEN(0x009b2908, "t_abstract_resource_cache_data<t_combat_header_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_combat_header_table@@@@;td=5b2950;validated-header; map:58234
DATA_CHS_1_1_COMPGEN(0x009b2950, "t_ptr_cache_data<t_combat_header_table> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60120
DATA_CHS_1_1(0x009f3820)
t_enum_map<t_frequency_type> k_frequency_keyword_map; // Initial value unavailable.

} // anonymous namespace
