// adventure_events_mover.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/41 (A:15 B:4 C:1); unaccounted 21; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70617; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00493c90, 0x15, STATIC_INIT_DISPATCH, "adventure_events_mover#1")

// name:C; dyninit; see ledger; map:70618
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_mover#1")

// confidence:A; read; base ctor with type 1, builds the empty t_adventure_path at +0x38 and stores the mover vftables; called by read_replay_events; map:8293
VA_CHS_1_1(0x00493cb0, 0x4b)
t_adventure_event_mover::t_adventure_event_mover()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 1, mover vftables, id from army +0x2c, copies the path points up to the army position; called by record_mover_event; map:8294
VA_CHS_1_1(0x00493de0, 0x251)
t_adventure_event_mover::t_adventure_event_mover(
    t_army* arg_0,
    t_adventure_path const& arg_1,
    bool arg_2,
    t_adv_map_point arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the mover vftable: releases the replay mover at +0x74 and clears it; stores no vftable, so not a ctor; map:8295
VA_CHS_1_1(0x00494040, 0x28)
void t_adventure_event_mover::cancel_event()
{
    // Body unavailable.
}

// confidence:A; read; slot 2: finds the army, set_path(+0x38), news a t_replay_mover on the map window and keeps it at +0x74; map:8296
VA_CHS_1_1(0x00494070, 0xcd)
void t_adventure_event_mover::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: finds the army by id and moves it to the saved start point +0x4c; map:8297
VA_CHS_1_1(0x00494140, 0x3b)
void t_adventure_event_mover::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_mover::preprocess_path(t_adventure_path const& arg_0, t_level_map_point_2d arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_mover::mover_finish()
{
    // Body unavailable.
}

// confidence:A; read; slot 8: when t_army_mover::is_done releases +0x74 and sets the end time, then calls slot 3; map:8300
VA_CHS_1_1(0x00494180, 0x64)
void t_adventure_event_mover::update()
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the start and end points by version, +0x6c, +0x70 and the path through its vftable, then base read; map:8301
VA_CHS_1_1(0x004941f0, 0x220)
bool t_adventure_event_mover::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8302
VA_CHS_1_1(0x00494410, 0x1f9)
bool t_adventure_event_mover::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70619; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004947e0, 0x20)
// adventure_events_mover$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70621; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00494800, 0x5c)
// adventure_events_mover$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_mover$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_mover$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_mover$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8303
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_mover)

// confidence:A; read; calls ~t_adventure_event_mover then operator delete if bit 0; slot 0 of the mover vftable; shares its body with map 8303; map:8304
VA_CHS_1_1_COMPGEN(0x00493d00, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_mover)

// confidence:A; read; releases the mover at +0x74, frees the path vector at +0x40, then the inlined base dtor; called by the mover deleting dtor; map:8305
VA_CHS_1_1(0x00493d20, 0xbb)
t_adventure_event_mover::~t_adventure_event_mover()
{
    // Body unavailable.
}

// name:A; map symbol; map:8306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_replay_mover>::~t_counted_ptr<t_replay_mover>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction t_actor::get_direction() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army::teleport(t_adv_map_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator==(t_level_map_point_2d const& arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator==(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_level_map_point_2d& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_point_2d& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adv_map_point& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adv_map_point const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_replay_mover>::t_counted_ptr<t_replay_mover>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_replay_mover>& t_counted_ptr<t_replay_mover>::operator=(t_replay_mover* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_replay_mover* t_counted_ptr<t_replay_mover>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8318
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_mover)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43172
DATA_CHS_1_1_COMPGEN(0x008e085c, "const t_adventure_event_mover::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43173
DATA_CHS_1_1_COMPGEN(0x008e0864, "const t_adventure_event_mover::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_mover@@;vft=4e085c;col=507c30;td=5a51c0;chd=507c78;offset=8;cdOffset=0;validated-hierarchy; map:48664
DATA_CHS_1_1_COMPGEN(0x00907c30, "const t_adventure_event_mover::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_mover@@;bcd=507c48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48665
DATA_CHS_1_1_COMPGEN(0x00907c48, "t_adventure_event_mover::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_mover@@;vft=4e085c;col=507c30;td=5a51c0;chd=507c78;offset=8;cdOffset=0;validated-hierarchy; map:48666
DATA_CHS_1_1_COMPGEN(0x00907c60, "t_adventure_event_mover::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_mover@@;vft=4e085c;col=507c30;td=5a51c0;chd=507c78;offset=8;cdOffset=0;validated-hierarchy; map:48667
DATA_CHS_1_1_COMPGEN(0x00907c78, "t_adventure_event_mover::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_mover::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_mover@@;td=5a51c0;validated-header; map:57648
DATA_CHS_1_1_COMPGEN(0x009a51c0, "t_adventure_event_mover `RTTI Type Descriptor'")
