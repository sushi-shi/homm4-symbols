// combat_actor_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_actor_action.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/14 (A:4 B:1 C:3); unaccounted 6; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68160; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2080, 0x24, STATIC_INIT_DISPATCH, k_map)

// name:C; dyninit; see ledger; map:68161
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_map)

// name:C; dyninit; see ledger; map:68162
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:68163; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b20b0, 0xa, STATIC_DTOR, k_map)

// confidence:A; read; returns a string by value (ECX result, EDX id) from the static enum map at 0x9f3138 with its operator[](id); map:19652
VA_CHS_1_1(0x005b20c0, 0x1d)
std::string get_combat_actor_action_name(t_combat_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the name with "stand" and returns 0xb, else passes a copy of the string to the enum map's operator[](string); map:19653
VA_CHS_1_1(0x005b20e0, 0x161)
t_combat_actor_action_id get_combat_action(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68164; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b23f0, 0x20, STATIC_INIT_DISPATCH, combat_actor_action)

// name:A; map symbol; map:19654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_combat_actor_action_id>::~t_enum_map<t_combat_actor_action_id>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_combat_actor_action_id>::t_enum_map<t_combat_actor_action_id>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_combat_actor_action_id arg_2,
    t_combat_actor_action_id arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; string by value (ret 0x10): copies it for find(), returns the found id or the default at +0x20; map:19656
VA_CHS_1_1(0x005b2250, 0x97)
t_combat_actor_action_id t_enum_map<t_combat_actor_action_id>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_enum_map<t_combat_actor_action_id>::operator[](t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; _Lbound in map<string, int, insensitive less>, string_insensitive_compare, stores the value at node +0x1c through the reference, returns bool; ret 0x14; map:19658
VA_CHS_1_1(0x005b22f0, 0xfc)
bool t_enum_map<t_combat_actor_action_id>::find(std::string arg_0, t_combat_actor_action_id& arg_1) const
{
    // Body unavailable.
}

// === .data (1 symbols) ===

// name:A; map symbol; map:58170
DATA_CHS_1_1(UNACCOUNTED)
// t_char_ptr_pair*k_definitions

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60100
DATA_CHS_1_1(0x009f3138)
t_enum_map<t_combat_actor_action_id> k_map; // Initial value unavailable.

} // anonymous namespace
