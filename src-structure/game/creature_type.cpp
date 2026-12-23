// creature_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/13 (A:4 B:1 C:3); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66912; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006276e0, 0x24, STATIC_INIT_DISPATCH, k_creature_keyword_map)

// name:C; dyninit; see ledger; map:66913
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_creature_keyword_map)

// name:C; dyninit; see ledger; map:66914
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_creature_keyword_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:66915; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00627710, 0xa, STATIC_DTOR, k_creature_keyword_map)

// confidence:A; read; copies the string argument by value and calls t_enum_map operator[](string) on the creature map 0xa01200; map:23640
VA_CHS_1_1(0x00627720, 0x138)
t_creature_type get_creature(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the map's type-to-string operator (3ddbb0) on 0xa01200 with hidden string pointer and type; map:23641
VA_CHS_1_1(0x00627860, 0x1d)
std::string get_keyword(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66916; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00627a20, 0x20, STATIC_INIT_DISPATCH, creature_type)

// name:A; map symbol; map:23642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_type>::~t_enum_map<t_creature_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_type>::t_enum_map<t_creature_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_creature_type arg_2,
    t_creature_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; passes a copy of the by-value string to find, returns the found value or the default at +0x20; map:23644
VA_CHS_1_1(0x00627880, 0x97)
t_creature_type t_enum_map<t_creature_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_creature_type>::operator[](t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; case-insensitive _Lbound and compare, writes node value +0x1c to the reference, returns bool, ret 0x14; map:23646
VA_CHS_1_1(0x00627920, 0xfc)
bool t_enum_map<t_creature_type>::find(std::string arg_0, t_creature_type& arg_1) const
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60193
DATA_CHS_1_1(0x00a01200)
t_enum_map<t_creature_type> k_creature_keyword_map; // Initial value unavailable.

} // anonymous namespace
