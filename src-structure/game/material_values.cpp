// material_values.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/6 (A:4 B:0 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; passes a reference to 1.0f to the 7-float fill constructor 3246f0 on this; map:29617
VA_CHS_1_1(0x00724640, 0x1b)
t_material_values::t_material_values()
{
    // Body unavailable.
}

// confidence:A; read; zeroes a 7-int local, multiplies each argument int by the float member (__ftol) and copies the result through the hidden pointer; map:29618
VA_CHS_1_1(0x00724660, 0x55)
t_material_array t_material_values::operator*(t_material_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; multiplies the 7 ints of the argument in place by the float members and returns the argument; map:29619
VA_CHS_1_1(0x007246c0, 0x2e)
t_material_array& t_material_values::adjust_material_values(t_material_array& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; fills 7 dwords of this from one referenced value; called by t_material_values() with 1.0f; map:29620
VA_CHS_1_1(0x007246f0, 0x2a)
t_static_vector<float, 7>::t_static_vector<float, 7>(float const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float* t_static_vector<float, 7>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:29622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float* t_static_vector<float, 7>::end()
{
    // Body unavailable.
}
