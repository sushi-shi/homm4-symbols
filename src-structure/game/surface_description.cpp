// surface_description.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/6 (A:4 B:0 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// name:A; map symbol; map:38639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_bitmap_mode(_DDSURFACEDESC2& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores EDX in the caps field +0x68 and sets flag bit 1 (DDSD_CAPS); map:38640
VA_CHS_1_1(0x007f4e10, 0xc)
void set_capabilities(_DDSURFACEDESC2& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; flags |= 0x1001, caps = 0x840, copies the 8-dword pixel format to +0x48; map:38641
VA_CHS_1_1(0x007f4e20, 0x24)
void set_pixel_format(_DDSURFACEDESC2& arg_0, _DDPIXELFORMAT& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; caps = 0x200 (DDSCAPS_PRIMARYSURFACE), flags |= 1; map:38642
VA_CHS_1_1(0x007f4e50, 0x10)
void set_primary_surface(_DDSURFACEDESC2& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores width at +0xc and height at +8, flags |= 6; map:38643
VA_CHS_1_1(0x007f4e60, 0x15)
void set_size(_DDSURFACEDESC2& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:38644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_surface(_DDSURFACEDESC2& arg_0, void* arg_1, int arg_2, int arg_3, int arg_4, _DDPIXELFORMAT& arg_5)
{
    // Body unavailable.
}
