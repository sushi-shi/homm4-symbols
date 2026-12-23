// random_names.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\random_names.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/16 (A:5 B:5 C:3); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:63565; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00778930, 0x11, STATIC_INIT_DISPATCH, g_random_names_table)

// confidence:B; dyninit-ctor; owner-conf-B; map:63566; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00778950, 0x122, STATIC_CTOR, g_random_names_table)

// name:B; dyninit; see ledger; map:63567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_random_names_table)

// confidence:B; dyninit-dtor; owner-conf-B; map:63568; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00778a80, 0xa, STATIC_DTOR, g_random_names_table)

// confidence:C; dyninit-init; owner-conf-C; map:63569; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00778a90, 0x11, STATIC_INIT_DISPATCH, "random_names#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:63570; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00778ab0, 0x4f4, STATIC_CTOR, "random_names#2")

// name:C; dyninit; see ledger; map:63571
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "random_names#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63572; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007790f0, 0x14, STATIC_DTOR, "random_names#2")

// confidence:A; read; searches the 10 entries of the name type table for object type and subtype (-1 is any), returns the index or -1; called by t_adventure_map::get_random_name; map:32969
VA_CHS_1_1(0x00779150, 0x33)
int get_random_name_list_index(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills 10 static string vectors once from g_random_names_table by the type string and returns the one at the index; map:32970
VA_CHS_1_1(0x00779190, 0x1be)
t_string_vector const& get_random_name_list(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_random_name_list: vector destructor over its 10 static t_string_vector at a0a5c8; map:63573; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00779350, 0x14)
// get_random_name_list$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63574; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779370, 0x20, STATIC_INIT_DISPATCH, random_names)

namespace {

// confidence:A; read; stores object type, subtype and the by-value string at +8; called only by the initializer of the name type table; ret 0x18; map:32971
VA_CHS_1_1(0x00778fb0, 0x13b)
t_type_string::t_type_string(t_adv_object_type arg_0, int arg_1, std::string arg_2)
{
    // Body unavailable.
}

// confidence:A; read; destroys the string at +8: exit routine 3790f0 runs it over the name type table; e590 calls it for pair<t_spell const, t_artifact_spell_immunity>, and 377870 unwinds its t_linkage_data +0x4c with it; shares its body with map 1273,3615; map:32972
VA_CHS_1_1(0x00779110, 0x3e)
t_type_string::~t_type_string()
{
    // Body unavailable.
}

// name:A; map symbol; map:32973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_type_string::t_type_string(t_type_string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60335
DATA_CHS_1_1(0x00a0a758)
t_pointer_cache<t_table> g_random_names_table; // Initial value unavailable.

} // anonymous namespace
