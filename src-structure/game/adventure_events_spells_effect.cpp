// adventure_events_spells_effect.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_events_spells_effect.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/33 (A:12 B:4 C:1); unaccounted 16; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70569; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00495e60, 0x15, STATIC_INIT_DISPATCH, "adventure_events_spells_effect#1")

// name:C; dyninit; see ledger; map:70570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_spells_effect#1")

namespace {

// name:A; map symbol; map:8390
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void play_sound(t_spell arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; base ctor with type 9, spells_effect vftables, clears +0x34, +0x38 and +0x3c; called by read_replay_events; map:8391
VA_CHS_1_1(0x00495e80, 0x26)
t_adventure_event_spells_effect::t_adventure_event_spells_effect()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 9, stores target id, effect id and bool, clears the valid byte +0x29 if either id is 0; called by record_adv_spell_effect; map:8392
VA_CHS_1_1(0x00495f40, 0x3e)
t_adventure_event_spells_effect::t_adventure_event_spells_effect(
    unsigned int arg_0,
    k_spell_effects_event_id arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: news t_adv_magic_resistance_effect or t_adv_mire_effect by the effect id +0x38 and plays get_combat_sound; map:8393
VA_CHS_1_1(0x00495f80, 0x271)
void t_adventure_event_spells_effect::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_spells_effect::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: read_adventure_global_id to +0x34, 4 bytes to +0x38, 1 byte to +0x3c, then base read; map:8395
VA_CHS_1_1(0x00496200, 0x8e)
bool t_adventure_event_spells_effect::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8396
VA_CHS_1_1(0x00496290, 0x79)
bool t_adventure_event_spells_effect::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70571; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00496310, 0x20)
// adventure_events_spells_effect$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70573; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00496330, 0x5c)
// adventure_events_spells_effect$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_spells_effect$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_spells_effect$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_spells_effect$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_spells_effect)

// confidence:A; read; calls ~t_adventure_event_spells_effect then operator delete if bit 0; slot 0 of the spells_effect vftable; shares its body with map 8397; map:8398
VA_CHS_1_1_COMPGEN(0x00495eb0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_spells_effect)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the spells_effect deleting dtor; map:8399
VA_CHS_1_1(0x00495ed0, 0x68)
t_adventure_event_spells_effect::~t_adventure_event_spells_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:8400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_magic_resistance_effect>::~t_counted_ptr<t_adv_magic_resistance_effect>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_mire_effect>::~t_counted_ptr<t_adv_mire_effect>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound* t_cached_ptr<t_sound>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_magic_resistance_effect>::t_counted_ptr<t_adv_magic_resistance_effect>(
    t_adv_magic_resistance_effect* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_magic_resistance_effect* t_counted_ptr<t_adv_magic_resistance_effect>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_mire_effect>::t_counted_ptr<t_adv_mire_effect>(t_adv_mire_effect* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_mire_effect* t_counted_ptr<t_adv_mire_effect>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8407
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_spells_effect)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43184
DATA_CHS_1_1_COMPGEN(0x008e0994, "const t_adventure_event_spells_effect::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43185
DATA_CHS_1_1_COMPGEN(0x008e099c, "const t_adventure_event_spells_effect::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_spells_effect@@;vft=4e0994;col=507ee0;td=5a52c8;chd=507f28;offset=8;cdOffset=0;validated-hierarchy; map:48695
DATA_CHS_1_1_COMPGEN(0x00907ee0, "const t_adventure_event_spells_effect::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_spells_effect@@;bcd=507ef8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48696
DATA_CHS_1_1_COMPGEN(0x00907ef8, "t_adventure_event_spells_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_spells_effect@@;vft=4e0994;col=507ee0;td=5a52c8;chd=507f28;offset=8;cdOffset=0;validated-hierarchy; map:48697
DATA_CHS_1_1_COMPGEN(0x00907f10, "t_adventure_event_spells_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_spells_effect@@;vft=4e0994;col=507ee0;td=5a52c8;chd=507f28;offset=8;cdOffset=0;validated-hierarchy; map:48698
DATA_CHS_1_1_COMPGEN(0x00907f28, "t_adventure_event_spells_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48699
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_spells_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_spells_effect@@;td=5a52c8;validated-header; map:57654
DATA_CHS_1_1_COMPGEN(0x009a52c8, "t_adventure_event_spells_effect `RTTI Type Descriptor'")
