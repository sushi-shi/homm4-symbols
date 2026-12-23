// creature_ability_properties.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_ability_properties.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/25 (A:9 B:1 C:5); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67031; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060eb50, 0x24, STATIC_INIT_DISPATCH, "creature_ability_properties#1")

// name:C; dyninit; see ledger; map:67032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "creature_ability_properties#1")

// name:C; dyninit; see ledger; map:67033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_ability_properties#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:67034; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060eb80, 0xa, STATIC_DTOR, "creature_ability_properties#1")

// confidence:C; dyninit-init; owner-conf-C; map:67035; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060eb90, 0x11, STATIC_INIT_DISPATCH, "creature_ability_properties#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:67036; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060ebb0, 0xd8, STATIC_CTOR, "creature_ability_properties#2")

// name:C; dyninit; see ledger; map:67037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_ability_properties#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:67038; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060ec90, 0xa, STATIC_DTOR, "creature_ability_properties#2")

namespace {

// confidence:A; read; constructs 0x52 elements of 0x20 bytes, reads table "creature_abilities", looks the keyword up in t_enum_map<t_creature_ability> 9fb7f8 and assigns two strings per ability; map:22952
VA_CHS_1_1(0x0060eca0, 0x213)
t_property_table::t_property_table()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns through the hidden pointer the enum map 9fb7f8 (t_creature_ability keywords) string for the ability in edx; map:22953
VA_CHS_1_1(0x0060eec0, 0x1d)
std::string get_ability_keyword(t_creature_ability arg_0)
{
    // Body unavailable.
}

// confidence:A; read; runs the function-local static t_property_table once, then copies the first string (+0) of entry ability*0x20 to the hidden result; map:22954
VA_CHS_1_1(0x0060eee0, 0x152)
std::string get_ability_name(t_creature_ability arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_ability_property const& get_properties(t_creature_ability arg_0)
{
    // Body unavailable.
}

// confidence:A; read; mov ecx, 9fadb0; jmp 20f050: exit routine of the function-local static t_property_table, handed to atexit by get_ability_name; map:67040; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0060f040, 0xa)
// get_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; same static table as get_ability_name but copies the second string (+0x10) of entry ability*0x20; called by t_skill_icon::right_button_up, which shows help; map:22955
VA_CHS_1_1(0x0060f060, 0x152)
std::string get_ability_help(t_creature_ability arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_abstract_cache<t_bitmap_group>::get on static cache 9fb7f0 with a null progress handler into the hidden t_cached_ptr result; the int in edx is unused; map:22956
VA_CHS_1_1(0x0060f1c0, 0x1e)
t_cached_ptr<t_bitmap_group> get_ability_icons(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67041; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060f380, 0x20, STATIC_INIT_DISPATCH, creature_ability_properties)

// name:A; map symbol; map:22957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_ability>::~t_enum_map<t_creature_ability>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ability_property::t_ability_property()
{
    // Body unavailable.
}

// name:A; map symbol; map:22959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ability_property::~t_ability_property()
{
    // Body unavailable.
}

// name:A; map symbol; map:22960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ability_property const& t_property_table::operator[](t_creature_ability arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor over 0x52 elements of 0x20 bytes, the array the t_property_table constructor builds; reached from the atexit stub 20f040 on that static; map:22961
VA_CHS_1_1(0x0060f050, 0x10)
t_property_table::~t_property_table()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_creature_ability>::t_enum_map<t_creature_ability>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_creature_ability arg_2,
    t_creature_ability arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; copies the by-value string, calls find (20f280) and returns the found value or the default at +0x20; ret 16; map:22963
VA_CHS_1_1(0x0060f1e0, 0x97)
t_creature_ability t_enum_map<t_creature_ability>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_creature_ability>::operator[](t_creature_ability arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; _Lbound in the string/int tree, string_insensitive_compare, stores node value +0x1c through the reference argument and returns true; ret 20; map:22965
VA_CHS_1_1(0x0060f280, 0xfc)
bool t_enum_map<t_creature_ability>::find(std::string arg_0, t_creature_ability& arg_1) const
{
    // Body unavailable.
}
