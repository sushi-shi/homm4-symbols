// battlefield_terrain_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\battlefield_terrain_map.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 78/149 (A:67 B:5 C:6); unaccounted 71; skipped std 56.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (119 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69015; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d380, 0x15, STATIC_INIT_DISPATCH, "battlefield_terrain_map#1")

// name:C; dyninit; see ledger; map:69016
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#1")

// confidence:C; dyninit-init; owner-conf-C; map:69017; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d3a0, 0x15, STATIC_INIT_DISPATCH, "battlefield_terrain_map#2")

// name:C; dyninit; see ledger; map:69018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#2")

// confidence:C; dyninit-init; owner-conf-C; map:69019; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d3c0, 0x15, STATIC_INIT_DISPATCH, "battlefield_terrain_map#3")

// name:C; dyninit; see ledger; map:69020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#3")

// confidence:C; dyninit-init; owner-conf-C; map:69021; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d3e0, 0x15, STATIC_INIT_DISPATCH, "battlefield_terrain_map#4")

// name:C; dyninit; see ledger; map:69022
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#4")

// confidence:C; dyninit-init; owner-conf-C; map:69023; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d400, 0x10, STATIC_INIT_DISPATCH, "battlefield_terrain_map#5")

// name:C; dyninit; see ledger; map:69024
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#5")

// confidence:C; dyninit-init; owner-conf-C; map:69025; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d410, 0x15, STATIC_INIT_DISPATCH, "battlefield_terrain_map#6")

// name:C; dyninit; see ledger; map:69026
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_terrain_map#6")

// confidence:A; read; builds the 0x49c x 0x400 tile map at +4 with default tiles and the vertex map at +0x30 with compute_default_light, stores vftable t_impl and news a t_metatile_map(rand()) into +0x64; map:17601
VA_CHS_1_1(0x0056d430, 0x1b1)
t_battlefield_terrain_map::t_impl::t_impl()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17602
VA_CHS_1_1(0x0056d890, 0x16)
void t_battlefield_terrain_map::t_impl::get_size(int& arg_0, int& arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17603
VA_CHS_1_1(0x0056d8b0, 0x2f)
void t_battlefield_terrain_map::t_impl::get_row_bounds(int arg_0, int& arg_1, int& arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; writes the constant size 0x49c, 0x400 through the hidden pointer in ECX; the t_battlefield_window constructor and the terrain enumeration compare it with the bitmap size; map:17604
VA_CHS_1_1(0x0056d8e0, 0x10)
t_screen_point t_battlefield_terrain_map::get_view_size()
{
    // Body unavailable.
}

// confidence:A; read; constructor: zeroes the refcount, news the 0x68-byte t_impl into +8, stores vftable t_battlefield_terrain_map and returns this; map:17605
VA_CHS_1_1(0x0056d8f0, 0x71)
t_battlefield_terrain_map::t_battlefield_terrain_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:17606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map::t_battlefield_terrain_map(t_battlefield_terrain_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destructor called by the deleting dtor 16d970: stores vftable t_battlefield_terrain_map, destroys and frees the t_impl at +8, ends on vftable t_counted_object; map:17607
VA_CHS_1_1(0x0056d990, 0xd9)
t_battlefield_terrain_map::~t_battlefield_terrain_map()
{
    // Body unavailable.
}

// confidence:A; read; makes a t_transition_calculator and calls do_set_transitions with a t_terrain_map_adapter for every tile of every row; map:17608
VA_CHS_1_1(0x0056da70, 0xd1)
void t_battlefield_terrain_map::establish_transitions()
{
    // Body unavailable.
}

// confidence:A; read; returns t_impl+0x64, the shared t_metatile_map pointer the t_impl constructor stores there; map:17609
VA_CHS_1_1(0x0056db50, 0x7)
t_metatile_map const& t_battlefield_terrain_map::get_metatile_map() const
{
    // Body unavailable.
}

// confidence:A; read; hands the hidden result and the map point to the tile map base's point to screen conversion at 2e79e0 and returns the hidden pointer; map:17610
VA_CHS_1_1(0x0056db60, 0x1c)
t_screen_point t_battlefield_terrain_map::get_screen_point(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns t_impl+4, the size of the tile map; the vertex map's size would be at +0x30; map:17611
VA_CHS_1_1(0x0056db80, 0x7)
int t_battlefield_terrain_map::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17612
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield_terrain_map::get_vertex_size() const
{
    // Body unavailable.
}

// confidence:A; read; indexes the tile map at +4 by row and column and returns the address of an 8-byte tile; shares its body with map 17614; map:17613
VA_CHS_1_1(0x0056db90, 0x28)
t_battlefield_terrain_tile& t_battlefield_terrain_map::get_tile(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile const& t_battlefield_terrain_map::get_tile(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns field +8 (row end) of the tile map's 12-byte row record for the given row; the vertex rows are at +0x44; map:17615
VA_CHS_1_1(0x0056dbc0, 0x17)
int t_battlefield_terrain_map::get_tile_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns field +4 (row start) of the tile map's 12-byte row record for the given row; map:17616
VA_CHS_1_1(0x0056dbe0, 0x17)
int t_battlefield_terrain_map::get_tile_row_start(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile_vertex& t_battlefield_terrain_map::get_tile_vertex(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; indexes the vertex map at +0x30 by row and column and returns the address of a 4-byte vertex; shares its body with map 17617; map:17618
VA_CHS_1_1(0x0056dc00, 0x28)
t_battlefield_terrain_tile_vertex const& t_battlefield_terrain_map::get_tile_vertex(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_terrain_tile_vertex&> t_battlefield_terrain_map::get_tile_vertex_quad(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; fills the hidden four-pointer result with the vertices (row+1,col), (row,col), (row,col+1) and (row+1,col+1) of the vertex map; shares its body with map 17619; map:17620
VA_CHS_1_1(0x0056dc30, 0x7c)
t_quad<t_battlefield_terrain_tile_vertex const&> t_battlefield_terrain_map::get_tile_vertex_quad(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; returns field +8 (row end) of the row record in the vertex map's row data (t_impl+0x44); map:17621
VA_CHS_1_1(0x0056dcb0, 0x17)
int t_battlefield_terrain_map::get_tile_vertex_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns field +4 (row start) of the row record in the vertex map's row data (t_impl+0x44); map:17622
VA_CHS_1_1(0x0056dcd0, 0x17)
int t_battlefield_terrain_map::get_tile_vertex_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; bool: checks the point's row against the tile map size and its column against that row's start and end; map:17623
VA_CHS_1_1(0x0056dcf0, 0x3b)
bool t_battlefield_terrain_map::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; for every vertex of every row stores the average compute_edge_light of the neighbouring heights into the vertex light word; map:17624
VA_CHS_1_1(0x0056dd30, 0x107)
void t_battlefield_terrain_map::recalculate_vertex_lighting()
{
    // Body unavailable.
}

// name:A; map symbol; map:17625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map& t_battlefield_terrain_map::operator=(t_battlefield_terrain_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the height of a vertex, then spreads over the eight neighbours through a point list, limiting the height difference to 16 or 24 per step; map:17626
VA_CHS_1_1(0x0056de40, 0x25c)
void t_battlefield_terrain_map::reset_height(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls reset_height(point, 0x1e) for the four corners of every tile whose terrain type is 9 or 0xb; map:17627
VA_CHS_1_1(0x0056e0a0, 0x10b)
void t_battlefield_terrain_map::set_river_height()
{
    // Body unavailable.
}

// confidence:A; read; reads two words through streambuf slot 0x18, then t_abstract_tile::read for each tile and a height byte per vertex, and ends with recalculate_vertex_lighting; map:17628
VA_CHS_1_1(0x0056e1b0, 0x1aa)
bool t_battlefield_terrain_map::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes two words through streambuf slot 0x1c, then t_abstract_tile::write for each tile and one byte per vertex; the mirror of read; map:17629
VA_CHS_1_1(0x0056e360, 0x1af)
bool t_battlefield_terrain_map::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69027; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056e730, 0x20)
// battlefield_terrain_map$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69029; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056ec60, 0x20)
// battlefield_terrain_map$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield_terrain_map$tatexit2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; clears the tile bits, sets compute_default_visibility_data and shares the static default transition body in +4; the t_impl constructor calls it for its default tile; map:17630
VA_CHS_1_1(0x0056d5f0, 0x75)
t_battlefield_terrain_tile::t_battlefield_terrain_tile()
{
    // Body unavailable.
}

// name:A; map symbol; map:17631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_abstract_tile_map::~t_abstract_tile_map()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:17632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point internal_get_view_size()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:17633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_abstract_tile_map::t_abstract_tile_map()
{
    // Body unavailable.
}

// confidence:A; read; drops the transition info body at +4 of an 8-byte tile and frees its two vectors at zero; called for each element of the tile vector and unwound for the t_impl constructor's local tile; map:17634
VA_CHS_1_1(0x0056d670, 0xc5)
t_battlefield_terrain_tile::~t_battlefield_terrain_tile()
{
    // Body unavailable.
}

// confidence:A; read; unwound for the tile map member +4 of t_impl: destroys the vector of 8-byte tiles at +0x1c and the shared row data at +0x14 (exception frame, so not merged); map:17635
VA_CHS_1_1(0x0056d740, 0xc6)
t_isometric_map<t_battlefield_terrain_tile>::~t_isometric_map<t_battlefield_terrain_tile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile_vertex::t_battlefield_terrain_tile_vertex()
{
    // Body unavailable.
}

// name:A; map symbol; map:17637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile_vertex::~t_battlefield_terrain_tile_vertex()
{
    // Body unavailable.
}

// confidence:A; read; unwound for the vertex map member +0x30 of t_impl: frees the vector of trivially destroyed vertices at +0x1c and drops the shared row data at +0x14; shares its body with map 17653; map:17638
VA_CHS_1_1(0x0056d810, 0x7c)
t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>::~t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_battlefield_terrain_map)

// confidence:B; anchor; virtual; map:17640
VA_CHS_1_1_COMPGEN(0x0056d970, 0x1e, VECTOR_DELETING_DTOR, t_battlefield_terrain_map)

// name:A; map symbol; map:17641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map::t_impl::t_impl(t_battlefield_terrain_map::t_impl const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_abstract_tile_map::t_abstract_tile_map(t_metatile_map::t_abstract_tile_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_battlefield_terrain_tile>::t_isometric_map<t_battlefield_terrain_tile>(
    t_isometric_map<t_battlefield_terrain_tile> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>::t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>(
    t_isometric_vertex_map<t_battlefield_terrain_tile_vertex> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>(
    t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>(
    t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map_base::t_isometric_vertex_map_base(t_isometric_vertex_map_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::~t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::~t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_battlefield_terrain_map::t_impl>::t_owned_ptr<t_battlefield_terrain_map::t_impl>(
    t_battlefield_terrain_map::t_impl* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_battlefield_terrain_map::t_impl>::~t_owned_ptr<t_battlefield_terrain_map::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_battlefield_terrain_map::t_impl>::reset(t_battlefield_terrain_map::t_impl* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map::t_impl& t_owned_ptr<t_battlefield_terrain_map::t_impl>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map::t_impl* t_owned_ptr<t_battlefield_terrain_map::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_battlefield_terrain_tile>::t_isometric_map<t_battlefield_terrain_tile>(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile_vertex const& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; takes a level map point: element = (row offset + level * tiles per level + column) of a 4-byte element array at +0x20; reset_height uses it on the vertex map; shares its body with map 17682; map:17683
VA_CHS_1_1(0x0056e590, 0x2d)
t_battlefield_terrain_tile_vertex& t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>::t_isometric_vertex_map<t_battlefield_terrain_tile_vertex>(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile_vertex const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_metatile_map>::t_shared_ptr<t_metatile_map>(t_shared_ptr<t_metatile_map> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_metatile_map>::t_shared_ptr<t_metatile_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_metatile_map>::~t_shared_ptr<t_metatile_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_metatile_map>& t_shared_ptr<t_metatile_map>::operator=(t_metatile_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map& t_shared_ptr<t_metatile_map>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_transition_calculator::set_transitions(
    t_battlefield_terrain_map::t_impl& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_terrain_tile_vertex&>::t_quad<t_battlefield_terrain_tile_vertex&>(
    t_battlefield_terrain_tile_vertex& arg_0,
    t_battlefield_terrain_tile_vertex& arg_1,
    t_battlefield_terrain_tile_vertex& arg_2,
    t_battlefield_terrain_tile_vertex& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quad<t_battlefield_terrain_tile_vertex const&>::t_quad<t_battlefield_terrain_tile_vertex const&>(
    t_battlefield_terrain_tile_vertex const& arg_0,
    t_battlefield_terrain_tile_vertex const& arg_1,
    t_battlefield_terrain_tile_vertex const& arg_2,
    t_battlefield_terrain_tile_vertex const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_battlefield_terrain_map::t_impl)

// name:A; map symbol; map:17700
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::~t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>(

)
{
    // Body unavailable.
}

// confidence:A; read; only stores vftable t_abstract_terrain_map; unwound for the local adapter of establish_transitions, whose own destructor is the same body; shares its body with map 17700; map:17701
VA_CHS_1_1(0x0056e630, 0x7)
transition_calculator_details::t_abstract_terrain_map::~t_abstract_terrain_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:17702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile::t_battlefield_terrain_tile(t_battlefield_terrain_tile const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_battlefield_terrain_tile (16d670) and deletes on bit 0; the tile map's shrinking resize calls it with 0; map:17703
VA_CHS_1_1_COMPGEN(0x0056e9c0, 0x1e, SCALAR_DELETING_DTOR, t_battlefield_terrain_tile)

// name:A; map symbol; map:17704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_battlefield_terrain_tile_vertex)

// name:A; map symbol; map:17705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:17712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile_vertex const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map* t_shared_ptr<t_metatile_map>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_metatile_map>::set(t_metatile_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_metatile_map>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_metatile_map>::construct(t_metatile_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>(
    t_battlefield_terrain_map::t_impl& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_impl adapter: returns field +8 (row end) of the tile map's row record; map:17719
VA_CHS_1_1(0x0056e640, 0x17)
int transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_row_end(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield_terrain_map::t_impl::get_row_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_impl adapter: returns field +4 (row start) of the tile map's row record; map:17721
VA_CHS_1_1(0x0056e660, 0x17)
int transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_row_start(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield_terrain_map::t_impl::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_impl adapter: returns the tile map size at t_impl+4; map:17723
VA_CHS_1_1(0x0056e680, 0x7)
int transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield_terrain_map::t_impl::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; slots 3 and 4 of the t_impl adapter: index the tile map at t_impl+4 and return the tile's address; shares its body with map 17729; map:17725
VA_CHS_1_1(0x0056e690, 0x28)
t_abstract_tile const& transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_tile(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile const& t_battlefield_terrain_map::t_impl::get_tile(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile const& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile& transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_tile(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_tile& t_battlefield_terrain_map::t_impl::get_tile(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the t_impl adapter: copies the two dwords at t_impl+0x10 (the tile map's view size) into the hidden screen point; map:17731
VA_CHS_1_1(0x0056e6c0, 0x15)
t_screen_point transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::get_view_size(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_battlefield_terrain_map::t_impl::get_view_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_isometric_map_base_base::get_view_size() const
{
    // Body unavailable.
}

// confidence:A; read; slots 6 and 7 of the t_impl adapter: return 1 only when the row and column lie inside the tile map's row bounds; shares its body with map 17737; map:17734
VA_CHS_1_1(0x0056e6e0, 0x47)
bool transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_terrain_map::t_impl::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::is_valid(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
transition_calculator_details::t_abstract_terrain_map::t_abstract_terrain_map()
{
    // Body unavailable.
}

// confidence:A; read; sets the tile map's level count to 1, calls t_isometric_tile_map_base::initialize(size, height) and resizes the 8-byte tile vector at +0x1c with the default tile; map:17741
VA_CHS_1_1(0x0056e750, 0x1fb)
void t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_terrain_tile>::initialize(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; sets the vertex map's level count to 1, calls t_isometric_vertex_map_base::initialize(size, height) and resizes the 4-byte vertex vector at +0x1c with the default vertex; map:17742
VA_CHS_1_1(0x0056e9e0, 0x218)
void t_basic_isometric_map<t_isometric_vertex_map_base, t_battlefield_terrain_tile_vertex>::initialize(
    t_screen_point const& arg_0,
    int arg_1,
    t_battlefield_terrain_tile_vertex const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; assigns one tile to this: copies the bit fields, counts the new transition body at +4, releases the old one and returns this; map:17759
VA_CHS_1_1(0x0056ee50, 0x90)
t_battlefield_terrain_tile& t_battlefield_terrain_tile::operator=(t_battlefield_terrain_tile const& arg_0)
{
    // Body unavailable.
}

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:43711
DATA_CHS_1_1_COMPGEN(0x008e43fc, "const t_battlefield_terrain_map::t_impl::`vftable'")

// confidence:A; rtti-name; map:43712
DATA_CHS_1_1_COMPGEN(0x008e4408, "const t_metatile_map::t_abstract_tile_map::`vftable'")

// confidence:A; rtti-name; map:43713
DATA_CHS_1_1_COMPGEN(0x008e4414, "const t_battlefield_terrain_map::`vftable'")

// confidence:A; rtti-name; map:43714
DATA_CHS_1_1_COMPGEN(0x008e4440, "const transition_calculator_details::t_abstract_terrain_map::`vftable'")

// confidence:A; rtti-name; map:43715
DATA_CHS_1_1_COMPGEN(0x008e441c, "const transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::`vftable'")

// === .rdata$r (20 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_tile_map@t_metatile_map@@;bcd=50f248;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50167
DATA_CHS_1_1_COMPGEN(0x0090f248, "t_metatile_map::t_abstract_tile_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_impl@t_battlefield_terrain_map@@;bcd=50f260;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50168
DATA_CHS_1_1_COMPGEN(0x0090f260, "t_battlefield_terrain_map::t_impl::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_impl@t_battlefield_terrain_map@@;vft=4e43fc;col=50f298;td=5ae678;chd=50f288;offset=0;cdOffset=0;validated-hierarchy; map:50169
DATA_CHS_1_1_COMPGEN(0x0090f278, "t_battlefield_terrain_map::t_impl::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_impl@t_battlefield_terrain_map@@;vft=4e43fc;col=50f298;td=5ae678;chd=50f288;offset=0;cdOffset=0;validated-hierarchy; map:50170
DATA_CHS_1_1_COMPGEN(0x0090f288, "t_battlefield_terrain_map::t_impl::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_impl@t_battlefield_terrain_map@@;vft=4e43fc;col=50f298;td=5ae678;chd=50f288;offset=0;cdOffset=0;validated-hierarchy; map:50171
DATA_CHS_1_1_COMPGEN(0x0090f298, "const t_battlefield_terrain_map::t_impl::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_tile_map@t_metatile_map@@;vft=4e4408;col=50f230;td=5ae640;chd=50f220;offset=0;cdOffset=0;validated-hierarchy; map:50172
DATA_CHS_1_1_COMPGEN(0x0090f214, "t_metatile_map::t_abstract_tile_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_tile_map@t_metatile_map@@;vft=4e4408;col=50f230;td=5ae640;chd=50f220;offset=0;cdOffset=0;validated-hierarchy; map:50173
DATA_CHS_1_1_COMPGEN(0x0090f220, "t_metatile_map::t_abstract_tile_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_tile_map@t_metatile_map@@;vft=4e4408;col=50f230;td=5ae640;chd=50f220;offset=0;cdOffset=0;validated-hierarchy; map:50174
DATA_CHS_1_1_COMPGEN(0x0090f230, "const t_metatile_map::t_abstract_tile_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_terrain_map@@;bcd=50f2b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50175
DATA_CHS_1_1_COMPGEN(0x0090f2b0, "t_battlefield_terrain_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_terrain_map@@;vft=4e4414;col=50f2e8;td=5ae6a8;chd=50f2d8;offset=0;cdOffset=0;validated-hierarchy; map:50176
DATA_CHS_1_1_COMPGEN(0x0090f2c8, "t_battlefield_terrain_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_terrain_map@@;vft=4e4414;col=50f2e8;td=5ae6a8;chd=50f2d8;offset=0;cdOffset=0;validated-hierarchy; map:50177
DATA_CHS_1_1_COMPGEN(0x0090f2d8, "t_battlefield_terrain_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_terrain_map@@;vft=4e4414;col=50f2e8;td=5ae6a8;chd=50f2d8;offset=0;cdOffset=0;validated-hierarchy; map:50178
DATA_CHS_1_1_COMPGEN(0x0090f2e8, "const t_battlefield_terrain_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_terrain_map@transition_calculator_details@@;bcd=50f330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50179
DATA_CHS_1_1_COMPGEN(0x0090f330, "transition_calculator_details::t_abstract_terrain_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_terrain_map@transition_calculator_details@@;vft=4e4440;col=50f318;td=5ae6d0;chd=50f308;offset=0;cdOffset=0;validated-hierarchy; map:50180
DATA_CHS_1_1_COMPGEN(0x0090f2fc, "transition_calculator_details::t_abstract_terrain_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_terrain_map@transition_calculator_details@@;vft=4e4440;col=50f318;td=5ae6d0;chd=50f308;offset=0;cdOffset=0;validated-hierarchy; map:50181
DATA_CHS_1_1_COMPGEN(0x0090f308, "transition_calculator_details::t_abstract_terrain_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_terrain_map@transition_calculator_details@@;vft=4e4440;col=50f318;td=5ae6d0;chd=50f308;offset=0;cdOffset=0;validated-hierarchy; map:50182
DATA_CHS_1_1_COMPGEN(0x0090f318, "const transition_calculator_details::t_abstract_terrain_map::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_terrain_map_adapter@Vt_impl@t_battlefield_terrain_map@@@transition_calculator_details@@;bcd=50f348;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50183
DATA_CHS_1_1_COMPGEN(0x0090f348, "transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_terrain_map_adapter@Vt_impl@t_battlefield_terrain_map@@@transition_calculator_details@@;vft=4e441c;col=50f380;td=5ae718;chd=50f370;offset=0;cdOffset=0;validated-hierarchy; map:50184
DATA_CHS_1_1_COMPGEN(0x0090f360, "transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_terrain_map_adapter@Vt_impl@t_battlefield_terrain_map@@@transition_calculator_details@@;vft=4e441c;col=50f380;td=5ae718;chd=50f370;offset=0;cdOffset=0;validated-hierarchy; map:50185
DATA_CHS_1_1_COMPGEN(0x0090f370, "transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_terrain_map_adapter@Vt_impl@t_battlefield_terrain_map@@@transition_calculator_details@@;vft=4e441c;col=50f380;td=5ae718;chd=50f370;offset=0;cdOffset=0;validated-hierarchy; map:50186
DATA_CHS_1_1_COMPGEN(0x0090f380, "const transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_tile_map@t_metatile_map@@;td=5ae640;validated-header; map:58044
DATA_CHS_1_1_COMPGEN(0x009ae640, "t_metatile_map::t_abstract_tile_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_impl@t_battlefield_terrain_map@@;td=5ae678;validated-header; map:58045
DATA_CHS_1_1_COMPGEN(0x009ae678, "t_battlefield_terrain_map::t_impl `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_terrain_map@@;td=5ae6a8;validated-header; map:58046
DATA_CHS_1_1_COMPGEN(0x009ae6a8, "t_battlefield_terrain_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_terrain_map@transition_calculator_details@@;td=5ae6d0;validated-header; map:58047
DATA_CHS_1_1_COMPGEN(0x009ae6d0, "transition_calculator_details::t_abstract_terrain_map `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_terrain_map_adapter@Vt_impl@t_battlefield_terrain_map@@@transition_calculator_details@@;td=5ae718;validated-header; map:58048
DATA_CHS_1_1_COMPGEN(0x009ae718, "transition_calculator_details::t_terrain_map_adapter<t_battlefield_terrain_map::t_impl> `RTTI Type Descriptor'")
