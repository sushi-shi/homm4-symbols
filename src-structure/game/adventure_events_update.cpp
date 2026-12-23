// adventure_events_update.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/25 (A:14 B:4 C:1); unaccounted 6; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70553; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004969f0, 0x15, STATIC_INIT_DISPATCH, "adventure_events_update#1")

// name:C; dyninit; see ledger; map:70554
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_update#1")

// confidence:A; read; base ctor with type 5, update vftables, news two empty buffers into +0x34 and +0x38; called by read_replay_events; map:8420
VA_CHS_1_1(0x00496a10, 0x109)
t_adventure_event_update::t_adventure_event_update()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 5, clones the by-value old buffer to +0x34 and create_state_cahce_buffer(object) to +0x38; called by record_update_event; map:8421
VA_CHS_1_1(0x00496bf0, 0x15d)
t_adventure_event_update::t_adventure_event_update(
    t_adventure_object* arg_0,
    t_level_map_point_2d arg_1,
    t_counted_ptr<t_memory_buffer_counted> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 (execute_event in every event vftable): reads the new state buffer +0x38 into the object and sets the end time +0x30; map:8422
VA_CHS_1_1(0x00496d50, 0x3c)
void t_adventure_event_update::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7 (undo_event in every event vftable): reads the old state buffer +0x34 into the object, no end time; map:8423
VA_CHS_1_1(0x00496d90, 0x34)
void t_adventure_event_update::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: resets and reads the two buffers at +0x34 and +0x38, then base read; map:8424
VA_CHS_1_1(0x00496dd0, 0xd4)
bool t_adventure_event_update::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8425
VA_CHS_1_1(0x00496eb0, 0x13f)
bool t_adventure_event_update::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70555; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00496ff0, 0x20)
// adventure_events_update$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70557; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00497010, 0x5c)
// adventure_events_update$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_update$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_update$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_update$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8426
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_event_update)

// confidence:A; read; calls ~t_adventure_event_update then operator delete if bit 0; slot 0 of the update vftable; shares its body with map 8426; map:8427
VA_CHS_1_1_COMPGEN(0x00496b20, 0x1e, VECTOR_DELETING_DTOR, t_adventure_event_update)

// confidence:A; read; releases the buffers at +0x38 and +0x34, then the inlined base dtor; called by the update deleting dtor; map:8428
VA_CHS_1_1(0x00496b40, 0xa1)
t_adventure_event_update::~t_adventure_event_update()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 96b20; map:8429
VA_CHS_1_1_COMPGEN(0x00497070, 0x8, VECTOR_DELETING_DTOR, t_adventure_event_update)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43188
DATA_CHS_1_1_COMPGEN(0x008e0a04, "const t_adventure_event_update::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43189
DATA_CHS_1_1_COMPGEN(0x008e0a0c, "const t_adventure_event_update::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_update@@;vft=4e0a04;col=507fc0;td=5a5328;chd=508008;offset=8;cdOffset=0;validated-hierarchy; map:48705
DATA_CHS_1_1_COMPGEN(0x00907fc0, "const t_adventure_event_update::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_update@@;bcd=507fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48706
DATA_CHS_1_1_COMPGEN(0x00907fd8, "t_adventure_event_update::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_update@@;vft=4e0a04;col=507fc0;td=5a5328;chd=508008;offset=8;cdOffset=0;validated-hierarchy; map:48707
DATA_CHS_1_1_COMPGEN(0x00907ff0, "t_adventure_event_update::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_update@@;vft=4e0a04;col=507fc0;td=5a5328;chd=508008;offset=8;cdOffset=0;validated-hierarchy; map:48708
DATA_CHS_1_1_COMPGEN(0x00908008, "t_adventure_event_update::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48709
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_update::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_update@@;td=5a5328;validated-header; map:57656
DATA_CHS_1_1_COMPGEN(0x009a5328, "t_adventure_event_update `RTTI Type Descriptor'")
