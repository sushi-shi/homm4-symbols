// adventure_events_set_owner.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/27 (A:14 B:4 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70577; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00495a00, 0x15, STATIC_INIT_DISPATCH, "adventure_events_set_owner#1")

// name:C; dyninit; see ledger; map:70578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_set_owner#1")

// confidence:A; read; base ctor with type 8, set_owner vftables, owner +0x38 = -1; called by read_replay_events; map:8378
VA_CHS_1_1(0x00495a20, 0x22)
t_adventure_event_set_owner::t_adventure_event_set_owner()
{
    // Body unavailable.
}

// confidence:A; read; ctor that sets the kind +0x40 to 2, which execute_event casts to t_owned_adv_object (kind 1 is t_army), and saves the old owner at +0x3c; map:8379
VA_CHS_1_1(0x00495ae0, 0x79)
t_adventure_event_set_owner::t_adventure_event_set_owner(t_owned_adv_object* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_event_set_owner::t_adventure_event_set_owner(t_army* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: gives the object the new owner +0x38 through t_army::set_owner or virtual +0xb0, then sets the end time; map:8381
VA_CHS_1_1(0x00495b60, 0x84)
void t_adventure_event_set_owner::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: same as execute_event but with the old owner +0x3c and no end time; map:8382
VA_CHS_1_1(0x00495bf0, 0x74)
void t_adventure_event_set_owner::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_set_owner::set_owner(t_adventure_object* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the kind +0x40, new owner +0x38 and old owner +0x3c, then base read; map:8384
VA_CHS_1_1(0x00495c70, 0xb6)
bool t_adventure_event_set_owner::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8385
VA_CHS_1_1(0x00495d30, 0x99)
bool t_adventure_event_set_owner::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70579; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00495dd0, 0x20)
// adventure_events_set_owner$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70581; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00495df0, 0x5c)
// adventure_events_set_owner$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_owner$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_owner$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_set_owner$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_event_set_owner)

// confidence:A; read; calls ~t_adventure_event_set_owner then operator delete if bit 0; slot 0 of the set_owner vftable; shares its body with map 8386; map:8387
VA_CHS_1_1_COMPGEN(0x00495a50, 0x1e, VECTOR_DELETING_DTOR, t_adventure_event_set_owner)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the set_owner deleting dtor; map:8388
VA_CHS_1_1(0x00495a70, 0x68)
t_adventure_event_set_owner::~t_adventure_event_set_owner()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 95a50; map:8389
VA_CHS_1_1_COMPGEN(0x00495e50, 0x8, VECTOR_DELETING_DTOR, t_adventure_event_set_owner)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43182
DATA_CHS_1_1_COMPGEN(0x008e095c, "const t_adventure_event_set_owner::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43183
DATA_CHS_1_1_COMPGEN(0x008e0964, "const t_adventure_event_set_owner::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_set_owner@@;vft=4e095c;col=507e70;td=5a5298;chd=507eb8;offset=8;cdOffset=0;validated-hierarchy; map:48690
DATA_CHS_1_1_COMPGEN(0x00907e70, "const t_adventure_event_set_owner::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_set_owner@@;bcd=507e88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48691
DATA_CHS_1_1_COMPGEN(0x00907e88, "t_adventure_event_set_owner::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_set_owner@@;vft=4e095c;col=507e70;td=5a5298;chd=507eb8;offset=8;cdOffset=0;validated-hierarchy; map:48692
DATA_CHS_1_1_COMPGEN(0x00907ea0, "t_adventure_event_set_owner::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_set_owner@@;vft=4e095c;col=507e70;td=5a5298;chd=507eb8;offset=8;cdOffset=0;validated-hierarchy; map:48693
DATA_CHS_1_1_COMPGEN(0x00907eb8, "t_adventure_event_set_owner::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48694
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_set_owner::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_set_owner@@;td=5a5298;validated-header; map:57653
DATA_CHS_1_1_COMPGEN(0x009a5298, "t_adventure_event_set_owner `RTTI Type Descriptor'")
