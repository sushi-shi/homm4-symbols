// adventure_events_remove.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/26 (A:14 B:4 C:1); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70593; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00494f80, 0x15, STATIC_INIT_DISPATCH, "adventure_events_remove#1")

// name:C; dyninit; see ledger; map:70594
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_remove#1")

// confidence:A; read; base ctor with type 3, remove vftables, news two empty buffers into +0x34 and +0x38; called by read_replay_events; map:8357
VA_CHS_1_1(0x00494fa0, 0x10b)
t_adventure_event_remove::t_adventure_event_remove()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 3, takes object and a 12-byte point (ret 16), create_event_buffer to +0x34, clears the state flag +0x48; map:8358
VA_CHS_1_1(0x00495180, 0xd9)
t_adventure_event_remove::t_adventure_event_remove(t_adventure_object* arg_0, t_level_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 3, takes object, point and a by-value buffer (ret 20), clones the buffer to +0x38 and sets the flag +0x48; map:8359
VA_CHS_1_1(0x00495260, 0x15d)
t_adventure_event_remove::t_adventure_event_remove(
    t_adventure_object* arg_0,
    t_level_map_point_2d arg_1,
    t_counted_ptr<t_memory_buffer_counted> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: t_adventure_map::remove_object(id at +0x24), then sets the end time; map:8360
VA_CHS_1_1(0x004953c0, 0x2f)
void t_adventure_event_remove::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: create_and_place_adv_object from +0x34, then read_object_from_state_cache with +0x38 when the flag +0x48 is set; map:8361
VA_CHS_1_1(0x004953f0, 0x67)
void t_adventure_event_remove::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the buffer at +0x34 and, for version above 0x1b, the buffer at +0x38 and the flag +0x48, then base read; map:8362
VA_CHS_1_1(0x00495460, 0xfa)
bool t_adventure_event_remove::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8363
VA_CHS_1_1(0x00495560, 0x169)
bool t_adventure_event_remove::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70595; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004956d0, 0x20)
// adventure_events_remove$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70597; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004956f0, 0x5c)
// adventure_events_remove$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_remove$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_remove$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_remove$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_remove)

// confidence:A; read; calls ~t_adventure_event_remove then operator delete if bit 0; slot 0 of the remove vftable; shares its body with map 8364; map:8365
VA_CHS_1_1_COMPGEN(0x004950b0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_remove)

// confidence:A; read; releases the buffers at +0x38 and +0x34, then the inlined base dtor; called by the remove deleting dtor; map:8366
VA_CHS_1_1(0x004950d0, 0xa1)
t_adventure_event_remove::~t_adventure_event_remove()
{
    // Body unavailable.
}

// name:A; map symbol; map:8367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_remove)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43178
DATA_CHS_1_1_COMPGEN(0x008e08ec, "const t_adventure_event_remove::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43179
DATA_CHS_1_1_COMPGEN(0x008e08f4, "const t_adventure_event_remove::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_remove@@;vft=4e08ec;col=507d90;td=5a5240;chd=507dd8;offset=8;cdOffset=0;validated-hierarchy; map:48680
DATA_CHS_1_1_COMPGEN(0x00907d90, "const t_adventure_event_remove::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_remove@@;bcd=507da8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48681
DATA_CHS_1_1_COMPGEN(0x00907da8, "t_adventure_event_remove::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_remove@@;vft=4e08ec;col=507d90;td=5a5240;chd=507dd8;offset=8;cdOffset=0;validated-hierarchy; map:48682
DATA_CHS_1_1_COMPGEN(0x00907dc0, "t_adventure_event_remove::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_remove@@;vft=4e08ec;col=507d90;td=5a5240;chd=507dd8;offset=8;cdOffset=0;validated-hierarchy; map:48683
DATA_CHS_1_1_COMPGEN(0x00907dd8, "t_adventure_event_remove::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48684
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_remove::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_remove@@;td=5a5240;validated-header; map:57651
DATA_CHS_1_1_COMPGEN(0x009a5240, "t_adventure_event_remove `RTTI Type Descriptor'")
