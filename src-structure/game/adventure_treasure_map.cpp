// adventure_treasure_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 18/31 (A:14 B:3 C:1); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69711; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f8a10, 0x15, STATIC_INIT_DISPATCH, "adventure_treasure_map#1")

// name:C; dyninit; see ledger; map:69712
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_treasure_map#1")

// confidence:A; read; calls the t_adventure_map_window_base constructor, stores the t_adventure_treasure_map vftables, creates a t_path_arrow at +0xe4 at the given position and calls draw_grayscale f8c80; map:12612
VA_CHS_1_1(0x004f8a30, 0x13e)
t_adventure_treasure_map::t_adventure_treasure_map(
    t_screen_rect const& arg_0,
    t_adventure_frame* arg_1,
    t_window* arg_2,
    t_level_map_point_2d arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; averages red, green and blue of each back buffer pixel into one grey level and writes it to the second bitmap at +0xe8; map:12613
VA_CHS_1_1(0x004f8c80, 0x22e)
void t_adventure_treasure_map::draw_grayscale()
{
    // Body unavailable.
}

// confidence:A; read; slot 18; draws the bitmap at +0xf0 to the argument surface with a rectangle of the back buffer's size (+0xd8); map:12614
VA_CHS_1_1(0x004f8eb0, 0x51)
void t_adventure_treasure_map::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_map_renderer vftable; creates two t_dib_section<unsigned short> of the given size and stores them in the shared pointers; map:12615
VA_CHS_1_1(0x004f8f10, 0x2a8)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_adventure_treasure_map::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_map_renderer vftable; loops over the 16-byte rectangles of the argument vector and calls t_map_renderer::update and the window's 2bcac0 for each; map:12616
VA_CHS_1_1(0x004f91c0, 0x4c)
void t_adventure_treasure_map::on_rects_dirtied(
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_treasure_map::on_view_moved(
    int arg_0,
    t_screen_point const& arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of the main vftable; tail-calls virtual 0x1c of the t_path_arrow at +0xe4 that the constructor f8a30 creates; map:12618
VA_CHS_1_1(0x004f9210, 0xb)
void t_adventure_treasure_map::on_close()
{
    // Body unavailable.
}

// name:A; map symbol; map:12619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_treasure_map::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69713; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f9320, 0x20)
// adventure_treasure_map$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69715; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f9340, 0x20)
// adventure_treasure_map$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_treasure_map$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12620
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_treasure_map)

// confidence:A; read; slot 0 of the t_adventure_treasure_map vftables; calls f8b90, tests bit 0 of the argument and frees; shares its body with map 12620; map:12621
VA_CHS_1_1_COMPGEN(0x004f8b70, 0x1e, SCALAR_DELETING_DTOR, t_adventure_treasure_map)

// confidence:A; read; called by the t_adventure_treasure_map deleting dtor f8b70 before the bit test; drops the shared bitmap at +0xe8, the counted pointer at +0xe0 and the bitmap at +0xd0, then ~t_map_renderer on +0xc8 and ~t_window; map:12622
VA_CHS_1_1(0x004f8b90, 0xee)
t_adventure_treasure_map::~t_adventure_treasure_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:12623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short convert_to_16_bit(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:12624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char red_channel(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char green_channel(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char blue_channel(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::~t_shared_ptr<t_abstract_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned short>* t_shared_ptr<t_abstract_bitmap<unsigned short>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12629
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_treasure_map)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43353
DATA_CHS_1_1_COMPGEN(0x008e1c74, "const t_adventure_treasure_map::`vftable'{for `t_map_renderer'}")

// confidence:B; rtti-order; map:43354
DATA_CHS_1_1_COMPGEN(0x008e1c88, "const t_adventure_treasure_map::`vftable'{for `t_window'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_treasure_map@@;vft=4e1c74;col=50a380;td=5a84e8;chd=50a3d0;offset=200;cdOffset=0;validated-hierarchy; map:49164
DATA_CHS_1_1_COMPGEN(0x0090a380, "const t_adventure_treasure_map::`RTTI Complete Object Locator'{for `t_map_renderer'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_treasure_map@@;bcd=50a398;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49165
DATA_CHS_1_1_COMPGEN(0x0090a398, "t_adventure_treasure_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_treasure_map@@;vft=4e1c74;col=50a380;td=5a84e8;chd=50a3d0;offset=200;cdOffset=0;validated-hierarchy; map:49166
DATA_CHS_1_1_COMPGEN(0x0090a3b0, "t_adventure_treasure_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_treasure_map@@;vft=4e1c74;col=50a380;td=5a84e8;chd=50a3d0;offset=200;cdOffset=0;validated-hierarchy; map:49167
DATA_CHS_1_1_COMPGEN(0x0090a3d0, "t_adventure_treasure_map::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49168
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_treasure_map::`RTTI Complete Object Locator'{for `t_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_treasure_map@@;td=5a84e8;validated-header; map:57785
DATA_CHS_1_1_COMPGEN(0x009a84e8, "t_adventure_treasure_map `RTTI Type Descriptor'")
