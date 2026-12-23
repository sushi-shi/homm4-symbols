// automatic_spells.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/9 (A:2 B:1 C:0); unaccounted 6; skipped std 41.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; builds a static vector of 0x20-byte sets once from the skill/spell tables at 8e3d2c and returns it; learn_skill calls it; map:15738
VA_CHS_1_1(0x00542bd0, 0x3bf)
std::vector<t_automatic_spell_set, std::allocator<t_automatic_spell_set>> const& get_automatic_spells()
{
    // Body unavailable.
}

// name:A; map symbol; map:69375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void add_spells(
    std::vector<t_automatic_spell_set, std::allocator<t_automatic_spell_set>>& arg_0,
    t_skill_type arg_1,
    t_spell const* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_automatic_spells: destroys the 0x20-byte elements of its static vector 9ed658 and frees it (inlined vector dtor); map:69376; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00542f90, 0x43)
// add_spells$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69377; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543c00, 0x20, STATIC_INIT_DISPATCH, automatic_spells)

// name:A; map symbol; map:15739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_automatic_spell_set::t_automatic_spell_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:15740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_automatic_spell_set::~t_automatic_spell_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:15772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_automatic_spell_set& t_automatic_spell_set::operator=(t_automatic_spell_set const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15773
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_automatic_spell_set)

// name:A; map symbol; map:15774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_automatic_spell_set::t_automatic_spell_set(t_automatic_spell_set const& arg_0)
{
    // Body unavailable.
}
