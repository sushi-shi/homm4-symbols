// combat_action_message.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/27 (A:8 B:1 C:6); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (27 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68194; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0610, 0x15, STATIC_INIT_DISPATCH, "combat_action_message#1")

// name:C; dyninit; see ledger; map:68195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#1")

// confidence:C; dyninit-init; owner-conf-C; map:68196; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0630, 0x15, STATIC_INIT_DISPATCH, "combat_action_message#2")

// name:C; dyninit; see ledger; map:68197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#2")

// confidence:C; dyninit-init; owner-conf-C; map:68198; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0650, 0x15, STATIC_INIT_DISPATCH, "combat_action_message#3")

// name:C; dyninit; see ledger; map:68199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#3")

// confidence:C; dyninit-init; owner-conf-C; map:68200; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0670, 0x15, STATIC_INIT_DISPATCH, "combat_action_message#4")

// name:C; dyninit; see ledger; map:68201
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#4")

// confidence:C; dyninit-init; owner-conf-C; map:68202; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0690, 0x10, STATIC_INIT_DISPATCH, "combat_action_message#5")

// name:C; dyninit; see ledger; map:68203
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#5")

// confidence:C; dyninit-init; owner-conf-C; map:68204; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b06a0, 0x15, STATIC_INIT_DISPATCH, "combat_action_message#6")

// name:C; dyninit; see ledger; map:68205
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_action_message#6")

// confidence:A; read; zeroes the creature pointer and the string at +4, then does the inlined clear() (release creature, empty text, priority 2 at +0x14), returns this, no arguments; map:19563
VA_CHS_1_1(0x005b06c0, 0x136)
t_combat_action_message::t_combat_action_message()
{
    // Body unavailable.
}

// confidence:A; read; stores and add-references the creature, copy-constructs the string at +4 from the second argument, stores the third at +0x14, ret 0xc; map:19564
VA_CHS_1_1(0x005b0800, 0x170)
t_combat_action_message::t_combat_action_message(
    t_combat_creature const& arg_0,
    std::string const& arg_1,
    t_combat_action_message_priority arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; releases the creature at +0 and nulls it, empties the string at +4, sets priority 2 at +0x14; called by erase_action_message and the displayer's destructor; map:19565
VA_CHS_1_1(0x005b0970, 0x100)
void t_combat_action_message::clear()
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer stored at +0, which the constructor add-references as the creature; get_text would return the address of the string at +4; map:19566
VA_CHS_1_1(0x005b0a70, 0x3)
t_combat_creature const* t_combat_action_message::get_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_combat_action_message::get_text() const
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0x14, the priority the constructor stores there; map:19568
VA_CHS_1_1(0x005b0a80, 0x4)
t_combat_action_message_priority t_combat_action_message::get_priority() const
{
    // Body unavailable.
}

// confidence:A; read; true only when the creature at +0 is set and the string length at +0xc is not zero; map:19569
VA_CHS_1_1(0x005b0a90, 0x15)
bool t_combat_action_message::is_displayable() const
{
    // Body unavailable.
}

// confidence:A; read; add-references the argument, releases the old pointer at +0, stores the new one; no string code, ret 4; map:19570
VA_CHS_1_1(0x005b0ab0, 0x2b)
void t_combat_action_message::set_creature(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_action_message::set_text(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores its argument at +0x14, the priority field; map:19572
VA_CHS_1_1(0x005b0ae0, 0xa)
void t_combat_action_message::set_priority(t_combat_action_message_priority arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68206; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0af0, 0x20, STATIC_INIT_DISPATCH, combat_action_message)

// name:A; map symbol; map:19573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>::t_counted_const_ptr<t_combat_creature>(t_combat_creature const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>::t_counted_const_ptr<t_combat_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_combat_creature>& t_counted_const_ptr<t_combat_creature>::operator=(
    t_combat_creature const* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature const* t_counted_const_ptr<t_combat_creature>::operator t_combat_creature const*() const
{
    // Body unavailable.
}
