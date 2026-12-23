// adventure_events_look_trigger.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/25 (A:12 B:4 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70625; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004939f0, 0x15, STATIC_INIT_DISPATCH, "adventure_events_look_trigger#1")

// name:C; dyninit; see ledger; map:70626
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_look_trigger#1")

// confidence:A; read; base ctor with type 10, stores the look_trigger vftables, clears +0x34; called by read_replay_events; map:8283
VA_CHS_1_1(0x00493a10, 0x22)
t_adventure_event_look_trigger::t_adventure_event_look_trigger()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 10, stores the look_trigger vftables, id from actor +0x2c and direction to +0x34; called by record_look_trigger_event, so not read(); map:8284
VA_CHS_1_1(0x00493ad0, 0x2e)
t_adventure_event_look_trigger::t_adventure_event_look_trigger(t_actor* arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: finds the actor by id, turn_to(+0x34), end time = get_time() + 250; map:8285
VA_CHS_1_1(0x00493b00, 0x47)
void t_adventure_event_look_trigger::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_look_trigger::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads 4 bytes from the streambuf to +0x34, then t_adventure_event_base::read; a vtable slot cannot hold the ctor; map:8287
VA_CHS_1_1(0x00493b50, 0x52)
bool t_adventure_event_look_trigger::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8288
VA_CHS_1_1(0x00493bb0, 0x45)
bool t_adventure_event_look_trigger::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70627; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00493c00, 0x20)
// adventure_events_look_trigger$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70629; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00493c20, 0x5c)
// adventure_events_look_trigger$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_look_trigger$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_look_trigger$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_look_trigger$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_look_trigger)

// confidence:A; read; calls ~t_adventure_event_look_trigger then operator delete if bit 0; slot 0 of that vftable; shares its body with map 8289; map:8290
VA_CHS_1_1_COMPGEN(0x00493a40, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_look_trigger)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the look_trigger deleting dtor; map:8291
VA_CHS_1_1(0x00493a60, 0x68)
t_adventure_event_look_trigger::~t_adventure_event_look_trigger()
{
    // Body unavailable.
}

// name:A; map symbol; map:8292
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_look_trigger)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43170
DATA_CHS_1_1_COMPGEN(0x008e0824, "const t_adventure_event_look_trigger::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43171
DATA_CHS_1_1_COMPGEN(0x008e082c, "const t_adventure_event_look_trigger::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_look_trigger@@;vft=4e0824;col=507bc0;td=5a5190;chd=507c08;offset=8;cdOffset=0;validated-hierarchy; map:48659
DATA_CHS_1_1_COMPGEN(0x00907bc0, "const t_adventure_event_look_trigger::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_look_trigger@@;bcd=507bd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48660
DATA_CHS_1_1_COMPGEN(0x00907bd8, "t_adventure_event_look_trigger::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_look_trigger@@;vft=4e0824;col=507bc0;td=5a5190;chd=507c08;offset=8;cdOffset=0;validated-hierarchy; map:48661
DATA_CHS_1_1_COMPGEN(0x00907bf0, "t_adventure_event_look_trigger::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_look_trigger@@;vft=4e0824;col=507bc0;td=5a5190;chd=507c08;offset=8;cdOffset=0;validated-hierarchy; map:48662
DATA_CHS_1_1_COMPGEN(0x00907c08, "t_adventure_event_look_trigger::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48663
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_look_trigger::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_look_trigger@@;td=5a5190;validated-header; map:57647
DATA_CHS_1_1_COMPGEN(0x009a5190, "t_adventure_event_look_trigger `RTTI Type Descriptor'")
