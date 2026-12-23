// play_combat_flight.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/38 (A:16 B:3 C:6); unaccounted 13; skipped std 22.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (28 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63731; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007646c0, 0x15, STATIC_INIT_DISPATCH, "play_combat_flight#1")

// name:C; dyninit; see ledger; map:63732
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#1")

// confidence:C; dyninit-init; owner-conf-C; map:63733; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007646e0, 0x15, STATIC_INIT_DISPATCH, "play_combat_flight#2")

// name:C; dyninit; see ledger; map:63734
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#2")

// confidence:C; dyninit-init; owner-conf-C; map:63735; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00764700, 0x15, STATIC_INIT_DISPATCH, "play_combat_flight#3")

// name:C; dyninit; see ledger; map:63736
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#3")

// confidence:C; dyninit-init; owner-conf-C; map:63737; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00764720, 0x15, STATIC_INIT_DISPATCH, "play_combat_flight#4")

// name:C; dyninit; see ledger; map:63738
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#4")

// confidence:C; dyninit-init; owner-conf-C; map:63739; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00764740, 0x10, STATIC_INIT_DISPATCH, "play_combat_flight#5")

// name:C; dyninit; see ledger; map:63740
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#5")

// confidence:C; dyninit-init; owner-conf-C; map:63741; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00764750, 0x15, STATIC_INIT_DISPATCH, "play_combat_flight#6")

// name:C; dyninit; see ledger; map:63742
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "play_combat_flight#6")

// confidence:A; read; stores the t_play_combat_flight vftables, the destination point at +0x70 and handler at +0x54 and preloads the walk actions; map:31818
VA_CHS_1_1(0x00764770, 0x280)
t_play_combat_flight::t_play_combat_flight(
    t_combat_creature& arg_0,
    t_map_point_3d const& arg_1,
    t_handler_1<t_combat_creature&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_play_combat_flight vftables and releases the counted pointers at +0x94, +0x90, +0x80 and +0x54 and the list at +0x84; map:31819
VA_CHS_1_1(0x00764a10, 0x148)
t_play_combat_flight::~t_play_combat_flight()
{
    // Body unavailable.
}

// confidence:A; read; adds the deltas at +0x58 to the error terms at +0x98 and returns the step of each axis as a 12-byte point; map:31820
VA_CHS_1_1(0x00764b60, 0xc2)
t_map_point_3d t_play_combat_flight::advance()
{
    // Body unavailable.
}

// confidence:A; read; moves the creature by advance, sets frames, calls compute_next_waypoint and compute_distances and places it at the end; slot 1; map:31821
VA_CHS_1_1(0x00764c30, 0x57b)
void t_play_combat_flight::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; walks the line to the destination and raises the waypoint at +0xa8 over terrain and the tallest object; map:31822
VA_CHS_1_1(0x007651b0, 0x433)
void t_play_combat_flight::compute_next_waypoint()
{
    // Body unavailable.
}

// confidence:A; read; splits the distance to the waypoint into walk cycles from the walk and postwalk distances and stores frame count and deltas; map:31823
VA_CHS_1_1(0x007655f0, 0x4bc)
void t_play_combat_flight::compute_distances(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; scans the footprint cells for objects other than its own creature and returns the one with the highest top; map:31824
VA_CHS_1_1(0x00765ab0, 0xf9)
t_abstract_combat_object* t_play_combat_flight::get_tallest_object(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63743; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00765bb0, 0x20, STATIC_INIT_DISPATCH, play_combat_flight)

// name:A; map symbol; map:31825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_play_combat_flight)

// confidence:A; read; slot 0 of t_play_combat_flight; calls 364a10 and frees on bit 0; shares its body with map 31825; map:31826
VA_CHS_1_1_COMPGEN(0x007649f0, 0x1e, VECTOR_DELETING_DTOR, t_play_combat_flight)

// name:A; map symbol; map:31827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor::enable_shadow(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d abs(t_map_point_3d arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d sign_of(t_map_point_3d arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_map_point_3d const& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3649f0; map:31852
VA_CHS_1_1_COMPGEN(0x00765bd0, 0x8, VECTOR_DELETING_DTOR, t_play_combat_flight)

// confidence:A; thunk; adjusts this by 0x28 and jumps to 3649f0; map:31853
VA_CHS_1_1_COMPGEN(0x00765be0, 0x8, VECTOR_DELETING_DTOR, t_play_combat_flight)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45038
DATA_CHS_1_1_COMPGEN(0x008f4750, "const t_play_combat_flight::`vftable'")

// confidence:A; rtti-name; map:45039
DATA_CHS_1_1_COMPGEN(0x008f4744, "const t_play_combat_flight::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45040
DATA_CHS_1_1_COMPGEN(0x008f4758, "const t_play_combat_flight::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:53906
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_flight::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_play_combat_flight@@;vft=4f4744;col=521df0;td=5c7640;chd=521e40;offset=8;cdOffset=0;validated-hierarchy; map:53907
DATA_CHS_1_1_COMPGEN(0x00921df0, "const t_play_combat_flight::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_play_combat_flight@@;bcd=521e08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53908
DATA_CHS_1_1_COMPGEN(0x00921e08, "t_play_combat_flight::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_play_combat_flight@@;vft=4f4744;col=521df0;td=5c7640;chd=521e40;offset=8;cdOffset=0;validated-hierarchy; map:53909
DATA_CHS_1_1_COMPGEN(0x00921e20, "t_play_combat_flight::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_play_combat_flight@@;vft=4f4744;col=521df0;td=5c7640;chd=521e40;offset=8;cdOffset=0;validated-hierarchy; map:53910
DATA_CHS_1_1_COMPGEN(0x00921e40, "t_play_combat_flight::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53911
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_play_combat_flight::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_play_combat_flight@@;td=5c7640;validated-header; map:58954
DATA_CHS_1_1_COMPGEN(0x009c7640, "t_play_combat_flight `RTTI Type Descriptor'")
