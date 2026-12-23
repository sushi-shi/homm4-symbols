// adventure_events_playback.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/28 (A:15 B:3 C:1); unaccounted 9; skipped std 13.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70601; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00494cd0, 0x15, STATIC_INIT_DISPATCH, "adventure_events_playback#1")

// name:C; dyninit; see ledger; map:70602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_playback#1")

// confidence:A; read; builds t_idle_processor(1, 20) at +8, stores the event list pointer at +0x24 and the playback vftables; called by the t_adventure_map ctors; map:8333
VA_CHS_1_1(0x00494cf0, 0x63)
t_adventure_event_playback::t_adventure_event_playback(
    std::list<t_counted_ptr<t_adventure_event_base>, std::allocator<t_counted_ptr<t_adventure_event_base>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the argument at +0x2c, which start() uses as the t_adventure_map; called by t_adventure_map::initialize; map:8334
VA_CHS_1_1(0x00494dd0, 0xa)
void t_adventure_event_playback::attach(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the current event +0x28 to the list begin, calls its slot 2 (execute_event) with the map, resumes idle processing; called through the map from replay_turn; map:8335
VA_CHS_1_1(0x00494de0, 0x3e)
void t_adventure_event_playback::start()
{
    // Body unavailable.
}

// confidence:A; read; calls slot 1 (cancel_event) of the current event, sets the iterator to the list end and suspends idle processing; map:8336
VA_CHS_1_1(0x00494e20, 0x31)
void t_adventure_event_playback::stop()
{
    // Body unavailable.
}

// name:A; map symbol; map:8337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_playback::set_player_turn(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor vftable: calls slot 8 (update) of the current event, or tells the map that playback is over at the list end; map:8338
VA_CHS_1_1(0x00494e60, 0x1f)
void t_adventure_event_playback::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; if the argument is the current event, advances the iterator and executes the next event, else ends playback; called by t_adventure_map::adventure_event_finished; map:8339
VA_CHS_1_1(0x00494e80, 0x68)
void t_adventure_event_playback::adventure_event_finished(t_adventure_event_base* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70603; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00494ef0, 0x20)
// adventure_events_playback$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70605; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00494f10, 0x5c)
// adventure_events_playback$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_playback$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_playback$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_playback$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8340
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_playback)

// confidence:A; read; calls ~t_adventure_event_playback then operator delete if bit 0; slot 0 of the playback vftable; shares its body with map 8340; map:8341
VA_CHS_1_1_COMPGEN(0x00494d60, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_playback)

// confidence:A; read; destroys the t_idle_processor at +8, resets to the t_counted_object vftable; called by the playback deleting dtor; map:8342
VA_CHS_1_1(0x00494d80, 0x45)
t_adventure_event_playback::~t_adventure_event_playback()
{
    // Body unavailable.
}

// name:A; map symbol; map:8355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_event_base* t_counted_ptr<t_adventure_event_base>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8356
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_playback)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43176
DATA_CHS_1_1_COMPGEN(0x008e08d4, "const t_adventure_event_playback::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43177
DATA_CHS_1_1_COMPGEN(0x008e08cc, "const t_adventure_event_playback::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_playback@@;vft=4e08d4;col=507d10;td=5a5210;chd=507d68;offset=8;cdOffset=0;validated-hierarchy; map:48674
DATA_CHS_1_1_COMPGEN(0x00907d10, "const t_adventure_event_playback::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=507d28;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:48675
DATA_CHS_1_1_COMPGEN(0x00907d28, "t_idle_processor::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_playback@@;bcd=507d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48676
DATA_CHS_1_1_COMPGEN(0x00907d40, "t_adventure_event_playback::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_playback@@;vft=4e08d4;col=507d10;td=5a5210;chd=507d68;offset=8;cdOffset=0;validated-hierarchy; map:48677
DATA_CHS_1_1_COMPGEN(0x00907d58, "t_adventure_event_playback::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_playback@@;vft=4e08d4;col=507d10;td=5a5210;chd=507d68;offset=8;cdOffset=0;validated-hierarchy; map:48678
DATA_CHS_1_1_COMPGEN(0x00907d68, "t_adventure_event_playback::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48679
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_playback::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_playback@@;td=5a5210;validated-header; map:57650
DATA_CHS_1_1_COMPGEN(0x009a5210, "t_adventure_event_playback `RTTI Type Descriptor'")
