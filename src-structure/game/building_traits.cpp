// building_traits.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\building_traits.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/23 (A:9 B:6 C:2); unaccounted 6; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68881; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586b80, 0x27, STATIC_INIT_DISPATCH, "building_traits#1")

// name:C; dyninit; see ledger; map:68882
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "building_traits#1")

// name:C; dyninit; see ledger; map:68883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "building_traits#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:68884; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586bb0, 0x17, STATIC_DTOR, "building_traits#1")

// confidence:B; dyninit-init; owner-conf-B; map:68885; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586c80, 0x11, STATIC_INIT_DISPATCH, g_building_table)

// confidence:B; dyninit-ctor; owner-conf-B; map:68886; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586ca0, 0x122, STATIC_CTOR, g_building_table)

// name:B; dyninit; see ledger; map:68887
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_building_table)

// confidence:B; dyninit-dtor; owner-conf-B; map:68888; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586dd0, 0xa, STATIC_DTOR, g_building_table)

// confidence:A; read; guards a static vector, pushes the eight 4-byte creature types of table 4e5310 into it once and returns it; used by the creature portal dialog; map:18471
VA_CHS_1_1(0x00586de0, 0x234)
std::vector<t_creature_type, std::allocator<t_creature_type>> const& get_portal_creature_types()
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:68889; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00587020, 0x20)
// get_portal_creature_types$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; calls read_traits, then returns the 0x44-byte entry [town*43 + building] of the table at 9edef0; map:18472
VA_CHS_1_1(0x00587040, 0x2d)
t_building_traits const& get_traits(t_town_type arg_0, t_town_building arg_1)
{
    // Body unavailable.
}

// confidence:A; read; runs once: clears the table, calls init_layer_names per town, reads the building table rows (keyword, name, 7 costs, help text), ends with set_creature_dwellings; map:68890
VA_CHS_1_1(0x00587070, 0x2fb)
static void read_traits()
{
    // Body unavailable.
}

// name:A; map symbol; map:68891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void init_layer_names()
{
    // Body unavailable.
}

// confidence:A; read; loops count times over 8-byte (building, name) pairs and stores the name in the first field of entry [town*43 + building]; ret 4; map:68892
VA_CHS_1_1(0x00587370, 0x3f)
static void init_layer_names(t_town_type arg_0, t_layout_layer_name const* arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:68893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_building_traits* find_traits(t_town_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loops over 0x43 creatures, takes home town and dwelling building from get_traits(creature) and writes the creature into +0x40 of that building entry; map:68894
VA_CHS_1_1(0x005873b0, 0x44)
static void set_creature_dwellings()
{
    // Body unavailable.
}

// confidence:A; read; returns entry ecx of a string pointer table; get_castle and get_gate_cache use it to build image names; map:18473
VA_CHS_1_1(0x00587400, 0x8)
char const* get_town_image_keyword(t_town_image_level arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the string pointer at [(town*4 + level)*2 + facing]; ret 4 = third argument; called by t_town::update_model; map:18474
VA_CHS_1_1(0x00587410, 0x14)
char const* get_town_model_name(t_town_type arg_0, t_town_image_level arg_1, t_two_way_facing arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68895; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00587430, 0x20, STATIC_INIT_DISPATCH, building_traits)

// confidence:A; read; constructor the building traits array initialiser _$E21 passes to the vector iterator: empty strings at +4 and +0x30, seven zero material costs at +0x14; map:18475
VA_CHS_1_1(0x00586bd0, 0x39)
t_building_traits::t_building_traits()
{
    // Body unavailable.
}

// confidence:A; read; destructor passed to the iterators for the building traits array by _$E21 and its atexit routine: frees the strings at +0x30 and +4; map:18476
VA_CHS_1_1(0x00586c10, 0x6d)
t_building_traits::~t_building_traits()
{
    // Body unavailable.
}

// === .bss (2 symbols) ===

// name:A; map symbol; map:60088
DATA_CHS_1_1(UNACCOUNTED)
// t_building_traits (*k_building_traits)[43]

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60089
DATA_CHS_1_1(0x009f2378)
t_pointer_cache<t_table> g_building_table; // Initial value unavailable.

} // anonymous namespace
