// replay_mover.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/24 (A:9 B:3 C:1); unaccounted 11; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63517; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f240, 0x15, STATIC_INIT_DISPATCH, "replay_mover#1")

// name:C; dyninit; see ledger; map:63518
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "replay_mover#1")

// confidence:A; read; t_army_mover constructor, vftable t_replay_mover, appends the points of the given path in reverse order to the vector +0x88 and calls t_army_mover::initialize; ret 0x10; map:33061
VA_CHS_1_1(0x0077f260, 0x293)
t_replay_mover::t_replay_mover(
    t_adventure_map_window* arg_0,
    t_army* arg_1,
    t_adventure_path const& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_replay_mover deleting destructor: stores its two vftables and jumps to ~t_army_mover; map:33062
VA_CHS_1_1(0x0077f520, 0x12)
t_replay_mover::~t_replay_mover()
{
    // Body unavailable.
}

// name:A; map symbol; map:33063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_replay_mover::activate_trigger()
{
    // Body unavailable.
}

// name:A; map symbol; map:33064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_replay_mover::expend_movement(t_adv_map_point const& arg_0, t_direction arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_replay_mover::on_end()
{
    // Body unavailable.
}

// name:A; map symbol; map:33066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_replay_mover::trigger_event()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63519; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0077f540, 0x20)
// replay_mover$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63521; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0077f560, 0x5c)
// replay_mover$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// replay_mover$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// replay_mover$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// replay_mover$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33067
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_replay_mover)

// confidence:A; read; slot 0 of the two t_replay_mover vftables: calls ~t_replay_mover 37f520, frees on bit 0; shares its body with map 33067; map:33068
VA_CHS_1_1_COMPGEN(0x0077f500, 0x1e, SCALAR_DELETING_DTOR, t_replay_mover)

// name:A; map symbol; map:33069
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_replay_mover)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:45200
DATA_CHS_1_1_COMPGEN(0x008f603c, "const t_replay_mover::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:45201
DATA_CHS_1_1_COMPGEN(0x008f6044, "const t_replay_mover::`vftable'{for `t_idle_processor_no_delay'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_replay_mover@@;vft=4f603c;col=523b38;td=5c8fb8;chd=523b80;offset=28;cdOffset=0;validated-hierarchy; map:54308
DATA_CHS_1_1_COMPGEN(0x00923b38, "const t_replay_mover::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_replay_mover@@;bcd=523b50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54309
DATA_CHS_1_1_COMPGEN(0x00923b50, "t_replay_mover::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_replay_mover@@;vft=4f603c;col=523b38;td=5c8fb8;chd=523b80;offset=28;cdOffset=0;validated-hierarchy; map:54310
DATA_CHS_1_1_COMPGEN(0x00923b68, "t_replay_mover::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_replay_mover@@;vft=4f603c;col=523b38;td=5c8fb8;chd=523b80;offset=28;cdOffset=0;validated-hierarchy; map:54311
DATA_CHS_1_1_COMPGEN(0x00923b80, "t_replay_mover::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54312
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_replay_mover::`RTTI Complete Object Locator'{for `t_idle_processor_no_delay'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_replay_mover@@;td=5c8fb8;validated-header; map:59044
DATA_CHS_1_1_COMPGEN(0x009c8fb8, "t_replay_mover `RTTI Type Descriptor'")
