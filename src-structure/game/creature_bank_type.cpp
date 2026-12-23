// creature_bank_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_bank_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/14 (A:3 B:1 C:3); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66982; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061b680, 0x24, STATIC_INIT_DISPATCH, k_bank_map)

// name:C; dyninit; see ledger; map:66983
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_bank_map)

// name:C; dyninit; see ledger; map:66984
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_bank_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:66985; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061b6b0, 0xa, STATIC_DTOR, k_bank_map)

// name:A; map symbol; map:23304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_keyword(t_creature_bank_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the string argument and calls the enum map's operator[] 21b800 on the static bank type map; map:23305
VA_CHS_1_1(0x0061b6c0, 0x138)
t_creature_bank_type get_creature_bank_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66986; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061b9a0, 0x20, STATIC_INIT_DISPATCH, creature_bank_type)

// name:A; map symbol; map:23306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_bank_type>::~t_enum_map<t_creature_bank_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_bank_type>::t_enum_map<t_creature_bank_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_creature_bank_type arg_2,
    t_creature_bank_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; looks the string up in the tree and returns the found value or the default kept at +0x20; string by value, ret 16; map:23308
VA_CHS_1_1(0x0061b800, 0x97)
t_creature_bank_type t_enum_map<t_creature_bank_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_creature_bank_type>::operator[](t_creature_bank_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; _Lbound and a case-insensitive compare, stores the node's value at +0x1c through the reference and returns whether found; ret 20; map:23310
VA_CHS_1_1(0x0061b8a0, 0xfc)
bool t_enum_map<t_creature_bank_type>::find(std::string arg_0, t_creature_bank_type& arg_1) const
{
    // Body unavailable.
}

// === .data (1 symbols) ===

// name:A; map symbol; map:58398
DATA_CHS_1_1(UNACCOUNTED)
// t_char_ptr_pair*k_keywords

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60187
DATA_CHS_1_1(0x009fc768)
t_enum_map<t_creature_bank_type> k_bank_map; // Initial value unavailable.

} // anonymous namespace
