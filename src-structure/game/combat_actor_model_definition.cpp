// combat_actor_model_definition.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/27 (A:1 B:1 C:6); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68111; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b86d0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_definition#1")

// name:C; dyninit; see ledger; map:68112
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#1")

// confidence:C; dyninit-init; owner-conf-C; map:68113; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b86f0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_definition#2")

// name:C; dyninit; see ledger; map:68114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#2")

// confidence:C; dyninit-init; owner-conf-C; map:68115; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8710, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_definition#3")

// name:C; dyninit; see ledger; map:68116
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#3")

// confidence:C; dyninit-init; owner-conf-C; map:68117; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8730, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_definition#4")

// name:C; dyninit; see ledger; map:68118
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#4")

// confidence:C; dyninit-init; owner-conf-C; map:68119; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8750, 0x10, STATIC_INIT_DISPATCH, "combat_actor_model_definition#5")

// name:C; dyninit; see ledger; map:68120
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#5")

// confidence:C; dyninit-init; owner-conf-C; map:68121; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8760, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_definition#6")

// name:C; dyninit; see ledger; map:68122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_definition#6")

// confidence:A; read; reads through streambuf slot 0x18 a 2-byte version up to 6 and version-dependent fields into the definition; called by do_read; map:19991
VA_CHS_1_1(0x005b8780, 0x543)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_combat_actor_model_definition& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_combat_actor_model_definition const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68123; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8cd0, 0x20, STATIC_INIT_DISPATCH, combat_actor_model_definition)

// name:A; map symbol; map:19993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_model_definition::set_key_frame(t_combat_actor_action_id arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_model_definition::set_height(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_model_definition::set_missile_origin(t_direction arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition<t_combat_actor_model_definition_traits>::set_footprint_size(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition<t_combat_actor_model_definition_traits>::set_frames_per_second(
    t_combat_actor_action_id arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition<t_combat_actor_model_definition_traits>::set_sequence_name(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    std::string const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_action_id enum_incr(t_combat_actor_action_id& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition& t_static_vector<t_actor_action_definition, 14>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:43896
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_actor_model_definition>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43897
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_actor_model_definition>::extension; // Initial value unavailable.

// === .data (2 symbols) ===

// name:A; map symbol; map:58184
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_height >= k_min_height&& ne...")

// name:A; map symbol; map:58185
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\combat_actor_model_...")
