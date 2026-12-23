// spell_icon.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\spell_icon.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/16 (A:6 B:1 C:6); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62577; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dae50, 0x11, STATIC_INIT_DISPATCH, "spell_icon#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:62578; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dae70, 0x2da, STATIC_CTOR, "spell_icon#1")

// name:C; dyninit; see ledger; map:62579
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_icon#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:62580; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007db150, 0x14, STATIC_DTOR, "spell_icon#1")

// confidence:C; dyninit-init; owner-conf-C; map:62581; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007db170, 0x11, STATIC_INIT_DISPATCH, "spell_icon#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:62582; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007db190, 0x2da, STATIC_CTOR, "spell_icon#2")

// name:C; dyninit; see ledger; map:62583
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_icon#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:62584; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007db470, 0x14, STATIC_DTOR, "spell_icon#2")

namespace {

// confidence:A; read; clears the vector at ECX, reserves 0xbc string pairs and appends keyword and alignment of each of the 0xbc spells; first use of static a0f458 calls it; map:38031
VA_CHS_1_1(0x007db490, 0x19d)
t_spell_definitions::t_spell_definitions()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; ECX result, EDX spell, size on the stack: makes two static t_bitmap_pools from caches a0f400 and a0f428, picks one by size < 100 and returns t_bitmap_pool::get(spell); map:38032
VA_CHS_1_1(0x007db630, 0x2ed)
t_cached_ptr<t_bitmap_layer> get_spell_icon(t_spell arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:62585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_spell_definitions const& get_definitions()
{
    // Body unavailable.
}

// confidence:A; read; mov ecx, a0f458; jmp 3db950: handed to atexit for the static t_spell_definitions; map:62586; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007db940, 0xa)
// get_definitions$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; mov ecx, a0f3e0; jmp ~t_bitmap_pool: handed to atexit by get_spell_icon for its second static pool; map:62587; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007db9f0, 0xa)
// get_definitions$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; mov ecx, a0f3b8; jmp ~t_bitmap_pool: handed to atexit by get_spell_icon for its first static pool; map:62588; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007dba00, 0xa)
// get_definitions$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62589; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dc010, 0x20, STATIC_INIT_DISPATCH, spell_icon)

namespace {

// confidence:A; read; reached only from the atexit stub of the static t_spell_definitions a0f458: destroys its 0x14-byte string pairs and frees the storage; map:38033
VA_CHS_1_1(0x007db950, 0x9b)
t_spell_definitions::~t_spell_definitions()
{
    // Body unavailable.
}

} // anonymous namespace
