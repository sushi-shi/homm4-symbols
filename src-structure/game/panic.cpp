// panic.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\panic.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/30 (A:12 B:2 C:6); unaccounted 10; skipped std 6.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63782; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007623f0, 0x15, STATIC_INIT_DISPATCH, "panic#1")

// name:C; dyninit; see ledger; map:63783
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#1")

// confidence:C; dyninit-init; owner-conf-C; map:63784; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762410, 0x15, STATIC_INIT_DISPATCH, "panic#2")

// name:C; dyninit; see ledger; map:63785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#2")

// confidence:C; dyninit-init; owner-conf-C; map:63786; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762430, 0x15, STATIC_INIT_DISPATCH, "panic#3")

// name:C; dyninit; see ledger; map:63787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#3")

// confidence:C; dyninit-init; owner-conf-C; map:63788; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762450, 0x15, STATIC_INIT_DISPATCH, "panic#4")

// name:C; dyninit; see ledger; map:63789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#4")

// confidence:C; dyninit-init; owner-conf-C; map:63790; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762470, 0x10, STATIC_INIT_DISPATCH, "panic#5")

// name:C; dyninit; see ledger; map:63791
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#5")

// confidence:C; dyninit-init; owner-conf-C; map:63792; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762480, 0x15, STATIC_INIT_DISPATCH, "panic#6")

// name:C; dyninit; see ledger; map:63793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "panic#6")

namespace {

// confidence:A; read; stores the t_panic_move vftables and copies creature, action message and path from its three arguments; map:31715
VA_CHS_1_1(0x007624a0, 0x20d)
t_panic_move::t_panic_move(
    t_combat_creature* arg_0,
    t_combat_path const& arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls t_battlefield::begin_move for the stored creature and path with end_walk bound as handler; slot 1 of t_panic_move; map:31716
VA_CHS_1_1(0x00762790, 0x127)
void t_panic_move::operator()(t_window* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; tests can_affect with panic (0x6b), looks for reachable cells within 0x15 of the angle away from the caster and picks one at random; map:31717
VA_CHS_1_1(0x007628c0, 0x55a)
bool t_combat_creature::begin_panic(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:63794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool find_panic_destination(
    t_combat_path_finder& arg_0,
    int arg_1,
    t_map_point_2d const& arg_2,
    t_map_point_2d& arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63795; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00762e20, 0x20, STATIC_INIT_DISPATCH, panic)

// name:A; map symbol; map:31718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_panic_move)

// confidence:A; read; slot 0 of t_panic_move; calls 3626d0 and frees on bit 0; shares its body with map 31718; map:31719
VA_CHS_1_1_COMPGEN(0x007626b0, 0x1e, VECTOR_DELETING_DTOR, t_panic_move)

// name:A; map symbol; map:31720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path& t_combat_path::operator=(t_combat_path const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the deleting dtor; frees the path vector at +0x28, the message at +0x10 and the creature pointer at +0xc; map:31721
VA_CHS_1_1(0x007626d0, 0xb5)
t_panic_move::~t_panic_move()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3626b0; map:31727
VA_CHS_1_1_COMPGEN(0x00762e40, 0x8, VECTOR_DELETING_DTOR, t_panic_move)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:45003
DATA_CHS_1_1_COMPGEN(0x008f4004, "const t_panic_move::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:45004
DATA_CHS_1_1_COMPGEN(0x008f4010, "const t_panic_move::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_panic_move@?%C:\work\game\panic.cpp3069323923@@;vft=4f4004;col=5218c8;td=5c6830;chd=521910;offset=8;cdOffset=0;validated-hierarchy; map:53852
DATA_CHS_1_1_COMPGEN(0x009218c8, "const t_panic_move::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_panic_move@?%C:\work\game\panic.cpp3069323923@@;bcd=5218e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53853
DATA_CHS_1_1_COMPGEN(0x009218e0, "t_panic_move::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_panic_move@?%C:\work\game\panic.cpp3069323923@@;vft=4f4004;col=5218c8;td=5c6830;chd=521910;offset=8;cdOffset=0;validated-hierarchy; map:53854
DATA_CHS_1_1_COMPGEN(0x009218f8, "t_panic_move::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_panic_move@?%C:\work\game\panic.cpp3069323923@@;vft=4f4004;col=5218c8;td=5c6830;chd=521910;offset=8;cdOffset=0;validated-hierarchy; map:53855
DATA_CHS_1_1_COMPGEN(0x00921910, "t_panic_move::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53856
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_panic_move::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_panic_move@?%C:\work\game\panic.cpp3069323923@@;td=5c6830;validated-header; map:58946
DATA_CHS_1_1_COMPGEN(0x009c6830, "t_panic_move `RTTI Type Descriptor'")
