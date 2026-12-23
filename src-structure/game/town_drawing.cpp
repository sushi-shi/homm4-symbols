// town_drawing.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\town_drawing.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/7 (A:4 B:1 C:0); unaccounted 2; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

namespace {

// confidence:A; read; zeroes 0x2b bitset<43> entries, then walks a table of building pairs, sets the second in the first's set and ors in the second's own set; map:39353
VA_CHS_1_1(0x00818e90, 0xb7)
t_replacement_array::t_replacement_array()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns table 8fbd10 plus 8 times the ECX town type; create_building_windows uses it for the drawing order; map:39354
VA_CHS_1_1(0x00818f50, 0x8)
t_town_drawing_order const& get_drawing_order(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the static replacement array a180e0 on first use and returns its 8-byte entry for the building in ECX; map:39355
VA_CHS_1_1(0x00818f60, 0x39)
std::bitset<43> const& get_replaced_buildings(t_town_building arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bare ret handed to atexit by get_replaced_buildings for its static array; _$E26 is the obj's only 5/0 exit routine, an empty body; map:61697; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00818fa0, 0x1)
// get_replaced_buildings$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61698; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00818fb0, 0x20, STATIC_INIT_DISPATCH, town_drawing)

namespace {

// name:A; map symbol; map:39356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<43> const& t_replacement_array::operator[](t_town_building arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .data (1 symbols) ===

// name:A; map symbol; map:59656
DATA_CHS_1_1(UNACCOUNTED)
// t_town_building*k_replacement_list
