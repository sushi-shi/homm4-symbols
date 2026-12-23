// adventure_events_visiblity.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 18/26 (A:14 B:3 C:1); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70545; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00497080, 0x15, STATIC_INIT_DISPATCH, "adventure_events_visiblity#1")

// name:C; dyninit; see ledger; map:70546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_visiblity#1")

// confidence:A; read; base ctor with type 6, visiblity vftables, clears the point at +0x38; called by read_replay_events; map:8430
VA_CHS_1_1(0x004970a0, 0x26)
t_adventure_event_visiblity::t_adventure_event_visiblity()
{
    // Body unavailable.
}

// confidence:A; read; base ctor with type 6, id from army +0x2c, direction +0x34, point +0x38, second object id +0x48; called by record_visiblity_event; map:8431
VA_CHS_1_1(0x00497160, 0x5e)
t_adventure_event_visiblity::t_adventure_event_visiblity(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_object* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: finds the army and a t_shroud_remover by the two ids and calls the remover's virtual +0xb0 with point and direction; map:8432
VA_CHS_1_1(0x004971c0, 0xa2)
void t_adventure_event_visiblity::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_visiblity::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the direction +0x34, the point +0x38..+0x44 and the id +0x48, then base read; map:8434
VA_CHS_1_1(0x00497270, 0x14c)
bool t_adventure_event_visiblity::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes +0x34 to +0x48 through streambuf slot +0x1c, then calls t_adventure_event_base::write; read 97270 fills the same fields; map:8435
VA_CHS_1_1(0x004973c0, 0x12f)
bool t_adventure_event_visiblity::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70547; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004974f0, 0x20)
// adventure_events_visiblity$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70549; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00497510, 0x5c)
// adventure_events_visiblity$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_visiblity$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_visiblity$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_visiblity$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_visiblity)

// confidence:A; read; calls ~t_adventure_event_visiblity then operator delete if bit 0; slot 0 of the visiblity vftable; shares its body with map 8436; map:8437
VA_CHS_1_1_COMPGEN(0x004970d0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_event_visiblity)

// confidence:A; read; releases +0x18, destroys the cache refrence at +8, base vftable; called by the visiblity deleting dtor; map:8438
VA_CHS_1_1(0x004970f0, 0x68)
t_adventure_event_visiblity::~t_adventure_event_visiblity()
{
    // Body unavailable.
}

// name:A; map symbol; map:8439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_event_visiblity)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43190
DATA_CHS_1_1_COMPGEN(0x008e0a3c, "const t_adventure_event_visiblity::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43191
DATA_CHS_1_1_COMPGEN(0x008e0a44, "const t_adventure_event_visiblity::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_visiblity@@;vft=4e0a3c;col=508030;td=5a5350;chd=508078;offset=8;cdOffset=0;validated-hierarchy; map:48710
DATA_CHS_1_1_COMPGEN(0x00908030, "const t_adventure_event_visiblity::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_visiblity@@;bcd=508048;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48711
DATA_CHS_1_1_COMPGEN(0x00908048, "t_adventure_event_visiblity::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_visiblity@@;vft=4e0a3c;col=508030;td=5a5350;chd=508078;offset=8;cdOffset=0;validated-hierarchy; map:48712
DATA_CHS_1_1_COMPGEN(0x00908060, "t_adventure_event_visiblity::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_visiblity@@;vft=4e0a3c;col=508030;td=5a5350;chd=508078;offset=8;cdOffset=0;validated-hierarchy; map:48713
DATA_CHS_1_1_COMPGEN(0x00908078, "t_adventure_event_visiblity::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_visiblity::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_visiblity@@;td=5a5350;validated-header; map:57657
DATA_CHS_1_1_COMPGEN(0x009a5350, "t_adventure_event_visiblity `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_shroud_remover@@;td=5a5380;validated-header; map:57658
DATA_CHS_1_1_COMPGEN(0x009a5380, "t_shroud_remover `RTTI Type Descriptor'")
