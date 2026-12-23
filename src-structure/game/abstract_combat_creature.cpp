// abstract_combat_creature.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 121/196 (A:108 B:5 C:8); unaccounted 75; skipped std 93.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (140 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71403; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b5c0, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_creature#1")

// name:C; dyninit; see ledger; map:71404
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#1")

// confidence:C; dyninit-init; owner-conf-C; map:71405; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b5e0, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_creature#2")

// name:C; dyninit; see ledger; map:71406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#2")

// confidence:C; dyninit-init; owner-conf-C; map:71407; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b600, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_creature#3")

// name:C; dyninit; see ledger; map:71408
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#3")

// confidence:C; dyninit-init; owner-conf-C; map:71409; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b620, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_creature#4")

// name:C; dyninit; see ledger; map:71410
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#4")

// confidence:C; dyninit-init; owner-conf-C; map:71411; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b640, 0x10, STATIC_INIT_DISPATCH, "abstract_combat_creature#5")

// name:C; dyninit; see ledger; map:71412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#5")

// confidence:C; dyninit-init; owner-conf-C; map:71413; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040b650, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_creature#6")

// name:C; dyninit; see ledger; map:71414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#6")

// name:A; map symbol; map:1193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_target::belongs_to(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_target::controlled_by(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_target::is_active(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftables of t_abstract_combat_creature and sets every field to 0 or -1, only stack argument is the virtual base flag; the parameter ctor is ba30; map:1196
VA_CHS_1_1(0x0040b670, 0x237)
t_abstract_combat_creature::t_abstract_combat_creature()
{
    // Body unavailable.
}

// confidence:A; read; stores vftables of t_abstract_combat_creature, holds the t_creature_stack at +0xc, slot at +0x1c, side at +8 and reads number (slot 16), shots (19) and spell points (24) from the stack; map:1197
VA_CHS_1_1(0x0040ba30, 0x213)
t_abstract_combat_creature::t_abstract_combat_creature(
    t_creature_stack* arg_0,
    int arg_1,
    bool arg_2,
    t_player const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; looks up the spell in the immunity map at +0x28 and, when it is not there, assigns the spell and string through map operator[]; map:1198
VA_CHS_1_1(0x0040bc50, 0x159)
void t_abstract_combat_creature::add_immunity(t_artifact_spell_immunity const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the bool argument with the side byte at object +8, the one the ctor fills; map:1199
VA_CHS_1_1(0x0040bdb0, 0x14)
bool t_abstract_combat_creature::belongs_to(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; compares the bool argument with the result of virtual slot 29 (get_controller); map:1200
VA_CHS_1_1(0x0040bdd0, 0x1f)
bool t_abstract_combat_creature::controlled_by(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; knows_spell through slot 27, then get_spell_cost through slot 22 against the spell points at +0x38; map:1201
VA_CHS_1_1(0x0040bdf0, 0x30)
bool t_abstract_combat_creature::can_cast(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 1 of the creature stack; t_hero's slot 1 is get_alignment; map:1202
VA_CHS_1_1(0x0040be20, 0xb)
t_town_type t_abstract_combat_creature::get_alignment() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71415; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040be30, 0x16, STATIC_INIT_DISPATCH, "abstract_combat_creature#7")

// name:C; dyninit; see ledger; map:71416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_creature#7")

// name:C; dyninit; see ledger; map:71417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_combat_creature#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:71418; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040be50, 0xa, STATIC_DTOR, "abstract_combat_creature#7")

// confidence:A; read; returns a static empty artifact when the stack slot is negative, else forwards the slot argument to slot 2; t_hero's slot 2 is get_artifact; map:1203
VA_CHS_1_1(0x0040bf50, 0x23)
t_artifact const& t_abstract_combat_creature::get_artifact(t_artifact_slot arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns 0 when the stack slot is negative, else forwards to slot 3, which takes no argument; map:1204
VA_CHS_1_1(0x0040bf80, 0x16)
int t_abstract_combat_creature::get_backpack_count() const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 5, which in t_hero returns the hero itself; map:1205
VA_CHS_1_1(0x0040bfa0, 0xb)
t_hero const* t_abstract_combat_creature::get_const_hero() const
{
    // Body unavailable.
}

// confidence:A; read; slot 29: returns the side byte at +8, the value controlled_by compares; map:1206
VA_CHS_1_1(0x0040bfb0, 0x4)
bool t_abstract_combat_creature::get_controller() const
{
    // Body unavailable.
}

// confidence:A; read; forwards one int to slot 4 without the empty-artifact test of get_artifact; map:1207
VA_CHS_1_1(0x0040bfc0, 0x13)
t_artifact const& t_abstract_combat_creature::get_backpack_slot(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 6, which t_hero answers with a constant (get_combat_movement); map:1208
VA_CHS_1_1(0x0040bfe0, 0xb)
int t_abstract_combat_creature::get_combat_movement() const
{
    // Body unavailable.
}

// confidence:A; read; returns the field at +0xc, where the ctor ba30 stores the t_creature_stack; stands between get_combat_movement and get_creature_type; map:1209
VA_CHS_1_1(0x0040bff0, 0x4)
t_creature_stack* t_abstract_combat_creature::get_creature_stack() const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 7 without argument, the only creature property slot between get_combat_movement (6) and get_damage_high (8); map:1210
VA_CHS_1_1(0x0040c000, 0xb)
t_creature_type t_abstract_combat_creature::get_creature_type() const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 9, whose t_hero body 2c5f80 uses the smaller factor (16 + 16 per level / 10) than slot 8 (24); map:1211
VA_CHS_1_1(0x0040c010, 0xb)
int t_abstract_combat_creature::get_damage_low() const
{
    // Body unavailable.
}

// confidence:A; read; forwards to slot 8, whose t_hero body 2c6020 uses the larger factor (24 against 16 in slot 9); map:1212
VA_CHS_1_1(0x0040c020, 0xb)
int t_abstract_combat_creature::get_damage_high() const
{
    // Body unavailable.
}

// confidence:A; read; t_has_defense slot 1, forwards the bool to the stack's slot 1; slot 2 is get_defense_bonus in t_combat_creature; map:1213
VA_CHS_1_1(0x0040c030, 0x1d)
float t_abstract_combat_creature::get_defense_basic(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_has_defense slot 2, forwards the bool to the stack's slot 2; t_combat_creature and t_hero override this slot with get_defense_bonus; map:1214
VA_CHS_1_1(0x0040c050, 0x1d)
float t_abstract_combat_creature::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards one argument to slot 10, which is get_defense_reduction in t_hero; map:1215
VA_CHS_1_1(0x0040c070, 0x13)
float t_abstract_combat_creature::get_defense_reduction(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; replaces a negative count with the original number at +0x18 and forwards to slot 11, get_experience_value in t_hero; map:1216
VA_CHS_1_1(0x0040c090, 0x1b)
int t_abstract_combat_creature::get_experience_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards to creature (+0xc) +8 vtable slot 12 (0x30), itself slot 12; do_update_original_army stores that slot into hero wounds when dead; map:1217
VA_CHS_1_1(0x0040c0b0, 0xb)
int t_abstract_combat_creature::get_hit_points() const
{
    // Body unavailable.
}

// confidence:A; read; tail-jumps creature primary vtable slot 25 (0x64), which t_hero overrides with get_leadership_morale_bonus; map:1218
VA_CHS_1_1(0x0040c0c0, 0x8)
int t_abstract_combat_creature::get_leadership_morale_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; tail-jumps creature primary vtable slot 24 (0x60), which t_hero overrides with get_leadership_luck_bonus; map:1219
VA_CHS_1_1(0x0040c0d0, 0x8)
int t_abstract_combat_creature::get_leadership_luck_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 forwarding to slot 13 (0x34) of the creature, t_creature_stack::get_luck there; map:1220
VA_CHS_1_1(0x0040c0e0, 0xb)
int t_abstract_combat_creature::get_luck() const
{
    // Body unavailable.
}

// confidence:A; read; slot 31; 100 minus +0x14 base resistance, halved per ability/spell chosen by get_spell_alignment switch, returns 100-x; map:1221
VA_CHS_1_1(0x0040c0f0, 0xd4)
int t_abstract_combat_creature::get_magic_resistance(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 14, hidden string pointer; negative count replaced by m_number (+0x18), forwards to creature get_name slot 14; map:1222
VA_CHS_1_1(0x0040c1d0, 0x32)
std::string t_abstract_combat_creature::get_name(bool arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_combat_creature::get_number() const
{
    // Body unavailable.
}

// confidence:A; read; slot 15 forwards to creature slot 15 (0x3c) = t_creature::get_maximum_spell_points; get_number is slot 16, a +0x18 getter; map:1224
VA_CHS_1_1(0x0040c210, 0xb)
int t_abstract_combat_creature::get_maximum_spell_points() const
{
    // Body unavailable.
}

// confidence:A; read; slot 17 forwards one bool to creature slot 17 (0x44) = get_offense(bool); map:1225
VA_CHS_1_1(0x0040c220, 0x13)
float t_abstract_combat_creature::get_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; not virtual; jumps to creature get_number slot 16 (0x40), the original count that record_losses subtracts the current one from; map:1226
VA_CHS_1_1(0x0040c240, 0xb)
int t_abstract_combat_creature::get_original_number() const
{
    // Body unavailable.
}

// confidence:A; read; slot 20 forwards one argument to creature slot 20 (0x50), t_hero::get_skill there; map:1227
VA_CHS_1_1(0x0040c250, 0x13)
t_skill_mastery t_abstract_combat_creature::get_skill(t_skill_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 18, hidden return pointer plus int and constant false, forwards to creature slot 18 get_portrait; map:1228
VA_CHS_1_1(0x0040c270, 0x28)
t_cached_ptr<t_bitmap_layer> t_abstract_combat_creature::get_portrait(int arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 21 forwards to creature slot 21 (0x54) = t_creature::get_speed; map:1229
VA_CHS_1_1(0x0040c2a0, 0xb)
int t_abstract_combat_creature::get_speed() const
{
    // Body unavailable.
}

// confidence:A; read; slot 24 returns +0x38, the value do_update_original_army stores as the hero's spell points through slot 24; map:1230
VA_CHS_1_1(0x0040c2b0, 0x4)
int t_abstract_combat_creature::get_spell_points() const
{
    // Body unavailable.
}

// confidence:A; read; slot 19 returns +0x24; t_creature/t_hero slot 19 is get_shots; map:1231
VA_CHS_1_1(0x0040c2c0, 0x4)
int t_abstract_combat_creature::get_shots() const
{
    // Body unavailable.
}

// confidence:A; read; slot 22 forwards one spell to creature slot 22 (0x58) = t_hero::get_spell_cost; map:1232
VA_CHS_1_1(0x0040c2d0, 0x13)
int t_abstract_combat_creature::get_spell_cost(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; two-argument overload: fetches the grail data source from virtual 0x78 and calls virtual get_spell_power slot 23 (0x5c) with (spell, source, count); map:1233
VA_CHS_1_1(0x0040c2f0, 0x1e)
int t_abstract_combat_creature::get_spell_power(t_spell arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 23; forwards spell and grail source to creature slot 23 (0x5c) and substitutes m_number (+0x18) for the third argument; map:1234
VA_CHS_1_1(0x0040c310, 0x1f)
int t_abstract_combat_creature::get_spell_power(
    t_spell arg_0,
    t_abstract_grail_data_source const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 26 forwards one argument to creature slot 26 (0x68) = has_ability; map:1235
VA_CHS_1_1(0x0040c330, 0x13)
bool t_abstract_combat_creature::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; looks the spell up in the two immunity maps at +0x28 and +0x90c and copies the found string into the optional string argument; map:1236
VA_CHS_1_1(0x0040c350, 0x1b2)
bool t_abstract_combat_creature::has_artifact_immunity(t_spell arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; true for the target itself; false if either is berserk (is_active 6); else target controlled_by and belongs_to our controller; map:1237
VA_CHS_1_1(0x0040c510, 0x89)
bool t_abstract_combat_creature::is_friendly(t_abstract_target const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; false for itself, true only when target is neither controlled_by nor belongs_to our controller; map:1238
VA_CHS_1_1(0x0040c5a0, 0x5e)
bool t_abstract_combat_creature::is_hostile(t_abstract_target const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 27 forwards one spell to creature slot 27 (0x6c) = knows_spell; map:1239
VA_CHS_1_1(0x0040c600, 0x13)
bool t_abstract_combat_creature::knows_spell(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (100 - get_magic_resistance)*damage/100 rounded up, caster ability 0x1f ignores the spell, plus a quarter when spell 0x22 is active; map:1240
VA_CHS_1_1(0x0040c620, 0x80)
int t_abstract_combat_creature::modify_spell_damage(
    t_abstract_combat_creature const* arg_0,
    int arg_1,
    t_spell arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; original minus current number is added to the per-side t_creature_array of losses, heroes cloned by pointer, others by type; map:1241
VA_CHS_1_1(0x0040c6a0, 0xe0)
void t_abstract_combat_creature::record_losses(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 28, hidden t_artifact pointer and index, forwards to creature slot 28 (0x70) remove_backpack; map:1242
VA_CHS_1_1(0x0040c780, 0x26)
t_artifact t_abstract_combat_creature::remove_backpack(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the original slot +0x1c is >= 0 calls virtual 0x84 = slot 33 do_update_original_army with the army array; map:1243
VA_CHS_1_1(0x0040c7b0, 0x17)
void t_abstract_combat_creature::update_original_army(t_creature_array** arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for a dead non-hero stack with a slot >= 0 calls creature virtual 0xd8 = redistribute_artifacts(armies[side], list); map:1244
VA_CHS_1_1(0x0040c7d0, 0x3b)
void t_abstract_combat_creature::redistribute_artifacts(t_creature_array** arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 33; writes wounds/spell points back to the hero, set_dead when count fell, else t_creature_array::remove of the lost number; map:1245
VA_CHS_1_1(0x0040c810, 0x94)
void t_abstract_combat_creature::do_update_original_army(t_creature_array** arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads version < 2, then +8, +0x10, +0x11, +0x14, +0x18 ... through sgetn and calls read_immunity_map on +0x90c; map:1246
VA_CHS_1_1(0x0040c8b0, 0x2ce)
bool t_abstract_combat_creature::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, erases the map, then per entry two shorts and read_string16, make_pair and tree insert; map:71419
VA_CHS_1_1(0x0040cbe0, 0x22a)
static bool read_immunity_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::map<t_spell, t_artifact_spell_immunity, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; mirror of read through sputn: version 2, +8, +0x10, +0x11, +0x14 ..., then both immunity maps (inlined); map:1247
VA_CHS_1_1(0x0040ce10, 0x398)
bool t_abstract_combat_creature::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:71420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool write_immunity_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::map<t_spell, t_artifact_spell_immunity, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71421; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e5b0, 0x20, STATIC_INIT_DISPATCH, abstract_combat_creature)

// name:A; map symbol; map:1248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_target::t_abstract_target()
{
    // Body unavailable.
}

// name:A; map symbol; map:1249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_has_defense::t_has_defense()
{
    // Body unavailable.
}

// name:A; map symbol; map:1250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_creature::t_abstract_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:1251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>::~t_counted_ptr<t_creature_stack>()
{
    // Body unavailable.
}

// confidence:A; read; four stack arguments: calls the function argument count times on ascending elements of the given size, so constructor and not destructor iterator; map:1253
VA_CHS_1_1(0x0040b9b0, 0x2a)
// void __stdcall `vector ctor iterator'(void*, unsigned int, int, void (*)(void*))
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_has_defense)

// confidence:A; read; calls ~t_has_defense, frees when bit 0 of the flag is set; shares its body with map 1254; map:1255
VA_CHS_1_1_COMPGEN(0x0040b9e0, 0x1e, SCALAR_DELETING_DTOR, t_has_defense)

// name:A; map symbol; map:1256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_creature)

// confidence:A; read; adjusts this by -8, calls ~t_abstract_creature and ~t_has_defense (virtual base), frees when bit 0 is set; shares its body with map 1256; map:1257
VA_CHS_1_1_COMPGEN(0x0040ba00, 0x2d, VECTOR_DELETING_DTOR, t_abstract_creature)

// name:A; map symbol; map:1258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_abstract_creature::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_spell_immunity& t_artifact_spell_immunity::operator=(t_artifact_spell_immunity const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees four strings at +0x18..+0x48 and the vector of counted effects at +8; element dtor of vector<t_artifact>; map:1260
VA_CHS_1_1(0x0040be60, 0xee)
t_artifact::~t_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:1261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_list::~t_artifact_effect_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:1262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_creature::is_summoned() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_abstract_creature::get_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:1264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero const* t_abstract_creature::get_hero() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_target::get_wounds() const
{
    // Body unavailable.
}

// confidence:A; read; returns dword [this+0x10+index*4], the stack reference; auto_arrange uses it on its local array copy, ai_copy_of_creature_array on its const parameter (the const overload is the same body); shares its body with map 2331; map:1266
VA_CHS_1_1(0x00600a00, 0xb)
t_creature_stack& t_creature_array::operator[](int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::set_spell_points(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::set_wounds(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, void* arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_spell_immunity::t_artifact_spell_immunity()
{
    // Body unavailable.
}

// name:A; map symbol; map:1271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_spell_immunity::~t_artifact_spell_immunity()
{
    // Body unavailable.
}

// name:A; map symbol; map:1274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, void const* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; writes 16-bit string length then the characters with sputn and compares the count: write_string16, called per map entry; map:1275
VA_CHS_1_1(0x0040d1b0, 0x5a)
bool write_string16(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies one dword, one allocator byte and the string at +4; check_influences builds the t_spell, t_artifact_spell_immunity pair with it before map::insert; map:1318
VA_CHS_1_1(0x005d1830, 0x133)
t_artifact_spell_immunity::t_artifact_spell_immunity(t_artifact_spell_immunity const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>::t_counted_ptr<t_creature_stack>(t_counted_ptr<t_creature_stack> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>::t_counted_ptr<t_creature_stack>(t_creature_stack* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>::t_counted_ptr<t_creature_stack>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>& t_counted_ptr<t_creature_stack>::operator=(t_creature_stack* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_counted_ptr<t_creature_stack>::operator t_creature_stack*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_counted_ptr<t_creature_stack>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack& t_counted_ptr<t_creature_stack>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; reads two bytes through streambuf slot 0x18, throws on a short read and returns ax; t_abstract_tile::read consumes the value with an unsigned 16-bit shift; map:1363
VA_CHS_1_1(0x004136b0, 0x35)
unsigned short get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the exception default constructor and stores vftable t_streambuf_read_failure, returns this; map:1364
VA_CHS_1_1(0x0040cb80, 0x12)
t_streambuf_read_failure::t_streambuf_read_failure()
{
    // Body unavailable.
}

// name:A; map symbol; map:1365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_streambuf_read_failure::~t_streambuf_read_failure()
{
    // Body unavailable.
}

// confidence:A; read; copy constructor: passes its argument to the exception copy constructor and stores vftable t_streambuf_read_failure; map:1366
VA_CHS_1_1(0x0040cba0, 0x19)
t_streambuf_read_failure::t_streambuf_read_failure(t_streambuf_read_failure const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_streambuf_read_failure)

// confidence:A; read; slot 0 of both t_streambuf_read_failure and t_streambuf_write_failure; calls the destructor d230 and deletes on bit 0; shares its body with map 1367,1376,1377; map:1368
VA_CHS_1_1_COMPGEN(0x0040cbc0, 0x1e, VECTOR_DELETING_DTOR, t_streambuf_read_failure)

// name:A; map symbol; map:1369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
short get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned short const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls the exception default constructor and stores vftable t_streambuf_write_failure, returns this; map:1373
VA_CHS_1_1(0x0040d210, 0x12)
t_streambuf_write_failure::t_streambuf_write_failure()
{
    // Body unavailable.
}

// confidence:A; read; jumps to exception::~exception; called only by the deleting destructor shared by t_streambuf_read_failure and t_streambuf_write_failure; shares its body with map 1365; map:1374
VA_CHS_1_1(0x0040d230, 0x5)
t_streambuf_write_failure::~t_streambuf_write_failure()
{
    // Body unavailable.
}

// confidence:A; read; copy constructor: exception copy constructor with its argument, then stores vftable t_streambuf_write_failure; map:1375
VA_CHS_1_1(0x0040d240, 0x19)
t_streambuf_write_failure::t_streambuf_write_failure(t_streambuf_write_failure const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1376
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_streambuf_write_failure)

// name:A; map symbol; map:1377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_streambuf_write_failure)

// confidence:A; read; sputn of 2 bytes, throws t_streambuf_write_failure otherwise; write_immunity_map passes key and level as shorts; map:1378
VA_CHS_1_1(0x0040e2c0, 0x2c)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, short const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads one byte through streambuf slot 0x18, throws t_streambuf_read_failure on a short read and returns it raw in al (callers zero-extend it); map:1379
VA_CHS_1_1(0x00413600, 0x34)
unsigned char get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads four bytes through streambuf slot 0x18, throws t_streambuf_read_failure on a short read; t_abstract_tile::read uses the result as the visibility dword; map:1380
VA_CHS_1_1(0x00413670, 0x34)
unsigned long get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
signed char get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned char const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned long const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, signed char const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1389
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_artifact_effect>")

// name:A; map symbol; map:1392
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_effect>::~t_counted_ptr<t_artifact_effect>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::belongs_to`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::controlled_by`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_combat_creature::is_active`vtordisp{-4, 0}'(t_spell) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 2 of t_abstract_target; returns the active byte of a 12-byte record indexed by spell; map:1397
VA_CHS_1_1(0x0040e600, 0x11)
bool t_abstract_combat_creature::is_active(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_combat_creature)

// name:A; map symbol; map:1399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_combat_creature)

// confidence:A; read; vtable slot 0 of t_abstract_combat_creature; calls its destructor and t_has_defense's virtual base destructor, deletes on bit 0; shares its body with map 1399; map:1400
VA_CHS_1_1_COMPGEN(0x0040e630, 0x33, VECTOR_DELETING_DTOR, t_abstract_combat_creature)

// name:A; map symbol; map:1401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_abstract_combat_creature::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the two immunity maps, releases the creature pointer and calls ~t_abstract_creature; map:1402
VA_CHS_1_1(0x0040e670, 0x13c)
t_abstract_combat_creature::~t_abstract_combat_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:1403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_abstract_combat_creature::get_defense_basic`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_abstract_combat_creature::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (11 symbols) ===

// confidence:B; rtti-order; map:42502
DATA_CHS_1_1_COMPGEN(0x008d865c, "const t_abstract_combat_creature::`vftable'{for `t_has_defense'}")

// confidence:A; rtti-name; map:42503
DATA_CHS_1_1_COMPGEN(0x008d864c, "const t_abstract_combat_creature::`vftable'")

// confidence:B; rtti-order; map:42504
DATA_CHS_1_1_COMPGEN(0x008d866c, "const t_abstract_combat_creature::`vftable'{for `t_abstract_creature'}")

// name:A; map symbol; map:42505
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_combat_creature::`vbtable'")

// confidence:A; rtti-name; map:42506
DATA_CHS_1_1_COMPGEN(0x008d8790, "const t_abstract_target::`vftable'")

// confidence:A; rtti-name; map:42507
DATA_CHS_1_1_COMPGEN(0x008d8780, "const t_has_defense::`vftable'")

// confidence:B; rtti-order; map:42508
DATA_CHS_1_1_COMPGEN(0x008d86f8, "const t_abstract_creature::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:42509
DATA_CHS_1_1_COMPGEN(0x008d8708, "const t_abstract_creature::`vftable'{for `t_abstract_creature'}")

// name:A; map symbol; map:42510
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_creature::`vbtable'")

// confidence:A; rtti-name; map:42511
DATA_CHS_1_1_COMPGEN(0x008d87ac, "const t_streambuf_read_failure::`vftable'")

// confidence:A; rtti-name; map:42512
DATA_CHS_1_1_COMPGEN(0x008d87b8, "const t_streambuf_write_failure::`vftable'")

// === .rdata$r (30 symbols) ===

// name:A; map symbol; map:47331
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_combat_creature::`RTTI Complete Object Locator'{for `t_has_defense'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_combat_creature@@;vft=4d864c;col=500b40;td=59e478;chd=500be8;offset=2348;cdOffset=0;validated-hierarchy; map:47332
DATA_CHS_1_1_COMPGEN(0x00900b40, "const t_abstract_combat_creature::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_has_defense@@;bcd=500b70;pmd=0,4,4;attributes=16;validated-hierarchy-link; map:47333
DATA_CHS_1_1_COMPGEN(0x00900b70, "t_has_defense::`RTTI Base Class Descriptor at (0, 4, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_creature@@;bcd=500b88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47334
DATA_CHS_1_1_COMPGEN(0x00900b88, "t_abstract_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_target@@;bcd=500ba0;pmd=0,4,8;attributes=16;validated-hierarchy-link; map:47335
DATA_CHS_1_1_COMPGEN(0x00900ba0, "t_abstract_target::`RTTI Base Class Descriptor at (0, 4, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_creature@@;bcd=500bb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47336
DATA_CHS_1_1_COMPGEN(0x00900bb8, "t_abstract_combat_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_combat_creature@@;vft=4d864c;col=500b40;td=59e478;chd=500be8;offset=2348;cdOffset=0;validated-hierarchy; map:47337
DATA_CHS_1_1_COMPGEN(0x00900bd0, "t_abstract_combat_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_combat_creature@@;vft=4d864c;col=500b40;td=59e478;chd=500be8;offset=2348;cdOffset=0;validated-hierarchy; map:47338
DATA_CHS_1_1_COMPGEN(0x00900be8, "t_abstract_combat_creature::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47339
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_combat_creature::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_target@@;bcd=500af8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47340
DATA_CHS_1_1_COMPGEN(0x00900af8, "t_abstract_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_target@@;vft=4d8790;col=500b28;td=59e458;chd=500b18;offset=0;cdOffset=0;validated-hierarchy; map:47341
DATA_CHS_1_1_COMPGEN(0x00900b10, "t_abstract_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_target@@;vft=4d8790;col=500b28;td=59e458;chd=500b18;offset=0;cdOffset=0;validated-hierarchy; map:47342
DATA_CHS_1_1_COMPGEN(0x00900b18, "t_abstract_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_target@@;vft=4d8790;col=500b28;td=59e458;chd=500b18;offset=0;cdOffset=0;validated-hierarchy; map:47343
DATA_CHS_1_1_COMPGEN(0x00900b28, "const t_abstract_target::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_has_defense@@;bcd=500ab0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47344
DATA_CHS_1_1_COMPGEN(0x00900ab0, "t_has_defense::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_has_defense@@;vft=4d8780;col=500ae0;td=59e410;chd=500ad0;offset=0;cdOffset=0;validated-hierarchy; map:47345
DATA_CHS_1_1_COMPGEN(0x00900ac8, "t_has_defense::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_has_defense@@;vft=4d8780;col=500ae0;td=59e410;chd=500ad0;offset=0;cdOffset=0;validated-hierarchy; map:47346
DATA_CHS_1_1_COMPGEN(0x00900ad0, "t_has_defense::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_has_defense@@;vft=4d8780;col=500ae0;td=59e410;chd=500ad0;offset=0;cdOffset=0;validated-hierarchy; map:47347
DATA_CHS_1_1_COMPGEN(0x00900ae0, "const t_has_defense::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47348
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_creature::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:47349
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_creature::`RTTI Base Class Array'")

// name:A; map symbol; map:47350
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_creature::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47351
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_creature::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVexception@@;bcd=500c10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47352
DATA_CHS_1_1_COMPGEN(0x00900c10, "exception::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_streambuf_read_failure@@;bcd=500c28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47353
DATA_CHS_1_1_COMPGEN(0x00900c28, "t_streambuf_read_failure::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_streambuf_read_failure@@;vft=4d87ac;col=500c60;td=59e4c0;chd=500c50;offset=0;cdOffset=0;validated-hierarchy; map:47354
DATA_CHS_1_1_COMPGEN(0x00900c40, "t_streambuf_read_failure::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_streambuf_read_failure@@;vft=4d87ac;col=500c60;td=59e4c0;chd=500c50;offset=0;cdOffset=0;validated-hierarchy; map:47355
DATA_CHS_1_1_COMPGEN(0x00900c50, "t_streambuf_read_failure::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_streambuf_read_failure@@;vft=4d87ac;col=500c60;td=59e4c0;chd=500c50;offset=0;cdOffset=0;validated-hierarchy; map:47356
DATA_CHS_1_1_COMPGEN(0x00900c60, "const t_streambuf_read_failure::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_streambuf_write_failure@@;bcd=500c78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47357
DATA_CHS_1_1_COMPGEN(0x00900c78, "t_streambuf_write_failure::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_streambuf_write_failure@@;vft=4d87b8;col=500cb0;td=59e4e8;chd=500ca0;offset=0;cdOffset=0;validated-hierarchy; map:47358
DATA_CHS_1_1_COMPGEN(0x00900c90, "t_streambuf_write_failure::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_streambuf_write_failure@@;vft=4d87b8;col=500cb0;td=59e4e8;chd=500ca0;offset=0;cdOffset=0;validated-hierarchy; map:47359
DATA_CHS_1_1_COMPGEN(0x00900ca0, "t_streambuf_write_failure::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_streambuf_write_failure@@;vft=4d87b8;col=500cb0;td=59e4e8;chd=500ca0;offset=0;cdOffset=0;validated-hierarchy; map:47360
DATA_CHS_1_1_COMPGEN(0x00900cb0, "const t_streambuf_write_failure::`RTTI Complete Object Locator'")

// === .xdata$x (7 symbols) ===

// name:A; map symbol; map:57196
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVexception@@@8??0exception@@QAE@ABV0@@Z12

// name:A; map symbol; map:57197
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVt_streambuf_read_failure@@@8??0t_streambuf_read_failure@@QAE@ABV0@@Z12

// name:A; map symbol; map:57198
DATA_CHS_1_1(UNACCOUNTED)
// __CTA2?AVt_streambuf_read_failure@@

// name:A; map symbol; map:57199
DATA_CHS_1_1(UNACCOUNTED)
// __TI2?AVt_streambuf_read_failure@@

// name:A; map symbol; map:57200
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVt_streambuf_write_failure@@@8??0t_streambuf_write_failure@@QAE@ABV0@@Z12

// name:A; map symbol; map:57201
DATA_CHS_1_1(UNACCOUNTED)
// __CTA2?AVt_streambuf_write_failure@@

// name:A; map symbol; map:57202
DATA_CHS_1_1(UNACCOUNTED)
// __TI2?AVt_streambuf_write_failure@@

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_has_defense@@;td=59e410;validated-header; map:57293
DATA_CHS_1_1_COMPGEN(0x0099e410, "t_has_defense `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_creature@@;td=59e430;validated-header; map:57294
DATA_CHS_1_1_COMPGEN(0x0099e430, "t_abstract_creature `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_target@@;td=59e458;validated-header; map:57295
DATA_CHS_1_1_COMPGEN(0x0099e458, "t_abstract_target `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_combat_creature@@;td=59e478;validated-header; map:57296
DATA_CHS_1_1_COMPGEN(0x0099e478, "t_abstract_combat_creature `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVexception@@;td=59e4a8;validated-header; map:57297
DATA_CHS_1_1_COMPGEN(0x0099e4a8, "exception `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_streambuf_read_failure@@;td=59e4c0;validated-header; map:57298
DATA_CHS_1_1_COMPGEN(0x0099e4c0, "t_streambuf_read_failure `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_streambuf_write_failure@@;td=59e4e8;validated-header; map:57299
DATA_CHS_1_1_COMPGEN(0x0099e4e8, "t_streambuf_write_failure `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59924
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_spell, std::pair<t_spell const, t_artifact_spell_immunity>, std::map<t_spell, t_artifact_spell_immunity, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>>::_Kfn, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>>::_Node*std::_Tree<t_spell, std::pair<t_spell const, t_artifact_spell_immunity>, std::map<t_spell, t_artifact_spell_immunity, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>>::_Kfn, std::less<t_spell>, std::allocator<t_artifact_spell_immunity>>::_Nil; // Initial value unavailable.
