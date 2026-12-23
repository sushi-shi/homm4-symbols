// material_icons.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\material_icons.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/12 (A:2 B:1 C:4); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64436; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00722bb0, 0x11, STATIC_INIT_DISPATCH, g_material_icons)

// confidence:C; dyninit-ctor; owner-conf-C; map:64437; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00722bd0, 0xd8, STATIC_CTOR, g_material_icons)

// name:C; dyninit; see ledger; map:64438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_material_icons)

// confidence:C; dyninit-dtor; owner-conf-C; map:64439; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00722cb0, 0xa, STATIC_DTOR, g_material_icons)

namespace {

// name:A; map symbol; map:29583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_cache::t_material_cache()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns a cached bitmap through ECX for the material in EDX (cache + index*12); the guarded static t_material_cache of 7 icons is constructed inline; map:29584
VA_CHS_1_1(0x00722cc0, 0x180)
t_cached_ptr<t_bitmap_layer> get_material_icon(t_material arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_material_icon (322cc0): loads its static cache a08890 and jumps to the vector destructor; map:64440; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00722e40, 0xa)
// get_material_icon$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64441; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723130, 0x20, STATIC_INIT_DISPATCH, material_icons)

namespace {

// name:A; map symbol; map:29585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache const& t_material_cache::operator[](t_material arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_cache::~t_material_cache()
{
    // Body unavailable.
}

} // anonymous namespace

// === .data (1 symbols) ===

// name:A; map symbol; map:58827
DATA_CHS_1_1(UNACCOUNTED)
char const**k_material_keyword; // Initial value unavailable.

// === .bss (1 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60283
DATA_CHS_1_1(0x00a08880)
t_bitmap_group_cache g_material_icons; // Initial value unavailable.
