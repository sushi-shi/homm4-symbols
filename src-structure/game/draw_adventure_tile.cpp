// draw_adventure_tile.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\draw_adventure_tile.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/71 (A:27 B:6 C:2); unaccounted 36; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (54 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65524; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a44b0, 0x15, STATIC_INIT_DISPATCH, "draw_adventure_tile#1")

// name:C; dyninit; see ledger; map:65525
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "draw_adventure_tile#1")

// confidence:C; dyninit-init; owner-conf-C; map:65526; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a44d0, 0x15, STATIC_INIT_DISPATCH, "draw_adventure_tile#2")

// name:C; dyninit; see ledger; map:65527
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "draw_adventure_tile#2")

namespace {

// confidence:A; read; calls the t_pixel_mask_viewer ctor, stores vftable t_local_pixel_mask_viewer and computes the masks like on_pixel_masks_changed 2a45a0; the static initialiser 2a4640 calls it before atexit, so a constructor, not the destructor; map:25823
VA_CHS_1_1(0x006a44f0, 0xac)
t_local_pixel_mask_viewer::t_local_pixel_mask_viewer()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25824
VA_CHS_1_1(0x006a45a0, 0x95)
void t_local_pixel_mask_viewer::on_pixel_masks_changed()
{
    // Body unavailable.
}

// name:A; map symbol; map:25825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_local_pixel_mask_viewer::compute_masks()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:65528; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a4640, 0x16, STATIC_INIT_DISPATCH, g_pixel_mask_viewer)

// name:A; dyninit; see ledger; map:65529
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_pixel_mask_viewer)

// name:A; dyninit; see ledger; map:65530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_pixel_mask_viewer)

// confidence:B; dyninit-dtor; owner-conf-B; map:65531; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a4660, 0xa, STATIC_DTOR, g_pixel_mask_viewer)

namespace {

// confidence:A; read; blends palette colours of the run-length texture into the composite texture by the 4-bit mask, columns from..to; ret 16; map:25826
VA_CHS_1_1(0x006a4670, 0x29b)
void draw_adventure_tile_4_bit_mask(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_composite_tile_texture& arg_2,
    int arg_3,
    int arg_4,
    t_transition_mask const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; blends one composite texture into another by the 4-bit mask, both columns found through get_column_offset_array; ret 12; map:25827
VA_CHS_1_1(0x006a4910, 0x2b8)
void draw_adventure_tile_4_bit_mask(
    t_composite_tile_texture const& arg_0,
    t_composite_tile_texture& arg_1,
    int arg_2,
    int arg_3,
    t_transition_mask const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; four-bit mask blend of the run-length texture into the 16-bit bitmap with height and light quads and clip rect; ret 24; map:25828
VA_CHS_1_1(0x006a4bd0, 0x18ec)
void draw_adventure_tile_4_bit_mask(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    t_quad<int> const& arg_5,
    t_quad<int> const& arg_6,
    t_transition_mask const& arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; averages the colour with the bitmap pixels over the left half when flag 6 is set and the right half when flag 7 is set; ret 20; map:25829
VA_CHS_1_1(0x006a64c0, 0x3c2)
void shade_adventure_tile_helper(
    unsigned short arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    bool arg_5,
    bool arg_6
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; fills the static 64-int table of column starts once and returns it; map:25830
VA_CHS_1_1(0x006a6890, 0x6e)
// private: static int const (& t_composite_tile_texture::get_column_offset_array(void))[64]
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; makes a vector of 0x400 zero ushorts at this; map:25831
VA_CHS_1_1(0x006a6900, 0x41)
t_composite_tile_texture::t_composite_tile_texture()
{
    // Body unavailable.
}

// name:A; map symbol; map:25832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_composite_transition_mask::exclude(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_composite_transition_mask& t_composite_transition_mask::operator|=(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_composite_transition_mask& t_composite_transition_mask::operator&=(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; forwards its four arguments to do_apply_lighting; map:25835
VA_CHS_1_1(0x006a6950, 0x12)
unsigned short apply_lighting(unsigned short arg_0, int arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; copies palette colours of the run-length texture into the composite texture without a mask, columns from..to; ret 12; map:25836
VA_CHS_1_1(0x006a7070, 0x168)
void draw_adventure_tile(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_composite_tile_texture& arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; for a mask that is not 1 bit calls the 4-bit version, else copies palette colours where the mask bit is set; ret 16; map:25837
VA_CHS_1_1(0x006a71e0, 0x207)
void draw_adventure_tile(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_composite_tile_texture& arg_2,
    int arg_3,
    int arg_4,
    t_transition_mask const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; composite to composite copy where the mask bit is set, with the 4-bit version for other masks; ret 12; map:25838
VA_CHS_1_1(0x006a73f0, 0x24b)
void draw_adventure_tile(
    t_composite_tile_texture const& arg_0,
    t_composite_tile_texture& arg_1,
    int arg_2,
    int arg_3,
    t_transition_mask const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; draws the run-length texture with palette into the bitmap with height and light quads and no mask argument; ret 20; map:25839
VA_CHS_1_1(0x006a7640, 0x1624)
void draw_adventure_tile(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    t_quad<int> const& arg_5,
    t_quad<int> const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; same with a transition mask: non-1-bit masks go to the 4-bit version 2a4bd0; ret 24; map:25840
VA_CHS_1_1(0x006a8c70, 0x17b4)
void draw_adventure_tile(
    t_adventure_tile_texture const& arg_0,
    unsigned short const* arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    t_quad<int> const& arg_5,
    t_quad<int> const& arg_6,
    t_transition_mask const& arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; draws a composite texture into the bitmap by a t_transition_mask (row table picked by type 4, 4-bit weights); ret 20; map:25841
VA_CHS_1_1(0x006aa430, 0x15e0)
void draw_adventure_tile(
    t_composite_tile_texture const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    t_quad<int> const& arg_5,
    t_transition_mask const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; draws a composite texture into the bitmap by a plain array of 64 column masks (t_composite_transition_mask); ret 20; map:25842
VA_CHS_1_1(0x006aba10, 0x13d0)
void draw_adventure_tile(
    t_composite_tile_texture const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    t_quad<int> const& arg_5,
    t_composite_transition_mask const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; writes byte pixels mixed only from the two alpha arguments by the 4-bit mask, without reading the bitmap; ret 20; map:25843
VA_CHS_1_1(0x006acde0, 0x750)
void fill_adventure_tile_alpha_mask(
    unsigned char arg_0,
    unsigned char arg_1,
    t_abstract_bitmap<unsigned char>& arg_2,
    t_screen_point const& arg_3,
    t_screen_rect const& arg_4,
    t_quad<int> const& arg_5,
    t_transition_mask const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; mixes the one alpha argument with the byte already in the bitmap by the 4-bit mask; ret 16; map:25844
VA_CHS_1_1(0x006ad530, 0x73c)
void compose_adventure_tile_alpha_mask(
    unsigned char arg_0,
    t_abstract_bitmap<unsigned char>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    t_transition_mask const& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; calls shade_adventure_tile_helper with both half flags 1; map:25845
VA_CHS_1_1(0x006adc70, 0x1b)
void shade_adventure_tile(
    unsigned short arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls shade_adventure_tile_helper with the flag and its negation; map:25846
VA_CHS_1_1(0x006adc90, 0x24)
void shade_adventure_tile_half(
    unsigned short arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; one flag picks the left or right half of the tile, the other the upper or lower half of each column (midpoint of top and bottom), then averages the colour with the pixels; ret 20; map:25847
VA_CHS_1_1(0x006adcc0, 0x3d0)
void shade_adventure_tile_quarter(
    unsigned short arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    t_screen_rect const& arg_3,
    t_quad<int> const& arg_4,
    bool arg_5,
    bool arg_6
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65532; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae090, 0x20)
// draw_adventure_tile$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65534; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae0b0, 0x20)
// draw_adventure_tile$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// draw_adventure_tile$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_local_pixel_mask_viewer)

// name:A; map symbol; map:25849
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_local_pixel_mask_viewer)

namespace {

// name:A; map symbol; map:25850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_local_pixel_mask_viewer::~t_local_pixel_mask_viewer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_composite_tile_texture::get_column_ptr(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_composite_tile_texture::get_column_offset(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_adventure_tile_texture::get_column_ptr(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_composite_tile_texture::get_column_ptr(int arg_0) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; dithers the light level by the two bools, then the 32-case table of shifted and masked colour sums with saturation; map:25855
VA_CHS_1_1(0x006a6970, 0x6f8)
unsigned short do_apply_lighting(unsigned short arg_0, int arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:25856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short light_half(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short light_4th(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short light_8th(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short light_16th(unsigned short arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int alpha_8(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_composite_transition_mask::get_column_mask(int arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:25862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char alpha_blend_alpha(unsigned char arg_0, unsigned char arg_1, unsigned int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:25863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char alpha_half(unsigned char arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char alpha_4th(unsigned char arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char alpha_8th(unsigned char arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44472
DATA_CHS_1_1_COMPGEN(0x008ee27c, "const t_local_pixel_mask_viewer::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_local_pixel_mask_viewer@?%C:\work\game\draw_adventure_tile.cpp175422876@@;bcd=51a7b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52410
DATA_CHS_1_1_COMPGEN(0x0091a7b0, "t_local_pixel_mask_viewer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_local_pixel_mask_viewer@?%C:\work\game\draw_adventure_tile.cpp175422876@@;vft=4ee27c;col=51a7e8;td=5bd8c0;chd=51a7d8;offset=0;cdOffset=0;validated-hierarchy; map:52411
DATA_CHS_1_1_COMPGEN(0x0091a7c8, "t_local_pixel_mask_viewer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_local_pixel_mask_viewer@?%C:\work\game\draw_adventure_tile.cpp175422876@@;vft=4ee27c;col=51a7e8;td=5bd8c0;chd=51a7d8;offset=0;cdOffset=0;validated-hierarchy; map:52412
DATA_CHS_1_1_COMPGEN(0x0091a7d8, "t_local_pixel_mask_viewer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_local_pixel_mask_viewer@?%C:\work\game\draw_adventure_tile.cpp175422876@@;vft=4ee27c;col=51a7e8;td=5bd8c0;chd=51a7d8;offset=0;cdOffset=0;validated-hierarchy; map:52413
DATA_CHS_1_1_COMPGEN(0x0091a7e8, "const t_local_pixel_mask_viewer::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_local_pixel_mask_viewer@?%C:\work\game\draw_adventure_tile.cpp175422876@@;td=5bd8c0;validated-header; map:58592
DATA_CHS_1_1_COMPGEN(0x009bd8c0, "t_local_pixel_mask_viewer `RTTI Type Descriptor'")

// name:A; map symbol; map:58593
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\draw_adventure_tile...")

// === .bss (10 symbols) ===

namespace {

// name:A; map symbol; map:60219
DATA_CHS_1_1(UNACCOUNTED)
int g_overflow_mask; // Initial value unavailable.

// name:A; map symbol; map:60220
DATA_CHS_1_1(UNACCOUNTED)
int g_red_overflow_mask; // Initial value unavailable.

// name:A; map symbol; map:60221
DATA_CHS_1_1(UNACCOUNTED)
int g_inverted_red_overflow_mask; // Initial value unavailable.

// name:A; map symbol; map:60222
DATA_CHS_1_1(UNACCOUNTED)
int g_blue_overflow_mask; // Initial value unavailable.

// name:A; map symbol; map:60223
DATA_CHS_1_1(UNACCOUNTED)
int g_inverted_blue_overflow_mask; // Initial value unavailable.

// name:A; map symbol; map:60224
DATA_CHS_1_1(UNACCOUNTED)
int g_inverted_low_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60225
DATA_CHS_1_1(UNACCOUNTED)
int g_low_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60226
DATA_CHS_1_1(UNACCOUNTED)
int g_inverted_green_overflow_mask; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60227
DATA_CHS_1_1(0x00a049d8)
t_local_pixel_mask_viewer g_pixel_mask_viewer; // Initial value unavailable.

// name:A; map symbol; map:60228
DATA_CHS_1_1(UNACCOUNTED)
int g_green_overflow_mask; // Initial value unavailable.

} // anonymous namespace
