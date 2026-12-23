// obstacle_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\obstacle_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/13 (A:4 B:1 C:3); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63915; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752f00, 0x24, STATIC_INIT_DISPATCH, k_keyword_map)

// name:C; dyninit; see ledger; map:63916
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_keyword_map)

// name:C; dyninit; see ledger; map:63917
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_keyword_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:63918; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752f30, 0xa, STATIC_DTOR, k_keyword_map)

// confidence:A; read; copies the string argument and calls t_enum_map<t_obstacle_type>::operator[](string); called by the combat object model readers; map:31048
VA_CHS_1_1(0x00752f40, 0x138)
t_obstacle_type get_obstacle_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a string by value (ECX) from the enum map a09fd0 looked up with the type in EDX; map:31049
VA_CHS_1_1(0x00753080, 0x1d)
std::string get_obstacle_keyword(t_obstacle_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63919; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00753240, 0x20, STATIC_INIT_DISPATCH, obstacle_type)

// name:A; map symbol; map:31050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_obstacle_type>::~t_enum_map<t_obstacle_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_obstacle_type>::t_enum_map<t_obstacle_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_obstacle_type arg_2,
    t_obstacle_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes a string by value (ret 16), calls find and returns the found value or the map's default at +0x20; map:31052
VA_CHS_1_1(0x007530a0, 0x97)
t_obstacle_type t_enum_map<t_obstacle_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_obstacle_type>::operator[](t_obstacle_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; string by value plus reference (ret 20): lower_bound in the case-insensitive tree, stores the node value +0x1c, returns whether found; map:31054
VA_CHS_1_1(0x00753140, 0xfc)
bool t_enum_map<t_obstacle_type>::find(std::string arg_0, t_obstacle_type& arg_1) const
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60322
DATA_CHS_1_1(0x00a09fd0)
t_enum_map<t_obstacle_type> k_keyword_map; // Initial value unavailable.

} // anonymous namespace
