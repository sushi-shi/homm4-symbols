// attackable_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/30 (A:6 B:1 C:6); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69397; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c00, 0x15, STATIC_INIT_DISPATCH, "attackable_object#1")

// name:C; dyninit; see ledger; map:69398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#1")

// confidence:C; dyninit-init; owner-conf-C; map:69399; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c20, 0x15, STATIC_INIT_DISPATCH, "attackable_object#2")

// name:C; dyninit; see ledger; map:69400
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:69401; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c40, 0x15, STATIC_INIT_DISPATCH, "attackable_object#3")

// name:C; dyninit; see ledger; map:69402
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#3")

// confidence:C; dyninit-init; owner-conf-C; map:69403; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c60, 0x15, STATIC_INIT_DISPATCH, "attackable_object#4")

// name:C; dyninit; see ledger; map:69404
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:69405; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c80, 0x10, STATIC_INIT_DISPATCH, "attackable_object#5")

// name:C; dyninit; see ledger; map:69406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#5")

// confidence:C; dyninit-init; owner-conf-C; map:69407; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541c90, 0x15, STATIC_INIT_DISPATCH, "attackable_object#6")

// name:C; dyninit; see ledger; map:69408
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_object#6")

// name:A; map symbol; map:15660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_attackable_object::add_poison(int arg_0, t_combat_creature const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_attackable_object::check_blocking()
{
    // Body unavailable.
}

// confidence:A; read; calls get_attack_angles(battlefield.get_acting_creature(), *this, false) on the ai data cache at battlefield+0xf0; ret 4; map:15662
VA_CHS_1_1(0x00541cb0, 0x1f)
t_attack_angle_list const& t_attackable_object::get_attack_angles(t_battlefield const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of the t_attackable_object vftables: returns whether the ability argument is 0x2a; map:15663
VA_CHS_1_1(0x00541cd0, 0xf)
bool t_attackable_object::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::is_blocking_attack() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::is_giant() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::is_gate() const
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_attackable_object vftables: adds to the pending damage at +0xc capped by get_total_hits, and keeps the message of higher priority at +0x10; ret 20 for 5 arguments; map:15667
VA_CHS_1_1(0x00541ce0, 0x1e3)
int t_attackable_object::add_damage(
    int arg_0,
    t_combat_creature* arg_1,
    bool arg_2,
    bool arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::begin_panic(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the t_attackable_object vftables: returns false, ret 12 for the creature, bool and int arguments; map:15669
VA_CHS_1_1(0x00541ed0, 0x5)
bool t_attackable_object::can_retaliate(t_combat_creature const& arg_0, bool arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; is_alive (slot 13), then false if the virtual-base query reports spell 0xb, 0xba (freeze) or 0x9a as active; map:15670
VA_CHS_1_1(0x00541ee0, 0x62)
bool t_attackable_object::is_awake() const
{
    // Body unavailable.
}

// confidence:A; read; clears the t_combat_action_message at +0x10; called by t_abstract_combat_object::on_battlefield_destruction on its attackable object, last ordinary function of attackable_object.obj; map:15671
VA_CHS_1_1(0x00541f50, 0x8)
void t_attackable_object::on_battlefield_destruction_attackable_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:15672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_attackable_object::preload_flinch(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_attackable_object::flinch(t_combat_creature const& arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::check_guardian_robe()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69409; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541f60, 0x20, STATIC_INIT_DISPATCH, attackable_object)

// name:A; map symbol; map:15675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_action_message& t_combat_action_message::operator=(t_combat_action_message const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>& t_counted_const_ptr<t_combat_creature>::operator=(
    t_counted_const_ptr<t_combat_creature> const& arg_0
)
{
    // Body unavailable.
}
