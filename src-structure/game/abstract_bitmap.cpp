// abstract_bitmap.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/29 (A:6 B:0 C:0); unaccounted 23; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (29 symbols) ===

// confidence:A; read; fills a rect of the bitmap with one byte value, one byte per pixel (x not scaled, rep stosd of the replicated byte); map:1132
VA_CHS_1_1(0x0040ada0, 0x85)
void fill(t_abstract_bitmap<unsigned char>& arg_0, t_screen_rect const& arg_1, unsigned char arg_2)
{
    // Body unavailable.
}

// confidence:A; read; fills a rect with a 16-bit value, x * 2 and rep stosd of the doubled word: the unsigned short overload, not t_pixel_24; map:1133
VA_CHS_1_1(0x0040ae30, 0x7b)
void fill(t_abstract_bitmap<unsigned short>& arg_0, t_screen_rect const& arg_1, unsigned short arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void fill(t_abstract_bitmap<t_pixel_24>& arg_0, t_screen_rect const& arg_1, t_pixel_24 arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void fill(t_abstract_bitmap<t_pixel_32>& arg_0, t_screen_rect const& arg_1, t_pixel_32 arg_2)
{
    // Body unavailable.
}

// confidence:A; read; 16-bit rect fill with a fourth argument used as alpha: blends each pixel through the colour masks; map:1136
VA_CHS_1_1(0x0040aeb0, 0xfa)
void fill(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    unsigned short arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; clips a source rect against bitmap and destination, then copies 16-bit rows from the source bitmap: draw; map:1137
VA_CHS_1_1(0x0040afb0, 0x125)
void draw(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point const& arg_1,
    t_abstract_bitmap<unsigned short> const& arg_2,
    t_screen_rect const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; mixes the 16-bit pixels in ECX and EDX by a stack alpha of 0-16 using the colour masks and returns ECX for alpha 0; the two opacity draws call it per pixel (late copy from abstract_bitmap); map:1138
VA_CHS_1_1(0x00579c00, 0x63)
int alpha_blend16(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_abstract_bitmap<unsigned short>::get_data_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:1140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_abstract_bitmap<unsigned short>::get_data_ptr() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned short>::get_pitch() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_abstract_bitmap<unsigned short>::advance_line(unsigned short* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_abstract_bitmap<unsigned short>::advance_line(unsigned short* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_abstract_bitmap<unsigned short>::advance_line(unsigned short const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_abstract_bitmap<unsigned short>::advance_line(
    unsigned short const* arg_0,
    int arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short* t_abstract_bitmap<unsigned short>::byte_increment(unsigned short* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_abstract_bitmap<unsigned char>::get_data_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:1148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_abstract_bitmap<unsigned char>::advance_line(unsigned char* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_abstract_bitmap<unsigned char>::advance_line(unsigned char* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24* t_abstract_bitmap<t_pixel_24>::get_data_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:1151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<t_pixel_24>::get_pitch() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24* t_abstract_bitmap<t_pixel_24>::advance_line(t_pixel_24* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24* t_abstract_bitmap<t_pixel_24>::byte_increment(t_pixel_24* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_32* t_abstract_bitmap<t_pixel_32>::get_data_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:1155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<t_pixel_32>::get_pitch() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_32* t_abstract_bitmap<t_pixel_32>::advance_line(t_pixel_32* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_32* t_abstract_bitmap<t_pixel_32>::byte_increment(t_pixel_32* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short const* t_abstract_bitmap<unsigned short>::byte_increment(
    unsigned short const* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_abstract_bitmap<unsigned char>::byte_increment(unsigned char* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills the hidden rect with 0, 0, width (+4), height (+8) of the bitmap; map:1160
VA_CHS_1_1(0x00570c10, 0x20)
t_screen_rect t_abstract_bitmap<unsigned short>::get_rect() const
{
    // Body unavailable.
}
