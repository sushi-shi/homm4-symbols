// spell_effect_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\spell_effect_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/51 (A:21 B:3 C:6); unaccounted 21; skipped std 22.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (38 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62591; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da090, 0x15, STATIC_INIT_DISPATCH, "spell_effect_window#1")

// name:C; dyninit; see ledger; map:62592
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#1")

// confidence:C; dyninit-init; owner-conf-C; map:62593; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da0b0, 0x15, STATIC_INIT_DISPATCH, "spell_effect_window#2")

// name:C; dyninit; see ledger; map:62594
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#2")

// confidence:C; dyninit-init; owner-conf-C; map:62595; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da0d0, 0x15, STATIC_INIT_DISPATCH, "spell_effect_window#3")

// name:C; dyninit; see ledger; map:62596
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:62597; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da0f0, 0x15, STATIC_INIT_DISPATCH, "spell_effect_window#4")

// name:C; dyninit; see ledger; map:62598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:62599; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da110, 0x10, STATIC_INIT_DISPATCH, "spell_effect_window#5")

// name:C; dyninit; see ledger; map:62600
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:62601; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da120, 0x15, STATIC_INIT_DISPATCH, "spell_effect_window#6")

// name:C; dyninit; see ledger; map:62602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_effect_window#6")

namespace {

// confidence:A; read; constructs 0xda caches of 12 bytes, stores the double argument at +0xa38, fills each with t_scaled_animation_cache("spell." + keyword, scale); map:37986
VA_CHS_1_1(0x007da140, 0x1d5)
t_spell_effect_cache::t_spell_effect_cache(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; hidden result and spell index: gets the animation of cache this + 12*spell, falls back to the cache at +0x4c8 when it is empty; map:37987
VA_CHS_1_1(0x007da390, 0x149)
t_cached_ptr<t_animation> t_spell_effect_cache::get_effect(t_spell arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_animated_window ctor, t_counted_animation at +0x120 with the creature's battlefield (+0xa20), stores the t_spell_effect_window vftables, creature at +0x148; map:37988
VA_CHS_1_1(0x007da4e0, 0xc0)
t_spell_effect_window::t_spell_effect_window(
    t_combat_creature* arg_0,
    t_cached_ptr<t_animation> const& arg_1,
    t_screen_point arg_2,
    int arg_3,
    t_window* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of t_spell_effect_window: set_spell_animation on the creature at +0x148, releases it, t_window::close(true), animation_ended on +0x120; map:37989
VA_CHS_1_1(0x007da6f0, 0x83)
void t_spell_effect_window::on_animation_end()
{
    // Body unavailable.
}

// confidence:A; read; searches a static vector of 0xa40-byte caches for the scale at +0xa38, inserts a new 3da140 object when none fits, returns 3da390(spell); map:37990
VA_CHS_1_1(0x007da780, 0x166)
t_cached_ptr<t_animation> get_spell_animation(t_spell arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; handed to atexit by get_spell_animation for its static vector at a0f370: destroys the 0xa40-byte elements and frees the storage (inlined ~vector); map:62603; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007da8f0, 0x46)
// get_spell_animation$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62604; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dae10, 0x20, STATIC_INIT_DISPATCH, spell_effect_window)

// confidence:A; read; stores the t_conversion_cache then the t_animation_cache vftable and clears +4 and +8; element constructor of the array in 3da140; map:37991
VA_CHS_1_1(0x007da320, 0x65)
t_animation_cache::t_animation_cache()
{
    // Body unavailable.
}

// confidence:A; read; assigns the counted pointer at +4 (adds the new, releases the old) and the dword at +8; run 0xda times on the t_animation_cache array in 3da960, on vector<t_bitmap_layer_cache> elements in 13d180 and on the t_combat_object_model_cache local in 3eefe0; shares its body with map 15450,16198; map:37992
VA_CHS_1_1(0x007dace0, 0x3a)
t_animation_cache& t_animation_cache::operator=(t_animation_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_animation_24, t_animation>& t_conversion_cache<t_animation_24, t_animation>::operator=(
    t_conversion_cache<t_animation_24, t_animation> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_animation>& t_resource_cache<t_animation>::operator=(
    t_resource_cache<t_animation> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_animation>& t_abstract_cache<t_animation>::operator=(
    t_abstract_cache<t_animation> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37996
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_effect_window)

// confidence:A; read; slot 0 of the three t_spell_effect_window vftables, calls 3da5c0 and tests bit 0; shares its body with map 37996; map:37997
VA_CHS_1_1_COMPGEN(0x007da5a0, 0x1e, SCALAR_DELETING_DTOR, t_spell_effect_window)

// confidence:A; read; releases the creature at +0x148, destroys the t_counted_animation at +0x120, then the inlined t_animated_window and t_window; map:37998
VA_CHS_1_1(0x007da5c0, 0x130)
t_spell_effect_window::~t_spell_effect_window()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:37999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_effect_cache::get_scale() const
{
    // Body unavailable.
}

// confidence:A; read; vector destructor iterator over 0xda caches of 12 bytes with dtor 421740; run on each vector element and on the local in get_spell_animation; map:38000
VA_CHS_1_1(0x007da940, 0x13)
t_spell_effect_cache::~t_spell_effect_cache()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>& t_counted_ptr<t_abstract_cache_data<t_animation>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_animation>> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; assigns 0xda counted cache pointers, releasing the old ones, and the double at +0xa38; no vftable stores, so not the copy constructor; used for the fill in 3da960; map:38023
VA_CHS_1_1(0x007dad80, 0x82)
t_spell_effect_cache& t_spell_effect_cache::operator=(t_spell_effect_cache const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38024
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_effect_cache)

namespace {

// name:A; map symbol; map:38025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_effect_cache::t_spell_effect_cache(t_spell_effect_cache const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation_cache::t_animation_cache(t_animation_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_animation_24, t_animation>::t_conversion_cache<t_animation_24, t_animation>(
    t_conversion_cache<t_animation_24, t_animation> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38028
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_animation>::t_resource_cache<t_animation>(t_resource_cache<t_animation> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38029
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_effect_window)

// name:A; map symbol; map:38030
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_effect_window)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45818
DATA_CHS_1_1_COMPGEN(0x008fa2fc, "const t_spell_effect_window::`vftable'")

// confidence:A; rtti-name; map:45819
DATA_CHS_1_1_COMPGEN(0x008fa30c, "const t_spell_effect_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45820
DATA_CHS_1_1_COMPGEN(0x008fa318, "const t_spell_effect_window::`vftable'{for `t_bitmap_group_window'}")

// === .rdata$r (9 symbols) ===

// name:A; map symbol; map:56458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_effect_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_effect_window@@;vft=4fa30c;col=52c298;td=5d20e8;chd=52c340;offset=220;cdOffset=0;validated-hierarchy; map:56459
DATA_CHS_1_1_COMPGEN(0x0092c298, "const t_spell_effect_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=52c2b0;pmd=292,-1,0;attributes=11;validated-hierarchy-link; map:56460
DATA_CHS_1_1_COMPGEN(0x0092c2b0, "t_uncopyable::`RTTI Base Class Descriptor at (292, -1, 0, 11)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=52c2c8;pmd=288,-1,0;attributes=0;validated-hierarchy-link; map:56461
DATA_CHS_1_1_COMPGEN(0x0092c2c8, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (288, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_animation@@;bcd=52c2e0;pmd=288,-1,0;attributes=0;validated-hierarchy-link; map:56462
DATA_CHS_1_1_COMPGEN(0x0092c2e0, "t_counted_animation::`RTTI Base Class Descriptor at (288, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_effect_window@@;bcd=52c2f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56463
DATA_CHS_1_1_COMPGEN(0x0092c2f8, "t_spell_effect_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_effect_window@@;vft=4fa30c;col=52c298;td=5d20e8;chd=52c340;offset=220;cdOffset=0;validated-hierarchy; map:56464
DATA_CHS_1_1_COMPGEN(0x0092c310, "t_spell_effect_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_effect_window@@;vft=4fa30c;col=52c298;td=5d20e8;chd=52c340;offset=220;cdOffset=0;validated-hierarchy; map:56465
DATA_CHS_1_1_COMPGEN(0x0092c340, "t_spell_effect_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56466
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_effect_window::`RTTI Complete Object Locator'{for `t_bitmap_group_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_spell_effect_window@@;td=5d20e8;validated-header; map:59588
DATA_CHS_1_1_COMPGEN(0x009d20e8, "t_spell_effect_window `RTTI Type Descriptor'")
