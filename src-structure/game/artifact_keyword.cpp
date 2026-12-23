// artifact_keyword.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/30 (A:16 B:1 C:2); unaccounted 11; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:A; read; guarded static t_enum_map built from the 20-entry table 8e3900 ("bow", "feet", "head", "left ring" ...), registers its dtor and returns its address; map:15350
VA_CHS_1_1(0x0053b240, 0x3f)
t_enum_map<t_artifact_slot> const& get_slot_map()
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_slot_map for its static map 9e7288; jumps to the t_enum_map destructor; map:69467; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0053b280, 0xa)
// get_slot_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-init; owner-conf-C; map:69468; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053b290, 0x27, STATIC_INIT_DISPATCH, "artifact_keyword#1")

// name:C; dyninit; see ledger; map:69469
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "artifact_keyword#1")

// name:C; dyninit; see ledger; map:69470
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "artifact_keyword#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:69471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053b2c0, 0xa, STATIC_DTOR, "artifact_keyword#1")

// confidence:A; read; guarded static t_enum_map built from the 7-entry table 8e38c8 ("item", "treasure", "minor", "major" ...), returns its address; get_artifact_level calls it; map:15351
VA_CHS_1_1(0x0053b2d0, 0x3f)
t_enum_map<t_artifact_level> const& get_level_map()
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_level_map for its static map 9e7260; jumps to the t_enum_map destructor; map:69472; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0053b310, 0xa)
// get_level_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; inlined get_slot_map (guard and map 9e7288, slot name table 8e3900), then the enum-to-string lookup for ECX, returns the c_str; map:15352
VA_CHS_1_1(0x0053b320, 0x98)
char const* get_keyword(t_artifact_slot arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the by-value string and looks it up through get_slot_map (13b240) and t_enum_map::operator[](string); ret 16; map:15353
VA_CHS_1_1(0x0053b3c0, 0x93)
t_artifact_slot get_artifact_slot(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; enum-to-string lookup in the global artifact type map 9e72b0 (0xe8 entries), returns the c_str; map:15354
VA_CHS_1_1(0x0053b460, 0x53)
char const* get_keyword(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the by-value string up in the global artifact type map 9e72b0; map:15355
VA_CHS_1_1(0x0053b4c0, 0x138)
t_artifact_type get_artifact_type(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined get_level_map (guard 9e7285, map 9e7260, level name table 8e38c8), then the enum-to-string lookup, returns the c_str; map:15356
VA_CHS_1_1(0x0053b600, 0x98)
char const* get_keyword(t_artifact_level arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the by-value string and looks it up through get_level_map (13b2d0) and t_enum_map::operator[](string); map:15357
VA_CHS_1_1(0x0053b6a0, 0x93)
t_artifact_level get_artifact_level(std::string arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69473; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bc20, 0x20, STATIC_INIT_DISPATCH, artifact_keyword)

// name:A; map symbol; map:15358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_slot>::~t_enum_map<t_artifact_slot>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_type>::~t_enum_map<t_artifact_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_level>::~t_enum_map<t_artifact_level>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_slot>::t_enum_map<t_artifact_slot>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_artifact_slot arg_2,
    t_artifact_slot arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by get_artifact_slot on the slot map: find(string, value), else the default at +0x20; map:15362
VA_CHS_1_1(0x0053b740, 0x97)
t_artifact_slot t_enum_map<t_artifact_slot>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_artifact_slot>::operator[](t_artifact_slot arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_type>::t_enum_map<t_artifact_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_artifact_type arg_2,
    t_artifact_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by get_artifact_type on the type map: find(string, value), else the default at +0x20; map:15365
VA_CHS_1_1(0x0053b7e0, 0x97)
t_artifact_type t_enum_map<t_artifact_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_artifact_type>::operator[](t_artifact_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_artifact_level>::t_enum_map<t_artifact_level>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_artifact_level arg_2,
    t_artifact_level arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by get_artifact_level on the level map: find(string, value), else the default at +0x20; map:15368
VA_CHS_1_1(0x0053b880, 0x97)
t_artifact_level t_enum_map<t_artifact_level>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_artifact_level>::operator[](t_artifact_level arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; called by the slot map's operator[](string): lower bound and string_insensitive_compare in the string map, writes node +0x1c to the reference, returns bool; map:15371
VA_CHS_1_1(0x0053b920, 0xfc)
bool t_enum_map<t_artifact_slot>::find(std::string arg_0, t_artifact_slot& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; called by the type map's operator[](string): lower bound and string_insensitive_compare in the string map, writes node +0x1c to the reference, returns bool; map:15372
VA_CHS_1_1(0x0053ba20, 0xfc)
bool t_enum_map<t_artifact_type>::find(std::string arg_0, t_artifact_type& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; called by the level map's operator[](string): lower bound and string_insensitive_compare in the string map, writes node +0x1c to the reference, returns bool; map:15373
VA_CHS_1_1(0x0053bb20, 0xfc)
bool t_enum_map<t_artifact_level>::find(std::string arg_0, t_artifact_level& arg_1) const
{
    // Body unavailable.
}
