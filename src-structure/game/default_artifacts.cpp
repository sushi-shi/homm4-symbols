// default_artifacts.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\default_artifacts.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 117/167 (A:115 B:2 C:0); unaccounted 50; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (161 symbols) ===

namespace {

// confidence:A; read; inserts every effect of the other base's definition (+0xc..+0x10) into its own, returns a copy; get_magic_shield calls it with get_shield's result; map:23659
VA_CHS_1_1(0x00627cd0, 0x54)
t_trait_base t_trait_base::operator<<(t_trait_base const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void add_spells(t_artifact_prop::t_spell_list_effect* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds t_effect<t_spell_cost_base,47> with target and two ints and adds all 188 spells; map:23661
VA_CHS_1_1(0x00627d30, 0x16b)
t_artifact_effect* get_spell_cost_effect(t_artifact_target arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; allocates effect 54 with the argument at +0xc; used for ogs_sandals, snowshoes, swamp_boots, surefooted_boots; map:23662
VA_CHS_1_1(0x00627ec0, 0x28)
t_artifact_prop::t_effect<t_artifact_effect, 54>* get_terrain(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_list const& get_effects(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the static trait array 0xa015c0 for artifact types and returns it with count 0xc9; called by get_default_artifact; map:66833
VA_CHS_1_1(0x00627f10, 0x4e29)
static t_artifact_trait<t_artifact_type> const* get_definitions(int& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds spells whose get_spell_level equals the argument to effect 44; used for journeymans_notebook (2), masters_journal (3); map:66834
VA_CHS_1_1(0x0062d010, 0x1a0)
static t_artifact_effect* get_spell_book(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds spells whose get_spell_alignment equals the argument to effect 44; used for the five tomes; map:66835
VA_CHS_1_1(0x0062d1b0, 0x1a0)
static t_artifact_effect* get_spell_book(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates effect 16 with the amount; get_definitions uses it for ring_of_health; map:66836
VA_CHS_1_1(0x0062d350, 0x28)
static t_artifact_effect* get_health(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_combat 10 true/true, target 0; used for leather_armor, plate_mail, scale_mail; map:66837
VA_CHS_1_1(0x0062d380, 0x30)
static t_artifact_effect* get_armor(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_combat 10 true/true, target 3; used for ring_of_protection; map:66838
VA_CHS_1_1(0x0062d3b0, 0x36)
static t_artifact_effect* get_defense(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; trait with t_combat 10 (target 3, amount) and (target 0, 30); used for shields and by get_magic_shield; map:66839
VA_CHS_1_1(0x0062d3f0, 0x17b)
static t_artifact_trait<t_artifact_type> get_shield(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; single-spell effect 43 with spell, target, amount; used for mirror_of_spell_turning; map:66840
VA_CHS_1_1(0x0062d590, 0x3a)
static t_artifact_effect* get_spell_effect(t_spell arg_0, t_artifact_target arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; spell effect 43 target 0 plus t_combat 10 (target 0, 200); used for armor_of_chaos..order; map:66841
VA_CHS_1_1(0x0062d5d0, 0x162)
static t_trait_base get_magic_armor(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; spell effect 43 target 3 plus get_shield(30); used for shield_of_chaos..order; map:66842
VA_CHS_1_1(0x0062d800, 0x158)
static t_trait_base get_magic_shield(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_creature_growth with all four bonuses set to the amount; used for statue_of_legion; map:66843
VA_CHS_1_1(0x0062d960, 0x40)
static t_artifact_effect* get_statue(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_fragment of artifact 0xbb (statue_of_legion), 4 pieces, plus growth[index]=amount; map:66844
VA_CHS_1_1(0x0062d9a0, 0x143)
static t_artifact_trait<t_artifact_type> get_statue_piece(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; type 0x10 (badge_of_courage), immunity list 17 with spells flagged 0x4000; map:66845
VA_CHS_1_1(0x0062db80, 0x160)
static t_artifact_trait<t_artifact_type> get_badge_of_courage()
{
    // Body unavailable.
}

// confidence:A; read; t_income with [material]=amount; used for purse_of_gold, sack_of_gold; map:66846
VA_CHS_1_1(0x0062dce0, 0x3c)
static t_artifact_effect* get_income(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; aligned bonuses for own and opposed alignments, two spell effects, cost effect and list of alignment spells; map:66847
VA_CHS_1_1(0x0062dd20, 0x30c)
static t_trait_base get_supreme_artifact(t_town_type arg_0, t_spell arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// confidence:A; read; type 0x1d (caduceus), skill effect 0x17/20 plus spell list bonus 100; map:66848
VA_CHS_1_1(0x0062e080, 0x194)
static t_artifact_trait<t_artifact_type> get_caduceus()
{
    // Body unavailable.
}

// confidence:A; read; effects 25 and 26 with the two ints; used for cap_of_knowledge, circlet_of_wisdom, helm_of_power, supreme crown; map:66849
VA_CHS_1_1(0x0062e220, 0x152)
static t_artifact_trait<t_artifact_type> get_mana(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:66850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_movement(int arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; allocates t_combat effect 55 with two bools from ECX, EDX and the int from the stack (get_movement would take the int first); used for longbow, minotaurs_battleax; map:66851
VA_CHS_1_1(0x0062e380, 0x41)
static t_artifact_effect* get_weapon(bool arg_0, bool arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; t_combat 55 and 10, melee only (1,0), with the two amounts; used for longsword; map:66852
VA_CHS_1_1(0x0062e3d0, 0x172)
static t_artifact_trait<t_artifact_type> get_sword(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:66853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_defense(bool arg_0, bool arg_1, t_artifact_target arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; t_damage_bonus_base 9 with three ints, two bools and a damage type; used for thunder_hammer; map:66854
VA_CHS_1_1(0x0062e550, 0x50)
static t_artifact_effect* get_magic_weapon(
    int arg_0,
    int arg_1,
    int arg_2,
    bool arg_3,
    bool arg_4,
    t_damage_type arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; t_spell_charges_base 46 with spell, charges, third int, calls get_max_spell_points; map:66855
VA_CHS_1_1(0x0062e5a0, 0x75)
static t_artifact_effect* get_spell_charges(t_spell arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; t_spell_charges_base 46 with one charge; used for all potions; map:66856
VA_CHS_1_1(0x0062e620, 0x6f)
static t_artifact_effect* get_potion(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_spell_with_attack_base 49 with spell, two bools, chance; used for poison_arrow; map:66857
VA_CHS_1_1(0x0062e690, 0x42)
static t_artifact_effect* get_spell_attack(t_spell arg_0, bool arg_1, bool arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; t_skill_effect 50 with skill +0x10 and amount; used for necklace_of_charm, statesmans_medal; map:66858
VA_CHS_1_1(0x0062e6e0, 0x30)
static t_artifact_effect* get_skill(t_skill_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; effect 42 with target and amount; used for ring_of_speed; map:66859
VA_CHS_1_1(0x0062e710, 0x2f)
static t_artifact_effect* get_speed(t_artifact_target arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; effect 8 target 3; used for monks_mace, helm_of_command; map:66860
VA_CHS_1_1(0x0062e740, 0x2e)
static t_artifact_effect* get_damage(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; effect 23 with target, percentage; used for mantle_of_spell_turning (70), neeners_invulnerable_cloak (100); map:66861
VA_CHS_1_1(0x0062e770, 0x2f)
static t_artifact_effect* get_resistance(t_artifact_target arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; effect 5 with target, amount; plate_mail gets -600, artifact 0xe3 gets +600; map:66862
VA_CHS_1_1(0x0062e7a0, 0x2f)
static t_artifact_effect* get_combat_movement(t_artifact_target arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; effect 27 for targets 0, 4, 3; used for marantheas_mug, medal_of_honor; map:66863
VA_CHS_1_1(0x0062e7d0, 0x171)
static t_artifact_trait<t_artifact_type> get_morale(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; effect 22 for targets 0, 4, 3; used for four_leaf_clover, horseshoe, leprechauns_ring; map:66864
VA_CHS_1_1(0x0062e950, 0x171)
static t_artifact_trait<t_artifact_type> get_luck(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; effect 38 with amount; used for telescope; map:66865
VA_CHS_1_1(0x0062ead0, 0x28)
static t_artifact_effect* get_scouting(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; trait with immunity list 17 for targets 3, 4, 0, each holding the one spell; map:66866
VA_CHS_1_1(0x0062eb00, 0x1f2)
static t_artifact_trait<t_artifact_type> get_immunity(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:66867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_immunity(t_spell arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

// confidence:A; read; immunity list 17 for targets 0, 3, 4 with spells flagged 0x200000; used for mind_shield 0x72; map:66868
VA_CHS_1_1(0x0062ed00, 0x233)
static t_artifact_trait<t_artifact_type> get_mind_shield()
{
    // Body unavailable.
}

// confidence:A; read; immunity list 17 for targets 0, 3, 4 with the same six dispel spells (0x1b,0x53,0xf,0x51,0x96,0x95); used right after ring_of_health; map:66869
VA_CHS_1_1(0x0062ef40, 0x35d)
static t_artifact_trait<t_artifact_type> get_ring_of_permanency()
{
    // Body unavailable.
}

// name:A; map symbol; map:66870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void add_ring_of_permanency(t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; spell list 45 with the ECX amount and the five demon spells (imps 0xa8, 0x9f, 0xa1, 0xa2, 0xa7); get_definitions holds the same list inline for artifact 0x39 demonary; used for class demonologist 0x1c; map:66871
VA_CHS_1_1(0x00631e30, 0x1e6)
static t_artifact_effect* get_demonary(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; spell list 45 bonus 100 with four spells 0x9d,0xa3,0xa5,0xb0; used for ring_of_elementals 0x96; map:66872
VA_CHS_1_1(0x0062f2a0, 0x1b0)
static t_artifact_effect* get_elemental_ring()
{
    // Body unavailable.
}

// confidence:A; read; type 0xa6 (scroll), single-spell effect 4 plus -50% cost effect for the spell; called by get_scroll_artifact; map:66873
VA_CHS_1_1(0x0062f450, 0x161)
static t_artifact_trait<t_artifact_type> get_scroll(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; spell list 45 bonus 100 with spells flagged 0x2000000; used for staads_scarab_of_summoning 0xb4; map:66874
VA_CHS_1_1(0x0062f5c0, 0x1a9)
static t_artifact_effect* get_summoning_scarab()
{
    // Body unavailable.
}

// confidence:A; read; spell list 45 bonus 50 with nine listed spells; used for staff_of_death 0xb5; map:66875
VA_CHS_1_1(0x0062f770, 0x178)
static t_artifact_effect* get_staff_of_death()
{
    // Body unavailable.
}

// confidence:A; read; cost effect 47 at -50 with spells of alignment 1; get_definitions uses it for staff_of_enchantment 0xb6; map:66876
VA_CHS_1_1(0x0062f8f0, 0x199)
static t_artifact_effect* get_staff_of_enchantment()
{
    // Body unavailable.
}

// confidence:A; read; cost effect 47 at -50 with spells flagged 0x2000000; used for staff_of_summoning 0xb8; map:66877
VA_CHS_1_1(0x0062fa90, 0x1a3)
static t_artifact_effect* get_staff_of_summoning()
{
    // Body unavailable.
}

// confidence:A; read; spell list 45 bonus 50 with 11 listed spells; used for staff_of_the_witch_king 0xb9; map:66878
VA_CHS_1_1(0x0062fc40, 0x1ca)
static t_artifact_effect* get_staff_of_the_witch_king()
{
    // Body unavailable.
}

// confidence:A; read; allocates t_give_ability with the ability from ECX and target 0; used for hideous_mask, ring_of_regeneration; map:66879
VA_CHS_1_1(0x0062fe10, 0x2b)
static t_artifact_effect* get_ability(t_creature_ability arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates t_give_ability with ability ECX and target EDX; used for snipers_crossbow; map:66880
VA_CHS_1_1(0x0062fe40, 0x30)
static t_artifact_effect* get_ability(t_creature_ability arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_movement effect 0 (0x32,0,1) and effect 39 (target 3, 20); type logbook_of_the_master_sailor 0x67; map:66881
VA_CHS_1_1(0x0062fe70, 0x177)
static t_artifact_trait<t_artifact_type> get_logbook()
{
    // Body unavailable.
}

// confidence:A; read; atexit: vector dtor over 0xc9 traits of 0xc bytes at 0xa015c0, the static of get_definitions, the first of the two statics; map:66882; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00630030, 0x17)
// get_logbook$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit: vector dtor over 0xe8 effect lists at 0xa020f0, the static of get_effects, which follows get_definitions; map:66883; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00630050, 0x17)
// get_logbook$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills a t_artifact with name, article name, help, pickup text, level and effects for the type; map:23664
VA_CHS_1_1(0x00630070, 0x2c7)
t_artifact get_default_artifact(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_scroll(spell) effects, replaces the %spell_name keyword in the texts of artifact 0xa6 and stores type 0xa6; map:23665
VA_CHS_1_1(0x00630730, 0x465)
t_artifact get_scroll_artifact(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; single-spell effect 20 for the spell, replaces the %spell_name keyword in the texts of artifact 0x7c and stores type 0x7c; map:23666
VA_CHS_1_1(0x00630ba0, 0x4bc)
t_artifact get_parchment(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:66884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_parchment_effect(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte type, for 0xa6 / 0x7c also a 2-byte spell, assigns get_scroll_artifact / get_parchment / get_default_artifact to the t_artifact&, returns bool; map:23667
VA_CHS_1_1(0x00631060, 0x37b)
bool read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_artifact& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_list const& get_class_effects(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills the static array 0xa01f30 of 0xc-byte traits keyed by hero class numbers and writes count 0x25 to the int&; map:66885
VA_CHS_1_1(0x006313e0, 0xa42)
static t_artifact_trait<t_hero_class> const* get_class_definitions(int& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:66886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_illusionist_ability()
{
    // Body unavailable.
}

// name:A; map symbol; map:66887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_artifact_effect* get_archmage_ability()
{
    // Body unavailable.
}

// confidence:A; read; list 45 bonus 20 and list 44 with magic fist 0x48 and ice bolt 0x3f; get_class_definitions pairs it with class 0x11 battle_mage; map:66888
VA_CHS_1_1(0x00632020, 0x1ee)
static t_trait_base get_battle_mage_ability()
{
    // Body unavailable.
}

// confidence:A; read; list 45 bonus 20 and list 44 with summon wolf 0xb1; paired with class 0x25 green_knight, one spell less than 2323e0 which goes with class beast_lord; map:66889
VA_CHS_1_1(0x00632210, 0x1c5)
static t_trait_base get_beastmaster_ability()
{
    // Body unavailable.
}

// confidence:A; read; list 45 with summon wolf 0xb1 and tiger 0x9c, list 44 with wolf; paired with class 0x27 beast_lord; map:66890
VA_CHS_1_1(0x006323e0, 0x1ee)
static t_trait_base get_beast_lord_ability()
{
    // Body unavailable.
}

// confidence:A; read; list 45 bonus 20 with spells flagged 0x10000 and 0x8000; paired with class 0x1f fire_diviner; map:66891
VA_CHS_1_1(0x006325d0, 0x187)
static t_trait_base get_fire_diviner_ability()
{
    // Body unavailable.
}

// confidence:A; read; list 45 bonus 20 with spells flagged 0x10000 and 0x2000000; paired with class 0x15 enchanter; map:66892
VA_CHS_1_1(0x00632760, 0x187)
static t_trait_base get_enchanter_ability()
{
    // Body unavailable.
}

// confidence:A; read; atexit: vector dtor over 0x25 traits at 0xa01f30, the static of get_class_definitions; map:66893; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006328f0, 0x14)
// get_enchanter_ability$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit: vector dtor over 0x30 effect lists at 0xa012c0, the static of get_class_effects inlined in get_class_ability; map:66894; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00632960, 0x14)
// get_enchanter_ability$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills the 0x30 effect lists from get_class_definitions once, returns a t_artifact of type 0xaa with the class's list; map:23669
VA_CHS_1_1(0x00632980, 0x272)
t_artifact get_class_ability(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66895; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633c70, 0x20, STATIC_INIT_DISPATCH, default_artifacts)

namespace {

// name:A; map symbol; map:23670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_list const& t_trait_base::get_effects() const
{
    // Body unavailable.
}

// confidence:A; read; copies the first dword and the counted definition pointer at +4 only (the trait copies +8 separately); map:23671
VA_CHS_1_1(0x0062cff0, 0x1a)
t_trait_base::t_trait_base(t_trait_base const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_list_effect::add(t_spell arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_artifact_type>::~t_artifact_trait<t_artifact_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_trait_base::~t_trait_base()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_definition>::~t_counted_ptr<t_artifact_definition>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_artifact_type>::t_artifact_trait<t_artifact_type>(
    t_artifact_trait<t_artifact_type> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; sets the definition pointer at +4 to a new empty t_artifact_definition, no arguments; map:23677
VA_CHS_1_1(0x0062daf0, 0x8b)
t_trait_base::t_trait_base()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_artifact_definition with an empty effect list, no arguments; map:23678
VA_CHS_1_1(0x0062d570, 0x20)
t_artifact_definition::t_artifact_definition()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_definition)

// confidence:B; anchor; virtual; map:23680
VA_CHS_1_1_COMPGEN(0x0062ce80, 0x1e, VECTOR_DELETING_DTOR, t_artifact_definition)

namespace {

// confidence:A; read; releases the effect pointers of the vector at +0xc, frees it, restores the t_counted_object vftable; map:23681
VA_CHS_1_1(0x0062cea0, 0x6c)
t_artifact_definition::~t_artifact_definition()
{
    // Body unavailable.
}

// confidence:A; read; appends one counted effect to the definition and returns a copy of the base; map:23682
VA_CHS_1_1(0x0062d760, 0x9a)
t_trait_base t_trait_base::operator<<(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_creature_growth::set_bonus(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_fragment::t_fragment(t_artifact_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_income, zeroes 7 materials, sets [material] to the amount; map:23685
VA_CHS_1_1(0x0062cdb0, 0x30)
t_artifact_prop::t_income::t_income(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool has_strength(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_healing(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_give_ability, ability at +0x10, target at +8; map:23688
VA_CHS_1_1(0x0062cd40, 0x21)
t_artifact_prop::t_give_ability::t_give_ability(t_creature_ability arg_0, t_artifact_target arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_effect::init(t_artifact_target arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact::set_effects(t_artifact_effect_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact::set_icon(t_artifact_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact::set_level(t_artifact_level arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value string to +0x18; get_default_artifact passes it the get_help_text result; map:23693
VA_CHS_1_1(0x00630340, 0x14d)
void t_artifact::set_help_text(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value string to +0x28; get_default_artifact passes it get_name(type, false); map:23694
VA_CHS_1_1(0x00630490, 0x14d)
void t_artifact::set_name(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value string to +0x38; get_default_artifact passes it get_name(type, true), the article name; map:23695
VA_CHS_1_1(0x006305e0, 0x14d)
void t_artifact::set_name_with_article(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact::set_pickup_text(std::string const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; sets the definition pointer at +4 to a new t_artifact_definition holding the effect argument; map:23697
VA_CHS_1_1(0x0062cf10, 0xdd)
t_trait_base::t_trait_base(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_artifact_definition, empty list, appends the counted effect argument; map:23698
VA_CHS_1_1(0x0062cde0, 0x9a)
t_artifact_definition::t_artifact_definition(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer at +4; vector dtor argument for the hero class traits (0x25) and the artifact traits (0xc9); shares its body with map 23673,23674; map:23699
VA_CHS_1_1(0x00632910, 0x17)
t_artifact_trait<t_hero_class>::~t_artifact_trait<t_hero_class>()
{
    // Body unavailable.
}

// confidence:A; read; copies the dword, the counted pointer at +4 and the type at +8, ret 4; get_class_definitions fills its array with it; shares its body with map 23676; map:23700
VA_CHS_1_1(0x00632930, 0x26)
t_artifact_trait<t_hero_class>::t_artifact_trait<t_hero_class>(t_artifact_trait<t_hero_class> const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>(
    t_town_type arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    t_artifact_target arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores alignment +0x10, ints +0xc, +0x14, +0x18, target +8, ret 0x14, on effect 1; map:23702
VA_CHS_1_1(0x0062e030, 0x26)
void t_artifact_prop::t_aligned_bonus_base::init(
    t_town_type arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    t_artifact_target arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_movement,0>, int +0xc, bools +0x10, +0x11, ret 0xc; map:23703
VA_CHS_1_1(0x00632c00, 0x28)
t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::t_effect<t_artifact_prop::t_movement, 0>(
    int arg_0,
    bool arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores int +0xc and bools +0x10, +0x11, ret 0xc; get_logbook calls it on the t_movement effect; map:23704
VA_CHS_1_1(0x00630010, 0x18)
void t_artifact_prop::t_movement::init(int arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_skill_effect,50>, skill +0x10, amount +0xc, ret 8; map:23705
VA_CHS_1_1(0x00632c30, 0x21)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::t_effect<t_artifact_prop::t_skill_effect, 50>(
    t_skill_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_skill_effect::init(t_skill_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>(
    t_spell arg_0,
    bool arg_1,
    bool arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_with_attack_base::init(t_spell arg_0, bool arg_1, bool arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; stores spell +0x10, target +8, amount +0xc on single-spell effects, ret 0xc; map:23709
VA_CHS_1_1(0x0062d740, 0x18)
void t_artifact_prop::t_single_spell::init(t_spell arg_0, t_artifact_target arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_spell_charges_base,46>, spell +0x10, ints +0xc, +0x18, calls get_max_spell_points; map:23710
VA_CHS_1_1(0x00632c60, 0x62)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::t_effect<t_artifact_prop::t_spell_charges_base, 46>(
    t_spell arg_0,
    int arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_spell_charges_base::init(t_spell arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_spell_list_effect,44> ($0CM), empty spell set, target +8, amount +0xc, ret 8; map:23712
VA_CHS_1_1(0x00632dc0, 0xf9)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::t_effect<t_artifact_prop::t_spell_list_effect, 44>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 16>::t_effect<t_artifact_effect, 16>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_combat,10>, bools +0x10, +0x11, target +8, amount +0xc, ret 0x10; map:23714
VA_CHS_1_1(0x00632ec0, 0x2e)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::t_effect<t_artifact_prop::t_combat, 10>(
    bool arg_0,
    bool arg_1,
    t_artifact_target arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores target +8, amount +0xc and bools +0x10, +0x11, ret 0x10; called on t_combat effects 10 and 55; map:23715
VA_CHS_1_1(0x0062cd90, 0x1f)
void t_artifact_prop::t_combat::init(bool arg_0, bool arg_1, t_artifact_target arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_single_spell,43>, spell +0x10, target +8, amount +0xc, ret 0xc; map:23716
VA_CHS_1_1(0x00632ef0, 0x27)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::t_effect<t_artifact_prop::t_single_spell, 43>(
    t_spell arg_0,
    t_artifact_target arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_spell_list_effect,17> ($0BB), empty spell set, target, amount; called by get_immunity; map:23717
VA_CHS_1_1(0x00632f20, 0xf9)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::t_effect<t_artifact_prop::t_spell_list_effect, 17>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_spell_cost_base,47> ($0CP), target +8, int +0xc, percentage +0x20, ret 0xc; map:23718
VA_CHS_1_1(0x00633020, 0xec)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::t_effect<t_artifact_prop::t_spell_cost_base, 47>(
    t_artifact_target arg_0,
    int arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores target +8, int +0xc, percentage +0x20, ret 0xc, on spell-cost effect 47; map:23719
VA_CHS_1_1(0x0062e060, 0x18)
void t_artifact_prop::t_spell_cost_base::init(t_artifact_target arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_spell_list_effect,45> ($0CN), empty spell set, target +8, amount +0xc, ret 8; map:23720
VA_CHS_1_1(0x00633110, 0xf9)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::t_effect<t_artifact_prop::t_spell_list_effect, 45>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 25>::t_effect<t_artifact_effect, 25>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 26>::t_effect<t_artifact_effect, 26>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_combat,55> ($0DH), bools +0x10, +0x11, target +8, amount +0xc, ret 0x10; map:23723
VA_CHS_1_1(0x00633210, 0x2e)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::t_effect<t_artifact_prop::t_combat, 55>(
    bool arg_0,
    bool arg_1,
    t_artifact_target arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_damage_bonus_base,9> ($08), three ints, two bools and the damage type, ret 0x18; map:23724
VA_CHS_1_1(0x00633240, 0x3d)
t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::t_effect<t_artifact_prop::t_damage_bonus_base, 9>(
    int arg_0,
    int arg_1,
    int arg_2,
    bool arg_3,
    bool arg_4,
    t_damage_type arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_prop::t_damage_bonus_base::init(
    int arg_0,
    int arg_1,
    int arg_2,
    bool arg_3,
    bool arg_4,
    t_damage_type arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,42> ($0CK), target +8, amount +0xc; map:23726
VA_CHS_1_1(0x00633280, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 42>::t_effect<t_artifact_effect, 42>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable 0x8e2b30, t_effect<t_artifact_effect,8> ($07 encodes 8), target +8, amount +0xc; map:23727
VA_CHS_1_1(0x006332a0, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 8>::t_effect<t_artifact_effect, 8>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,23> ($0BH), target +8, amount +0xc; map:23728
VA_CHS_1_1(0x006332c0, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 23>::t_effect<t_artifact_effect, 23>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable 0x8e2af0, t_effect<t_artifact_effect,5> ($04 encodes 5), target +8, amount +0xc; map:23729
VA_CHS_1_1(0x006332e0, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 5>::t_effect<t_artifact_effect, 5>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 27>::t_effect<t_artifact_effect, 27>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 22>::t_effect<t_artifact_effect, 22>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,38> ($0CG), target +8, amount +0xc; map:23732
VA_CHS_1_1(0x00633300, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 38>::t_effect<t_artifact_effect, 38>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,54> ($0DG), target +8, amount +0xc; map:23733
VA_CHS_1_1(0x00633320, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 54>::t_effect<t_artifact_effect, 54>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_single_spell,20> ($0BE), spell +0x10, target +8, amount +0xc; called by get_parchment; map:23734
VA_CHS_1_1(0x00633340, 0x27)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::t_effect<t_artifact_prop::t_single_spell, 20>(
    t_spell arg_0,
    t_artifact_target arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::t_effect<t_artifact_prop::t_single_spell, 4>(
    t_spell arg_0,
    t_artifact_target arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 39>::t_effect<t_artifact_effect, 39>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::t_effect<t_artifact_prop::t_combat, 11>(
    bool arg_0,
    bool arg_1,
    t_artifact_target arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,6> ($05), target +8, amount +0xc; map:23738
VA_CHS_1_1(0x00633370, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 6>::t_effect<t_artifact_effect, 6>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,15> ($0P), target +8, amount +0xc; map:23739
VA_CHS_1_1(0x00633390, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 15>::t_effect<t_artifact_effect, 15>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,40> ($0CI), target +8, amount +0xc; map:23740
VA_CHS_1_1(0x006333b0, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 40>::t_effect<t_artifact_effect, 40>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,36> ($0CE), target +8, amount +0xc; map:23741
VA_CHS_1_1(0x006333d0, 0x20)
t_artifact_prop::t_effect<t_artifact_effect, 36>::t_effect<t_artifact_effect, 36>(
    t_artifact_target arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_definition>::t_counted_ptr<t_artifact_definition>(
    t_counted_ptr<t_artifact_definition> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_definition>::t_counted_ptr<t_artifact_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_definition>& t_counted_ptr<t_artifact_definition>::operator=(
    t_artifact_definition* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_definition* t_counted_ptr<t_artifact_definition>::operator->() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; (type, t_trait_base by value): copies the 8-byte base with add-reference, type at +8, releases the by-value base; called by get_definitions and by get_class_definitions, so both trait types; shares its body with map 23753; map:23746
VA_CHS_1_1(0x00633810, 0x37)
t_artifact_trait<t_artifact_type>::t_artifact_trait<t_artifact_type>(
    t_artifact_type arg_0,
    t_trait_base arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_artifact_definition holding the t_artifact_effect * argument in its vector and keeps the type at +8; only caller is get_definitions, so the t_artifact_type trait; map:23747
VA_CHS_1_1(0x00633850, 0x171)
t_artifact_trait<t_artifact_type>::t_artifact_trait<t_artifact_type>(
    t_artifact_type arg_0,
    t_artifact_effect* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_artifact_type>::t_artifact_trait<t_artifact_type>(t_artifact_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_artifact_type>::t_artifact_trait<t_artifact_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type t_artifact_trait<t_artifact_type>::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_trait_base::operator<<(t_trait_base const &) (??6 ...ABV01), drops the returned base and returns a 12-byte copy of *this; only caller is get_definitions; map:23751
VA_CHS_1_1(0x006339f0, 0x58)
t_artifact_trait<t_artifact_type> t_artifact_trait<t_artifact_type>::operator<<(t_trait_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_artifact_type> t_artifact_trait<t_artifact_type>::operator<<(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_trait<t_hero_class>::t_artifact_trait<t_hero_class>(t_hero_class arg_0, t_trait_base arg_1)
{
    // Body unavailable.
}

// confidence:A; read; same body as 233850 (new t_artifact_definition with the effect argument, type at +8) but called only by get_class_definitions, so the t_hero_class trait; map:23754
VA_CHS_1_1(0x00633a50, 0x16c)
t_artifact_trait<t_hero_class>::t_artifact_trait<t_hero_class>(t_hero_class arg_0, t_artifact_effect* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class t_artifact_trait<t_hero_class>::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_trait_base::operator<<(t_artifact_effect *) and returns a 12-byte copy of *this; used by get_class_definitions (t_hero_class) and by get_definitions, get_shield, get_statue_piece (t_artifact_type); shares its body with map 23752; map:23756
VA_CHS_1_1(0x00633bc0, 0x58)
t_artifact_trait<t_hero_class> t_artifact_trait<t_hero_class>::operator<<(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44199
DATA_CHS_1_1_COMPGEN(0x008ec144, "const t_artifact_definition::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AUt_artifact_definition@?%C:\work\game\default_artifacts.cpp1602431858@@;bcd=5167e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51620
DATA_CHS_1_1_COMPGEN(0x009167e0, "t_artifact_definition::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AUt_artifact_definition@?%C:\work\game\default_artifacts.cpp1602431858@@;vft=4ec144;col=516818;td=5b7c10;chd=516808;offset=0;cdOffset=0;validated-hierarchy; map:51621
DATA_CHS_1_1_COMPGEN(0x009167f8, "t_artifact_definition::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AUt_artifact_definition@?%C:\work\game\default_artifacts.cpp1602431858@@;vft=4ec144;col=516818;td=5b7c10;chd=516808;offset=0;cdOffset=0;validated-hierarchy; map:51622
DATA_CHS_1_1_COMPGEN(0x00916808, "t_artifact_definition::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AUt_artifact_definition@?%C:\work\game\default_artifacts.cpp1602431858@@;vft=4ec144;col=516818;td=5b7c10;chd=516808;offset=0;cdOffset=0;validated-hierarchy; map:51623
DATA_CHS_1_1_COMPGEN(0x00916818, "const t_artifact_definition::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AUt_artifact_definition@?%C:\work\game\default_artifacts.cpp1602431858@@;td=5b7c10;validated-header; map:58407
DATA_CHS_1_1_COMPGEN(0x009b7c10, "t_artifact_definition `RTTI Type Descriptor'")
