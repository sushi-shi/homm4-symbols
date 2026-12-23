// adventure_events_set_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/25 (A:12 B:4 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70585; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00495760, 0x15, STATIC_INIT_DISPATCH, "adventure_events_set_action#1")

// name:C; dyninit; see ledger; map:70586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_set_action#1")

// confidence:A; read; base ctor with type 7, set_action vftables, clears +0x38; called by read_replay_events; map:8368
VA_CHS_1_1(0x00495780, 0x22)
t_adventure_event_set_action::t_adventure_event_set_action()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 7, stores the set_action vftables, id from actor +0x2c and the action to +0x38; called by record_set_action_event; map:8369
VA_CHS_1_1(0x00495840, 0x2e)
t_adventure_event_set_action::t_adventure_event_set_action(t_actor* arg_0, t_adv_actor_action_id arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: finds the actor by id, t_actor::set_action(+0x38), end time = get_time() + 50; stores no vftable; map:8370
VA_CHS_1_1(0x00495870, 0x45)
void t_adventure_event_set_action::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_set_action::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads 4 bytes to the action +0x38, then t_adventure_event_base::read; map:8372
VA_CHS_1_1(0x004958c0, 0x52)
bool t_adventure_event_set_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8373
VA_CHS_1_1(0x00495920, 0x45)
bool t_adventure_event_set_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70587; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00495970, 0x20)
// adventure_events_set_action$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70589; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00495990, 0x5c)
// adventure_events_set_action$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_action$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_action$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_action$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_set_action)

// confidence:A; read; calls ~t_adventure_event_set_action then operator delete if bit 0; slot 0 of the set_action vftable; shares its body with map 8374; map:8375
VA_CHS_1_1_COMPGEN(0x004957b0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_set_action)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the set_action deleting dtor; map:8376
VA_CHS_1_1(0x004957d0, 0x68)
t_adventure_event_set_action::~t_adventure_event_set_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:8377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_set_action)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43180
DATA_CHS_1_1_COMPGEN(0x008e0924, "const t_adventure_event_set_action::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43181
DATA_CHS_1_1_COMPGEN(0x008e092c, "const t_adventure_event_set_action::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_set_action@@;vft=4e0924;col=507e00;td=5a5268;chd=507e48;offset=8;cdOffset=0;validated-hierarchy; map:48685
DATA_CHS_1_1_COMPGEN(0x00907e00, "const t_adventure_event_set_action::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_set_action@@;bcd=507e18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48686
DATA_CHS_1_1_COMPGEN(0x00907e18, "t_adventure_event_set_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_set_action@@;vft=4e0924;col=507e00;td=5a5268;chd=507e48;offset=8;cdOffset=0;validated-hierarchy; map:48687
DATA_CHS_1_1_COMPGEN(0x00907e30, "t_adventure_event_set_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_set_action@@;vft=4e0924;col=507e00;td=5a5268;chd=507e48;offset=8;cdOffset=0;validated-hierarchy; map:48688
DATA_CHS_1_1_COMPGEN(0x00907e48, "t_adventure_event_set_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48689
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_set_action::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_set_action@@;td=5a5268;validated-header; map:57652
DATA_CHS_1_1_COMPGEN(0x009a5268, "t_adventure_event_set_action `RTTI Type Descriptor'")
