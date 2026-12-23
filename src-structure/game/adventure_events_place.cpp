// adventure_events_place.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 18/29 (A:13 B:4 C:1); unaccounted 11; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70609; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00494870, 0x15, STATIC_INIT_DISPATCH, "adventure_events_place#1")

// name:C; dyninit; see ledger; map:70610
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_place#1")

// confidence:A; read; base ctor with type 2, stores the place vftables and news an empty t_memory_buffer_counted into +0x34; called by read_replay_events; map:8319
VA_CHS_1_1(0x00494890, 0xaf)
t_adventure_event_place::t_adventure_event_place()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 2, id from object +0x20, buffer +0x34 from create_event_buffer(object); called by place_object; map:8320
VA_CHS_1_1(0x004949f0, 0xb9)
t_adventure_event_place::t_adventure_event_place(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: create_and_place_adv_object from the buffer at +0x34, then sets the end time; map:8321
VA_CHS_1_1(0x00494ab0, 0x43)
void t_adventure_event_place::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: t_adventure_map::remove_object(id at +0x24); map:8322
VA_CHS_1_1(0x00494b00, 0x10)
void t_adventure_event_place::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: resets the buffer, reads a size and lets the buffer at +0x34 read it, then base read; map:8323
VA_CHS_1_1(0x00494b10, 0x7a)
bool t_adventure_event_place::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8324
VA_CHS_1_1(0x00494b90, 0xa7)
bool t_adventure_event_place::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70611; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00494c40, 0x20)
// adventure_events_place$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70613; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00494c60, 0x5c)
// adventure_events_place$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_place$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_place$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70616
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_place$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8325
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_place)

// confidence:A; read; calls ~t_adventure_event_place then operator delete if bit 0; slot 0 of the place vftable; shares its body with map 8325; map:8326
VA_CHS_1_1_COMPGEN(0x00494940, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_place)

// confidence:A; read; releases the buffer at +0x34, then the inlined base dtor; called by the place deleting dtor; map:8327
VA_CHS_1_1(0x00494960, 0x86)
t_adventure_event_place::~t_adventure_event_place()
{
    // Body unavailable.
}

// name:A; map symbol; map:8328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>::t_counted_ptr<t_memory_buffer_counted>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_buffer_counted* t_counted_ptr<t_memory_buffer_counted>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>& t_counted_ptr<t_memory_buffer_counted>::operator=(
    t_counted_ptr<t_memory_buffer_counted> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>& t_counted_ptr<t_memory_buffer_counted>::operator=(
    t_memory_buffer_counted* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8332
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_place)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43174
DATA_CHS_1_1_COMPGEN(0x008e0894, "const t_adventure_event_place::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43175
DATA_CHS_1_1_COMPGEN(0x008e089c, "const t_adventure_event_place::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_place@@;vft=4e0894;col=507ca0;td=5a51e8;chd=507ce8;offset=8;cdOffset=0;validated-hierarchy; map:48669
DATA_CHS_1_1_COMPGEN(0x00907ca0, "const t_adventure_event_place::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_place@@;bcd=507cb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48670
DATA_CHS_1_1_COMPGEN(0x00907cb8, "t_adventure_event_place::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_place@@;vft=4e0894;col=507ca0;td=5a51e8;chd=507ce8;offset=8;cdOffset=0;validated-hierarchy; map:48671
DATA_CHS_1_1_COMPGEN(0x00907cd0, "t_adventure_event_place::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_place@@;vft=4e0894;col=507ca0;td=5a51e8;chd=507ce8;offset=8;cdOffset=0;validated-hierarchy; map:48672
DATA_CHS_1_1_COMPGEN(0x00907ce8, "t_adventure_event_place::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48673
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_place::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_place@@;td=5a51e8;validated-header; map:57649
DATA_CHS_1_1_COMPGEN(0x009a51e8, "t_adventure_event_place `RTTI Type Descriptor'")
