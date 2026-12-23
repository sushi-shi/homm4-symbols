// angle.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/7 (A:6 B:0 C:0); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; one point argument: fpatan of y and -x, converted to degrees, (360 - angle) % 360; map:13784
VA_CHS_1_1(0x0050cb00, 0x38)
int get_angle(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; absolute difference of two angles modulo 360, and 360 minus it when it is above 180; map:13785
VA_CHS_1_1(0x0050cb40, 0x21)
int get_difference(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; one int angle: (2 * angle + 45) / 90 & 7 through the multiplier b60b60b7, giving one of eight directions; map:13786
VA_CHS_1_1(0x0050cb70, 0x1d)
t_direction get_direction(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; two points: fpatan of the differences to an angle modulo 360, then (2 * angle + 45) / 90 & 7 as in 10cb70; map:13787
VA_CHS_1_1(0x0050cb90, 0x69)
t_direction get_direction(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; two points: fpatan of the differences and (360 - angle) % 360, returned as an angle without the division into eight directions; map:13788
VA_CHS_1_1(0x0050cc00, 0x4f)
int get_angle(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; two screen points: halves the y difference, as in the isometric view, then (405 - angle) % 360; the spell displacement mouse handlers call it; map:13789
VA_CHS_1_1(0x0050cc50, 0x52)
int get_map_angle(t_screen_point const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:43384
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4006b400000000000000
