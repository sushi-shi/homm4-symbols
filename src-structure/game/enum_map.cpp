// enum_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/4 (A:2 B:1 C:0); unaccounted 1; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// name:A; map symbol; map:25895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map_base::t_enum_map_base(t_string_pair const* arg_0, t_string_pair const* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; builds the name map and string vector from 8-byte {int, char *} entries (strlen and copy of entry+4), so the t_char_ptr_pair overload; ret 12; map:25896
VA_CHS_1_1(0x006ae8a0, 0x1df)
t_enum_map_base::t_enum_map_base(t_char_ptr_pair const* arg_0, t_char_ptr_pair const* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; destroys the string vector at +0x10 and then the string-to-int map at +0 with its shared nil; map:25897
VA_CHS_1_1(0x006aea80, 0x122)
t_enum_map_base::~t_enum_map_base()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65507; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006aed20, 0x20, STATIC_INIT_DISPATCH, enum_map)
