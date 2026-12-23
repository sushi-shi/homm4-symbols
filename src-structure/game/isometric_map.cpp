// isometric_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/22 (A:10 B:1 C:0); unaccounted 11; skipped std 28.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

// confidence:A; read; zeroes the sizes and offsets, creates the shared default row body a1dc0c once, puts it at +0x14 and adds a reference; map:27879
VA_CHS_1_1(0x006e7980, 0x56)
t_isometric_map_base_base::t_isometric_map_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:27880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d t_isometric_map_base_base::get_map_point(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden result plus a map point (ret 8): x from (p1-p0)*tile height*2 + (+0xc), y from (p0-rows+p1)*tile height + (+0x10), both halved; called by t_battlefield_terrain_map::get_screen_point; map:27881
VA_CHS_1_1(0x006e79e0, 0x59)
t_screen_point t_isometric_map_base_base::get_screen_point(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores row count, tile height and screen size, splits and resizes the row vector at +0x14 and fills each 0xc-byte row's offset and limits; ret 12; map:27882
VA_CHS_1_1(0x006e7a40, 0x23d)
void t_isometric_map_base_base::base_initialize(int arg_0, int arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; computes the screen size from two ints into +0xc and calls base_initialize 2e7a40; map:27883
VA_CHS_1_1(0x006e7c80, 0x37)
void t_isometric_tile_map_base::initialize(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; row count = (x + 2y + 2h - 1) / 2h from the size point, then base_initialize 2e7a40; map:27884
VA_CHS_1_1(0x006e7cc0, 0x27)
void t_isometric_tile_map_base::initialize(t_screen_point const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; computes the size from two ints like 2e7c80 but calls the vertex map's initialize 2e7d60; map:27885
VA_CHS_1_1(0x006e7cf0, 0x37)
void t_isometric_vertex_map_base::initialize(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; row count from the size point like 2e7cc0 but calls the vertex map's initialize 2e7d60; map:27886
VA_CHS_1_1(0x006e7d30, 0x27)
void t_isometric_vertex_map_base::initialize(t_screen_point const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls base_initialize 2e7a40, then builds a row vector one longer with limits merged from neighbouring rows; ret 12; map:27887
VA_CHS_1_1(0x006e7d60, 0x1bb)
void t_isometric_vertex_map_base::initialize(int arg_0, int arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64933; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e8070, 0x20, STATIC_INIT_DISPATCH, isometric_map)

// name:B; dyninit; see ledger; map:64934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// isometric_map$tatexit1
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:27888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>& t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>* t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the body's reference count is above 1 calls split 2e7f80, returns body + 4; map:27910
VA_CHS_1_1(0x006e7f60, 0x18)
std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>* t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>* t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x14 body with count 1, copies the 0xc-byte rows, drops a reference on the old body and stores the new one; map:27920
VA_CHS_1_1(0x006e7f80, 0xe2)
void t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::split(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::t_body<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(
    std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>> const& arg_0
)
{
    // Body unavailable.
}

// name:C; dyninit; see ledger; map:27924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_isometric_map_row_data@@")

// name:C; dyninit; see ledger; map:27925
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Ut_isometric_map_row_data@@")

// name:A; map symbol; map:27926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::~t_default_body_ref<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(

)
{
    // Body unavailable.
}
