// bitmap_layer.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_layer.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 57/106 (A:55 B:2 C:0); unaccounted 49; skipped std 46.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (94 symbols) ===

// confidence:A; read; stores vftable t_bitmap_layer, releases the shared arrays at +0x40, +0x34 and +0x28 and the string at +4; map:18084
VA_CHS_1_1(0x00577ea0, 0xd0)
t_bitmap_layer::~t_bitmap_layer()
{
    // Body unavailable.
}

// confidence:A; read; tests the point against rect +0x18..+0x24 and the row's bounds, then calls virtual data_contains for depth 1 or tests the 4-bit alpha value; map:18085
VA_CHS_1_1(0x00577f70, 0x9e)
bool t_bitmap_layer::contains(t_screen_point arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_bitmap_layer::get_data_size() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of all layer classes: allocates one 2-bit code per 32 pixels at +0x48 and classifies each block of the 4-bit alpha as empty, solid, mask or mixed; map:18087
VA_CHS_1_1(0x00578010, 0x157)
void t_bitmap_layer::set_block_alpha()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bitmap_layer_16, shares the pixel array into +0x4c and the alpha array into +0x34, copies the 8-byte rows, calls set_block_alpha; ret 24 = six arguments; map:18088
VA_CHS_1_1(0x00578170, 0x1d3)
t_bitmap_layer_16::t_bitmap_layer_16(
    std::string const& arg_0,
    t_screen_rect const& arg_1,
    int arg_2,
    t_bitmap_row const* const arg_3,
    t_shared_array<unsigned short>& arg_4,
    t_shared_array<unsigned char>& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bitmap_layer_16: copies the layer and runs t_hue_pixel::adjust_brightness on every 16-bit pixel; map:18089
VA_CHS_1_1(0x00578470, 0x1ae)
t_bitmap_layer* t_bitmap_layer_16::adjust_brightness(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_bitmap_layer_16: calls adjust_hue, adjust_brightness and adjust_saturation on every pixel; ret 16; map:18090
VA_CHS_1_1(0x00578620, 0x1c2)
t_bitmap_layer* t_bitmap_layer_16::adjust_color(int arg_0, int arg_1, int arg_2, int arg_3) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_bitmap_layer_16: runs t_hue_pixel::adjust_saturation on every 16-bit pixel; map:18091
VA_CHS_1_1(0x005787f0, 0x1ae)
t_bitmap_layer* t_bitmap_layer_16::adjust_saturation(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_bitmap_layer_16: clips to the vector of 8-byte lines, collects rows, pixels and alpha, and constructs a new t_bitmap_layer_16 from them; map:18092
VA_CHS_1_1(0x005789a0, 0x848)
t_bitmap_layer* t_bitmap_layer_16::copy(
    t_screen_point const& arg_0,
    std::vector<t_bitmap_line, std::allocator<t_bitmap_line>> const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bitmap_layer_16::data_contains(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_bitmap_layer_16: depth 0 copies the row pixels, depth 4 calls the block alpha draw 179450; ret 28 has no opacity argument; map:18094
VA_CHS_1_1(0x005791f0, 0x25f)
void t_bitmap_layer_16::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:68955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned short const* arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; called by t_bitmap_layer_16::draw with rows, pixels, alpha and block codes; switches on the 2-bit block code; ret 40 = rect, point and four pointers; map:68956
VA_CHS_1_1(0x00579450, 0x530)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned short const* arg_5,
    unsigned char const* arg_6,
    unsigned char const* arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_bitmap_layer_16: depth 0 blends each pixel with the ninth argument, depth 4 passes that opacity on to 179c70; ret 32; map:18095
VA_CHS_1_1(0x00579980, 0x27d)
void t_bitmap_layer_16::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:68957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned short const* arg_5,
    int arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; called by the opacity draw of t_bitmap_layer_16: multiplies the 4-bit alpha by the int argument, divides by 15 and blends 16-bit pixels; ret 40; map:68958
VA_CHS_1_1(0x00579c70, 0x4d9)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned short const* arg_5,
    unsigned char const* arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of the paletted layers: returns whether the palette index byte at +0x54[n] is not zero; map:18096
VA_CHS_1_1(0x0057a150, 0x15)
bool t_paletted_layer::data_contains(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_paletted_16_layer, copies the base and index array of its argument and converts its 3-byte palette entries to 16-bit ones; map:18097
VA_CHS_1_1(0x0057a170, 0x1ac)
t_paletted_16_layer::t_paletted_16_layer(t_bitmap_layer_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_paletted_16_layer, assigns the vector<unsigned short> palette at +0x58, shares index and alpha arrays, copies the rows; ret 28 = seven arguments; map:18098
VA_CHS_1_1(0x0057a440, 0x293)
t_paletted_16_layer::t_paletted_16_layer(
    std::string const& arg_0,
    t_screen_rect const& arg_1,
    int arg_2,
    std::vector<unsigned short, std::allocator<unsigned short>> const& arg_3,
    t_bitmap_row const* const arg_4,
    t_shared_array<unsigned char>& arg_5,
    t_shared_array<unsigned char>& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_paletted_16_layer, the brightness slot of its sibling layers; calls t_hue_pixel::adjust_brightness (2e1ff0) on each palette entry; map:18099
VA_CHS_1_1(0x0057a6e0, 0x13e)
t_bitmap_layer* t_paletted_16_layer::adjust_brightness(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_paletted_16_layer: calls adjust_brightness, adjust_hue and adjust_saturation on each palette entry; ret 16; map:18100
VA_CHS_1_1(0x0057a820, 0x16d)
t_bitmap_layer* t_paletted_16_layer::adjust_color(int arg_0, int arg_1, int arg_2, int arg_3) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_paletted_16_layer, the saturation slot of its sibling layers; calls t_hue_pixel::adjust_saturation (2e20b0) on each palette entry; map:18101
VA_CHS_1_1(0x0057a990, 0x13e)
t_bitmap_layer* t_paletted_16_layer::adjust_saturation(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_paletted_16_layer: collects rows, index bytes and alpha inside the lines and constructs a new t_paletted_16_layer from them; map:18102
VA_CHS_1_1(0x0057aad0, 0x84b)
t_bitmap_layer* t_paletted_16_layer::copy(
    t_screen_point const& arg_0,
    std::vector<t_bitmap_line, std::allocator<t_bitmap_line>> const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_paletted_16_layer: draws through the 16-bit palette for depths 0 and 1 and calls 17b780 for depth 4; ret 28; map:18103
VA_CHS_1_1(0x0057b320, 0x453)
void t_paletted_16_layer::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:68959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw_transparent(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; called by t_paletted_16_layer::draw with rows, indices, palette, alpha and block codes; switches on the 2-bit block code; ret 44 = rect, point and five pointers; map:68961
VA_CHS_1_1(0x0057b780, 0xa60)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6,
    unsigned char const* arg_7,
    unsigned char const* arg_8
)
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_paletted_16_layer: blends palette colours with the ninth argument for depths 0 and 1 and passes it to 17c6a0 for depth 4; ret 32; map:18104
VA_CHS_1_1(0x0057c1e0, 0x4b7)
void t_paletted_16_layer::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:68962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void draw_transparent(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; called by the opacity draw of t_paletted_16_layer: palette lookup, 4-bit alpha times the int argument divided by 15; ret 44 = rect, point, four pointers and int; map:68964
VA_CHS_1_1(0x0057c6a0, 0x513)
static void draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    unsigned short const* arg_6,
    unsigned char const* arg_7,
    int arg_8
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer_24::init(
    std::string const& arg_0,
    t_screen_rect const& arg_1,
    int arg_2,
    std::vector<t_pixel_24, std::allocator<t_pixel_24>> const& arg_3,
    t_bitmap_row const* const arg_4,
    unsigned char const* const arg_5,
    unsigned char const* const arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer_24::init(
    std::string const& arg_0,
    t_screen_rect const& arg_1,
    int arg_2,
    std::vector<t_pixel_24, std::allocator<t_pixel_24>> const& arg_3,
    t_bitmap_row const* const arg_4,
    t_shared_array<unsigned char>& arg_5,
    t_shared_array<unsigned char>& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bitmap_layer_24: copies the layer and runs t_hue_pixel::adjust_brightness on each 3-byte palette entry; map:18107
VA_CHS_1_1(0x0057cbc0, 0x15c)
t_bitmap_layer* t_bitmap_layer_24::adjust_brightness(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_bitmap_layer_24: calls adjust_hue, adjust_brightness and adjust_saturation on each 3-byte palette entry; ret 16; map:18108
VA_CHS_1_1(0x0057cd20, 0x199)
t_bitmap_layer* t_bitmap_layer_24::adjust_color(int arg_0, int arg_1, int arg_2, int arg_3) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_bitmap_layer_24: runs t_hue_pixel::adjust_saturation on each 3-byte palette entry; map:18109
VA_CHS_1_1(0x0057cec0, 0x15c)
t_bitmap_layer* t_bitmap_layer_24::adjust_saturation(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a byte count from the streambuf through sgetn, in pieces of at most 0x10000 when a progress handler is given, advancing the handler after each piece; map:18110
VA_CHS_1_1(0x0057d020, 0x92)
int read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    void* arg_1,
    unsigned long arg_2,
    t_progress_handler* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; reads the palette size, resizes the t_pixel_24 vector at +0x58, then reads palette, name, depth, rect, rows, indices and alpha; called by t_bitmap_group_24::read; map:18111
VA_CHS_1_1(0x0057d0c0, 0x458)
bool t_bitmap_layer_24::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bitmap_layer_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_bitmap_layer_24: calls the 24-bit palette row drawers for depths 0 and 1 and the 4-bit alpha layer drawer for depth 4; ret 28; map:18113
VA_CHS_1_1(0x0057d540, 0x41c)
void t_bitmap_layer_24::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_bitmap_layer_24: same as the plain draw but passes the ninth argument, the opacity, into the blended row drawers; ret 32; map:18114
VA_CHS_1_1(0x0057d960, 0x43c)
void t_bitmap_layer_24::draw(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_bitmap_layer_24::copy(
    t_screen_point const& arg_0,
    std::vector<t_bitmap_line, std::allocator<t_bitmap_line>> const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68965; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0057ef40, 0x20, STATIC_INIT_DISPATCH, bitmap_layer)

// name:A; map symbol; map:18116
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_layer_16)

// confidence:B; anchor; virtual; map:18117
VA_CHS_1_1_COMPGEN(0x00578350, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_layer_16)

// confidence:A; read; called by the deleting dtor of t_bitmap_layer_16: releases the pixel array at +0x4c, then the inlined t_bitmap_layer destructor; map:18118
VA_CHS_1_1(0x00578370, 0xfe)
t_bitmap_layer_16::~t_bitmap_layer_16()
{
    // Body unavailable.
}

// name:A; map symbol; map:18119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hue_pixel::set_color(unsigned short arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_16::t_bitmap_layer_16(t_bitmap_layer_16 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int multiply_alpha16(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_pixel_24, std::allocator<t_pixel_24>> const& t_bitmap_layer_24::get_palette() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_paletted_16_layer)

// confidence:A; read; calls ~t_paletted_16_layer 17a340, tests bit 0, frees; slot 0 of that class; shares its body with map 18123; map:18124
VA_CHS_1_1_COMPGEN(0x0057a320, 0x1e, VECTOR_DELETING_DTOR, t_paletted_16_layer)

// confidence:A; read; called by the deleting dtor of t_paletted_16_layer: frees the 16-bit palette at +0x5c, the index array at +0x4c, then the inlined t_bitmap_layer destructor; map:18125
VA_CHS_1_1(0x0057a340, 0xf8)
t_paletted_16_layer::~t_paletted_16_layer()
{
    // Body unavailable.
}

// name:A; map symbol; map:18126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_paletted_16_layer::t_paletted_16_layer(t_paletted_16_layer const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_bitmap_row::get_width() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_paletted_24_source::t_paletted_24_source(t_pixel_24 const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_blended_paletted_24_source::t_blended_paletted_24_source(t_pixel_24 const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_draw<t_paletted_24_source>::t_simple_draw<t_paletted_24_source>(t_paletted_24_source arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_draw_alpha_1<t_paletted_24_source>::t_draw_alpha_1<t_paletted_24_source>(t_paletted_24_source arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_draw_alpha_4<t_paletted_24_source>::t_draw_alpha_4<t_paletted_24_source>(
    t_paletted_24_source arg_0,
    unsigned char const* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_draw<t_blended_paletted_24_source>::t_simple_draw<t_blended_paletted_24_source>(
    t_blended_paletted_24_source arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_draw_alpha_1<t_blended_paletted_24_source>::t_draw_alpha_1<t_blended_paletted_24_source>(
    t_blended_paletted_24_source arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_draw_alpha_4<t_blended_paletted_24_source>::t_draw_alpha_4<t_blended_paletted_24_source>(
    t_blended_paletted_24_source arg_0,
    unsigned char const* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<t_bitmap_row>& t_shared_array<t_bitmap_row>::operator=(t_bitmap_row* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_row& t_shared_array<t_bitmap_row>::operator[](int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_shared_array assign from a raw pointer: relinks itself and deletes the old array; t_bitmap_layer_24::read calls it only for the byte arrays at +0x4c, +0x34 and +0x40 (the row array is assigned inline); map:18174
VA_CHS_1_1(0x0057e3c0, 0x4d)
t_shared_array<unsigned char>& t_shared_array<unsigned char>::operator=(unsigned char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char& t_shared_array<unsigned char>::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned short>::t_shared_array<unsigned short>(t_shared_array<unsigned short> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned short>::t_shared_array<unsigned short>()
{
    // Body unavailable.
}

// confidence:A; read; unlinks from the owner ring and deletes +8 when alone; destroys the ushort array at +0x4c of t_bitmap_layer_16 and also the row and byte arrays at +0x28/+0x34 of layer_24; shares its body with map 2748,2752; map:18178
VA_CHS_1_1(0x0057e410, 0x33)
t_shared_array<unsigned short>::~t_shared_array<unsigned short>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_shared_array<unsigned short>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned short>& t_shared_array<unsigned short>::operator=(unsigned short* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short& t_shared_array<unsigned short>::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_simple_draw<t_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_draw_alpha_1<t_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; ret 40 = rect, point, rows, bytes and an 8-byte drawer; inlines the 4-bit alpha loop (index>>1, low/high nibble) and blends with 17e730, which only reads a palette; called for depth 4 of the plain draw; map:18184
VA_CHS_1_1(0x0057e450, 0x2db)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_draw_alpha_4<t_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_simple_draw<t_blended_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_draw_alpha_1<t_blended_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; ret 44 = drawer of 12 bytes; same 4-bit alpha loop as 17e450 but blends with 17eae0, which has an extra opacity; called for depth 4 of the draw with an alpha argument; map:18187
VA_CHS_1_1(0x0057e800, 0x2de)
void draw_layer(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    t_screen_rect const& arg_3,
    t_bitmap_row const* arg_4,
    unsigned char const* arg_5,
    t_draw_alpha_4<t_blended_paletted_24_source> arg_6
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; loop over count: writes the packed palette entry of every index, no zero test, no opacity; called for depth 0 of the plain draw; map:18197
VA_CHS_1_1(0x0057ebe0, 0x87)
void t_simple_draw<t_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_paletted_24_source::get_pixel(unsigned short arg_0, unsigned char arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loop that skips index 0 and otherwise writes the packed palette entry, no opacity; called for depth 1 of the plain draw; map:18199
VA_CHS_1_1(0x0057ec70, 0x86)
void t_draw_alpha_1<t_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_draw_alpha_4<t_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; three palette bytes packed to 16 bits, then blended with the destination by a 0-15 alpha argument, nothing but the palette read from this; the drawer of the plain alpha-4 draw calls it; map:18201
VA_CHS_1_1(0x0057e730, 0xc8)
unsigned short t_paletted_24_source::blend_pixel(unsigned short arg_0, unsigned char arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; every index looked up and blended with the constant opacity at this+4, no zero test and no alpha pointer; called for depth 0 of the draw with an alpha argument; map:18202
VA_CHS_1_1(0x0057ed00, 0x11a)
void t_simple_draw<t_blended_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_blended_paletted_24_source::get_pixel(unsigned short arg_0, unsigned char arg_1)
{
    // Body unavailable.
}

// confidence:A; read; skips index 0, blends the others with the constant opacity at this+4, no alpha pointer read; called for depth 1 of the draw with an alpha argument; map:18204
VA_CHS_1_1(0x0057ee20, 0x11e)
void t_draw_alpha_1<t_blended_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_draw_alpha_4<t_blended_paletted_24_source>::draw(
    int arg_0,
    unsigned short* arg_1,
    unsigned char const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; palette lookup plus alpha = this+4 * argument / 15 before blending, so the source is the blended one; called by the alpha-4 layer loop 17e800; map:18206
VA_CHS_1_1(0x0057eae0, 0xde)
unsigned short t_blended_paletted_24_source::blend_pixel(unsigned short arg_0, unsigned char arg_1, int arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<t_bitmap_row>::construct(t_bitmap_row* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned char>::construct(unsigned char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned short>::set(unsigned short* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned short>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned short>::construct(unsigned short* arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43747
DATA_CHS_1_1_COMPGEN(0x008e4a2c, "const t_bitmap_layer_16::`vftable'")

// confidence:A; rtti-name; map:43748
DATA_CHS_1_1_COMPGEN(0x008e4a54, "const t_paletted_16_layer::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_16@@;bcd=50f8f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50246
DATA_CHS_1_1_COMPGEN(0x0090f8f8, "t_bitmap_layer_16::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_16@@;vft=4e4a2c;col=50f930;td=5ae9e0;chd=50f920;offset=0;cdOffset=0;validated-hierarchy; map:50247
DATA_CHS_1_1_COMPGEN(0x0090f910, "t_bitmap_layer_16::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_16@@;vft=4e4a2c;col=50f930;td=5ae9e0;chd=50f920;offset=0;cdOffset=0;validated-hierarchy; map:50248
DATA_CHS_1_1_COMPGEN(0x0090f920, "t_bitmap_layer_16::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_16@@;vft=4e4a2c;col=50f930;td=5ae9e0;chd=50f920;offset=0;cdOffset=0;validated-hierarchy; map:50249
DATA_CHS_1_1_COMPGEN(0x0090f930, "const t_bitmap_layer_16::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_paletted_16_layer@@;bcd=50f948;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50250
DATA_CHS_1_1_COMPGEN(0x0090f948, "t_paletted_16_layer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_paletted_16_layer@@;vft=4e4a54;col=50f980;td=5aea00;chd=50f970;offset=0;cdOffset=0;validated-hierarchy; map:50251
DATA_CHS_1_1_COMPGEN(0x0090f960, "t_paletted_16_layer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_paletted_16_layer@@;vft=4e4a54;col=50f980;td=5aea00;chd=50f970;offset=0;cdOffset=0;validated-hierarchy; map:50252
DATA_CHS_1_1_COMPGEN(0x0090f970, "t_paletted_16_layer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_paletted_16_layer@@;vft=4e4a54;col=50f980;td=5aea00;chd=50f970;offset=0;cdOffset=0;validated-hierarchy; map:50253
DATA_CHS_1_1_COMPGEN(0x0090f980, "const t_paletted_16_layer::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_16@@;td=5ae9e0;validated-header; map:58077
DATA_CHS_1_1_COMPGEN(0x009ae9e0, "t_bitmap_layer_16 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_paletted_16_layer@@;td=5aea00;validated-header; map:58078
DATA_CHS_1_1_COMPGEN(0x009aea00, "t_paletted_16_layer `RTTI Type Descriptor'")
