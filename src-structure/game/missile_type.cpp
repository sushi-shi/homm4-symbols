// missile_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/7 (A:2 B:2 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; hidden string result, missile type in EDX: guarded static t_enum_map over 0x15 pairs ending at "thorn", then its operator[]; map:30323
VA_CHS_1_1(0x00734540, 0x64)
std::string get_keyword(t_missile_type arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:64242; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007345b0, 0xa)
// get_keyword$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills a bool table at a0901c once with true for the types 1, 2, 4, 8, 0x10 to 0x14 and returns the byte for the missile type in ECX; called by launch_missile; map:30324
VA_CHS_1_1(0x007345c0, 0xae)
bool is_parabolic(t_missile_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64243; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734670, 0x20, STATIC_INIT_DISPATCH, missile_type)

// name:A; map symbol; map:30325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_missile_type>::~t_enum_map<t_missile_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_missile_type>::t_enum_map<t_missile_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_missile_type arg_2,
    t_missile_type arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_missile_type>::operator[](t_missile_type arg_0) const
{
    // Body unavailable.
}
