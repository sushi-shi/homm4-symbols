// transition_coordinates.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/6 (A:2 B:0 C:0); unaccounted 4; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; turns the four decimal digits of the code into base 4 and returns 0x103 minus the index of a digit 4; is_ocean and is_land feed it the tile's transition code; map:40286
VA_CHS_1_1(0x008395c0, 0x42)
int translate_transition_code(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_ocean_transition_code(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:61339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void set_codes(bool* arg_0, int const* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; static bool table filled from the 49 codes at 4fce6c..4fcf2c with translate_transition_code inlined (code 0 absent, all-land 3333 present); is_land returns it directly, is_ocean negates it; map:40288
VA_CHS_1_1(0x00839610, 0xa4)
bool is_land_transition_code(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_river_transition_code(int arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45989
DATA_CHS_1_1(UNACCOUNTED)
// int const (* const k_transition_coordinates)[3]
