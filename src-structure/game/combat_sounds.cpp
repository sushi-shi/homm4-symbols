// combat_sounds.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/10 (A:6 B:3 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; asks the stack for its hero and calls get_sound by creature type and combat action, or by town type and the three hero flags; set_sounds of the combat creature uses it; map:21605
VA_CHS_1_1(0x005e54c0, 0x80)
t_cached_ptr<t_sound> get_combat_sound(t_creature_stack const& arg_0, t_combat_actor_action_id arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills a static array of 0x3aa sound caches (creature keyword + "." + combat action name, 14 per creature) and returns the cached sound of creature and action; map:67630
VA_CHS_1_1(0x005e5540, 0x2e5)
static t_cached_ptr<t_sound> get_sound(t_creature_type arg_0, t_combat_actor_action_id arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:67631; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005e5830, 0x17)
// get_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills a static array of 0x1f8 sound caches from get_combat_type_keyword(town, sex, mounted) and the action name, returns the sound for town type, three bools and action; map:67632
VA_CHS_1_1(0x005e5850, 0x3d1)
static t_cached_ptr<t_sound> get_sound(
    t_town_type arg_0,
    bool arg_1,
    bool arg_2,
    bool arg_3,
    t_combat_actor_action_id arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:67633; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005e5c30, 0x17)
// get_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; switch over the adventure action that calls get_combat_sound(stack, combat action) for each case; called by t_creature_stack::get_sound; map:21606
VA_CHS_1_1(0x005e5c50, 0xc0)
t_cached_ptr<t_sound> get_combat_sound(t_creature_stack const& arg_0, t_adv_actor_action_id arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills a static array of 0xda sound caches with "spell_" + spell keyword and returns the cached sound of the spell in EDX; map:21607
VA_CHS_1_1(0x005e5d10, 0x256)
t_cached_ptr<t_sound> get_combat_sound(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_combat_sound(t_spell): eh vector dtor iterator over its static array of 0xda sound caches at 9f6c10; map:67634; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005e5f70, 0x17)
// get_combat_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67635; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e5f90, 0x20, STATIC_INIT_DISPATCH, combat_sounds)

// name:A; map symbol; map:21608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_sound>::operator==(t_sound const* arg_0) const
{
    // Body unavailable.
}
