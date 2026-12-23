// adventure_events_teleport.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/27 (A:14 B:4 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70561; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004963a0, 0x15, STATIC_INIT_DISPATCH, "adventure_events_teleport#1")

// name:C; dyninit; see ledger; map:70562
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_teleport#1")

// confidence:A; read; base ctor with type 4, clears the two points at +0x34 and +0x44, teleport vftables; called by read_replay_events; map:8408
VA_CHS_1_1(0x004963c0, 0x2f)
t_adventure_event_teleport::t_adventure_event_teleport()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 4, object, 16-byte point to +0x34 and 12-byte point to +0x44 (ret 32); called by record_teleport_event; map:8409
VA_CHS_1_1(0x00496480, 0x6c)
t_adventure_event_teleport::t_adventure_event_teleport(
    t_adventure_object* arg_0,
    t_adv_map_point arg_1,
    t_level_map_point_2d arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: finds the army, centers the map window and moves the army to the point at +0x44; map:8410
VA_CHS_1_1(0x004964f0, 0x7a)
void t_adventure_event_teleport::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: finds the army and moves it back to the point at +0x34; map:8411
VA_CHS_1_1(0x00496570, 0x3b)
void t_adventure_event_teleport::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the start point +0x34 by version (0x1e) and the end point +0x44, then base read; map:8412
VA_CHS_1_1(0x004965b0, 0x22e)
bool t_adventure_event_teleport::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8413
VA_CHS_1_1(0x004967e0, 0x171)
bool t_adventure_event_teleport::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70563; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00496960, 0x20)
// adventure_events_teleport$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70565; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00496980, 0x5c)
// adventure_events_teleport$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_teleport$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_teleport$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_teleport$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_event_teleport)

// confidence:A; read; calls ~t_adventure_event_teleport then operator delete if bit 0; slot 0 of the teleport vftable; shares its body with map 8414; map:8415
VA_CHS_1_1_COMPGEN(0x004963f0, 0x1e, VECTOR_DELETING_DTOR, t_adventure_event_teleport)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the teleport deleting dtor; map:8416
VA_CHS_1_1(0x00496410, 0x68)
t_adventure_event_teleport::~t_adventure_event_teleport()
{
    // Body unavailable.
}

// name:A; map symbol; map:8417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_level_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 963f0; map:8419
VA_CHS_1_1_COMPGEN(0x004969e0, 0x8, VECTOR_DELETING_DTOR, t_adventure_event_teleport)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43186
DATA_CHS_1_1_COMPGEN(0x008e09cc, "const t_adventure_event_teleport::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43187
DATA_CHS_1_1_COMPGEN(0x008e09d4, "const t_adventure_event_teleport::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_teleport@@;vft=4e09cc;col=507f50;td=5a52f8;chd=507f98;offset=8;cdOffset=0;validated-hierarchy; map:48700
DATA_CHS_1_1_COMPGEN(0x00907f50, "const t_adventure_event_teleport::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_teleport@@;bcd=507f68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48701
DATA_CHS_1_1_COMPGEN(0x00907f68, "t_adventure_event_teleport::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_teleport@@;vft=4e09cc;col=507f50;td=5a52f8;chd=507f98;offset=8;cdOffset=0;validated-hierarchy; map:48702
DATA_CHS_1_1_COMPGEN(0x00907f80, "t_adventure_event_teleport::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_teleport@@;vft=4e09cc;col=507f50;td=5a52f8;chd=507f98;offset=8;cdOffset=0;validated-hierarchy; map:48703
DATA_CHS_1_1_COMPGEN(0x00907f98, "t_adventure_event_teleport::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48704
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_teleport::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_teleport@@;td=5a52f8;validated-header; map:57655
DATA_CHS_1_1_COMPGEN(0x009a52f8, "t_adventure_event_teleport `RTTI Type Descriptor'")
