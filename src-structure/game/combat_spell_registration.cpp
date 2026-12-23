// combat_spell_registration.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/4 (A:3 B:0 C:0); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; clears the table of 0xbc factories at 9fa0e8 on first use and stores the factory argument under the spell argument; called by the spell registration initializers; map:21681
VA_CHS_1_1(0x005e8590, 0x44)
void t_combat_spell_registration_base::register_spell(t_spell arg_0, t_spell_factory_base* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:67576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_spell_factory_base** get_create_functions()
{
    // Body unavailable.
}

// confidence:A; read; loops over an array of spells with a count and stores the same factory for each in the table at 9fa0e8; map:21682
VA_CHS_1_1(0x005e85e0, 0x4c)
void t_combat_spell_registration_base::register_spells(
    t_spell const* arg_0,
    int arg_1,
    t_spell_factory_base* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clears the table of 0xbc factories at 9fa0e8 on first use, picks the factory of the spell in EDX, returns 0 when empty or calls factory slot 0 with battlefield and spell; map:21683
VA_CHS_1_1(0x005e8630, 0x3a)
t_combat_spell* create_combat_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}
