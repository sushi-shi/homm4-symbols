// adv_actor_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_actor_action.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/17 (A:3 B:1 C:0); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// name:A; map symbol; map:3273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& get_adv_action_name(t_adv_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 0 for "stand", else compares the string with the six action property names and returns the index (6 if none); map:3274
VA_CHS_1_1(0x004272f0, 0x67)
t_adv_actor_action_id get_adv_action(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71301; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00427360, 0x20, STATIC_INIT_DISPATCH, adv_actor_action)

namespace {

// confidence:A; read; builds once a table of six strings (wait, fidget, prewalk, walk, postwalk, attack) and returns &table[id]; map:3275
VA_CHS_1_1(0x00426ff0, 0x2d6)
t_adv_actor_action_properties const& get_adv_actor_action_properties(t_adv_actor_action_id arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_action_properties::t_adv_actor_action_properties(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine that get_adv_actor_action_properties registers: eh vector destructor iterator over its static 6-element, 0x10-byte table at 9db578; map:3277; name:A (dyninit; see ledger)
VA_CHS_1_1(0x004272d0, 0x14)
// get_adv_actor_action_properties::k_adv_actor_action_properties_array$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:3278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_action_properties::~t_adv_actor_action_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:3279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_action_id enum_incr(t_adv_actor_action_id& arg_0)
{
    // Body unavailable.
}

// === .data (8 symbols) ===

// name:A; map symbol; map:57401
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "attack")

// name:A; map symbol; map:57402
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "postwalk")

// name:A; map symbol; map:57403
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "walk")

// name:A; map symbol; map:57404
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "prewalk")

// name:A; map symbol; map:57405
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "fidget")

// name:A; map symbol; map:57406
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "wait")

// name:A; map symbol; map:57407
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "action_id >= 0&& action_id < k_...")

// name:A; map symbol; map:57408
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adv_actor_action.cp...")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59941
DATA_CHS_1_1(UNACCOUNTED)
// t_adv_actor_action_properties const* const `t_adv_actor_action_properties const& get_adv_actor_action_properties(t_adv_actor_action_id)'::`2'::k_adv_actor_action_properties_array
