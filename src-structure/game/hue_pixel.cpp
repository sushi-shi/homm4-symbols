// hue_pixel.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/7 (A:6 B:0 C:0); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; scales byte 0 of the pixel, which set_color fills with the maximum component, by n/256 below 0x100 and by the inverse formula above; called by the layers' adjust_brightness; map:27571
VA_CHS_1_1(0x006e1ff0, 0x36)
void t_hue_pixel::adjust_brightness(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves the 16-bit hue at +1 towards the given hue by amount/256 on a 0x300 circle and wraps it to 0..0x300; map:27572
VA_CHS_1_1(0x006e2030, 0x75)
void t_hue_pixel::adjust_hue(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; scales byte +3, which set_color fills with range*255/maximum (saturation), by n/256; called by the layers' adjust_saturation; map:27573
VA_CHS_1_1(0x006e20b0, 0x3a)
void t_hue_pixel::adjust_saturation(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; converts hue, saturation and brightness with a six-case switch on hue>>7 and packs the result with the 16-bit shift and mask globals; map:27574
VA_CHS_1_1(0x006e20f0, 0x148)
unsigned short t_hue_pixel::get_color() const
{
    // Body unavailable.
}

// confidence:A; read; same six-case hue conversion, but writes three bytes through the hidden result pointer; used only by t_bitmap_layer_24; map:27575
VA_CHS_1_1(0x006e2240, 0x170)
t_pixel_24 t_hue_pixel::get_pixel_24() const
{
    // Body unavailable.
}

// confidence:A; read; takes three components, stores maximum at +0, (max-min)*255/max at +3 and the hue sector*0x80 at +1; map:27576
VA_CHS_1_1(0x006e23b0, 0xc6)
void t_hue_pixel::set_color(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:27577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24::t_pixel_24(unsigned long arg_0)
{
    // Body unavailable.
}
