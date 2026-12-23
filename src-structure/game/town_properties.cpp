// town_properties.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/8 (A:5 B:1 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// name:A; map symbol; map:39505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_town_type_name(t_town_type arg_0)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:61639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// get_town_type_name$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills a static array of six strings from "Life.town".."Might.town" and returns the one for EDX; all seven callers pass an alignment (%align, %magic_type, hero class get_alignment, new map set_alignment); map:39506
VA_CHS_1_1(0x0081eb40, 0x421)
std::string get_alignment_name(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by 41eb40: eh vector destructor iterator over its static six strings at a18380; _$E17 follows get_alignment_name; map:61640; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081ef70, 0x14)
// get_alignment_name$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds two static arrays of seven t_bitmap_group_caches (town.random.89, town.life.tiny.. and town.random.140, town.*.caravan) and picks by size < 0x8c and town type; map:39507
VA_CHS_1_1(0x0081ef90, 0x6da)
t_cached_ptr<t_bitmap_group> get_town_thumbnail(t_town_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine of get_town_thumbnail's second static (guard bit 2), 7 caches of 8 bytes at a18348; the later static's stub comes first and has the higher number _$E20; map:61641; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081f670, 0x14)
// get_town_thumbnail$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit routine of get_town_thumbnail's first static (guard bit 1), 7 caches of 8 bytes at a18308, _$E19; map:61642; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081f690, 0x14)
// get_town_thumbnail$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61643; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081f6b0, 0x20, STATIC_INIT_DISPATCH, town_properties)
