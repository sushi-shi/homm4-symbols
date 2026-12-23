// combat_flinch.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/17 (A:3 B:1 C:6); unaccounted 7; skipped std 7.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67809; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2410, 0x15, STATIC_INIT_DISPATCH, "combat_flinch#1")

// name:C; dyninit; see ledger; map:67810
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#1")

// confidence:C; dyninit-init; owner-conf-C; map:67811; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2430, 0x15, STATIC_INIT_DISPATCH, "combat_flinch#2")

// name:C; dyninit; see ledger; map:67812
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#2")

// confidence:C; dyninit-init; owner-conf-C; map:67813; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2450, 0x15, STATIC_INIT_DISPATCH, "combat_flinch#3")

// name:C; dyninit; see ledger; map:67814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#3")

// confidence:C; dyninit-init; owner-conf-C; map:67815; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2470, 0x15, STATIC_INIT_DISPATCH, "combat_flinch#4")

// name:C; dyninit; see ledger; map:67816
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#4")

// confidence:C; dyninit-init; owner-conf-C; map:67817; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2490, 0x10, STATIC_INIT_DISPATCH, "combat_flinch#5")

// name:C; dyninit; see ledger; map:67818
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#5")

// confidence:C; dyninit-init; owner-conf-C; map:67819; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d24a0, 0x15, STATIC_INIT_DISPATCH, "combat_flinch#6")

// name:C; dyninit; see ledger; map:67820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_flinch#6")

// confidence:A; read; gets the target's object as a counted pointer (slot +0x20), appends it with the bool as a list node at +0x2c and raises the count +0x30; map:20675
VA_CHS_1_1(0x005d24c0, 0xf7)
void t_combat_flinch::add(t_attackable_object& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function vftable of t_combat_flinch: walks the flincher list and calls flinch or the miss action on each target; map:20676
VA_CHS_1_1(0x005d25c0, 0x6d)
void t_combat_flinch::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67821; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2650, 0x20, STATIC_INIT_DISPATCH, combat_flinch)

// name:A; map symbol; map:20677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_flinch::t_flincher::t_flincher()
{
    // Body unavailable.
}

// confidence:A; read; copies a counted pointer with a new reference and the byte at +4; t_combat_flinch::add constructs the list node's t_flincher with it; map:20684
VA_CHS_1_1(0x005d2630, 0x20)
t_combat_flinch::t_flincher::t_flincher(t_combat_flinch::t_flincher const& arg_0)
{
    // Body unavailable.
}
