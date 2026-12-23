// scale_bitmap.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\scale_bitmap.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/8 (A:5 B:1 C:0); unaccounted 2; skipped std 26.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; turns the double into a 10-bit fixed point scale, accumulates source rows with draw_scan_line and convert_line and returns a new t_bitmap_layer_16; map:33499
VA_CHS_1_1(0x0078ff10, 0x7eb)
t_bitmap_layer* scale_bitmap_layer(t_bitmap_layer_24 const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks one source scan line and adds palette colour times alpha into five-int pixels; map:63309
VA_CHS_1_1(0x00790700, 0x253)
static void draw_scan_line(
    t_bitmap_layer_24 const& arg_0,
    int arg_1,
    t_int_pixel* arg_2,
    int arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void compute_rows(
    t_bitmap_layer_24 const& arg_0,
    std::vector<t_bitmap_row, std::allocator<t_bitmap_row>>& arg_1,
    t_screen_rect& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; divides the accumulated five-int pixels by their weight (0x100000 is full) and writes 16-bit colours and 4-bit alpha; map:63311
VA_CHS_1_1(0x00790960, 0x3b6)
static void convert_line(
    t_int_pixel const* arg_0,
    unsigned short* arg_1,
    unsigned char* arg_2,
    int arg_3,
    int arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; reserves the target's layer vector and calls scale_bitmap_layer for every 0x68-byte layer of the 24-bit group; the double gives ret 8; map:33500
VA_CHS_1_1(0x00790d70, 0x144)
void scale_group(t_bitmap_group_24 const& arg_0, t_bitmap_group& arg_1, double arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63312; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00791360, 0x20, STATIC_INIT_DISPATCH, scale_bitmap)

// confidence:A; read; shifts and masks three byte components of a t_int_pixel with the pixel format globals 9fad14/9fad3c/9fad64 and returns 16 bits; map:33501
VA_CHS_1_1(0x00790d20, 0x43)
unsigned short convert_pixel(t_int_pixel const* arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45250
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40098000000000000000
