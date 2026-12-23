// abstract_adventure_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_adventure_map.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 136/446 (A:127 B:5 C:4); unaccounted 310; skipped std 390.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (422 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71437; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00404c20, 0x15, STATIC_INIT_DISPATCH, "abstract_adventure_map#1")

// name:C; dyninit; see ledger; map:71438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_adventure_map#1")

// name:C; dyninit; see ledger; map:71439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "abstract_adventure_map#2")

// name:C; dyninit; see ledger; map:71440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_adventure_map#2")

// name:C; dyninit; see ledger; map:71441
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_adventure_map#2")

// name:C; dyninit; see ledger; map:71442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "abstract_adventure_map#2")

// name:C; dyninit; see ledger; map:71443
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "abstract_adventure_map#3")

// name:C; dyninit; see ledger; map:71444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_adventure_map#3")

// name:C; dyninit; see ledger; map:71445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_adventure_map#3")

// name:C; dyninit; see ledger; map:71446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "abstract_adventure_map#3")

// confidence:C; dyninit-init; owner-conf-C; map:71447; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00404c40, 0x11, STATIC_INIT_DISPATCH, "abstract_adventure_map#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:71448; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00404c60, 0xd2, STATIC_CTOR, "abstract_adventure_map#4")

// name:C; dyninit; see ledger; map:71449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_adventure_map#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:71450; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00404d40, 0xa, STATIC_DTOR, "abstract_adventure_map#4")

namespace {

// name:A; map symbol; map:353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info& t_object_info_array::get(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; indexes three levels (id >> 12, (id & 0xfff) >> 6, id & 0x3f) to an 8-byte t_object_info without any copy-on-write split, so it is the const get; map:354
VA_CHS_1_1(0x00404d50, 0x30)
t_object_info const& t_object_info_array::get(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; pushes a new t_object_info, creating new inner vectors when count & 0xfff or & 0x3f is 0, increments the count and returns the last element; map:355
VA_CHS_1_1(0x00404d80, 0x213)
t_object_info& t_object_info_array::append_new()
{
    // Body unavailable.
}

// confidence:A; read; stores the rect's left/top, computes (width+3)/4 and (height+3)/4 and resizes the copy-on-write block vector to their product: resize; map:356
VA_CHS_1_1(0x00405050, 0x1dc)
void t_adventure_map_view_cell_grid::resize(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; grid get for a point, splits the copy-on-write vector and the 4x4 block before returning the 12-byte cell, so it is the non-const overload; map:357
VA_CHS_1_1(0x00405230, 0xa1)
t_adventure_map_view_cell& t_adventure_map_view_cell_grid::get(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell const& t_adventure_map_view_cell_grid::get(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int compute_vertex_light_helper(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_tile::add_intersecting_object_id(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_tile::remove_intersecting_object_id(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_adventure_map_view_cell::shadow_insert(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called on the cell returned by the grid get in unstamp_object_image: lower_bound of the id in the copy-on-write vector<int> at +8, erases it when found; map:363
VA_CHS_1_1(0x004052e0, 0x9b)
void t_adventure_map_view_cell::shadow_erase(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; no arguments: takes the default t_impl body (built from the default properties, grid and object array) and stores vftable t_abstract_adventure_map; map:364
VA_CHS_1_1(0x00405380, 0x155)
t_abstract_adventure_map::t_abstract_adventure_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_abstract_adventure_map(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_abstract_adventure_map(t_abstract_adventure_map::t_params const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_abstract_adventure_map(int arg_0, int arg_1, long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; fills size, levels and seed from the params, builds the tile and vertex row tables from two t_basic_isometric_map and resizes the view cell grids; map:368
VA_CHS_1_1(0x00405500, 0x33c)
void t_abstract_adventure_map::init(t_abstract_adventure_map::t_params const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_adventure_map and releases the t_impl body with object array, grids and properties; map:369
VA_CHS_1_1(0x004058a0, 0x14d)
t_abstract_adventure_map::~t_abstract_adventure_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map& t_abstract_adventure_map::operator=(t_abstract_adventure_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_apply_height_map_result t_abstract_adventure_map::apply_height_map(
    int arg_0,
    std::map<t_map_point_2d, int, std::less<t_map_point_2d>, std::allocator<int>> const& arg_1
)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:71451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// t_abstract_adventure_map::apply_height_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; copies every vertex height from the isometric map argument into the tile vertices, then compute_vertex_light for all and re-stamps objects whose height changed; map:372
VA_CHS_1_1(0x00405a10, 0x2a9)
void t_abstract_adventure_map::apply_height_map(t_isometric_vertex_map<int> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the first property field, which init sets from params.size and loops over as the row count; map:373
VA_CHS_1_1(0x00405cc0, 0xa)
int t_abstract_adventure_map::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; returns the second property field, which init sets from the level count and uses as size of the grid vector; map:374
VA_CHS_1_1(0x00405cd0, 0xa)
int t_abstract_adventure_map::get_num_levels() const
{
    // Body unavailable.
}

// confidence:A; read; returns the first int of the t_object_info of the id, the field apply_height_map rewrites with the new object height; map:375
VA_CHS_1_1(0x00405ce0, 0x33)
int t_abstract_adventure_map::get_object_height(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns [row].first of the row table at +0x18, which init fills from the tile map; map:376
VA_CHS_1_1(0x00405d20, 0x13)
int t_abstract_adventure_map::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns [row].second of the row table at +0x18, which init fills from the tile map; map:377
VA_CHS_1_1(0x00405d40, 0x14)
int t_abstract_adventure_map::get_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the property that init copies from the long seed of the params (+0x34); used by the terrain renderer; map:378
VA_CHS_1_1(0x00405d60, 0xa)
long t_abstract_adventure_map::get_terrain_random_seed() const
{
    // Body unavailable.
}

// confidence:A; read; returns four vertex pointers got through slot +0x38, the const get_tile_vertex (5e20 uses +0x34, which apply_height_map writes through); map:379
VA_CHS_1_1(0x00405d70, 0xa6)
t_quad<t_abstract_adventure_tile_vertex const&> t_abstract_adventure_map::get_tile_vertex_quad(
    t_level_map_point_2d arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; returns four vertex pointers got through slot +0x34, the non-const get_tile_vertex that apply_height_map writes through; map:380
VA_CHS_1_1(0x00405e20, 0xa6)
t_quad<t_abstract_adventure_tile_vertex&> t_abstract_adventure_map::get_tile_vertex_quad(
    t_level_map_point_2d arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns [row].first of the row table at +0x28, which init fills from the vertex map (size + 1 rows); map:381
VA_CHS_1_1(0x00405ed0, 0x13)
int t_abstract_adventure_map::get_vertex_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns [row].second of the row table at +0x28, which init fills from the vertex map; map:382
VA_CHS_1_1(0x00405ef0, 0x14)
int t_abstract_adventure_map::get_vertex_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; copies the property pair that init sets to size * 64 / 2 and size * 32 / 2 into the hidden point; map:383
VA_CHS_1_1(0x00405f10, 0x18)
t_screen_point t_abstract_adventure_map::get_view_size() const
{
    // Body unavailable.
}

// confidence:A; read; checks x in [0, size) and y against the tile row table at +0x18, no level test, so it is the t_map_point_2d overload; map:384
VA_CHS_1_1(0x00405f30, 0x38)
bool t_abstract_adventure_map::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; checks level (point+8) against the level count, then x < size and y against the tile row table at +0x18; map:385
VA_CHS_1_1(0x00405f70, 0x40)
bool t_abstract_adventure_map::is_valid(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adventure_map::is_vertex_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; checks the level, x <= size (one more than tiles) and y against the vertex row table at +0x28; map:387
VA_CHS_1_1(0x00405fb0, 0x40)
bool t_abstract_adventure_map::is_vertex_valid(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden result + two ints: inverts the isometric projection, doubles the screen coordinates, subtracts the view size and shifts by 7; map:388
VA_CHS_1_1(0x00405ff0, 0x5b)
t_map_point_2d t_abstract_adventure_map::get_map_point(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden result + map point: ((y - x) * 64 + width) / 2 and ((x - size + y) * 32 + height) / 2, the map to screen projection; map:389
VA_CHS_1_1(0x00406050, 0x4d)
t_screen_point t_abstract_adventure_map::get_screen_point(t_map_point_2d arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes level and a screen point by value, indexes grid[level] and returns the 12-byte cell without copy-on-write split, so the const overload; map:390
VA_CHS_1_1(0x004060a0, 0x83)
t_adventure_map_view_cell const& t_abstract_adventure_map::get_view_cell(
    int arg_0,
    t_screen_point arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; for grid[level] tests that the point's block column and index lie inside the block vector, returns bool; map:391
VA_CHS_1_1(0x00406130, 0x8f)
bool t_abstract_adventure_map::is_valid_view_cell(int arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 18: inserts the object id into the id vector of every footprint tile, then calls stamp_object_image; map:392
VA_CHS_1_1(0x004061c0, 0x2a3)
void t_abstract_adventure_map::stamp_object(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 19: calls unstamp_object_image, then erases the object id from the id vector of every footprint tile; map:393
VA_CHS_1_1(0x00406470, 0x175)
void t_abstract_adventure_map::unstamp_object(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; forwards the id to virtual slot 19 (unstamp_object); t_adventure_object::float_object calls it when it sets its floating flag, remove_object calls it as on_removing_object; shares its body with map 399; map:394
VA_CHS_1_1(0x004065f0, 0xd)
void t_abstract_adventure_map::on_floating_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_map::on_moving_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_map::on_object_moved(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the computed height and the next placement number in the t_object_info of the id (append_new for a new id), then calls stamp_object (+0x48); called by place_object; map:397
VA_CHS_1_1(0x00406600, 0xe7)
void t_abstract_adventure_map::on_object_placed(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_map::on_object_sunk(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_adventure_map::on_removing_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_abstract_adventure_map::compute_object_extent(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_abstract_adventure_map::compute_object_shadow_extent(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads the heights of the neighbouring vertices of the point and averages compute_edge_light results; map:402
VA_CHS_1_1(0x004066f0, 0x117)
int t_abstract_adventure_map::compute_vertex_light(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_abstract_adventure_map::get_object_placement_num(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell& t_abstract_adventure_map::get_view_cell(int arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the string at properties +0x48, the one 6840 assigns; map:405
VA_CHS_1_1(0x00406810, 0xa)
std::string const& t_abstract_adventure_map::get_map_description() const
{
    // Body unavailable.
}

// confidence:A; read; returns the int at properties +0x58, the one 69a0 stores; map:406
VA_CHS_1_1(0x00406820, 0xa)
t_difficulty t_abstract_adventure_map::get_map_difficulty() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the string at properties +0x38, the one the score dialog reads for the map name; map:407
VA_CHS_1_1(0x00406830, 0xa)
std::string const& t_abstract_adventure_map::get_map_name() const
{
    // Body unavailable.
}

// confidence:A; read; splits impl and properties, then assigns the argument to the string at +0x48, the field returned by get_map_description; map:408
VA_CHS_1_1(0x00406840, 0x15a)
void t_abstract_adventure_map::set_map_description(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; splits impl and properties, then stores the int argument at +0x58, the field returned by get_map_difficulty; map:409
VA_CHS_1_1(0x004069a0, 0x40)
void t_abstract_adventure_map::set_map_difficulty(t_difficulty arg_0)
{
    // Body unavailable.
}

// confidence:A; read; splits impl and properties, then assigns the argument to the string at +0x38, the field returned by get_map_name; map:410
VA_CHS_1_1(0x004069e0, 0x15a)
void t_abstract_adventure_map::set_map_name(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by stamp_object: inserts the id into the shadow vector of each 32-pixel cell and each subimage into the cell's subimage vector by depth; map:411
VA_CHS_1_1(0x00406b40, 0x598)
void t_abstract_adventure_map::stamp_object_image(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by unstamp_object: erases the (id, subimage) pairs from the cells and calls the cell's shadow_erase for the shadow rect; map:412
VA_CHS_1_1(0x00407200, 0x396)
void t_abstract_adventure_map::unstamp_object_image(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1, (object, level point): averages the vertex heights under the footprint, using a static mask vector for irregular ones; map:413
VA_CHS_1_1(0x004075a0, 0x33a)
int t_abstract_adventure_map::compute_height(
    t_abstract_adv_object const& arg_0,
    t_level_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:71452; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004078e0, 0x20)
// t_abstract_adventure_map::compute_height$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:414
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_under_fog_of_war(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; (map, player, object id): walks the footprint tiles and returns false as soon as a tile's visibility is 2; map:415
VA_CHS_1_1(0x00407900, 0x11e)
bool is_under_fog_of_war(t_abstract_adventure_map const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; (map, player, level point, size): walks the tiles and returns false as soon as a tile's visibility is not 0, so it tests the shroud; map:416
VA_CHS_1_1(0x00407a20, 0xfd)
bool is_under_shroud(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_under_shroud(t_abstract_adventure_map const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71453; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0040a050, 0x20)
// abstract_adventure_map$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71455; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0040a630, 0xd0)
// abstract_adventure_map$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit7
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit8
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71463; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0040abc0, 0x3f)
// abstract_adventure_map$tinit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit9
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit10
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71466; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0040acc0, 0x3f)
// abstract_adventure_map$tinit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit11
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_adventure_map$tatexit12
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info::t_object_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr::t_obj_info_vector_ptr()
{
    // Body unavailable.
}

// confidence:A; read; releases a copy-on-write vector body whose elements need no destruction (vector<t_object_info>); destroyed as a local of append_new and as element of 4ff0; map:420
VA_CHS_1_1(0x00404fa0, 0x42)
t_object_info_array::t_obj_info_vector_ptr::~t_obj_info_vector_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr::t_obj_info_vector_ptr_vector_ptr()
{
    // Body unavailable.
}

// confidence:A; read; releases a copy-on-write vector body after destroying each 4-byte element with ~t_obj_info_vector_ptr 4fa0; map:422
VA_CHS_1_1(0x00404ff0, 0x58)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr::~t_obj_info_vector_ptr_vector_ptr()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns +0xc minus +4 of a rectangle: bottom - top; create_controls adds the result to a y coordinate; map:423
VA_CHS_1_1(0x006383c0, 0x9)
int t_screen_rect::height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_screen_rect::width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_normalized(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point::t_screen_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:427
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_adventure_map)

// confidence:A; read; deleting dtor in slot 0 of t_abstract_adventure_map, calls 58a0; shares its body with map 427; map:428
VA_CHS_1_1_COMPGEN(0x004054e0, 0x1e, VECTOR_DELETING_DTOR, t_abstract_adventure_map)

// confidence:A; read; rows = [this+0x14]+8, returns field +8 of the 12-byte row entry; get_trigger_object tests column < result; map:429
VA_CHS_1_1(0x004c2590, 0x14)
int t_isometric_map_base_base::get_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; rows = [this+0x14]+8, returns field +4 of the 12-byte row entry; get_trigger_object tests column >= result; map:430
VA_CHS_1_1(0x004c25b0, 0x14)
int t_isometric_map_base_base::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; loads the string when the flag +0x10 is unset and returns this as string const &; not a t_bitmap_cursor, callers pass the result to dialogs and add_item; shares its body with map 432; map:431
VA_CHS_1_1(0x0049ec60, 0x13)
std::string const& t_external_string::operator std::string const&() const
{
    // Body unavailable.
}

// name:A; map symbol; map:432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_external_string::get() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell_grid::t_adventure_map_view_cell_grid(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<unsigned char>::~t_isometric_map<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<unsigned char>::~t_isometric_vertex_map<unsigned char>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; releases the copy-on-write vector of 4x4 cell blocks at +0xc of the grid; it is the local grid of init and the element dtor of the grid vector; map:436
VA_CHS_1_1(0x00405840, 0x5a)
t_adventure_map_view_cell_grid::~t_adventure_map_view_cell_grid()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_tile_vertex::get_light() const
{
    // Body unavailable.
}

// name:A; map symbol; map:438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile_vertex::set_height(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile_vertex::set_light(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d::t_map_point_2d(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds two 2-int points into a hidden result; fb2d0 adds the cell centre 0x9e6bd0 to a map point, t_actor_model::draw_to 27db0 adds screen points; shares its body with map 152; map:441
VA_CHS_1_1(0x004fbd50, 0x20)
t_map_point_2d operator+(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator+=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d operator-(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator-=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d::t_level_map_point_2d(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_adventure_tile::get_intersecting_object_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_adventure_tile::get_intersecting_object_id(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_object const& t_abstract_adventure_map::get_const_object(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_tile_vertex const& t_abstract_adventure_map::get_const_tile_vertex(
    t_level_map_point_2d arg_0
) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info& t_object_info_array::operator[](int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_apply_height_map_result::t_apply_height_map_result()
{
    // Body unavailable.
}

// name:A; map symbol; map:452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_apply_height_map_result::~t_apply_height_map_result()
{
    // Body unavailable.
}

// name:A; map symbol; map:453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<int, std::less<int>, std::allocator<int>>::~t_vector_set<int, std::less<int>, std::allocator<int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_apply_height_map_result::t_apply_height_map_result(
    t_abstract_adventure_map::t_apply_height_map_result const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::~t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>(
    t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d::t_level_map_point_2d()
{
    // Body unavailable.
}

// confidence:A; read; stores two zero ints and returns this; passed as element constructor for the point arrays in perform_action and the t_battlefield constructors; map:460
VA_CHS_1_1(0x005bdb80, 0x10)
t_map_point_2d::t_map_point_2d()
{
    // Body unavailable.
}

// name:A; map symbol; map:461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_isometric_map_base_base::get_size() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_object_info_array::get_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info const& t_object_info_array::operator[](int arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d::t_level_map_point_2d(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d convert_screen_point_to_map(t_screen_point arg_0, int arg_1, t_screen_point arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; free function with hidden result, map point in EDX, then tile height, view size by value and map size: projects to ((y - x) * 2h + w) / 2; map:466
VA_CHS_1_1(0x004071b0, 0x48)
t_screen_point convert_map_point_to_screen(
    t_map_point_2d const& arg_0,
    int arg_1,
    t_screen_point arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell_grid const& t_abstract_adventure_map::t_impl::get_view_cell_grid(int arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map_view_cell_grid::is_valid(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_tile_vertex::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d operator+(t_level_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d& t_level_map_point_2d::operator+=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell_grid& t_abstract_adventure_map::t_impl::get_view_cell_grid(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info::t_object_subimage_info(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info* t_adventure_map_view_cell::object_subimage_begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info* t_adventure_map_view_cell::object_subimage_end()
{
    // Body unavailable.
}

// name:A; map symbol; map:476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info* t_adventure_map_view_cell::object_subimage_insert(
    t_adventure_map_view_cell::t_object_subimage_info* arg_0,
    t_adventure_map_view_cell::t_object_subimage_info arg_1
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect to_view_cell_coordinates(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_object_subimage_info* t_adventure_map_view_cell::object_subimage_erase(
    t_adventure_map_view_cell::t_object_subimage_info* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>> const& t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>> const* t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::get_const(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>>& t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::operator*()
{
    // Body unavailable.
}

// name:A; map symbol; map:483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>> const& t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>> const* t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>(
    std::less<t_map_point_2d> const& arg_0,
    std::allocator<t_map_point_2d> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const* t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const* t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl const* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::get_const(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl& t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::operator*()
{
    // Body unavailable.
}

// name:A; map symbol; map:506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl const& t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::operator->()
{
    // Body unavailable.
}

// name:A; map symbol; map:508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl const* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info, std::allocator<t_object_info>>& t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info, std::allocator<t_object_info>> const& t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>& t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>> const& t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>& t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>> const& t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>& t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>> const& t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>* t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>> const* t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>& t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4> const& t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_adventure_map_view_cell, 4>& t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::operator[](
    unsigned int arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_adventure_map_view_cell, 4> const& t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::operator[](
    unsigned int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell& t_static_vector<t_adventure_map_view_cell, 4>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell const& t_static_vector<t_adventure_map_view_cell, 4>::operator[](
    unsigned int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties& t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties const* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>& t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>> const& t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, unsigned char>::~t_basic_isometric_map<t_isometric_tile_map_base, unsigned char>(

)
{
    // Body unavailable.
}

// confidence:A; read; drops the shared row table at this+0x14 and frees it with its vector at zero; run on the map base after the cell vector in both tree erases, and unwound as base by the tile (9a30) and vertex (9c50) t_basic_isometric_map constructors; shares its body with map 560,563; map:559
VA_CHS_1_1(0x00502fc0, 0x44)
t_isometric_tile_map_base::~t_isometric_tile_map_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map_base_base::~t_isometric_map_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, unsigned char>::~t_basic_isometric_map<t_isometric_vertex_map_base, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map_base::~t_isometric_vertex_map_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<int, std::less<int>, std::allocator<int>>::t_vector_set<int, std::less<int>, std::allocator<int>>(
    std::less<int> const& arg_0,
    std::allocator<int> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::end() const
{
    // Body unavailable.
}

// name:A; map symbol; map:574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>> const* t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>> const* t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl const* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info, std::allocator<t_object_info>> const* t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>> const* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>> const* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>> const* t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4> const* t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_adventure_map_view_cell, 4>* t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::begin(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_adventure_map_view_cell, 4> const* t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell* t_static_vector<t_adventure_map_view_cell, 4>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell const* t_static_vector<t_adventure_map_view_cell, 4>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties const* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>> const* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::get(

) const
{
    // Body unavailable.
}

// confidence:A; read; compares two integer pairs, first by [0] then by [1], and returns less-than as bool: operator< for t_map_point_2d; map:652
VA_CHS_1_1(0x004059f0, 0x20)
bool operator<(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::~t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with the vector<int> split 9000 when shared, returns body + 4; map:769
VA_CHS_1_1(0x004088d0, 0x18)
std::vector<int, std::allocator<int>>* t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::get()
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with the t_object_subimage_info vector split 90c0 when shared, returns body + 4; map:770
VA_CHS_1_1(0x004088f0, 0x18)
std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const* t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::erase(
    t_map_point_2d const* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_map_point_2d const*, bool> t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::insert(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>(
    t_copy_on_write_ptr<t_abstract_adventure_map::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::~t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with the t_impl split 9180 when shared, returns body + 4; init calls it first; map:776
VA_CHS_1_1(0x00408910, 0x18)
t_abstract_adventure_map::t_impl* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::get()
{
    // Body unavailable.
}

// name:A; map symbol; map:777
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>& t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::operator=(
    t_copy_on_write_ptr<t_abstract_adventure_map::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_abstract_adventure_tile_vertex const&>::t_quad<t_abstract_adventure_tile_vertex const&>(
    t_abstract_adventure_tile_vertex const& arg_0,
    t_abstract_adventure_tile_vertex const& arg_1,
    t_abstract_adventure_tile_vertex const& arg_2,
    t_abstract_adventure_tile_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::~t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info, std::allocator<t_object_info>>* t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::~t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::get(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with 9490 (vector of t_obj_info_vector_ptr_vector_ptr) when shared, returns body + 4; first call of append_new; map:785
VA_CHS_1_1(0x00408930, 0x18)
std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases a copy-on-write body with 8d80, the dtor of the vector of 4x4 block pointers; local of init; map:787
VA_CHS_1_1(0x00408950, 0x25)
t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::~t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>* t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases a copy-on-write body with 8de0, the dtor of the 4x4 t_static_vector body; element dtor of the block vector; map:790
VA_CHS_1_1(0x00408980, 0x25)
t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::~t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>* t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::get(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with the t_properties split 9780 when shared, returns body + 4; init fills the properties through it; map:794
VA_CHS_1_1(0x004089b0, 0x18)
t_abstract_adventure_map::t_impl::t_properties* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::get(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-on-write get(): splits with the grid vector split 9960 when shared, returns body + 4; map:795
VA_CHS_1_1(0x004089d0, 0x18)
std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<unsigned char>::t_isometric_map<unsigned char>(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<unsigned char>::t_isometric_vertex_map<unsigned char>(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; signed binary search, then vector<int>::insert 2f4660 and a pair with bool at +4; called by record_if_animating on the int set; map:798
VA_CHS_1_1(0x0071af50, 0xa1)
std::pair<int const*, bool> t_vector_set<int, std::less<int>, std::allocator<int>>::insert(int const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const& t_basic_isometric_map<t_isometric_vertex_map_base, int>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; returns the first int of the 12-byte row record [row] in the shared row vector (+0x14 -> +8); callers add column and level * size to index tiles, row start and end being separate fields; map:802
VA_CHS_1_1(0x004368e0, 0x13)
int t_isometric_map_base_base::get_row_offset(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_basic_isometric_map<t_isometric_vertex_map_base, int>::get_levels() const
{
    // Body unavailable.
}

// name:A; map symbol; map:804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_vertex_map_base, int>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; 0 <= row < size at +0 and row start <= column < row end from the table at +0x14, for a 2d point; map:805
VA_CHS_1_1(0x004c6360, 0x3d)
bool t_isometric_map_base_base::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_abstract_adventure_tile_vertex&>::t_quad<t_abstract_adventure_tile_vertex&>(
    t_abstract_adventure_tile_vertex& arg_0,
    t_abstract_adventure_tile_vertex& arg_1,
    t_abstract_adventure_tile_vertex& arg_2,
    t_abstract_adventure_tile_vertex& arg_3
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_under_fog_of_war_helper(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3,
    t_test_visible arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_test_visible::operator()(t_tile_visibility arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_under_fog_of_war_helper(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    t_level_map_point_2d const& arg_2,
    t_map_point_2d const& arg_3,
    t_test_explored arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_test_explored::operator()(t_tile_visibility arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns its second stack argument and nothing else, cdecl; the element copy loops of 104e10, 104f50, 1051e0 and 105310 call it with (size, place) before each cell copy: placement operator new; map:835
VA_CHS_1_1(0x00504f40, 0x5)
void* operator new(unsigned int arg_0, void* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void operator delete(void* arg_0, void* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:870
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>")

// name:A; map symbol; map:871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl>")

// confidence:A; read; scalar deleting dtor of the copy-on-write body whose dtor only frees the vector storage; append_new and 8580 call it for t_obj_info_vector_ptr elements; map:872
VA_CHS_1_1_COMPGEN(0x00408ac0, 0x1e, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>")

// confidence:A; read; scalar deleting dtor of a copy-on-write body, calls 8cc0 (dtor of the vector<t_obj_info_vector_ptr> body); map:873
VA_CHS_1_1_COMPGEN(0x00408ae0, 0x1e, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>")

// name:A; map symbol; map:874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>")

// confidence:A; read; scalar deleting dtor of a copy-on-write body, calls 8de0 (dtor of the 4x4 t_static_vector body); map:875
VA_CHS_1_1_COMPGEN(0x00408b00, 0x1e, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>")

namespace {

// name:A; map symbol; map:876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell_grid& t_adventure_map_view_cell_grid::operator=(
    t_adventure_map_view_cell_grid const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr& t_object_info_array::t_obj_info_vector_ptr_vector_ptr::operator=(
    t_object_info_array::t_obj_info_vector_ptr_vector_ptr const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr& t_object_info_array::t_obj_info_vector_ptr::operator=(
    t_object_info_array::t_obj_info_vector_ptr const& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:879
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>")

namespace {

// name:A; map symbol; map:880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell_grid::t_adventure_map_view_cell_grid(t_adventure_map_view_cell_grid const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; scalar deleting dtor that calls the grid dtor 5840; map:881
VA_CHS_1_1_COMPGEN(0x00408ca0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_map_view_cell_grid)

namespace {

// name:A; map symbol; map:882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr::t_obj_info_vector_ptr_vector_ptr(
    t_object_info_array::t_obj_info_vector_ptr_vector_ptr const& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_object_info_array::t_obj_info_vector_ptr_vector_ptr)

namespace {

// name:A; map symbol; map:884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr::t_obj_info_vector_ptr(
    t_object_info_array::t_obj_info_vector_ptr const& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_object_info_array::t_obj_info_vector_ptr)

// name:A; map symbol; map:886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::~t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; destroys the copy-on-write body of t_impl: object array at +0x14, grid vector at +0xc, properties at +8; called for the default body in a890; map:887
VA_CHS_1_1(0x00408b20, 0x16b)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl>::~t_body<t_abstract_adventure_map::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>::~t_body<std::vector<t_object_info, std::allocator<t_object_info>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; body dtor for a vector whose elements point to vector<t_object_info> bodies (18cf0): vector<t_obj_info_vector_ptr>; map:889
VA_CHS_1_1(0x00408cc0, 0x55)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::~t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; body dtor for a vector whose elements point to 4x4 cell block bodies (9ec0 destroys 16 cells); map:890
VA_CHS_1_1(0x00408d80, 0x56)
copy_on_write_ptr_details::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::~t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; body dtor for the 4x4 t_static_vector: destroys 16 cells of 12 bytes at +4..+0xc4, storing vftable t_adventure_map_view_cell; map:891
VA_CHS_1_1(0x00408de0, 0x171)
copy_on_write_ptr_details::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::~t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::~t_impl()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::~t_object_info_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr_vector_ptr::~t_obj_info_vector_ptr_vector_ptr_vector_ptr(

)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::~t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>")

// confidence:A; read; body dtor for a vector whose elements point to vector<t_obj_info_vector_ptr> bodies (8cc0): vector<t_obj_info_vector_ptr_vector_ptr>; map:897
VA_CHS_1_1(0x00408d20, 0x55)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::~t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<t_map_point_2d> t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::key_comp(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<int> t_vector_set<int, std::less<int>, std::allocator<int>>::key_comp() const
{
    // Body unavailable.
}

// confidence:A; read; split of a copy-on-write vector of 4-byte plain values; called on the id vectors by stamp_object, unstamp_object and shadow_erase; map:917
VA_CHS_1_1(0x00409000, 0xb4)
void t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::split()
{
    // Body unavailable.
}

// confidence:A; read; split of a copy-on-write vector of 8-byte plain pairs; called on the cell's subimage vector by stamp_object_image; map:918
VA_CHS_1_1(0x004090c0, 0xba)
void t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::split(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const* t_vector_set<t_map_point_2d, std::less<t_map_point_2d>, std::allocator<t_map_point_2d>>::lower_bound(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl>* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; split of the t_impl body (0x18 bytes): copies the placement counter and object count, shares three copy-on-write members; map:921
VA_CHS_1_1(0x00409180, 0x62)
void t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>(
    t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a copy-on-write pointer, releasing the old body with 18cf0; used by the t_obj_info_vector_ptr vector insert 8580; map:923
VA_CHS_1_1(0x004091f0, 0x3e)
t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>& t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::operator=(
    t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; creates the static default body with an empty vector in a1df28; append_new inserts it as new t_obj_info_vector_ptr; map:924
VA_CHS_1_1(0x00409230, 0x4a)
copy_on_write_ptr_details::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>* t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; split of a copy-on-write vector of 8-byte pairs; append_new, on_object_placed and apply_height_map call it on the innermost object info level; map:925
VA_CHS_1_1(0x00409280, 0xba)
void t_copy_on_write_ptr<std::vector<t_object_info, std::allocator<t_object_info>>>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(
    t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a copy-on-write pointer, releasing the old body with 8cc0 (vector<t_obj_info_vector_ptr>); used by insert 82e0; map:927
VA_CHS_1_1(0x00409340, 0x3e)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>& t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::operator=(
    t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; creates the static default body with an empty vector in a1df10; append_new inserts it as new t_obj_info_vector_ptr_vector_ptr; map:928
VA_CHS_1_1(0x00409380, 0x4a)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; split of a vector of copy-on-write pointers (refcount incremented per element); called on the second object info level by append_new; map:929
VA_CHS_1_1(0x004093d0, 0xb6)
void t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::split(

)
{
    // Body unavailable.
}

// confidence:A; read; split of a vector of copy-on-write pointers; called on the object array itself by get() 8930 and on_object_placed; map:930
VA_CHS_1_1(0x00409490, 0xb6)
void t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::split(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(
    t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a copy-on-write pointer, releasing the old body with 8d80 (vector of 4x4 block pointers); used by the grid vector insert 7f50; map:932
VA_CHS_1_1(0x00409550, 0x3e)
t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>& t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::operator=(
    t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; creates the static default body with an empty vector in a1df0c; init uses it for the block vector of a new grid; map:933
VA_CHS_1_1(0x00409590, 0x4a)
copy_on_write_ptr_details::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>* t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; split of a vector of copy-on-write pointers; called by the grid get on the block vector at grid+0xc; map:934
VA_CHS_1_1(0x004095e0, 0xb6)
void t_copy_on_write_ptr<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::split(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(
    t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a copy-on-write pointer, releasing the old body with 8de0 (4x4 t_static_vector); used by the grid resize; map:936
VA_CHS_1_1(0x004096a0, 0x3e)
t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>& t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::operator=(
    t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>* t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; split of the 0xc4-byte body, copying the 4x4 t_static_vector with a250; map:938
VA_CHS_1_1(0x004096e0, 0x6b)
void t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::split()
{
    // Body unavailable.
}

// confidence:A; read; releases the copy-on-write properties body with a070; destroyed at t_impl +4 on unwind; map:942
VA_CHS_1_1(0x00409750, 0x25)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::~t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>(

)
{
    // Body unavailable.
}

// confidence:A; read; split of the 0x5c-byte properties body: five ints, two row vectors, seed, two strings and the difficulty; map:943
VA_CHS_1_1(0x00409780, 0x1ad)
void t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::split()
{
    // Body unavailable.
}

// confidence:A; read; releases a copy-on-write body with a110 (vector of grids); destroyed at t_impl +8 on unwind; map:944
VA_CHS_1_1(0x00409930, 0x25)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::~t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; split of a vector of 16-byte grids, each copied as three ints plus a shared copy-on-write pointer; map:945
VA_CHS_1_1(0x00409960, 0xcb)
void t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::split(

)
{
    // Body unavailable.
}

// confidence:A; read; base ctor, default uchar at +0x1c, vector at +0x20, t_isometric_tile_map_base::initialize 2e7c80, then the vector resize inlined; map:946
VA_CHS_1_1(0x00409a30, 0x21b)
t_basic_isometric_map<t_isometric_tile_map_base, unsigned char>::t_basic_isometric_map<t_isometric_tile_map_base, unsigned char>(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; only calls t_isometric_map_base_base::t_isometric_map_base_base and returns this; mark_circles uses it for its local tile map of bool, 16d430 for a map member of t_battlefield_terrain_map::t_impl; shares its body with map 949; map:947
VA_CHS_1_1(0x004fd970, 0xc)
t_isometric_tile_map_base::t_isometric_tile_map_base()
{
    // Body unavailable.
}

// confidence:A; read; same shape as 9a30 but calls t_isometric_vertex_map_base::initialize 2e7cf0; map:948
VA_CHS_1_1(0x00409c50, 0x21b)
t_basic_isometric_map<t_isometric_vertex_map_base, unsigned char>::t_basic_isometric_map<t_isometric_vertex_map_base, unsigned char>(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map_base::t_isometric_vertex_map_base()
{
    // Body unavailable.
}

// confidence:A; read; member function: binary search over the ints between this+4 and this+8 for *param, returns the position; vector begin/end of a t_vector_set<int>; map:950
VA_CHS_1_1(0x00409e70, 0x43)
int const* t_vector_set<int, std::less<int>, std::allocator<int>>::lower_bound(int const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; destroys four 0x30-byte rows backwards from +0xc0, each with the t_adventure_map_view_cell row dtor inlined; called by 8d80 on body+4 of a cell block; map:951
VA_CHS_1_1(0x00409ec0, 0x181)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::~t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl::t_properties>")

// name:A; map symbol; map:957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>")

// name:A; map symbol; map:958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_static_vector<t_adventure_map_view_cell, 4>")

// confidence:A; read; destroys strings at +0x48 and +0x38 and vectors at +0x24 and +0x14, all 4 above the offsets of the t_properties ctor ab70, so this is the refcounted body; map:959
VA_CHS_1_1(0x0040a070, 0x94)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl::t_properties>::~t_body<t_abstract_adventure_map::t_impl::t_properties>(

)
{
    // Body unavailable.
}

// confidence:A; read; 16-byte elements between +8 and +0xc, each releasing a cell block vector body through +0xc with 8d80; begin at +8 means refcounted body, not the vector; map:960
VA_CHS_1_1(0x0040a110, 0x57)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::~t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties::~t_properties()
{
    // Body unavailable.
}

// name:A; map symbol; map:963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_adventure_map_view_cell, 4>* t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::end(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<int, std::allocator<int>>>::t_body<std::vector<int, std::allocator<int>>>(
    std::vector<int, std::allocator<int>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(
    std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl>::t_body<t_abstract_adventure_map::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl>::t_body<t_abstract_adventure_map::t_impl>(
    t_abstract_adventure_map::t_impl const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; sets the refcount to 1 and copies a vector of 8-byte elements; append_new 4d80 passes its new vector<t_object_info>; map:971
VA_CHS_1_1(0x0040a170, 0x70)
copy_on_write_ptr_details::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>::t_body<std::vector<t_object_info, std::allocator<t_object_info>>>(
    std::vector<t_object_info, std::allocator<t_object_info>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(
    std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(
    std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::t_body<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(
    std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::t_body<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(
    t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl::t_properties>::t_body<t_abstract_adventure_map::t_impl::t_properties>(
    t_abstract_adventure_map::t_impl::t_properties const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(
    std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_impl()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_object_info_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr_vector_ptr::t_obj_info_vector_ptr_vector_ptr_vector_ptr(

)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>* t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::t_body<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_impl(t_abstract_adventure_map::t_impl const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adventure_map::t_impl::t_properties::t_properties(
    t_abstract_adventure_map::t_impl::t_properties const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_object_info_array(t_object_info_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_info_array::t_obj_info_vector_ptr_vector_ptr_vector_ptr::t_obj_info_vector_ptr_vector_ptr_vector_ptr(
    t_object_info_array::t_obj_info_vector_ptr_vector_ptr_vector_ptr const& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(
    t_copy_on_write_ptr<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>(
    t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(
    t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, unsigned char>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_vertex_map_base, unsigned char>::initialize(
    int arg_0,
    int arg_1,
    int arg_2,
    unsigned char const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; copy-constructs four 0x30-byte rows with a930, unwinds with the row dtor a570; called by the cell block split 96e0; map:1024
VA_CHS_1_1(0x0040a250, 0x190)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>(
    t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; default-constructs four 0x30-byte rows with a9c0; the grid resize 5050 builds the default cell block with it; map:1025
VA_CHS_1_1(0x0040a3e0, 0x181)
t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>::t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>(

)
{
    // Body unavailable.
}

// confidence:A; read; destroys the cells at +0xc..+0x30 backwards through slot 0 and the cell at +0 inline: one row of four cells; ~t_adventure_map_view_cell alone is 8f60; map:1026
VA_CHS_1_1(0x0040a570, 0xbc)
t_static_vector<t_adventure_map_view_cell, 4>::~t_static_vector<t_adventure_map_view_cell, 4>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_adventure_map_view_cell and releases the two copy-on-write vectors at +8 and +4; called by the deleting dtor 8fe0; map:1027
VA_CHS_1_1(0x00408f60, 0x77)
t_adventure_map_view_cell::~t_adventure_map_view_cell()
{
    // Body unavailable.
}

// name:A; map symbol; map:1028
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_map_view_cell)

// confidence:A; read; deleting dtor in slot 0 of t_adventure_map_view_cell, calls 8f60; not a refcounted body; shares its body with map 1028; map:1029
VA_CHS_1_1_COMPGEN(0x00408fe0, 0x1e, VECTOR_DELETING_DTOR, t_adventure_map_view_cell)

// name:A; map symbol; map:1030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::~t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::~t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<int, std::allocator<int>>>")

// name:A; map symbol; map:1033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>")

// name:A; map symbol; map:1034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<int, std::allocator<int>>>::~t_body<std::vector<int, std::allocator<int>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::~t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(

)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:1037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::g_default_body_ref")

// name:A; dyninit; see ledger; map:1038
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::g_default_body_ref")

// name:C; dyninit; see ledger; map:1039
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_object_info@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_obj_info_vector_ptr@t_object_info_array@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_obj_info_vector_ptr_vector_ptr@t_object_info_array@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1042
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@V?$t_copy_on_write_ptr@V?$t_static_vector@V?$t_static_vector@Vt_adventure_map_view_cell@@")

// name:C; dyninit; see ledger; map:1043
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$t_static_vector@V?$t_static_vector@Vt_adventure_map_view_cell@@")

// name:C; dyninit; see ledger; map:1044
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$t_static_vector@V?$t_static_vector@Vt_adventure_map_view_cell@@")

// name:C; dyninit; see ledger; map:1045
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@V?$t_copy_on_write_ptr@V?$t_static_vector@V?$t_static_vector@Vt_adventure_map_view_cell@@")

// name:C; dyninit; see ledger; map:1046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_obj_info_vector_ptr_vector_ptr@t_object_info_array@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1047
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_obj_info_vector_ptr@t_object_info_array@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1048
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_object_info@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:A; dyninit; see ledger; map:1049
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<t_abstract_adventure_map::t_impl>::g_default_body_ref")

// name:A; dyninit; see ledger; map:1050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::g_default_body_ref")

// name:A; map symbol; map:1052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell* t_static_vector<t_adventure_map_view_cell, 4>::end()
{
    // Body unavailable.
}

// name:A; map symbol; map:1071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl::t_properties>* t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1072
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; copies the first 12-byte cell, then loops up to +0x30 copying three more: the copy ctor of a row of four cells, called on 0x30-byte strides by a250; map:1074
VA_CHS_1_1(0x0040a930, 0x8a)
t_static_vector<t_adventure_map_view_cell, 4>::t_static_vector<t_adventure_map_view_cell, 4>(
    t_static_vector<t_adventure_map_view_cell, 4> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; builds a cell from two default bodies (a1def8, a1defc), stores vftable t_adventure_map_view_cell, then loops up to +0x30: default ctor of a row of four cells; map:1075
VA_CHS_1_1(0x0040a9c0, 0x1a1)
t_static_vector<t_adventure_map_view_cell, 4>::t_static_vector<t_adventure_map_view_cell, 4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>::~t_default_body_ref<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>::~t_default_body_ref<std::vector<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>, std::allocator<t_copy_on_write_ptr<t_static_vector<t_static_vector<t_adventure_map_view_cell, 4>, 4>>>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>::~t_default_body_ref<std::vector<t_object_info_array::t_obj_info_vector_ptr_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>::~t_default_body_ref<std::vector<t_object_info_array::t_obj_info_vector_ptr, std::allocator<t_object_info_array::t_obj_info_vector_ptr>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_object_info, std::allocator<t_object_info>>>::~t_default_body_ref<std::vector<t_object_info, std::allocator<t_object_info>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<t_abstract_adventure_map::t_impl>::~t_default_body_ref<t_abstract_adventure_map::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<t_abstract_tile::t_transition_info>::~t_default_body_ref<t_abstract_tile::t_transition_info>(

)
{
    // Body unavailable.
}

// confidence:A; read; calls 4023f0 (destructor of the refcounted body with the two transition vectors), deletes on bit 0, returns this; used where the t_transition_info body reaches refcount zero; map:1083
VA_CHS_1_1_COMPGEN(0x004136f0, 0x1e, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<t_abstract_tile::t_transition_info>")

// name:A; map symbol; map:1084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_tile::t_transition_info>::~t_body<t_abstract_tile::t_transition_info>(

)
{
    // Body unavailable.
}

// confidence:A; read; frees the vectors at +4 and +0x14 and zeroes them; swap_transition_vectors calls it with body+4, that is on the t_transition_info itself; map:1085
VA_CHS_1_1(0x00413710, 0x3a)
t_abstract_tile::t_transition_info::~t_transition_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:1099
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_adventure_map_view_cell(t_adventure_map_view_cell const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map_view_cell::t_adventure_map_view_cell()
{
    // Body unavailable.
}

// name:A; map symbol; map:1101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_adventure_map::t_impl::t_properties>::t_body<t_abstract_adventure_map::t_impl::t_properties>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::t_body<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; zeroes two vectors at +0x10 and +0x20 and two strings at +0x34 and +0x44; ctor 5380 calls it for the default properties body a1df18; map:1103
VA_CHS_1_1(0x0040ab70, 0x4d)
t_abstract_adventure_map::t_impl::t_properties::t_properties()
{
    // Body unavailable.
}

// name:A; map symbol; map:1108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(
    t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>(
    t_copy_on_write_ptr<std::vector<int, std::allocator<int>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1111
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>(

)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:1112
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::g_default_body_ref")

// name:C; dyninit; see ledger; map:1113
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_adventure_map_view_cell_grid@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:C; dyninit; see ledger; map:1114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_adventure_map_view_cell_grid@?%C:\\work\\game\\abstract_adventure_map.cpp23622840@@")

// name:A; dyninit; see ledger; map:1115
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<t_abstract_adventure_map::t_impl::t_properties>::g_default_body_ref")

// name:A; map symbol; map:1119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>* t_copy_on_write_ptr<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<int, std::allocator<int>>>* t_copy_on_write_ptr<std::vector<int, std::allocator<int>>>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>::~t_default_body_ref<std::vector<t_adventure_map_view_cell_grid, std::allocator<t_adventure_map_view_cell_grid>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<t_abstract_adventure_map::t_impl::t_properties>::~t_default_body_ref<t_abstract_adventure_map::t_impl::t_properties>(

)
{
    // Body unavailable.
}

// confidence:A; read; refcount 1 and an empty vector; a9c0 stores it in the two cell default bodies, append_new in the t_object_info one, ctor 5380 in the object array one; shares its body with map 1124,970,986; map:1123
VA_CHS_1_1(0x0040aca0, 0x1d)
copy_on_write_ptr_details::t_body<std::vector<int, std::allocator<int>>>::t_body<std::vector<int, std::allocator<int>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::t_body<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(

)
{
    // Body unavailable.
}

// name:C; dyninit; see ledger; map:1126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_object_subimage_info@t_adventure_map_view_cell@@")

// name:C; dyninit; see ledger; map:1127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@HV?$allocator@H@std@@@")

// name:C; dyninit; see ledger; map:1128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@HV?$allocator@H@std@@@")

// name:C; dyninit; see ledger; map:1129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_object_subimage_info@t_adventure_map_view_cell@@")

// name:A; map symbol; map:1130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<int, std::allocator<int>>>::~t_default_body_ref<std::vector<int, std::allocator<int>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>::~t_default_body_ref<std::vector<t_adventure_map_view_cell::t_object_subimage_info, std::allocator<t_adventure_map_view_cell::t_object_subimage_info>>>(

)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:42499
DATA_CHS_1_1_COMPGEN(0x008d85cc, "const t_abstract_adventure_map::`vftable'")

// confidence:A; rtti-name; map:42500
DATA_CHS_1_1_COMPGEN(0x008d8620, "const t_adventure_map_view_cell::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adventure_map@@;bcd=5009d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47323
DATA_CHS_1_1_COMPGEN(0x009009d0, "t_abstract_adventure_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_adventure_map@@;vft=4d85cc;col=500a00;td=59e3c0;chd=5009f0;offset=0;cdOffset=0;validated-hierarchy; map:47324
DATA_CHS_1_1_COMPGEN(0x009009e8, "t_abstract_adventure_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_adventure_map@@;vft=4d85cc;col=500a00;td=59e3c0;chd=5009f0;offset=0;cdOffset=0;validated-hierarchy; map:47325
DATA_CHS_1_1_COMPGEN(0x009009f0, "t_abstract_adventure_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_adventure_map@@;vft=4d85cc;col=500a00;td=59e3c0;chd=5009f0;offset=0;cdOffset=0;validated-hierarchy; map:47326
DATA_CHS_1_1_COMPGEN(0x00900a00, "const t_abstract_adventure_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_map_view_cell@@;bcd=500a18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47327
DATA_CHS_1_1_COMPGEN(0x00900a18, "t_adventure_map_view_cell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_map_view_cell@@;vft=4d8620;col=500a48;td=59e3e8;chd=500a38;offset=0;cdOffset=0;validated-hierarchy; map:47328
DATA_CHS_1_1_COMPGEN(0x00900a30, "t_adventure_map_view_cell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_map_view_cell@@;vft=4d8620;col=500a48;td=59e3e8;chd=500a38;offset=0;cdOffset=0;validated-hierarchy; map:47329
DATA_CHS_1_1_COMPGEN(0x00900a38, "t_adventure_map_view_cell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_map_view_cell@@;vft=4d8620;col=500a48;td=59e3e8;chd=500a38;offset=0;cdOffset=0;validated-hierarchy; map:47330
DATA_CHS_1_1_COMPGEN(0x00900a48, "const t_adventure_map_view_cell::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_adventure_map@@;td=59e3c0;validated-header; map:57281
DATA_CHS_1_1_COMPGEN(0x0099e3c0, "t_abstract_adventure_map `RTTI Type Descriptor'")

// name:A; map symbol; map:57282
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "row >= 0&& row < m_size")

// name:A; map symbol; map:57283
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\isometric_map.h")

// name:A; map symbol; map:57284
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_height >= 0&& new_height <=...")

// name:A; map symbol; map:57285
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_tile.h")

// name:A; map symbol; map:57286
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "arg >= 0&& arg < get_intersecti...")

// name:A; map symbol; map:57287
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_adventure_...")

// name:A; map symbol; map:57288
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.level >= 0&& point.level ...")

// name:A; map symbol; map:57289
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.row >= 0&& point.row < ge...")

// name:A; map symbol; map:57290
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "team_num >= 0")

// name:A; map symbol; map:57291
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_adventure_...")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_map_view_cell@@;td=59e3e8;validated-header; map:57292
DATA_CHS_1_1_COMPGEN(0x0099e3e8, "t_adventure_map_view_cell `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:59921
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, int>, std::map<int, int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>::_Node*std::_Tree<int, std::pair<int const, int>, std::map<int, int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:59923
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_map_point_2d, std::pair<t_map_point_2d const, int>, std::map<t_map_point_2d, int, std::less<t_map_point_2d>, std::allocator<int>>::_Kfn, std::less<t_map_point_2d>, std::allocator<int>>::_Node*std::_Tree<t_map_point_2d, std::pair<t_map_point_2d const, int>, std::map<t_map_point_2d, int, std::less<t_map_point_2d>, std::allocator<int>>::_Kfn, std::less<t_map_point_2d>, std::allocator<int>>::_Nil; // Initial value unavailable.
