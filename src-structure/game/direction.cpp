// direction.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\direction.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/17 (A:4 B:1 C:0); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; tail jump to get_direction_properties, so it returns the entry's first member, the name string at +0; map:25779
VA_CHS_1_1(0x006a29c0, 0x5)
std::string const& get_direction_name(t_direction arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns get_direction_properties(direction) + 0x10, the map offset behind the name; map:25780
VA_CHS_1_1(0x006a2d70, 0x9)
t_map_point_2d const& get_direction_offset(t_direction arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65548; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a2d80, 0x20, STATIC_INIT_DISPATCH, direction)

namespace {

// confidence:A; read; builds the static 8-entry table "northeast", "east", ... with x/y offsets once and returns entry[direction] of 0x18 bytes; map:25781
VA_CHS_1_1(0x006a29d0, 0x37f)
t_direction_properties const& get_direction_properties(t_direction arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction_properties::t_direction_properties(std::string const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine registered by get_direction_properties: eh vector dtor iterator over its static 8-element, 0x18-byte k_direction_properties_array; map:25783; name:A (dyninit; see ledger)
VA_CHS_1_1(0x006a2d50, 0x14)
// get_direction_properties::k_direction_properties_array$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:25784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction_properties::~t_direction_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// === .data (9 symbols) ===

// name:A; map symbol; map:58581
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "north")

// name:A; map symbol; map:58582
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "northwest")

// name:A; map symbol; map:58583
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "west")

// name:A; map symbol; map:58584
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "southwest")

// name:A; map symbol; map:58585
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "south")

// name:A; map symbol; map:58586
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "southeast")

// name:A; map symbol; map:58587
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "east")

// name:A; map symbol; map:58588
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "northeast")

// name:A; map symbol; map:58589
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\direction.cpp")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60218
DATA_CHS_1_1(UNACCOUNTED)
// t_direction_properties const* const `t_direction_properties const& get_direction_properties(t_direction)'::`2'::k_direction_properties_array
