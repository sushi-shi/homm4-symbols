// counted_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/23 (A:9 B:1 C:6); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67053; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c590, 0x15, STATIC_INIT_DISPATCH, "counted_animation#1")

// name:C; dyninit; see ledger; map:67054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:67055; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c5b0, 0x15, STATIC_INIT_DISPATCH, "counted_animation#2")

// name:C; dyninit; see ledger; map:67056
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:67057; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c5d0, 0x15, STATIC_INIT_DISPATCH, "counted_animation#3")

// name:C; dyninit; see ledger; map:67058
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:67059; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c5f0, 0x15, STATIC_INIT_DISPATCH, "counted_animation#4")

// name:C; dyninit; see ledger; map:67060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:67061; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c610, 0x10, STATIC_INIT_DISPATCH, "counted_animation#5")

// name:C; dyninit; see ledger; map:67062
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:67063; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c620, 0x15, STATIC_INIT_DISPATCH, "counted_animation#6")

// name:C; dyninit; see ledger; map:67064
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "counted_animation#6")

// confidence:A; read; t_combat_action_message_displayer ctor, vftable t_counted_animation, clears +0x24 and calls t_battlefield::animation_started(this); map:22805
VA_CHS_1_1(0x0060c640, 0x53)
t_counted_animation::t_counted_animation(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_counted_animation, erases the message, calls t_battlefield::animation_ended once and the base dtor; map:22806
VA_CHS_1_1(0x0060c6c0, 0x64)
t_counted_animation::~t_counted_animation()
{
    // Body unavailable.
}

// confidence:A; read; calls virtual slot 2, then sets the ended flag +0x24 and calls t_battlefield::animation_ended(this) if it was clear; map:22807
VA_CHS_1_1(0x0060c730, 0x1e)
void t_counted_animation::animation_ended()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67065; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060c750, 0x20, STATIC_INIT_DISPATCH, counted_animation)

// name:A; map symbol; map:22808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_counted_animation)

// confidence:A; read; slot 0 of the t_counted_animation vftable; calls 20c6c0 and frees on bit 0; shares its body with map 22808; map:22809
VA_CHS_1_1_COMPGEN(0x0060c6a0, 0x1e, VECTOR_DELETING_DTOR, t_counted_animation)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44157
DATA_CHS_1_1_COMPGEN(0x008eb03c, "const t_counted_animation::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_animation@@;bcd=515ff8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51528
DATA_CHS_1_1_COMPGEN(0x00915ff8, "t_counted_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_counted_animation@@;vft=4eb03c;col=516030;td=5ad560;chd=516020;offset=0;cdOffset=0;validated-hierarchy; map:51529
DATA_CHS_1_1_COMPGEN(0x00916010, "t_counted_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_counted_animation@@;vft=4eb03c;col=516030;td=5ad560;chd=516020;offset=0;cdOffset=0;validated-hierarchy; map:51530
DATA_CHS_1_1_COMPGEN(0x00916020, "t_counted_animation::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_counted_animation@@;vft=4eb03c;col=516030;td=5ad560;chd=516020;offset=0;cdOffset=0;validated-hierarchy; map:51531
DATA_CHS_1_1_COMPGEN(0x00916030, "const t_counted_animation::`RTTI Complete Object Locator'")
