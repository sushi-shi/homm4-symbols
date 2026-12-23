// hero_portrait.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\hero_portrait.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/23 (A:4 B:1 C:10); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d5df0, 0x11, STATIC_INIT_DISPATCH, "hero_portrait#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65212; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d5e10, 0x373, STATIC_CTOR, "hero_portrait#1")

// name:C; dyninit; see ledger; map:65213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_portrait#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65214; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d6190, 0x14, STATIC_DTOR, "hero_portrait#1")

// confidence:C; dyninit-init; owner-conf-C; map:65215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d61b0, 0x11, STATIC_INIT_DISPATCH, "hero_portrait#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65216; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d61d0, 0x373, STATIC_CTOR, "hero_portrait#2")

// name:C; dyninit; see ledger; map:65217
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_portrait#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65218; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d6550, 0x14, STATIC_DTOR, "hero_portrait#2")

// confidence:C; dyninit-init; owner-conf-C; map:65219; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d6570, 0x25, STATIC_INIT_DISPATCH, "hero_portrait#3")

// name:C; dyninit; see ledger; map:65220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero_portrait#3")

// name:C; dyninit; see ledger; map:65221
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_portrait#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65222; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d65a0, 0xa, STATIC_DTOR, "hero_portrait#3")

// confidence:C; dyninit-init; owner-conf-C; map:65223; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d65b0, 0x25, STATIC_INIT_DISPATCH, "hero_portrait#4")

// name:C; dyninit; see ledger; map:65224
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero_portrait#4")

// name:C; dyninit; see ledger; map:65225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_portrait#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65226; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d65e0, 0xa, STATIC_DTOR, "hero_portrait#4")

// confidence:A; read; loads the portrait t_bitmap_pool a07a98 and tail-uses t_bitmap_pool::find on the string in EDX, returning the index; map:27361
VA_CHS_1_1(0x006d65f0, 0xc)
int find_hero_portrait(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; picks pool a07a98 for size below 0x52, else a07ae8, and calls t_bitmap_pool::get(index) into the hidden t_cached_ptr; map:27362
VA_CHS_1_1(0x006d6600, 0x2d)
t_cached_ptr<t_bitmap_layer> get_hero_portrait(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the constant 0x12e, the hero portrait count used as a loop bound by read_allowed_heroes and default_heroes read_table_helper; map:27363
VA_CHS_1_1(0x006d6630, 0x6)
int get_hero_portrait_count()
{
    // Body unavailable.
}

// confidence:A; read; one-time static index = pool.find("dead"), then get_hero_portrait(result, size) with that index; map:27364
VA_CHS_1_1(0x006d6640, 0x112)
t_cached_ptr<t_bitmap_layer> get_dead_portrait(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65227; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d6760, 0x20, STATIC_INIT_DISPATCH, hero_portrait)

// === .bss (2 symbols) ===

// name:A; map symbol; map:60242
DATA_CHS_1_1(UNACCOUNTED)
// t_bitmap_group_cache*g_bitmap_82_cache

// name:A; map symbol; map:60243
DATA_CHS_1_1(UNACCOUNTED)
// t_bitmap_group_cache*g_bitmap_cache
