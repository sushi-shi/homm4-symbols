// adventure_map_window_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/26 (A:9 B:4 C:1); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69821; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004e77b0, 0x15, STATIC_INIT_DISPATCH, "adventure_map_window_base#1")

// name:C; dyninit; see ledger; map:69822
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_map_window_base#1")

// confidence:A; read; t_window ctor with the parent, t_map_renderer at +0xc8 from frame->get_map(), stores the frame +0xdc and counted map +0xe0, writes the t_adventure_map_window_base vftables; map:11873
VA_CHS_1_1(0x004e77d0, 0xa2)
t_adventure_map_window_base::t_adventure_map_window_base(
    t_screen_rect const& arg_0,
    t_adventure_frame* arg_1,
    t_window* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map& t_adventure_map_window_base::get_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:11875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map const& t_adventure_map_window_base::get_map() const
{
    // Body unavailable.
}

// confidence:A; read; clamps x and y to -50/-305 and to map view size + 50, then t_map_renderer::move_view with the point passed by value; map:11876
VA_CHS_1_1(0x004e78a0, 0xa8)
void t_adventure_map_window_base::move_view(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; subtracts half of get_view_size from a by-value screen point and calls move_view; map:11877
VA_CHS_1_1(0x004e7950, 0x60)
void t_adventure_map_window_base::center_view(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes a map point by reference: get_screen_point of it, subtracts the cell height from virtual +0x34 and half the view size, move_view, then sets the level from point[2]; map:11878
VA_CHS_1_1(0x004e79b0, 0xde)
void t_adventure_map_window_base::center_view(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:11879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map_window_base::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:11880
VA_CHS_1_1(0x004e7a90, 0x1a3)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_adventure_map_window_base::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map_window_base::on_rects_dirtied(
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:11882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map_window_base::on_view_moved(
    int arg_0,
    t_screen_point const& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69823; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e7c40, 0x20)
// adventure_map_window_base$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69825; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004e7c60, 0x5c)
// adventure_map_window_base$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map_window_base$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map_window_base$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_map_window_base$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:11883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_map_window_base)

// confidence:A; read; slot 0 of both t_adventure_map_window_base vftables: calls e3a60 (its destructor), frees on bit 0; shares its body with map 11883; map:11884
VA_CHS_1_1_COMPGEN(0x004e7880, 0x1e, SCALAR_DELETING_DTOR, t_adventure_map_window_base)

// name:A; map symbol; map:11885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_map_window_base)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43299
DATA_CHS_1_1_COMPGEN(0x008e1284, "const t_adventure_map_window_base::`vftable'{for `t_map_renderer'}")

// confidence:B; rtti-order; map:43300
DATA_CHS_1_1_COMPGEN(0x008e1298, "const t_adventure_map_window_base::`vftable'{for `t_window'}")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_map_window_base@@;vft=4e1284;col=5099d0;td=5a7758;chd=509a08;offset=200;cdOffset=0;validated-hierarchy; map:49047
DATA_CHS_1_1_COMPGEN(0x009099d0, "const t_adventure_map_window_base::`RTTI Complete Object Locator'{for `t_map_renderer'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_map_window_base@@;vft=4e1284;col=5099d0;td=5a7758;chd=509a08;offset=200;cdOffset=0;validated-hierarchy; map:49048
DATA_CHS_1_1_COMPGEN(0x009099e8, "t_adventure_map_window_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_map_window_base@@;vft=4e1284;col=5099d0;td=5a7758;chd=509a08;offset=200;cdOffset=0;validated-hierarchy; map:49049
DATA_CHS_1_1_COMPGEN(0x00909a08, "t_adventure_map_window_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49050
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_map_window_base::`RTTI Complete Object Locator'{for `t_window'}")
