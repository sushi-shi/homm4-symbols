// combat_object_registration.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/4 (A:2 B:0 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// name:A; map symbol; map:21256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_factory_base const* get_combat_object_factory(t_combat_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:67739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_combat_object_factory_base** get_create_functions()
{
    // Body unavailable.
}

// confidence:A; read; stores the second argument in the static factory table 9f37c0 at the index given first, clearing the table on first use; ret 8, called by the registration initialisers; map:21257
VA_CHS_1_1(0x005dd920, 0x44)
void t_combat_object_registration_base::register_object(
    t_combat_object_type arg_0,
    t_combat_object_factory_base* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the 8 entry factory table at 9f37c0 on first use, picks the entry of the type in EDX, returns 0 when it is empty or calls factory slot 0 with the battlefield; map:21258
VA_CHS_1_1(0x005dd970, 0x39)
t_combat_saveable_object* create_combat_object(t_battlefield& arg_0, t_combat_object_type arg_1)
{
    // Body unavailable.
}
