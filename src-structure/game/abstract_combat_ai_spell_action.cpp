// abstract_combat_ai_spell_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/37 (A:4 B:2 C:6); unaccounted 25; skipped std 10.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71423; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b0e0, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#1")

// name:C; dyninit; see ledger; map:71424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:71425; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b100, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#2")

// name:C; dyninit; see ledger; map:71426
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:71427; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b120, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#3")

// name:C; dyninit; see ledger; map:71428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:71429; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b140, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#4")

// name:C; dyninit; see ledger; map:71430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:71431; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b160, 0x10, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#5")

// name:C; dyninit; see ledger; map:71432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:71433; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b170, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_ai_spell_action#6")

// name:C; dyninit; see ledger; map:71434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_ai_spell_action#6")

// confidence:B; anchor; virtual; map:1161
VA_CHS_1_1(0x0040b190, 0x2a)
void t_combat_ai_spell_action::perform_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:1162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_ai_spell_action::weigh_action(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks a t_spell_list, creates each combat spell, sets the acting creature as caster and sums the spell's slot 11 weight; map:1163
VA_CHS_1_1(0x0040b240, 0x127)
double get_cancel_value(t_battlefield& arg_0, t_combat_creature const& arg_1, t_spell_list const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; spell power and modify_spell_damage, limited to the target's hit points, turned into get_ai_value plus zoc change, negated for the own side; map:1164
VA_CHS_1_1(0x0040b3f0, 0x1a9)
double get_damage_spell_weight(t_combat_creature const& arg_0, t_combat_creature const& arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71435; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b5a0, 0x20, STATIC_INIT_DISPATCH, abstract_combat_ai_spell_action)

// confidence:A; read; by-value counted pointer assigned to the field at battlefield +0x3ec; perform_action passes its spell, then calls the spell; map:1165
VA_CHS_1_1(0x0040b1c0, 0x7b)
void t_battlefield::set_spell(t_counted_ptr<t_combat_spell> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>::~t_counted_ptr<t_combat_spell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_counted_ptr_base::operator==(t_counted_object const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>::~t_counted_ptr<t_combat_creature>()
{
    // Body unavailable.
}

// confidence:A; read; by-value counted pointer assigned to spell +0x2c; get_cancel_value and cast_and_mirror pass the casting creature on a create_combat_spell result; map:1169
VA_CHS_1_1(0x0040b370, 0x75)
void t_combat_spell::set_caster(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_creature::belongs_to_defender() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield& t_combat_creature::get_battlefield() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::has_magic_mirror() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool spellcasting_is_worthwhile(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_combat_data_cache& t_battlefield::get_data_cache() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>::t_counted_ptr<t_combat_spell>(t_counted_ptr<t_combat_spell> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base::t_counted_ptr_base(t_counted_ptr_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>::t_counted_ptr<t_combat_spell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>& t_counted_ptr<t_combat_spell>::operator=(
    t_counted_ptr<t_combat_spell> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base& t_counted_ptr_base::operator=(t_counted_ptr_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>& t_counted_ptr<t_combat_spell>::operator=(t_combat_spell* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell* t_counted_ptr<t_combat_spell>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>::t_counted_ptr<t_combat_creature>(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>& t_counted_ptr<t_combat_creature>::operator=(
    t_counted_ptr<t_combat_creature> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:42501
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@00000000000000000000
