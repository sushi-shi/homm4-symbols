// strip_resource_name.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/9 (A:3 B:1 C:0); unaccounted 5; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; scans back for the last '.' and erases from it to the end of the string; map:38558
VA_CHS_1_1(0x007f1750, 0x16c)
std::string strip_extension(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; memchr for the first '.', erases 0..index+1; map:38559
VA_CHS_1_1(0x007f18c0, 0x177)
std::string strip_prefix(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erases from the last '.' to the end, then from the start through the first '.'; map:38560
VA_CHS_1_1(0x007f1a40, 0x1f4)
std::string strip_type_and_extension(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string strip_folder(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string strip_folder_and_extension(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_folder_name(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_prefix(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_extension(std::string arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62302; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1cc0, 0x20, STATIC_INIT_DISPATCH, strip_resource_name)
