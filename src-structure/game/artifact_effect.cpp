// artifact_effect.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\artifact_effect.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 638/1004 (A:581 B:57 C:0); unaccounted 366; skipped std 20.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (576 symbols) ===

// confidence:A; read; builds once a table of 0x3a creators indexed by each sample's get_effect, then calls the creator of the effect type in EDX and returns the object counted through ECX; map:14734
VA_CHS_1_1(0x00535530, 0xc9)
t_counted_ptr<t_artifact_effect> create_effect(t_artifact_effect_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_counted_object vftable and returns; called by 137bb0, which is slot 0 of t_artifact_effect, t_combat_user_action, t_combat_saveable_object and t_direct_sound_wrapper_base; shares its body with map 21521,22335,37620; map:14735
VA_CHS_1_1(0x00535600, 0x7)
t_artifact_effect::~t_artifact_effect()
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_artifact_effect: reads one byte to +8, one ignored byte and four bytes to +0xc through streambuf slot +0x18; map:14736
VA_CHS_1_1(0x00535610, 0xa9)
bool t_artifact_effect::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_effect::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_artifact_effect: writes byte +8, a zero byte and the dword +0xc through streambuf slot +0x1c; map:14738
VA_CHS_1_1(0x005356c0, 0xa9)
bool t_artifact_effect::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_effect::get_level() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_aligned_bonus_base: base read, then a byte to +0x10, a short to +0x14 and a signed byte to +0x18; map:14740
VA_CHS_1_1(0x00535770, 0x146)
bool t_artifact_prop::t_aligned_bonus_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_aligned_bonus_base: passes this to the visitor's slot +0xc; map:14741
VA_CHS_1_1(0x005358c0, 0xf)
bool t_artifact_prop::t_aligned_bonus_base::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_aligned_bonus_base: base write, then byte +0x10, short +0x14 and byte +0x18; map:14742
VA_CHS_1_1(0x005358d0, 0x140)
bool t_artifact_prop::t_aligned_bonus_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_movement: base read, then one byte each to +0x10 and +0x11; map:14743
VA_CHS_1_1(0x00535a10, 0x10d)
bool t_artifact_prop::t_movement::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_movement: passes this to the visitor's slot +0x20; map:14744
VA_CHS_1_1(0x00535b20, 0xf)
bool t_artifact_prop::t_movement::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_movement: base write, then the bytes +0x10 and +0x11; map:14745
VA_CHS_1_1(0x00535b30, 0xfd)
bool t_artifact_prop::t_movement::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_attack::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_attack::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_combat and its seven t_effect classes: base read, then the two t_attack bytes +0x10 and +0x11; map:14748
VA_CHS_1_1(0x00535c30, 0x10d)
bool t_artifact_prop::t_combat::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_combat and its seven t_effect classes: passes this to the visitor's slot +0x10; map:14749
VA_CHS_1_1(0x00535d40, 0xf)
bool t_artifact_prop::t_combat::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_combat and its seven t_effect classes: base write, then the two t_attack bytes +0x10 and +0x11; map:14750
VA_CHS_1_1(0x00535d50, 0xfb)
bool t_artifact_prop::t_combat::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; news 0x20 bytes, zeroes the base fields and stores the t_creature_growth vftable; no arguments; map:14751
VA_CHS_1_1(0x00535e50, 0x23)
t_artifact_effect* t_artifact_prop::t_creature_growth::create()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14752
VA_CHS_1_1(0x00535e80, 0x59)
t_artifact_effect* t_artifact_prop::t_creature_growth::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_creature_growth: base read, then 0x10 raw bytes to +0x10; map:14753
VA_CHS_1_1(0x00535ee0, 0xb6)
bool t_artifact_prop::t_creature_growth::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_creature_growth: passes this to the visitor's slot +0x18; map:14754
VA_CHS_1_1(0x00535fa0, 0xf)
bool t_artifact_prop::t_creature_growth::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_creature_growth: base write, then 0x10 raw bytes from +0x10; map:14755
VA_CHS_1_1(0x00535fb0, 0xb6)
bool t_artifact_prop::t_creature_growth::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14756
VA_CHS_1_1(0x00536070, 0x48)
t_artifact_effect* t_artifact_prop::t_fragment::clone() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, zeroes the base fields and stores the t_fragment vftable; no arguments; map:14757
VA_CHS_1_1(0x005360c0, 0x23)
t_artifact_effect* t_artifact_prop::t_fragment::create()
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_fragment: base read, then a short to +0x10 and a byte to +0x14; map:14758
VA_CHS_1_1(0x005360f0, 0x118)
bool t_artifact_prop::t_fragment::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_fragment::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_fragment: base write, then the short +0x10 and the byte +0x14; map:14760
VA_CHS_1_1(0x00536210, 0x10e)
bool t_artifact_prop::t_fragment::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_effect<t_damage_bonus_base, 9>: base read, two attack bytes, a short to +0x14 and bytes to +0x1c and +0x18, all through streambuf slot +0x18; map:14761
VA_CHS_1_1(0x00536320, 0x1af)
bool t_artifact_prop::t_damage_bonus_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_effect<t_damage_bonus_base, 9>: passes this to the visitor's slot +0x14; map:14762
VA_CHS_1_1(0x005364d0, 0xf)
bool t_artifact_prop::t_damage_bonus_base::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_effect<t_damage_bonus_base, 9>: base write, two attack bytes, short +0x14 and bytes +0x1c and +0x18 through streambuf slot +0x1c; map:14763
VA_CHS_1_1(0x005364e0, 0x194)
bool t_artifact_prop::t_damage_bonus_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14764
VA_CHS_1_1(0x00536680, 0x4b)
t_artifact_effect* t_artifact_prop::t_income::clone() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x2c bytes, zeroes the base fields and the seven materials at +0x10, stores the t_income vftable; no arguments; map:14765
VA_CHS_1_1(0x005366d0, 0x30)
t_artifact_effect* t_artifact_prop::t_income::create()
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_income: base read, then 0x1c raw bytes to +0x10; map:14766
VA_CHS_1_1(0x00536700, 0xb6)
bool t_artifact_prop::t_income::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_income: passes this to the visitor's slot +0x1c; map:14767
VA_CHS_1_1(0x005367c0, 0xf)
bool t_artifact_prop::t_income::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_income: base write, then 0x1c raw bytes from +0x10; map:14768
VA_CHS_1_1(0x005367d0, 0xb6)
bool t_artifact_prop::t_income::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_single_spell and of both t_effect<t_skill_effect> classes: base read, then an unsigned short to +0x10; shares its body with map 14773; map:14769
VA_CHS_1_1(0x00536890, 0xe0)
bool t_artifact_prop::t_single_spell::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_single_spell and its three t_effect classes: passes this to the visitor's slot +0x28; map:14770
VA_CHS_1_1(0x00536970, 0xf)
bool t_artifact_prop::t_single_spell::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_single_spell and of both t_effect<t_skill_effect> classes: base write, then the unsigned short +0x10; shares its body with map 14775; map:14771
VA_CHS_1_1(0x00536980, 0xdc)
bool t_artifact_prop::t_single_spell::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_single_spell: tail-jumps to get_spell_level with the spell +0x10; map:14772
VA_CHS_1_1(0x00536a60, 0x8)
int t_artifact_prop::t_single_spell::get_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_skill_effect::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the two t_effect<t_skill_effect> classes: passes this to the visitor's slot +0x24; map:14774
VA_CHS_1_1(0x00536a70, 0xf)
bool t_artifact_prop::t_skill_effect::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_skill_effect::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_spell_cost(spell +0x10) times the charges +0xc, rounded up to a multiple of +0x18; map:14776
VA_CHS_1_1(0x00536a80, 0x25)
int t_artifact_prop::t_spell_charges_base::get_max_spell_points() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_effect<t_spell_charges_base, 46>: base read, then the spell to +0x10, a short to +0x14 and a byte to +0x18 through streambuf slot +0x18; map:14777
VA_CHS_1_1(0x00536ab0, 0x124)
bool t_artifact_prop::t_spell_charges_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_effect<t_spell_charges_base, 46>: passes this to the visitor's slot +0x30; map:14778
VA_CHS_1_1(0x00536be0, 0xf)
bool t_artifact_prop::t_spell_charges_base::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_effect<t_spell_charges_base, 46>: base write, then spell, short +0x14 and byte +0x18 through streambuf slot +0x1c; map:14779
VA_CHS_1_1(0x00536bf0, 0x121)
bool t_artifact_prop::t_spell_charges_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_spell_list_effect: base read, a count, clears the t_spell set +0x10 and inserts each spell read; map:14780
VA_CHS_1_1(0x00536d20, 0x22f)
bool t_artifact_prop::t_spell_list_effect::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_spell_list_effect: passes this to the visitor's slot +0x38; map:14781
VA_CHS_1_1(0x00536f50, 0xf)
bool t_artifact_prop::t_spell_list_effect::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_spell_list_effect: base write, the set size +0x1c and each spell of the set in order; map:14782
VA_CHS_1_1(0x00536f60, 0x10a)
bool t_artifact_prop::t_spell_list_effect::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_spell_cost_base: base read, clears and fills the t_spell set +0x10, then a signed byte to +0x20; map:14783
VA_CHS_1_1(0x00537070, 0x140)
bool t_artifact_prop::t_spell_cost_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_spell_cost_base: passes this to the visitor's slot +0x34; map:14784
VA_CHS_1_1(0x005371b0, 0xf)
bool t_artifact_prop::t_spell_cost_base::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_spell_cost_base: base write, set size and spells, then the byte +0x20; map:14785
VA_CHS_1_1(0x005371c0, 0x101)
bool t_artifact_prop::t_spell_cost_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_effect<t_spell_with_attack_base, 49>: base read, spell to +0x10, then the attack bytes +0x14 and +0x15 through streambuf slot +0x18; map:14786
VA_CHS_1_1(0x005372d0, 0x144)
bool t_artifact_prop::t_spell_with_attack_base::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_effect<t_spell_with_attack_base, 49>: passes this to the visitor's slot +0x2c; map:14787
VA_CHS_1_1(0x00537420, 0xf)
bool t_artifact_prop::t_spell_with_attack_base::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_effect<t_spell_with_attack_base, 49>: base write, spell, then the attack bytes +0x14 and +0x15 through streambuf slot +0x1c; map:14788
VA_CHS_1_1(0x00537430, 0x12e)
bool t_artifact_prop::t_spell_with_attack_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69477; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053a810, 0x20, STATIC_INIT_DISPATCH, artifact_effect)

// name:A; map symbol; map:14789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_effect)

// confidence:A; read; slot 0 of t_artifact_effect, t_combat_user_action, t_combat_saveable_object and t_direct_sound_wrapper_base: calls 135600 and frees on bit 0; shares its body with map 14789,1449,1450,22362,22363,37668,37669; map:14790
VA_CHS_1_1_COMPGEN(0x00537bb0, 0x1e, VECTOR_DELETING_DTOR, t_artifact_effect)

// name:A; map symbol; map:14791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_creature_growth::t_creature_growth()
{
    // Body unavailable.
}

// name:A; map symbol; map:14792
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_creature_growth)

// name:A; map symbol; map:14793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_creature_growth)

// name:A; map symbol; map:14794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<7>::t_base<7>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_artifact_effect and zeroes +4, +8, +0xc; map:14795
VA_CHS_1_1(0x00627ea0, 0x14)
t_artifact_effect::t_artifact_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:14796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_creature_growth::~t_creature_growth()
{
    // Body unavailable.
}

// name:A; map symbol; map:14797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<7>::~t_base<7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_base<7>")

// name:A; map symbol; map:14799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_base<7>")

// name:A; map symbol; map:14800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_creature_growth::t_creature_growth(t_artifact_prop::t_creature_growth const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<7>::t_base<7>(t_artifact_prop::t_base<7> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect::t_artifact_effect(t_artifact_effect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_fragment::t_fragment(t_artifact_prop::t_fragment const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14804
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_fragment)

// name:A; map symbol; map:14805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_fragment)

// name:A; map symbol; map:14806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_fragment::~t_fragment()
{
    // Body unavailable.
}

// name:A; map symbol; map:14807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<13>::~t_base<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<13>::t_base<13>(t_artifact_prop::t_base<13> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14809
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_base<13>")

// name:A; map symbol; map:14810
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_base<13>")

// name:A; map symbol; map:14811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_fragment::t_fragment()
{
    // Body unavailable.
}

// name:A; map symbol; map:14812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<13>::t_base<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_income::t_income(t_artifact_prop::t_income const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_income)

// name:A; map symbol; map:14815
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_income)

// name:A; map symbol; map:14816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_income::~t_income()
{
    // Body unavailable.
}

// name:A; map symbol; map:14817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<18>::~t_base<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<18>::t_base<18>(t_artifact_prop::t_base<18> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_base<18>")

// name:A; map symbol; map:14820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_base<18>")

// name:A; map symbol; map:14821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_income::t_income()
{
    // Body unavailable.
}

// name:A; map symbol; map:14822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<18>::t_base<18>()
{
    // Body unavailable.
}

// confidence:A; read; news 0x1c bytes, zeroes the base fields and stores the vftable of t_effect<t_aligned_bonus_base, 1>; no this, no arguments: the static create; map:14840
VA_CHS_1_1(0x00537b30, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::create()
{
    // Body unavailable.
}

// name:A; map symbol; map:14841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_base<13>::get_effect() const
{
    // Body unavailable.
}

// confidence:A; read; returns 7; slot 3 (get_effect) of t_base<7> and t_creature_growth; map:14842
VA_CHS_1_1(0x00537bd0, 0x6)
t_artifact_effect_type t_artifact_prop::t_base<7>::get_effect() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0x12; slot 3 (get_effect) of t_base<18> and t_income; map:14843
VA_CHS_1_1(0x00537be0, 0x6)
t_artifact_effect_type t_artifact_prop::t_base<18>::get_effect() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes and stores the vftable of t_effect<t_movement, 0>; reads no this and frees nothing: the static create, not the destructor; map:14844
VA_CHS_1_1(0x00537bf0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes and stores the vftable of t_effect<t_skill_effect, 50>; reads no this and frees nothing: the static create, not the destructor; map:14845
VA_CHS_1_1(0x00537c70, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftable of t_effect<t_spell_with_attack_base, 49>; reads no this and frees nothing: the static create; map:14846
VA_CHS_1_1(0x00537d00, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x1c bytes and stores the vftable of t_effect<t_spell_charges_base, 46>; reads no this and frees nothing: the static create; map:14847
VA_CHS_1_1(0x00537da0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes and stores the vftable of t_effect<t_combat, 2>; no this, no arguments: the static create; map:14848
VA_CHS_1_1(0x00537e40, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes and stores the vftable of t_effect<t_artifact_effect, 3>; no this, no arguments: the static create; map:14849
VA_CHS_1_1(0x00537ec0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 3>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes and stores the vftable of t_effect<t_single_spell, 4>; no this, no arguments: the static create; map:14850
VA_CHS_1_1(0x00537f30, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::create()
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes and stores the vftable of t_effect<t_artifact_effect, 5>; no this, no arguments: the static create; map:14851
VA_CHS_1_1(0x00537fc0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 5>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 6> vftable, returns the object; entry 6 of the creator table at 5a9c24; map:14852
VA_CHS_1_1(0x00538040, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 6>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 8> vftable, returns the object; entry 8 of the creator table at 5a9c24; map:14853
VA_CHS_1_1(0x005380c0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 8>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x20), stores the t_effect<t_artifact_prop::t_damage_bonus_base, 9> vftable, returns the object; entry 9 of the creator table at 5a9c24; map:14854
VA_CHS_1_1(0x00538140, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_combat, 10> vftable, returns the object; entry 10 of the creator table at 5a9c24; map:14855
VA_CHS_1_1(0x005381e0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_combat, 11> vftable, returns the object; entry 11 of the creator table at 5a9c24; map:14856
VA_CHS_1_1(0x00538270, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_combat, 12> vftable, returns the object; entry 12 of the creator table at 5a9c24; map:14857
VA_CHS_1_1(0x00538300, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_combat, 14> vftable (whose get_effect returns 14), returns the object; creator table entries 13 and 14 are exchanged; map:14858
VA_CHS_1_1(0x00538390, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 15> vftable, returns the object; entry 15 of the creator table at 5a9c24; map:14859
VA_CHS_1_1(0x00538410, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 15>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 16> vftable, returns the object; entry 16 of the creator table at 5a9c24; map:14860
VA_CHS_1_1(0x00538490, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 16>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x20), stores the t_effect<t_artifact_prop::t_spell_list_effect, 17> vftable, returns the object; entry 17 of the creator table at 5a9c24; map:14861
VA_CHS_1_1(0x00538510, 0x110)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 19> vftable, returns the object; entry 19 of the creator table at 5a9c24; map:14862
VA_CHS_1_1(0x00538840, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 19>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_single_spell, 20> vftable, returns the object; entry 20 of the creator table at 5a9c24; map:14863
VA_CHS_1_1(0x005388c0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 21> vftable, returns the object; entry 21 of the creator table at 5a9c24; map:14864
VA_CHS_1_1(0x00538950, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 21>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 22> vftable, returns the object; entry 22 of the creator table at 5a9c24; map:14865
VA_CHS_1_1(0x005389d0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 22>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 23> vftable, returns the object; entry 23 of the creator table at 5a9c24; map:14866
VA_CHS_1_1(0x00538a50, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 23>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 24> vftable, returns the object; entry 24 of the creator table at 5a9c24; map:14867
VA_CHS_1_1(0x00538ad0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 24>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 25> vftable, returns the object; entry 25 of the creator table at 5a9c24; map:14868
VA_CHS_1_1(0x00538b50, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 25>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 26> vftable, returns the object; entry 26 of the creator table at 5a9c24; map:14869
VA_CHS_1_1(0x00538bd0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 26>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 27> vftable, returns the object; entry 27 of the creator table at 5a9c24; map:14870
VA_CHS_1_1(0x00538c50, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 27>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 28> vftable, returns the object; entry 28 of the creator table at 5a9c24; map:14871
VA_CHS_1_1(0x00538cd0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 28>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 29> vftable, returns the object; entry 29 of the creator table at 5a9c24; map:14872
VA_CHS_1_1(0x00538d50, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 29>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 30> vftable, returns the object; entry 30 of the creator table at 5a9c24; map:14873
VA_CHS_1_1(0x00538dd0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 30>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 31> vftable, returns the object; entry 31 of the creator table at 5a9c24; map:14874
VA_CHS_1_1(0x00538e40, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 31>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 32> vftable, returns the object; entry 32 of the creator table at 5a9c24; map:14875
VA_CHS_1_1(0x00538ec0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 32>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 33> vftable, returns the object; entry 33 of the creator table at 5a9c24; map:14876
VA_CHS_1_1(0x00538f40, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 33>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 34> vftable, returns the object; entry 34 of the creator table at 5a9c24; map:14877
VA_CHS_1_1(0x00538fb0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 34>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 35> vftable, returns the object; entry 35 of the creator table at 5a9c24; map:14878
VA_CHS_1_1(0x00539020, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 35>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 36> vftable, returns the object; entry 36 of the creator table at 5a9c24; map:14879
VA_CHS_1_1(0x005390a0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 36>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 37> vftable, returns the object; entry 37 of the creator table at 5a9c24; map:14880
VA_CHS_1_1(0x00539120, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 37>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 38> vftable, returns the object; entry 38 of the creator table at 5a9c24; map:14881
VA_CHS_1_1(0x005391a0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 38>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 39> vftable, returns the object; entry 39 of the creator table at 5a9c24; map:14882
VA_CHS_1_1(0x00539220, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 39>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 40> vftable, returns the object; entry 40 of the creator table at 5a9c24; map:14883
VA_CHS_1_1(0x005392a0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 40>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_combat, 41> vftable, returns the object; entry 41 of the creator table at 5a9c24; map:14884
VA_CHS_1_1(0x00539320, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 42> vftable, returns the object; entry 42 of the creator table at 5a9c24; map:14885
VA_CHS_1_1(0x005393b0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 42>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_single_spell, 43> vftable, returns the object; entry 43 of the creator table at 5a9c24; map:14886
VA_CHS_1_1(0x00539430, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x20), stores the t_effect<t_artifact_prop::t_spell_list_effect, 44> vftable, returns the object; entry 44 of the creator table at 5a9c24; map:14887
VA_CHS_1_1(0x005394c0, 0x110)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x20), stores the t_effect<t_artifact_prop::t_spell_list_effect, 45> vftable, returns the object; entry 45 of the creator table at 5a9c24; map:14888
VA_CHS_1_1(0x005397d0, 0x110)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x24), stores the t_effect<t_artifact_prop::t_spell_cost_base, 47> vftable, returns the object; entry 47 of the creator table at 5a9c24; map:14889
VA_CHS_1_1(0x00539ae0, 0x114)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 48> vftable, returns the object; entry 48 of the creator table at 5a9c24; map:14890
VA_CHS_1_1(0x00539db0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 48>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_skill_effect, 51> vftable, returns the object; entry 51 of the creator table at 5a9c24; map:14891
VA_CHS_1_1(0x00539e30, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 52> vftable, returns the object; entry 52 of the creator table at 5a9c24; map:14892
VA_CHS_1_1(0x00539ec0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 52>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 53> vftable, returns the object; entry 53 of the creator table at 5a9c24; map:14893
VA_CHS_1_1(0x00539f40, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 53>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 54> vftable, returns the object; entry 54 of the creator table at 5a9c24; map:14894
VA_CHS_1_1(0x00539fc0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 54>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_effect<t_artifact_prop::t_combat, 55> vftable, returns the object; entry 55 of the creator table at 5a9c24; map:14895
VA_CHS_1_1(0x0053a040, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::create()
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x10), stores the t_effect<t_artifact_effect, 57> vftable, returns the object; entry 57 of the creator table at 5a9c24; map:14896
VA_CHS_1_1(0x0053a0d0, 0x23)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 57>::create()
{
    // Body unavailable.
}

// confidence:A; read; stores the raw pointer argument and increments its count at +4: t_counted_ptr<T>(T *); 233850 passes its t_artifact_effect * here before inserting into the effect vector (merged for all T, 81 callers); map:14897
VA_CHS_1_1(0x006339d0, 0x12)
t_counted_ptr<t_artifact_effect>::t_counted_ptr<t_artifact_effect>(t_artifact_effect* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14899
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>")

// name:A; map symbol; map:14900
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>")

// confidence:A; read; stores vftable t_aligned_bonus_base and zeroes +4, +8, +0xc; called by get_supreme_artifact; map:14901
VA_CHS_1_1(0x00633410, 0x14)
t_artifact_prop::t_aligned_bonus_base::t_aligned_bonus_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::~t_effect<t_artifact_prop::t_aligned_bonus_base, 1>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_aligned_bonus_base::~t_aligned_bonus_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14904
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_aligned_bonus_base)

// name:A; map symbol; map:14905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_aligned_bonus_base)

// confidence:A; read; allocates 0x1c bytes, copies +8 to +0x18 and stores vftable t_effect<t_aligned_bonus_base, 1>; slot 2 of that class; map:14906
VA_CHS_1_1(0x00537b60, 0x4e)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>(
    t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_aligned_bonus_base::t_aligned_bonus_base(
    t_artifact_prop::t_aligned_bonus_base const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::t_effect<t_artifact_prop::t_movement, 0>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_movement and zeroes the base fields, no arguments; get_logbook builds effect 0 on it; map:14911
VA_CHS_1_1(0x0062fff0, 0x14)
t_artifact_prop::t_movement::t_movement()
{
    // Body unavailable.
}

// name:A; map symbol; map:14912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_movement)

// name:A; map symbol; map:14913
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_movement)

// name:A; map symbol; map:14914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_movement::~t_movement()
{
    // Body unavailable.
}

// name:A; map symbol; map:14915
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>")

// name:A; map symbol; map:14916
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>")

// name:A; map symbol; map:14917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::~t_effect<t_artifact_prop::t_movement, 0>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14918
VA_CHS_1_1(0x00537c20, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::t_effect<t_artifact_prop::t_movement, 0>(
    t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_movement::t_movement(t_artifact_prop::t_movement const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::t_effect<t_artifact_prop::t_skill_effect, 50>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14923
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>")

// name:A; map symbol; map:14924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>")

// name:A; map symbol; map:14925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_skill_effect::t_skill_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:14926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::~t_effect<t_artifact_prop::t_skill_effect, 50>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_skill_effect::~t_skill_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:14928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_skill_effect)

// name:A; map symbol; map:14929
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_skill_effect)

// confidence:B; anchor; virtual; map:14930
VA_CHS_1_1(0x00537ca0, 0x42)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0x32 from slot 3 (get_effect) of t_effect<t_skill_effect, 50>; map:14931
VA_CHS_1_1(0x00537cf0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::t_effect<t_artifact_prop::t_skill_effect, 50>(
    t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_skill_effect::t_skill_effect(t_artifact_prop::t_skill_effect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14935
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>")

// name:A; map symbol; map:14936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>")

// name:A; map symbol; map:14937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_with_attack_base::t_spell_with_attack_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::~t_effect<t_artifact_prop::t_spell_with_attack_base, 49>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_with_attack_base::~t_spell_with_attack_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_spell_with_attack_base)

// name:A; map symbol; map:14941
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_spell_with_attack_base)

// confidence:A; read; zeroes +4/+8/+0xc and stores vftable t_artifact_prop::t_single_spell: its default constructor; map:14942
VA_CHS_1_1(0x00633520, 0x14)
t_artifact_prop::t_single_spell::t_single_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:14943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_single_spell::~t_single_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:14944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_single_spell)

// name:A; map symbol; map:14945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_single_spell)

// confidence:B; anchor; virtual; map:14946
VA_CHS_1_1(0x00537d30, 0x54)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0x31 from slot 3 (get_effect) of t_effect<t_spell_with_attack_base, 49>; map:14947
VA_CHS_1_1(0x00537d90, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::get_effect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_with_attack_base::t_spell_with_attack_base(
    t_artifact_prop::t_spell_with_attack_base const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_single_spell::t_single_spell(t_artifact_prop::t_single_spell const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::t_effect<t_artifact_prop::t_spell_charges_base, 46>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>")

// name:A; map symbol; map:14953
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>")

// name:A; map symbol; map:14954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_charges_base::t_spell_charges_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::~t_effect<t_artifact_prop::t_spell_charges_base, 46>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_charges_base::~t_spell_charges_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:14957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_spell_charges_base)

// name:A; map symbol; map:14958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_spell_charges_base)

// confidence:B; anchor; virtual; map:14959
VA_CHS_1_1(0x00537dd0, 0x54)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0x2e from slot 3 (get_effect) of t_effect<t_spell_charges_base, 46>; map:14960
VA_CHS_1_1(0x00537e30, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::get_effect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::t_effect<t_artifact_prop::t_spell_charges_base, 46>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_charges_base::t_spell_charges_base(
    t_artifact_prop::t_spell_charges_base const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::t_effect<t_artifact_prop::t_combat, 2>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat and zeroes the base fields, no arguments; map:14964
VA_CHS_1_1(0x0062cd70, 0x14)
t_artifact_prop::t_combat::t_combat()
{
    // Body unavailable.
}

// name:A; map symbol; map:14965
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_combat)

// name:A; map symbol; map:14966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_combat)

// name:A; map symbol; map:14967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_combat::~t_combat()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14968
VA_CHS_1_1(0x00537e70, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::t_effect<t_artifact_prop::t_combat, 2>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>")

// name:A; map symbol; map:14972
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>")

// name:A; map symbol; map:14973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_combat::t_combat(t_artifact_prop::t_combat const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::~t_effect<t_artifact_prop::t_combat, 2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 3>::t_effect<t_artifact_effect, 3>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14976
VA_CHS_1_1(0x00537ef0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 3>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 3>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 3>::t_effect<t_artifact_effect, 3>(
    t_artifact_prop::t_effect<t_artifact_effect, 3> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14979
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 3>")

// name:A; map symbol; map:14980
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 3>")

// name:A; map symbol; map:14981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 3>::~t_effect<t_artifact_effect, 3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::t_effect<t_artifact_prop::t_single_spell, 4>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14983
VA_CHS_1_1(0x00537f60, 0x42)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 4 from slot 3 (get_effect) of t_effect<t_single_spell, 4>; map:14984
VA_CHS_1_1(0x00537fb0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::t_effect<t_artifact_prop::t_single_spell, 4>(
    t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>")

// name:A; map symbol; map:14987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>")

// name:A; map symbol; map:14988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::~t_effect<t_artifact_prop::t_single_spell, 4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 5>::t_effect<t_artifact_effect, 5>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14990
VA_CHS_1_1(0x00537ff0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 5>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 5 from slot 3 (get_effect) of t_effect<t_artifact_effect, 5>; map:14991
VA_CHS_1_1(0x00538030, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 5>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 5>::t_effect<t_artifact_effect, 5>(
    t_artifact_prop::t_effect<t_artifact_effect, 5> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 5>")

// name:A; map symbol; map:14994
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 5>")

// name:A; map symbol; map:14995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 5>::~t_effect<t_artifact_effect, 5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 6>::t_effect<t_artifact_effect, 6>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:14997
VA_CHS_1_1(0x00538070, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 6>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 6> vftable, returns the constant 6; shares its body with map 34690,35760,36218; map:14998
VA_CHS_1_1(0x005380b0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 6>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 6>::t_effect<t_artifact_effect, 6>(
    t_artifact_prop::t_effect<t_artifact_effect, 6> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15000
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 6>")

// name:A; map symbol; map:15001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 6>")

// name:A; map symbol; map:15002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 6>::~t_effect<t_artifact_effect, 6>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 8>::t_effect<t_artifact_effect, 8>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15004
VA_CHS_1_1(0x005380f0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 8>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 8> vftable, returns the constant 8; shares its body with map 33769,34315,35322; map:15005
VA_CHS_1_1(0x00538130, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 8>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 8>::t_effect<t_artifact_effect, 8>(
    t_artifact_prop::t_effect<t_artifact_effect, 8> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15007
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 8>")

// name:A; map symbol; map:15008
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 8>")

// name:A; map symbol; map:15009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 8>::~t_effect<t_artifact_effect, 8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::t_effect<t_artifact_prop::t_damage_bonus_base, 9>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15011
VA_CHS_1_1(0x00538170, 0x5a)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_damage_bonus_base, 9> vftable, returns the constant 9; shares its body with map 33864,32704,36584; map:15012
VA_CHS_1_1(0x005381d0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::t_effect<t_artifact_prop::t_damage_bonus_base, 9>(
    t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15014
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>")

// name:A; map symbol; map:15015
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>")

// name:A; map symbol; map:15016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_damage_bonus_base::t_damage_bonus_base(t_artifact_prop::t_damage_bonus_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::~t_effect<t_artifact_prop::t_damage_bonus_base, 9>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_damage_bonus_base::~t_damage_bonus_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:15019
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_damage_bonus_base)

// name:A; map symbol; map:15020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_damage_bonus_base)

// name:A; map symbol; map:15021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::t_effect<t_artifact_prop::t_combat, 10>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15022
VA_CHS_1_1(0x00538210, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_combat, 10> vftable, returns the constant 10; shares its body with map 34051,34252,36608; map:15023
VA_CHS_1_1(0x00538260, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::t_effect<t_artifact_prop::t_combat, 10>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15025
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>")

// name:A; map symbol; map:15026
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>")

// name:A; map symbol; map:15027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::~t_effect<t_artifact_prop::t_combat, 10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15028
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::t_effect<t_artifact_prop::t_combat, 11>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15029
VA_CHS_1_1(0x005382a0, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_combat, 11> vftable, returns the constant 11; shares its body with map 33893,36061,36199; map:15030
VA_CHS_1_1(0x005382f0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::t_effect<t_artifact_prop::t_combat, 11>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>")

// name:A; map symbol; map:15033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>")

// name:A; map symbol; map:15034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::~t_effect<t_artifact_prop::t_combat, 11>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::t_effect<t_artifact_prop::t_combat, 12>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15036
VA_CHS_1_1(0x00538330, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_combat, 12> vftable, returns the constant 12; shares its body with map 33912,34286,36237; map:15037
VA_CHS_1_1(0x00538380, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::t_effect<t_artifact_prop::t_combat, 12>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15039
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>")

// name:A; map symbol; map:15040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>")

// name:A; map symbol; map:15041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::~t_effect<t_artifact_prop::t_combat, 12>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::t_effect<t_artifact_prop::t_combat, 14>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15043
VA_CHS_1_1(0x005383c0, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::t_effect<t_artifact_prop::t_combat, 14>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>")

// name:A; map symbol; map:15047
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>")

// name:A; map symbol; map:15048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::~t_effect<t_artifact_prop::t_combat, 14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 15>::t_effect<t_artifact_effect, 15>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15050
VA_CHS_1_1(0x00538440, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 15>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 15> vftable, returns the constant 15; shares its body with map 33931,34334,35981; map:15051
VA_CHS_1_1(0x00538480, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 15>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 15>::t_effect<t_artifact_effect, 15>(
    t_artifact_prop::t_effect<t_artifact_effect, 15> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 15>")

// name:A; map symbol; map:15054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 15>")

// name:A; map symbol; map:15055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 15>::~t_effect<t_artifact_effect, 15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 16>::t_effect<t_artifact_effect, 16>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15057
VA_CHS_1_1(0x005384c0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 16>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 16> vftable, returns the constant 16; shares its body with map 34932,34882,36000; map:15058
VA_CHS_1_1(0x00538500, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 16>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 16>::t_effect<t_artifact_effect, 16>(
    t_artifact_prop::t_effect<t_artifact_effect, 16> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 16>")

// name:A; map symbol; map:15061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 16>")

// name:A; map symbol; map:15062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 16>::~t_effect<t_artifact_effect, 16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::t_effect<t_artifact_prop::t_spell_list_effect, 17>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15064
VA_CHS_1_1(0x00538620, 0x1e6)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_spell_list_effect, 17> vftable, returns the constant 17; shares its body with map 36792,34901,35909; map:15065
VA_CHS_1_1(0x00538830, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::t_effect<t_artifact_prop::t_spell_list_effect, 17>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15067
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>")

// confidence:A; read; deleting dtor in slot 0 of the t_effect<t_spell_list_effect, 17> vftable: calls 13a1e0, frees on bit 0; shares its body with map 15067; map:15068
VA_CHS_1_1_COMPGEN(0x0053a160, 0x1e, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>")

// name:A; map symbol; map:15069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_list_effect::t_spell_list_effect(t_artifact_prop::t_spell_list_effect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_effect<t_spell_list_effect, 17>; erases the t_spell set at +0x10, frees its head and drops the _Nil count, ends on vftable t_counted_object; map:15070
VA_CHS_1_1(0x0053a1e0, 0x11b)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::~t_effect<t_artifact_prop::t_spell_list_effect, 17>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_spell_list_effect; erases the t_spell set at +0x10, frees its head and drops the _Nil count, ends on vftable t_counted_object; map:15071
VA_CHS_1_1(0x0053a380, 0x11b)
t_artifact_prop::t_spell_list_effect::~t_spell_list_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:15072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_spell_list_effect)

// confidence:A; read; deleting dtor in slot 0 of the t_spell_list_effect vftable: calls 13a380, frees on bit 0; shares its body with map 15072; map:15073
VA_CHS_1_1_COMPGEN(0x0053a360, 0x1e, SCALAR_DELETING_DTOR, t_artifact_prop::t_spell_list_effect)

// name:A; map symbol; map:15074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 19>::t_effect<t_artifact_effect, 19>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15075
VA_CHS_1_1(0x00538870, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 19>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 19> vftable, returns the constant 19; shares its body with map 36811,32666,35943; map:15076
VA_CHS_1_1(0x005388b0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 19>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 19>::t_effect<t_artifact_effect, 19>(
    t_artifact_prop::t_effect<t_artifact_effect, 19> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 19>")

// name:A; map symbol; map:15079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 19>")

// confidence:A; read; only stores vftable t_counted_object; the merged deleting dtor 4045f0 in slot 0 of every t_effect vftable without a set calls it, and it stands between ~t_spell_list_effect and ~t_effect<..., 44>, where only effects 19-43 (first 19) fit; shares its body with map 14902,14917,14974,14981,14988,14995,15002,15009,15017,15027,15034,15041,15048,15055,15062,15087,15094,15101,15108,15115,15122,15129,15136,15143,15150,15157,15164,15171,15178,15185,15192,15199,15206,15213,15220,15227,15234,15241,15248,14955,15280,14938,14926,15287,15294,15301,15308,15315,15322; map:15080
VA_CHS_1_1(0x0053a4a0, 0x7)
t_artifact_prop::t_effect<t_artifact_effect, 19>::~t_effect<t_artifact_effect, 19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::t_effect<t_artifact_prop::t_single_spell, 20>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15082
VA_CHS_1_1(0x005388f0, 0x42)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_single_spell, 20> vftable, returns the constant 20; shares its body with map 34528,32685,36019; map:15083
VA_CHS_1_1(0x00538940, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::t_effect<t_artifact_prop::t_single_spell, 20>(
    t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>")

// name:A; map symbol; map:15086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>")

// name:A; map symbol; map:15087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::~t_effect<t_artifact_prop::t_single_spell, 20>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 21>::t_effect<t_artifact_effect, 21>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15089
VA_CHS_1_1(0x00538980, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 21>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 21> vftable, returns the constant 21; shares its body with map 34765,36038; map:15090
VA_CHS_1_1(0x005389c0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 21>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 21>::t_effect<t_artifact_effect, 21>(
    t_artifact_prop::t_effect<t_artifact_effect, 21> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15092
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 21>")

// name:A; map symbol; map:15093
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 21>")

// name:A; map symbol; map:15094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 21>::~t_effect<t_artifact_effect, 21>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15095
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 22>::t_effect<t_artifact_effect, 22>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15096
VA_CHS_1_1(0x00538a00, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 22>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 22> vftable, returns the constant 22; shares its body with map 35658,32723; map:15097
VA_CHS_1_1(0x00538a40, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 22>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15098
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 22>::t_effect<t_artifact_effect, 22>(
    t_artifact_prop::t_effect<t_artifact_effect, 22> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 22>")

// name:A; map symbol; map:15100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 22>")

// name:A; map symbol; map:15101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 22>::~t_effect<t_artifact_effect, 22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 23>::t_effect<t_artifact_effect, 23>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15103
VA_CHS_1_1(0x00538a80, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 23>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 23> vftable, returns the constant 23; shares its body with map 35186,36713; map:15104
VA_CHS_1_1(0x00538ac0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 23>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 23>::t_effect<t_artifact_effect, 23>(
    t_artifact_prop::t_effect<t_artifact_effect, 23> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 23>")

// name:A; map symbol; map:15107
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 23>")

// name:A; map symbol; map:15108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 23>::~t_effect<t_artifact_effect, 23>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 24>::t_effect<t_artifact_effect, 24>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15110
VA_CHS_1_1(0x00538b00, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 24>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 24> vftable, returns the constant 24; shares its body with map 35282; map:15111
VA_CHS_1_1(0x00538b40, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 24>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 24>::t_effect<t_artifact_effect, 24>(
    t_artifact_prop::t_effect<t_artifact_effect, 24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15113
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 24>")

// name:A; map symbol; map:15114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 24>")

// name:A; map symbol; map:15115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 24>::~t_effect<t_artifact_effect, 24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 25>::t_effect<t_artifact_effect, 25>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15117
VA_CHS_1_1(0x00538b80, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 25>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 25> vftable, returns the constant 25; shares its body with map 35432; map:15118
VA_CHS_1_1(0x00538bc0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 25>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 25>::t_effect<t_artifact_effect, 25>(
    t_artifact_prop::t_effect<t_artifact_effect, 25> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15120
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 25>")

// name:A; map symbol; map:15121
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 25>")

// name:A; map symbol; map:15122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 25>::~t_effect<t_artifact_effect, 25>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 26>::t_effect<t_artifact_effect, 26>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15124
VA_CHS_1_1(0x00538c00, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 26>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 26> vftable, returns the constant 26; shares its body with map 33809; map:15125
VA_CHS_1_1(0x00538c40, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 26>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 26>::t_effect<t_artifact_effect, 26>(
    t_artifact_prop::t_effect<t_artifact_effect, 26> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 26>")

// name:A; map symbol; map:15128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 26>")

// name:A; map symbol; map:15129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 26>::~t_effect<t_artifact_effect, 26>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 27>::t_effect<t_artifact_effect, 27>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15131
VA_CHS_1_1(0x00538c80, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 27>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 27> vftable, returns the constant 27; shares its body with map 33950; map:15132
VA_CHS_1_1(0x00538cc0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 27>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 27>::t_effect<t_artifact_effect, 27>(
    t_artifact_prop::t_effect<t_artifact_effect, 27> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 27>")

// name:A; map symbol; map:15135
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 27>")

// name:A; map symbol; map:15136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 27>::~t_effect<t_artifact_effect, 27>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 28>::t_effect<t_artifact_effect, 28>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15138
VA_CHS_1_1(0x00538d00, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 28>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 28> vftable, returns the constant 28; shares its body with map 35482; map:15139
VA_CHS_1_1(0x00538d40, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 28>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 28>::t_effect<t_artifact_effect, 28>(
    t_artifact_prop::t_effect<t_artifact_effect, 28> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15141
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 28>")

// name:A; map symbol; map:15142
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 28>")

// name:A; map symbol; map:15143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 28>::~t_effect<t_artifact_effect, 28>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 29>::t_effect<t_artifact_effect, 29>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15145
VA_CHS_1_1(0x00538d80, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 29>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 29> vftable, returns the constant 29; shares its body with map 35511; map:15146
VA_CHS_1_1(0x00538dc0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 29>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 29>::t_effect<t_artifact_effect, 29>(
    t_artifact_prop::t_effect<t_artifact_effect, 29> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15148
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 29>")

// name:A; map symbol; map:15149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 29>")

// name:A; map symbol; map:15150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 29>::~t_effect<t_artifact_effect, 29>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 30>::t_effect<t_artifact_effect, 30>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15152
VA_CHS_1_1(0x00538e00, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 30>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 30>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 30>::t_effect<t_artifact_effect, 30>(
    t_artifact_prop::t_effect<t_artifact_effect, 30> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15155
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 30>")

// name:A; map symbol; map:15156
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 30>")

// name:A; map symbol; map:15157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 30>::~t_effect<t_artifact_effect, 30>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 31>::t_effect<t_artifact_effect, 31>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15159
VA_CHS_1_1(0x00538e70, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 31>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 31> vftable, returns the constant 31; shares its body with map 33969; map:15160
VA_CHS_1_1(0x00538eb0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 31>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 31>::t_effect<t_artifact_effect, 31>(
    t_artifact_prop::t_effect<t_artifact_effect, 31> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15162
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 31>")

// name:A; map symbol; map:15163
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 31>")

// name:A; map symbol; map:15164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 31>::~t_effect<t_artifact_effect, 31>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 32>::t_effect<t_artifact_effect, 32>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15166
VA_CHS_1_1(0x00538ef0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 32>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 32> vftable, returns the constant 32; shares its body with map 33983; map:15167
VA_CHS_1_1(0x00538f30, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 32>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 32>::t_effect<t_artifact_effect, 32>(
    t_artifact_prop::t_effect<t_artifact_effect, 32> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 32>")

// name:A; map symbol; map:15170
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 32>")

// name:A; map symbol; map:15171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 32>::~t_effect<t_artifact_effect, 32>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 33>::t_effect<t_artifact_effect, 33>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15173
VA_CHS_1_1(0x00538f70, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 33>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 33>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 33>::t_effect<t_artifact_effect, 33>(
    t_artifact_prop::t_effect<t_artifact_effect, 33> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15176
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 33>")

// name:A; map symbol; map:15177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 33>")

// name:A; map symbol; map:15178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 33>::~t_effect<t_artifact_effect, 33>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 34>::t_effect<t_artifact_effect, 34>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15180
VA_CHS_1_1(0x00538fe0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 34>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 34>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 34>::t_effect<t_artifact_effect, 34>(
    t_artifact_prop::t_effect<t_artifact_effect, 34> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 34>")

// name:A; map symbol; map:15184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 34>")

// name:A; map symbol; map:15185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 34>::~t_effect<t_artifact_effect, 34>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 35>::t_effect<t_artifact_effect, 35>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15187
VA_CHS_1_1(0x00539050, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 35>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 35> vftable, returns the constant 35; shares its body with map 35244; map:15188
VA_CHS_1_1(0x00539090, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 35>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 35>::t_effect<t_artifact_effect, 35>(
    t_artifact_prop::t_effect<t_artifact_effect, 35> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15190
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 35>")

// name:A; map symbol; map:15191
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 35>")

// name:A; map symbol; map:15192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 35>::~t_effect<t_artifact_effect, 35>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 36>::t_effect<t_artifact_effect, 36>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15194
VA_CHS_1_1(0x005390d0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 36>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 36> vftable, returns the constant 36; shares its body with map 34002; map:15195
VA_CHS_1_1(0x00539110, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 36>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 36>::t_effect<t_artifact_effect, 36>(
    t_artifact_prop::t_effect<t_artifact_effect, 36> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 36>")

// name:A; map symbol; map:15198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 36>")

// name:A; map symbol; map:15199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 36>::~t_effect<t_artifact_effect, 36>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 37>::t_effect<t_artifact_effect, 37>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15201
VA_CHS_1_1(0x00539150, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 37>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 37> vftable, returns the constant 37; shares its body with map 36499; map:15202
VA_CHS_1_1(0x00539190, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 37>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 37>::t_effect<t_artifact_effect, 37>(
    t_artifact_prop::t_effect<t_artifact_effect, 37> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15204
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 37>")

// name:A; map symbol; map:15205
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 37>")

// name:A; map symbol; map:15206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 37>::~t_effect<t_artifact_effect, 37>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 38>::t_effect<t_artifact_effect, 38>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15208
VA_CHS_1_1(0x005391d0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 38>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 38> vftable, returns the constant 38; shares its body with map 36773; map:15209
VA_CHS_1_1(0x00539210, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 38>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 38>::t_effect<t_artifact_effect, 38>(
    t_artifact_prop::t_effect<t_artifact_effect, 38> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15211
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 38>")

// name:A; map symbol; map:15212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 38>")

// name:A; map symbol; map:15213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 38>::~t_effect<t_artifact_effect, 38>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 39>::t_effect<t_artifact_effect, 39>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15215
VA_CHS_1_1(0x00539250, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 39>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 39> vftable, returns the constant 39; shares its body with map 36092; map:15216
VA_CHS_1_1(0x00539290, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 39>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 39>::t_effect<t_artifact_effect, 39>(
    t_artifact_prop::t_effect<t_artifact_effect, 39> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15218
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 39>")

// name:A; map symbol; map:15219
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 39>")

// name:A; map symbol; map:15220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 39>::~t_effect<t_artifact_effect, 39>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 40>::t_effect<t_artifact_effect, 40>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15222
VA_CHS_1_1(0x005392d0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 40>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 40> vftable, returns the constant 40; shares its body with map 36523; map:15223
VA_CHS_1_1(0x00539310, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 40>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 40>::t_effect<t_artifact_effect, 40>(
    t_artifact_prop::t_effect<t_artifact_effect, 40> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 40>")

// name:A; map symbol; map:15226
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 40>")

// name:A; map symbol; map:15227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 40>::~t_effect<t_artifact_effect, 40>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::t_effect<t_artifact_prop::t_combat, 41>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15229
VA_CHS_1_1(0x00539350, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_combat, 41> vftable, returns the constant 41; shares its body with map 36542; map:15230
VA_CHS_1_1(0x005393a0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::t_effect<t_artifact_prop::t_combat, 41>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>")

// name:A; map symbol; map:15233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>")

// name:A; map symbol; map:15234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::~t_effect<t_artifact_prop::t_combat, 41>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 42>::t_effect<t_artifact_effect, 42>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15236
VA_CHS_1_1(0x005393e0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 42>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 42> vftable, returns the constant 42; shares its body with map 32530; map:15237
VA_CHS_1_1(0x00539420, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 42>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 42>::t_effect<t_artifact_effect, 42>(
    t_artifact_prop::t_effect<t_artifact_effect, 42> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15239
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 42>")

// name:A; map symbol; map:15240
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 42>")

// name:A; map symbol; map:15241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 42>::~t_effect<t_artifact_effect, 42>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::t_effect<t_artifact_prop::t_single_spell, 43>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15243
VA_CHS_1_1(0x00539460, 0x42)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_single_spell, 43> vftable, returns the constant 43; shares its body with map 36453; map:15244
VA_CHS_1_1(0x005394b0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::t_effect<t_artifact_prop::t_single_spell, 43>(
    t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15246
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>")

// name:A; map symbol; map:15247
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>")

// name:A; map symbol; map:15248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::~t_effect<t_artifact_prop::t_single_spell, 43>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::t_effect<t_artifact_prop::t_spell_list_effect, 44>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15250
VA_CHS_1_1(0x005395d0, 0x1e6)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_spell_list_effect, 44> vftable, returns the constant 44; shares its body with map 36332; map:15251
VA_CHS_1_1(0x005397c0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::t_effect<t_artifact_prop::t_spell_list_effect, 44>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15253
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>")

// confidence:A; read; deleting dtor in slot 0 of the t_effect<t_spell_list_effect, 44> vftable: calls 13a4b0, frees on bit 0; shares its body with map 15253; map:15254
VA_CHS_1_1_COMPGEN(0x0053a180, 0x1e, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>")

// confidence:A; read; called by the deleting dtor of t_effect<t_spell_list_effect, 44>; erases the t_spell set at +0x10, frees its head and drops the _Nil count, ends on vftable t_counted_object; map:15255
VA_CHS_1_1(0x0053a4b0, 0x11b)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::~t_effect<t_artifact_prop::t_spell_list_effect, 44>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::t_effect<t_artifact_prop::t_spell_list_effect, 45>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15257
VA_CHS_1_1(0x005398e0, 0x1e6)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_spell_list_effect, 45> vftable, returns the constant 45; shares its body with map 36356; map:15258
VA_CHS_1_1(0x00539ad0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::t_effect<t_artifact_prop::t_spell_list_effect, 45>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>")

// confidence:A; read; deleting dtor in slot 0 of the t_effect<t_spell_list_effect, 45> vftable: calls 13a5d0, frees on bit 0; shares its body with map 15260; map:15261
VA_CHS_1_1_COMPGEN(0x0053a1a0, 0x1e, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>")

// confidence:A; read; called by the deleting dtor of t_effect<t_spell_list_effect, 45>; erases the t_spell set at +0x10, frees its head and drops the _Nil count, ends on vftable t_counted_object; map:15262
VA_CHS_1_1(0x0053a5d0, 0x11b)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::~t_effect<t_artifact_prop::t_spell_list_effect, 45>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::t_effect<t_artifact_prop::t_spell_cost_base, 47>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15264
VA_CHS_1_1(0x00539c00, 0x198)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_spell_cost_base, 47> vftable, returns the constant 47; shares its body with map 36370; map:15265
VA_CHS_1_1(0x00539da0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::t_effect<t_artifact_prop::t_spell_cost_base, 47>(
    t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15267
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>")

// confidence:A; read; deleting dtor in slot 0 of the t_effect<t_spell_cost_base, 47> vftable: calls 13a6f0, frees on bit 0; shares its body with map 15267; map:15268
VA_CHS_1_1_COMPGEN(0x0053a1c0, 0x1e, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>")

// name:A; map symbol; map:15269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_spell_cost_base::t_spell_cost_base(t_artifact_prop::t_spell_cost_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_effect<t_spell_cost_base, 47>; erases the t_spell set at +0x10, frees its head and drops the _Nil count, ends on vftable t_counted_object; map:15270
VA_CHS_1_1(0x0053a6f0, 0x11b)
t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::~t_effect<t_artifact_prop::t_spell_cost_base, 47>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor in slot 0 of vtable t_spell_cost_base; erases the t_spell set at +0x10 and ends in ~t_artifact_effect; map:15271
VA_CHS_1_1(0x00633630, 0x102)
t_artifact_prop::t_spell_cost_base::~t_spell_cost_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:15272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_spell_cost_base)

// confidence:A; read; slot 0 of vtable t_spell_cost_base: calls destructor 233630, tests bit 0, operator delete; shares its body with map 15272; map:15273
VA_CHS_1_1_COMPGEN(0x00633740, 0x1e, SCALAR_DELETING_DTOR, t_artifact_prop::t_spell_cost_base)

// name:A; map symbol; map:15274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 48>::t_effect<t_artifact_effect, 48>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15275
VA_CHS_1_1(0x00539de0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 48>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 48> vftable, returns the constant 48; shares its body with map 36389; map:15276
VA_CHS_1_1(0x00539e20, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 48>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 48>::t_effect<t_artifact_effect, 48>(
    t_artifact_prop::t_effect<t_artifact_effect, 48> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15278
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 48>")

// name:A; map symbol; map:15279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 48>")

// name:A; map symbol; map:15280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 48>::~t_effect<t_artifact_effect, 48>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::t_effect<t_artifact_prop::t_skill_effect, 51>(

)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15282
VA_CHS_1_1(0x00539e60, 0x42)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_skill_effect, 51> vftable, returns the constant 51; shares its body with map 35687; map:15283
VA_CHS_1_1(0x00539eb0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::t_effect<t_artifact_prop::t_skill_effect, 51>(
    t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>")

// name:A; map symbol; map:15286
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>")

// name:A; map symbol; map:15287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::~t_effect<t_artifact_prop::t_skill_effect, 51>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 52>::t_effect<t_artifact_effect, 52>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15289
VA_CHS_1_1(0x00539ef0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 52>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 52> vftable, returns the constant 52; shares its body with map 36654; map:15290
VA_CHS_1_1(0x00539f30, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 52>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 52>::t_effect<t_artifact_effect, 52>(
    t_artifact_prop::t_effect<t_artifact_effect, 52> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15292
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 52>")

// name:A; map symbol; map:15293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 52>")

// name:A; map symbol; map:15294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 52>::~t_effect<t_artifact_effect, 52>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 53>::t_effect<t_artifact_effect, 53>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15296
VA_CHS_1_1(0x00539f70, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 53>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 53> vftable, returns the constant 53; shares its body with map 36754; map:15297
VA_CHS_1_1(0x00539fb0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 53>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 53>::t_effect<t_artifact_effect, 53>(
    t_artifact_prop::t_effect<t_artifact_effect, 53> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 53>")

// name:A; map symbol; map:15300
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 53>")

// name:A; map symbol; map:15301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 53>::~t_effect<t_artifact_effect, 53>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 54>::t_effect<t_artifact_effect, 54>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15303
VA_CHS_1_1(0x00539ff0, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 54>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 54> vftable, returns the constant 54; map:15304
VA_CHS_1_1(0x0053a030, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 54>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 54>::t_effect<t_artifact_effect, 54>(
    t_artifact_prop::t_effect<t_artifact_effect, 54> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 54>")

// name:A; map symbol; map:15307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 54>")

// name:A; map symbol; map:15308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 54>::~t_effect<t_artifact_effect, 54>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::t_effect<t_artifact_prop::t_combat, 55>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15310
VA_CHS_1_1(0x0053a070, 0x48)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_prop::t_combat, 55> vftable, returns the constant 55; map:15311
VA_CHS_1_1(0x0053a0c0, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::t_effect<t_artifact_prop::t_combat, 55>(
    t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15313
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>")

// name:A; map symbol; map:15314
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>")

// name:A; map symbol; map:15315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::~t_effect<t_artifact_prop::t_combat, 55>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_effect<t_artifact_effect,57> ($0DJ) and zeroes +4, +8, +0xc, no arguments; map:15316
VA_CHS_1_1(0x006333f0, 0x14)
t_artifact_prop::t_effect<t_artifact_effect, 57>::t_effect<t_artifact_effect, 57>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15317
VA_CHS_1_1(0x0053a100, 0x36)
t_artifact_effect* t_artifact_prop::t_effect<t_artifact_effect, 57>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_effect<t_artifact_effect, 57> vftable, returns the constant 57; map:15318
VA_CHS_1_1(0x0053a140, 0x6)
t_artifact_effect_type t_artifact_prop::t_effect<t_artifact_effect, 57>::get_effect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 57>::t_effect<t_artifact_effect, 57>(
    t_artifact_prop::t_effect<t_artifact_effect, 57> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 57>")

// name:A; map symbol; map:15321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_artifact_prop::t_effect<t_artifact_effect, 57>")

// name:A; map symbol; map:15322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_effect<t_artifact_effect, 57>::~t_effect<t_artifact_effect, 57>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_damage_bonus_base::t_damage_bonus_base()
{
    // Body unavailable.
}

// confidence:A; read; constructor: inlines the t_artifact_effect fields, allocates the head node of the t_spell tree (_Nil 9e6c44) at +0x10 and stores vftable t_spell_list_effect; map:15324
VA_CHS_1_1(0x00633430, 0xe6)
t_artifact_prop::t_spell_list_effect::t_spell_list_effect()
{
    // Body unavailable.
}

// confidence:A; read; constructor: t_artifact_effect fields, empty t_spell set at +0x10, stores vftable t_spell_cost_base (this build keeps a spell set in that class); map:15325
VA_CHS_1_1(0x00633540, 0xe6)
t_artifact_prop::t_spell_cost_base::t_spell_cost_base()
{
    // Body unavailable.
}

// === .rdata (71 symbols) ===

// confidence:A; rtti-name; map:43472
DATA_CHS_1_1_COMPGEN(0x008e29d0, "const t_artifact_effect::`vftable'")

// confidence:A; rtti-name; map:43473
DATA_CHS_1_1_COMPGEN(0x008e28f0, "const t_artifact_prop::t_creature_growth::`vftable'")

// confidence:A; rtti-name; map:43474
DATA_CHS_1_1_COMPGEN(0x008e2910, "const t_artifact_prop::t_base<7>::`vftable'")

// confidence:A; rtti-name; map:43475
DATA_CHS_1_1_COMPGEN(0x008e2930, "const t_artifact_prop::t_fragment::`vftable'")

// confidence:A; rtti-name; map:43476
DATA_CHS_1_1_COMPGEN(0x008e2950, "const t_artifact_prop::t_base<13>::`vftable'")

// confidence:A; rtti-name; map:43477
DATA_CHS_1_1_COMPGEN(0x008e2970, "const t_artifact_prop::t_income::`vftable'")

// confidence:A; rtti-name; map:43478
DATA_CHS_1_1_COMPGEN(0x008e2990, "const t_artifact_prop::t_base<18>::`vftable'")

// confidence:A; rtti-name; map:43479
DATA_CHS_1_1_COMPGEN(0x008e29b0, "const t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::`vftable'")

// confidence:A; rtti-name; map:43480
DATA_CHS_1_1_COMPGEN(0x008ec16c, "const t_artifact_prop::t_aligned_bonus_base::`vftable'")

// confidence:A; rtti-name; map:43481
DATA_CHS_1_1_COMPGEN(0x008e29f0, "const t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::`vftable'")

// confidence:A; rtti-name; map:43482
DATA_CHS_1_1_COMPGEN(0x008ec14c, "const t_artifact_prop::t_movement::`vftable'")

// confidence:A; rtti-name; map:43483
DATA_CHS_1_1_COMPGEN(0x008e2a10, "const t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::`vftable'")

// name:A; map symbol; map:43484
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_skill_effect::`vftable'")

// confidence:A; rtti-name; map:43485
DATA_CHS_1_1_COMPGEN(0x008e2a30, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::`vftable'")

// name:A; map symbol; map:43486
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_spell_with_attack_base::`vftable'")

// confidence:A; rtti-name; map:43487
DATA_CHS_1_1_COMPGEN(0x008e2a50, "const t_artifact_prop::t_single_spell::`vftable'")

// confidence:A; rtti-name; map:43488
DATA_CHS_1_1_COMPGEN(0x008e2a70, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::`vftable'")

// name:A; map symbol; map:43489
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_spell_charges_base::`vftable'")

// confidence:A; rtti-name; map:43490
DATA_CHS_1_1_COMPGEN(0x008e2a90, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::`vftable'")

// confidence:A; rtti-name; map:43491
DATA_CHS_1_1_COMPGEN(0x008ec124, "const t_artifact_prop::t_combat::`vftable'")

// confidence:A; rtti-name; map:43492
DATA_CHS_1_1_COMPGEN(0x008e2ab0, "const t_artifact_prop::t_effect<t_artifact_effect, 3>::`vftable'")

// confidence:A; rtti-name; map:43493
DATA_CHS_1_1_COMPGEN(0x008e2ad0, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::`vftable'")

// confidence:A; rtti-name; map:43494
DATA_CHS_1_1_COMPGEN(0x008e2af0, "const t_artifact_prop::t_effect<t_artifact_effect, 5>::`vftable'")

// confidence:A; rtti-name; map:43495
DATA_CHS_1_1_COMPGEN(0x008e2b10, "const t_artifact_prop::t_effect<t_artifact_effect, 6>::`vftable'")

// confidence:A; rtti-name; map:43496
DATA_CHS_1_1_COMPGEN(0x008e2b30, "const t_artifact_prop::t_effect<t_artifact_effect, 8>::`vftable'")

// confidence:A; rtti-name; map:43497
DATA_CHS_1_1_COMPGEN(0x008e2b50, "const t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::`vftable'")

// name:A; map symbol; map:43498
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_damage_bonus_base::`vftable'")

// confidence:A; rtti-name; map:43499
DATA_CHS_1_1_COMPGEN(0x008e2b70, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::`vftable'")

// confidence:A; rtti-name; map:43500
DATA_CHS_1_1_COMPGEN(0x008e2b90, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::`vftable'")

// confidence:A; rtti-name; map:43501
DATA_CHS_1_1_COMPGEN(0x008e2bb0, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::`vftable'")

// confidence:A; rtti-name; map:43502
DATA_CHS_1_1_COMPGEN(0x008e2bd0, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::`vftable'")

// confidence:A; rtti-name; map:43503
DATA_CHS_1_1_COMPGEN(0x008e2bf0, "const t_artifact_prop::t_effect<t_artifact_effect, 15>::`vftable'")

// confidence:A; rtti-name; map:43504
DATA_CHS_1_1_COMPGEN(0x008e2c10, "const t_artifact_prop::t_effect<t_artifact_effect, 16>::`vftable'")

// confidence:A; rtti-name; map:43505
DATA_CHS_1_1_COMPGEN(0x008e2c30, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::`vftable'")

// confidence:A; rtti-name; map:43506
DATA_CHS_1_1_COMPGEN(0x008e2fd0, "const t_artifact_prop::t_spell_list_effect::`vftable'")

// confidence:A; rtti-name; map:43507
DATA_CHS_1_1_COMPGEN(0x008e2c50, "const t_artifact_prop::t_effect<t_artifact_effect, 19>::`vftable'")

// confidence:A; rtti-name; map:43508
DATA_CHS_1_1_COMPGEN(0x008e2c70, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::`vftable'")

// confidence:A; rtti-name; map:43509
DATA_CHS_1_1_COMPGEN(0x008e2c90, "const t_artifact_prop::t_effect<t_artifact_effect, 21>::`vftable'")

// confidence:A; rtti-name; map:43510
DATA_CHS_1_1_COMPGEN(0x008e2cb0, "const t_artifact_prop::t_effect<t_artifact_effect, 22>::`vftable'")

// confidence:A; rtti-name; map:43511
DATA_CHS_1_1_COMPGEN(0x008e2cd0, "const t_artifact_prop::t_effect<t_artifact_effect, 23>::`vftable'")

// confidence:A; rtti-name; map:43512
DATA_CHS_1_1_COMPGEN(0x008e2cf0, "const t_artifact_prop::t_effect<t_artifact_effect, 24>::`vftable'")

// confidence:A; rtti-name; map:43513
DATA_CHS_1_1_COMPGEN(0x008e2d10, "const t_artifact_prop::t_effect<t_artifact_effect, 25>::`vftable'")

// confidence:A; rtti-name; map:43514
DATA_CHS_1_1_COMPGEN(0x008e2d30, "const t_artifact_prop::t_effect<t_artifact_effect, 26>::`vftable'")

// confidence:A; rtti-name; map:43515
DATA_CHS_1_1_COMPGEN(0x008e2d50, "const t_artifact_prop::t_effect<t_artifact_effect, 27>::`vftable'")

// confidence:A; rtti-name; map:43516
DATA_CHS_1_1_COMPGEN(0x008e2d70, "const t_artifact_prop::t_effect<t_artifact_effect, 28>::`vftable'")

// confidence:A; rtti-name; map:43517
DATA_CHS_1_1_COMPGEN(0x008e2d90, "const t_artifact_prop::t_effect<t_artifact_effect, 29>::`vftable'")

// confidence:A; rtti-name; map:43518
DATA_CHS_1_1_COMPGEN(0x008e2db0, "const t_artifact_prop::t_effect<t_artifact_effect, 30>::`vftable'")

// confidence:A; rtti-name; map:43519
DATA_CHS_1_1_COMPGEN(0x008e2dd0, "const t_artifact_prop::t_effect<t_artifact_effect, 31>::`vftable'")

// confidence:A; rtti-name; map:43520
DATA_CHS_1_1_COMPGEN(0x008e2df0, "const t_artifact_prop::t_effect<t_artifact_effect, 32>::`vftable'")

// confidence:A; rtti-name; map:43521
DATA_CHS_1_1_COMPGEN(0x008e2e10, "const t_artifact_prop::t_effect<t_artifact_effect, 33>::`vftable'")

// confidence:A; rtti-name; map:43522
DATA_CHS_1_1_COMPGEN(0x008e2e30, "const t_artifact_prop::t_effect<t_artifact_effect, 34>::`vftable'")

// confidence:A; rtti-name; map:43523
DATA_CHS_1_1_COMPGEN(0x008e2e50, "const t_artifact_prop::t_effect<t_artifact_effect, 35>::`vftable'")

// confidence:A; rtti-name; map:43524
DATA_CHS_1_1_COMPGEN(0x008e2e70, "const t_artifact_prop::t_effect<t_artifact_effect, 36>::`vftable'")

// confidence:A; rtti-name; map:43525
DATA_CHS_1_1_COMPGEN(0x008e2e90, "const t_artifact_prop::t_effect<t_artifact_effect, 37>::`vftable'")

// confidence:A; rtti-name; map:43526
DATA_CHS_1_1_COMPGEN(0x008e2eb0, "const t_artifact_prop::t_effect<t_artifact_effect, 38>::`vftable'")

// confidence:A; rtti-name; map:43527
DATA_CHS_1_1_COMPGEN(0x008e2ed0, "const t_artifact_prop::t_effect<t_artifact_effect, 39>::`vftable'")

// confidence:A; rtti-name; map:43528
DATA_CHS_1_1_COMPGEN(0x008e2ef0, "const t_artifact_prop::t_effect<t_artifact_effect, 40>::`vftable'")

// confidence:A; rtti-name; map:43529
DATA_CHS_1_1_COMPGEN(0x008e2f10, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::`vftable'")

// confidence:A; rtti-name; map:43530
DATA_CHS_1_1_COMPGEN(0x008e2f30, "const t_artifact_prop::t_effect<t_artifact_effect, 42>::`vftable'")

// confidence:A; rtti-name; map:43531
DATA_CHS_1_1_COMPGEN(0x008e2f50, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::`vftable'")

// confidence:A; rtti-name; map:43532
DATA_CHS_1_1_COMPGEN(0x008e2f70, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::`vftable'")

// confidence:A; rtti-name; map:43533
DATA_CHS_1_1_COMPGEN(0x008e2f90, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::`vftable'")

// confidence:A; rtti-name; map:43534
DATA_CHS_1_1_COMPGEN(0x008e2fb0, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::`vftable'")

// confidence:A; rtti-name; map:43535
DATA_CHS_1_1_COMPGEN(0x008ec18c, "const t_artifact_prop::t_spell_cost_base::`vftable'")

// confidence:A; rtti-name; map:43536
DATA_CHS_1_1_COMPGEN(0x008e2ff0, "const t_artifact_prop::t_effect<t_artifact_effect, 48>::`vftable'")

// confidence:A; rtti-name; map:43537
DATA_CHS_1_1_COMPGEN(0x008e3010, "const t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::`vftable'")

// confidence:A; rtti-name; map:43538
DATA_CHS_1_1_COMPGEN(0x008e3030, "const t_artifact_prop::t_effect<t_artifact_effect, 52>::`vftable'")

// confidence:A; rtti-name; map:43539
DATA_CHS_1_1_COMPGEN(0x008e3050, "const t_artifact_prop::t_effect<t_artifact_effect, 53>::`vftable'")

// confidence:A; rtti-name; map:43540
DATA_CHS_1_1_COMPGEN(0x008e3070, "const t_artifact_prop::t_effect<t_artifact_effect, 54>::`vftable'")

// confidence:A; rtti-name; map:43541
DATA_CHS_1_1_COMPGEN(0x008e3090, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::`vftable'")

// confidence:A; rtti-name; map:43542
DATA_CHS_1_1_COMPGEN(0x008e30b0, "const t_artifact_prop::t_effect<t_artifact_effect, 57>::`vftable'")

// === .rdata$r (286 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_effect@@;bcd=50b670;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49406
DATA_CHS_1_1_COMPGEN(0x0090b670, "t_artifact_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_effect@@;vft=4e29d0;col=50b910;td=5a74c8;chd=50b900;offset=0;cdOffset=0;validated-hierarchy; map:49407
DATA_CHS_1_1_COMPGEN(0x0090b8f0, "t_artifact_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_effect@@;vft=4e29d0;col=50b910;td=5a74c8;chd=50b900;offset=0;cdOffset=0;validated-hierarchy; map:49408
DATA_CHS_1_1_COMPGEN(0x0090b900, "t_artifact_effect::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_effect@@;vft=4e29d0;col=50b910;td=5a74c8;chd=50b900;offset=0;cdOffset=0;validated-hierarchy; map:49409
DATA_CHS_1_1_COMPGEN(0x0090b910, "const t_artifact_effect::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_base@$06@t_artifact_prop@@;bcd=50b688;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49410
DATA_CHS_1_1_COMPGEN(0x0090b688, "t_artifact_prop::t_base<7>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_growth@t_artifact_prop@@;bcd=50b6a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49411
DATA_CHS_1_1_COMPGEN(0x0090b6a0, "t_artifact_prop::t_creature_growth::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_growth@t_artifact_prop@@;vft=4e28f0;col=50b6e0;td=5a9d40;chd=50b6d0;offset=0;cdOffset=0;validated-hierarchy; map:49412
DATA_CHS_1_1_COMPGEN(0x0090b6b8, "t_artifact_prop::t_creature_growth::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_growth@t_artifact_prop@@;vft=4e28f0;col=50b6e0;td=5a9d40;chd=50b6d0;offset=0;cdOffset=0;validated-hierarchy; map:49413
DATA_CHS_1_1_COMPGEN(0x0090b6d0, "t_artifact_prop::t_creature_growth::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_growth@t_artifact_prop@@;vft=4e28f0;col=50b6e0;td=5a9d40;chd=50b6d0;offset=0;cdOffset=0;validated-hierarchy; map:49414
DATA_CHS_1_1_COMPGEN(0x0090b6e0, "const t_artifact_prop::t_creature_growth::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_base@$06@t_artifact_prop@@;vft=4e2910;col=50b718;td=5a9d10;chd=50b708;offset=0;cdOffset=0;validated-hierarchy; map:49415
DATA_CHS_1_1_COMPGEN(0x0090b6f8, "t_artifact_prop::t_base<7>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_base@$06@t_artifact_prop@@;vft=4e2910;col=50b718;td=5a9d10;chd=50b708;offset=0;cdOffset=0;validated-hierarchy; map:49416
DATA_CHS_1_1_COMPGEN(0x0090b708, "t_artifact_prop::t_base<7>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_base@$06@t_artifact_prop@@;vft=4e2910;col=50b718;td=5a9d10;chd=50b708;offset=0;cdOffset=0;validated-hierarchy; map:49417
DATA_CHS_1_1_COMPGEN(0x0090b718, "const t_artifact_prop::t_base<7>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_base@$0N@@t_artifact_prop@@;bcd=50b768;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49418
DATA_CHS_1_1_COMPGEN(0x0090b768, "t_artifact_prop::t_base<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fragment@t_artifact_prop@@;bcd=50b780;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49419
DATA_CHS_1_1_COMPGEN(0x0090b780, "t_artifact_prop::t_fragment::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fragment@t_artifact_prop@@;vft=4e2930;col=50b7c0;td=5a9da0;chd=50b7b0;offset=0;cdOffset=0;validated-hierarchy; map:49420
DATA_CHS_1_1_COMPGEN(0x0090b798, "t_artifact_prop::t_fragment::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fragment@t_artifact_prop@@;vft=4e2930;col=50b7c0;td=5a9da0;chd=50b7b0;offset=0;cdOffset=0;validated-hierarchy; map:49421
DATA_CHS_1_1_COMPGEN(0x0090b7b0, "t_artifact_prop::t_fragment::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fragment@t_artifact_prop@@;vft=4e2930;col=50b7c0;td=5a9da0;chd=50b7b0;offset=0;cdOffset=0;validated-hierarchy; map:49422
DATA_CHS_1_1_COMPGEN(0x0090b7c0, "const t_artifact_prop::t_fragment::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_base@$0N@@t_artifact_prop@@;vft=4e2950;col=50b750;td=5a9d70;chd=50b740;offset=0;cdOffset=0;validated-hierarchy; map:49423
DATA_CHS_1_1_COMPGEN(0x0090b730, "t_artifact_prop::t_base<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_base@$0N@@t_artifact_prop@@;vft=4e2950;col=50b750;td=5a9d70;chd=50b740;offset=0;cdOffset=0;validated-hierarchy; map:49424
DATA_CHS_1_1_COMPGEN(0x0090b740, "t_artifact_prop::t_base<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_base@$0N@@t_artifact_prop@@;vft=4e2950;col=50b750;td=5a9d70;chd=50b740;offset=0;cdOffset=0;validated-hierarchy; map:49425
DATA_CHS_1_1_COMPGEN(0x0090b750, "const t_artifact_prop::t_base<13>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_base@$0BC@@t_artifact_prop@@;bcd=50b810;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49426
DATA_CHS_1_1_COMPGEN(0x0090b810, "t_artifact_prop::t_base<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_income@t_artifact_prop@@;bcd=50b828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49427
DATA_CHS_1_1_COMPGEN(0x0090b828, "t_artifact_prop::t_income::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_income@t_artifact_prop@@;vft=4e2970;col=50b868;td=5a9e00;chd=50b858;offset=0;cdOffset=0;validated-hierarchy; map:49428
DATA_CHS_1_1_COMPGEN(0x0090b840, "t_artifact_prop::t_income::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_income@t_artifact_prop@@;vft=4e2970;col=50b868;td=5a9e00;chd=50b858;offset=0;cdOffset=0;validated-hierarchy; map:49429
DATA_CHS_1_1_COMPGEN(0x0090b858, "t_artifact_prop::t_income::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_income@t_artifact_prop@@;vft=4e2970;col=50b868;td=5a9e00;chd=50b858;offset=0;cdOffset=0;validated-hierarchy; map:49430
DATA_CHS_1_1_COMPGEN(0x0090b868, "const t_artifact_prop::t_income::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_base@$0BC@@t_artifact_prop@@;vft=4e2990;col=50b7f8;td=5a9dd0;chd=50b7e8;offset=0;cdOffset=0;validated-hierarchy; map:49431
DATA_CHS_1_1_COMPGEN(0x0090b7d8, "t_artifact_prop::t_base<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_base@$0BC@@t_artifact_prop@@;vft=4e2990;col=50b7f8;td=5a9dd0;chd=50b7e8;offset=0;cdOffset=0;validated-hierarchy; map:49432
DATA_CHS_1_1_COMPGEN(0x0090b7e8, "t_artifact_prop::t_base<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_base@$0BC@@t_artifact_prop@@;vft=4e2990;col=50b7f8;td=5a9dd0;chd=50b7e8;offset=0;cdOffset=0;validated-hierarchy; map:49433
DATA_CHS_1_1_COMPGEN(0x0090b7f8, "const t_artifact_prop::t_base<18>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_aligned_bonus_base@t_artifact_prop@@;bcd=50b880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49434
DATA_CHS_1_1_COMPGEN(0x0090b880, "t_artifact_prop::t_aligned_bonus_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_aligned_bonus_base@t_artifact_prop@@$00@t_artifact_prop@@;bcd=50b898;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49435
DATA_CHS_1_1_COMPGEN(0x0090b898, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_aligned_bonus_base@t_artifact_prop@@$00@t_artifact_prop@@;vft=4e29b0;col=50b8d8;td=5a9e60;chd=50b8c8;offset=0;cdOffset=0;validated-hierarchy; map:49436
DATA_CHS_1_1_COMPGEN(0x0090b8b0, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_aligned_bonus_base@t_artifact_prop@@$00@t_artifact_prop@@;vft=4e29b0;col=50b8d8;td=5a9e60;chd=50b8c8;offset=0;cdOffset=0;validated-hierarchy; map:49437
DATA_CHS_1_1_COMPGEN(0x0090b8c8, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_aligned_bonus_base@t_artifact_prop@@$00@t_artifact_prop@@;vft=4e29b0;col=50b8d8;td=5a9e60;chd=50b8c8;offset=0;cdOffset=0;validated-hierarchy; map:49438
DATA_CHS_1_1_COMPGEN(0x0090b8d8, "const t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_aligned_bonus_base@t_artifact_prop@@;vft=4ec16c;col=516888;td=5a9e28;chd=516878;offset=0;cdOffset=0;validated-hierarchy; map:49439
DATA_CHS_1_1_COMPGEN(0x00916868, "t_artifact_prop::t_aligned_bonus_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_aligned_bonus_base@t_artifact_prop@@;vft=4ec16c;col=516888;td=5a9e28;chd=516878;offset=0;cdOffset=0;validated-hierarchy; map:49440
DATA_CHS_1_1_COMPGEN(0x00916878, "t_artifact_prop::t_aligned_bonus_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_aligned_bonus_base@t_artifact_prop@@;vft=4ec16c;col=516888;td=5a9e28;chd=516878;offset=0;cdOffset=0;validated-hierarchy; map:49441
DATA_CHS_1_1_COMPGEN(0x00916888, "const t_artifact_prop::t_aligned_bonus_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_movement@t_artifact_prop@@;bcd=50b928;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49442
DATA_CHS_1_1_COMPGEN(0x0090b928, "t_artifact_prop::t_movement::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_movement@t_artifact_prop@@$0A@@t_artifact_prop@@;bcd=50b940;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49443
DATA_CHS_1_1_COMPGEN(0x0090b940, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_movement@t_artifact_prop@@$0A@@t_artifact_prop@@;vft=4e29f0;col=50b980;td=5a9ee8;chd=50b970;offset=0;cdOffset=0;validated-hierarchy; map:49444
DATA_CHS_1_1_COMPGEN(0x0090b958, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_movement@t_artifact_prop@@$0A@@t_artifact_prop@@;vft=4e29f0;col=50b980;td=5a9ee8;chd=50b970;offset=0;cdOffset=0;validated-hierarchy; map:49445
DATA_CHS_1_1_COMPGEN(0x0090b970, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_movement@t_artifact_prop@@$0A@@t_artifact_prop@@;vft=4e29f0;col=50b980;td=5a9ee8;chd=50b970;offset=0;cdOffset=0;validated-hierarchy; map:49446
DATA_CHS_1_1_COMPGEN(0x0090b980, "const t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_movement@t_artifact_prop@@;vft=4ec14c;col=516850;td=5a9eb8;chd=516840;offset=0;cdOffset=0;validated-hierarchy; map:49447
DATA_CHS_1_1_COMPGEN(0x00916830, "t_artifact_prop::t_movement::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_movement@t_artifact_prop@@;vft=4ec14c;col=516850;td=5a9eb8;chd=516840;offset=0;cdOffset=0;validated-hierarchy; map:49448
DATA_CHS_1_1_COMPGEN(0x00916840, "t_artifact_prop::t_movement::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_movement@t_artifact_prop@@;vft=4ec14c;col=516850;td=5a9eb8;chd=516840;offset=0;cdOffset=0;validated-hierarchy; map:49449
DATA_CHS_1_1_COMPGEN(0x00916850, "const t_artifact_prop::t_movement::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_skill_effect@t_artifact_prop@@;bcd=50b998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49450
DATA_CHS_1_1_COMPGEN(0x0090b998, "t_artifact_prop::t_skill_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DC@@t_artifact_prop@@;bcd=50b9b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49451
DATA_CHS_1_1_COMPGEN(0x0090b9b0, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DC@@t_artifact_prop@@;vft=4e2a10;col=50b9f0;td=5a9f68;chd=50b9e0;offset=0;cdOffset=0;validated-hierarchy; map:49452
DATA_CHS_1_1_COMPGEN(0x0090b9c8, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DC@@t_artifact_prop@@;vft=4e2a10;col=50b9f0;td=5a9f68;chd=50b9e0;offset=0;cdOffset=0;validated-hierarchy; map:49453
DATA_CHS_1_1_COMPGEN(0x0090b9e0, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DC@@t_artifact_prop@@;vft=4e2a10;col=50b9f0;td=5a9f68;chd=50b9e0;offset=0;cdOffset=0;validated-hierarchy; map:49454
DATA_CHS_1_1_COMPGEN(0x0090b9f0, "const t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49455
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_skill_effect::`RTTI Base Class Array'")

// name:A; map symbol; map:49456
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_skill_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49457
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_skill_effect::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_attack@t_artifact_prop@@;bcd=50ba08;pmd=20,-1,0;attributes=0;validated-hierarchy-link; map:49458
DATA_CHS_1_1_COMPGEN(0x0090ba08, "t_artifact_prop::t_attack::`RTTI Base Class Descriptor at (20, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_single_spell@t_artifact_prop@@;bcd=50ba20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49459
DATA_CHS_1_1_COMPGEN(0x0090ba20, "t_artifact_prop::t_single_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_with_attack_base@t_artifact_prop@@;bcd=50ba38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49460
DATA_CHS_1_1_COMPGEN(0x0090ba38, "t_artifact_prop::t_spell_with_attack_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_with_attack_base@t_artifact_prop@@$0DB@@t_artifact_prop@@;bcd=50ba50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49461
DATA_CHS_1_1_COMPGEN(0x0090ba50, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_with_attack_base@t_artifact_prop@@$0DB@@t_artifact_prop@@;vft=4e2a30;col=50ba98;td=5aa018;chd=50ba88;offset=0;cdOffset=0;validated-hierarchy; map:49462
DATA_CHS_1_1_COMPGEN(0x0090ba68, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_with_attack_base@t_artifact_prop@@$0DB@@t_artifact_prop@@;vft=4e2a30;col=50ba98;td=5aa018;chd=50ba88;offset=0;cdOffset=0;validated-hierarchy; map:49463
DATA_CHS_1_1_COMPGEN(0x0090ba88, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_with_attack_base@t_artifact_prop@@$0DB@@t_artifact_prop@@;vft=4e2a30;col=50ba98;td=5aa018;chd=50ba88;offset=0;cdOffset=0;validated-hierarchy; map:49464
DATA_CHS_1_1_COMPGEN(0x0090ba98, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49465
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_spell_with_attack_base::`RTTI Base Class Array'")

// name:A; map symbol; map:49466
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_spell_with_attack_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49467
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_spell_with_attack_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_single_spell@t_artifact_prop@@;vft=4e2a50;col=50bad0;td=5a74e8;chd=50bac0;offset=0;cdOffset=0;validated-hierarchy; map:49468
DATA_CHS_1_1_COMPGEN(0x0090bab0, "t_artifact_prop::t_single_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_single_spell@t_artifact_prop@@;vft=4e2a50;col=50bad0;td=5a74e8;chd=50bac0;offset=0;cdOffset=0;validated-hierarchy; map:49469
DATA_CHS_1_1_COMPGEN(0x0090bac0, "t_artifact_prop::t_single_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_single_spell@t_artifact_prop@@;vft=4e2a50;col=50bad0;td=5a74e8;chd=50bac0;offset=0;cdOffset=0;validated-hierarchy; map:49470
DATA_CHS_1_1_COMPGEN(0x0090bad0, "const t_artifact_prop::t_single_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_charges_base@t_artifact_prop@@;bcd=50bae8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49471
DATA_CHS_1_1_COMPGEN(0x0090bae8, "t_artifact_prop::t_spell_charges_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_charges_base@t_artifact_prop@@$0CO@@t_artifact_prop@@;bcd=50bb00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49472
DATA_CHS_1_1_COMPGEN(0x0090bb00, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_charges_base@t_artifact_prop@@$0CO@@t_artifact_prop@@;vft=4e2a70;col=50bb40;td=5a81f8;chd=50bb30;offset=0;cdOffset=0;validated-hierarchy; map:49473
DATA_CHS_1_1_COMPGEN(0x0090bb18, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_charges_base@t_artifact_prop@@$0CO@@t_artifact_prop@@;vft=4e2a70;col=50bb40;td=5a81f8;chd=50bb30;offset=0;cdOffset=0;validated-hierarchy; map:49474
DATA_CHS_1_1_COMPGEN(0x0090bb30, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_charges_base@t_artifact_prop@@$0CO@@t_artifact_prop@@;vft=4e2a70;col=50bb40;td=5a81f8;chd=50bb30;offset=0;cdOffset=0;validated-hierarchy; map:49475
DATA_CHS_1_1_COMPGEN(0x0090bb40, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_charges_base, 46>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49476
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_spell_charges_base::`RTTI Base Class Array'")

// name:A; map symbol; map:49477
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_spell_charges_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49478
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_spell_charges_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_attack@t_artifact_prop@@;bcd=50bb58;pmd=16,-1,0;attributes=0;validated-hierarchy-link; map:49479
DATA_CHS_1_1_COMPGEN(0x0090bb58, "t_artifact_prop::t_attack::`RTTI Base Class Descriptor at (16, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat@t_artifact_prop@@;bcd=50bb70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49480
DATA_CHS_1_1_COMPGEN(0x0090bb70, "t_artifact_prop::t_combat::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$01@t_artifact_prop@@;bcd=50bb88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49481
DATA_CHS_1_1_COMPGEN(0x0090bb88, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$01@t_artifact_prop@@;vft=4e2a90;col=50bbc8;td=5aa0d8;chd=50bbb8;offset=0;cdOffset=0;validated-hierarchy; map:49482
DATA_CHS_1_1_COMPGEN(0x0090bba0, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$01@t_artifact_prop@@;vft=4e2a90;col=50bbc8;td=5aa0d8;chd=50bbb8;offset=0;cdOffset=0;validated-hierarchy; map:49483
DATA_CHS_1_1_COMPGEN(0x0090bbb8, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$01@t_artifact_prop@@;vft=4e2a90;col=50bbc8;td=5aa0d8;chd=50bbb8;offset=0;cdOffset=0;validated-hierarchy; map:49484
DATA_CHS_1_1_COMPGEN(0x0090bbc8, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat@t_artifact_prop@@;vft=4ec124;col=5167c8;td=5aa0b0;chd=5167b8;offset=0;cdOffset=0;validated-hierarchy; map:49485
DATA_CHS_1_1_COMPGEN(0x009167a0, "t_artifact_prop::t_combat::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat@t_artifact_prop@@;vft=4ec124;col=5167c8;td=5aa0b0;chd=5167b8;offset=0;cdOffset=0;validated-hierarchy; map:49486
DATA_CHS_1_1_COMPGEN(0x009167b8, "t_artifact_prop::t_combat::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat@t_artifact_prop@@;vft=4ec124;col=5167c8;td=5aa0b0;chd=5167b8;offset=0;cdOffset=0;validated-hierarchy; map:49487
DATA_CHS_1_1_COMPGEN(0x009167c8, "const t_artifact_prop::t_combat::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$02@t_artifact_prop@@;bcd=50bbe0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49488
DATA_CHS_1_1_COMPGEN(0x0090bbe0, "t_artifact_prop::t_effect<t_artifact_effect, 3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$02@t_artifact_prop@@;vft=4e2ab0;col=50bc18;td=5aa120;chd=50bc08;offset=0;cdOffset=0;validated-hierarchy; map:49489
DATA_CHS_1_1_COMPGEN(0x0090bbf8, "t_artifact_prop::t_effect<t_artifact_effect, 3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$02@t_artifact_prop@@;vft=4e2ab0;col=50bc18;td=5aa120;chd=50bc08;offset=0;cdOffset=0;validated-hierarchy; map:49490
DATA_CHS_1_1_COMPGEN(0x0090bc08, "t_artifact_prop::t_effect<t_artifact_effect, 3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$02@t_artifact_prop@@;vft=4e2ab0;col=50bc18;td=5aa120;chd=50bc08;offset=0;cdOffset=0;validated-hierarchy; map:49491
DATA_CHS_1_1_COMPGEN(0x0090bc18, "const t_artifact_prop::t_effect<t_artifact_effect, 3>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$03@t_artifact_prop@@;bcd=50bc30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49492
DATA_CHS_1_1_COMPGEN(0x0090bc30, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$03@t_artifact_prop@@;vft=4e2ad0;col=50bc70;td=5aa168;chd=50bc60;offset=0;cdOffset=0;validated-hierarchy; map:49493
DATA_CHS_1_1_COMPGEN(0x0090bc48, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$03@t_artifact_prop@@;vft=4e2ad0;col=50bc70;td=5aa168;chd=50bc60;offset=0;cdOffset=0;validated-hierarchy; map:49494
DATA_CHS_1_1_COMPGEN(0x0090bc60, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$03@t_artifact_prop@@;vft=4e2ad0;col=50bc70;td=5aa168;chd=50bc60;offset=0;cdOffset=0;validated-hierarchy; map:49495
DATA_CHS_1_1_COMPGEN(0x0090bc70, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$04@t_artifact_prop@@;bcd=50bc88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49496
DATA_CHS_1_1_COMPGEN(0x0090bc88, "t_artifact_prop::t_effect<t_artifact_effect, 5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$04@t_artifact_prop@@;vft=4e2af0;col=50bcc0;td=5aa1b8;chd=50bcb0;offset=0;cdOffset=0;validated-hierarchy; map:49497
DATA_CHS_1_1_COMPGEN(0x0090bca0, "t_artifact_prop::t_effect<t_artifact_effect, 5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$04@t_artifact_prop@@;vft=4e2af0;col=50bcc0;td=5aa1b8;chd=50bcb0;offset=0;cdOffset=0;validated-hierarchy; map:49498
DATA_CHS_1_1_COMPGEN(0x0090bcb0, "t_artifact_prop::t_effect<t_artifact_effect, 5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$04@t_artifact_prop@@;vft=4e2af0;col=50bcc0;td=5aa1b8;chd=50bcb0;offset=0;cdOffset=0;validated-hierarchy; map:49499
DATA_CHS_1_1_COMPGEN(0x0090bcc0, "const t_artifact_prop::t_effect<t_artifact_effect, 5>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$05@t_artifact_prop@@;bcd=50bcd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49500
DATA_CHS_1_1_COMPGEN(0x0090bcd8, "t_artifact_prop::t_effect<t_artifact_effect, 6>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$05@t_artifact_prop@@;vft=4e2b10;col=50bd10;td=5aa200;chd=50bd00;offset=0;cdOffset=0;validated-hierarchy; map:49501
DATA_CHS_1_1_COMPGEN(0x0090bcf0, "t_artifact_prop::t_effect<t_artifact_effect, 6>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$05@t_artifact_prop@@;vft=4e2b10;col=50bd10;td=5aa200;chd=50bd00;offset=0;cdOffset=0;validated-hierarchy; map:49502
DATA_CHS_1_1_COMPGEN(0x0090bd00, "t_artifact_prop::t_effect<t_artifact_effect, 6>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$05@t_artifact_prop@@;vft=4e2b10;col=50bd10;td=5aa200;chd=50bd00;offset=0;cdOffset=0;validated-hierarchy; map:49503
DATA_CHS_1_1_COMPGEN(0x0090bd10, "const t_artifact_prop::t_effect<t_artifact_effect, 6>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$07@t_artifact_prop@@;bcd=50bd28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49504
DATA_CHS_1_1_COMPGEN(0x0090bd28, "t_artifact_prop::t_effect<t_artifact_effect, 8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$07@t_artifact_prop@@;vft=4e2b30;col=50bd60;td=5aa248;chd=50bd50;offset=0;cdOffset=0;validated-hierarchy; map:49505
DATA_CHS_1_1_COMPGEN(0x0090bd40, "t_artifact_prop::t_effect<t_artifact_effect, 8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$07@t_artifact_prop@@;vft=4e2b30;col=50bd60;td=5aa248;chd=50bd50;offset=0;cdOffset=0;validated-hierarchy; map:49506
DATA_CHS_1_1_COMPGEN(0x0090bd50, "t_artifact_prop::t_effect<t_artifact_effect, 8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$07@t_artifact_prop@@;vft=4e2b30;col=50bd60;td=5aa248;chd=50bd50;offset=0;cdOffset=0;validated-hierarchy; map:49507
DATA_CHS_1_1_COMPGEN(0x0090bd60, "const t_artifact_prop::t_effect<t_artifact_effect, 8>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_damage_bonus_base@t_artifact_prop@@;bcd=50bd78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49508
DATA_CHS_1_1_COMPGEN(0x0090bd78, "t_artifact_prop::t_damage_bonus_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_damage_bonus_base@t_artifact_prop@@$08@t_artifact_prop@@;bcd=50bd90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49509
DATA_CHS_1_1_COMPGEN(0x0090bd90, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_damage_bonus_base@t_artifact_prop@@$08@t_artifact_prop@@;vft=4e2b50;col=50bdd0;td=5aa2c8;chd=50bdc0;offset=0;cdOffset=0;validated-hierarchy; map:49510
DATA_CHS_1_1_COMPGEN(0x0090bda8, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_damage_bonus_base@t_artifact_prop@@$08@t_artifact_prop@@;vft=4e2b50;col=50bdd0;td=5aa2c8;chd=50bdc0;offset=0;cdOffset=0;validated-hierarchy; map:49511
DATA_CHS_1_1_COMPGEN(0x0090bdc0, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_damage_bonus_base@t_artifact_prop@@$08@t_artifact_prop@@;vft=4e2b50;col=50bdd0;td=5aa2c8;chd=50bdc0;offset=0;cdOffset=0;validated-hierarchy; map:49512
DATA_CHS_1_1_COMPGEN(0x0090bdd0, "const t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49513
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_damage_bonus_base::`RTTI Base Class Array'")

// name:A; map symbol; map:49514
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_artifact_prop::t_damage_bonus_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49515
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_artifact_prop::t_damage_bonus_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$09@t_artifact_prop@@;bcd=50bde8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49516
DATA_CHS_1_1_COMPGEN(0x0090bde8, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$09@t_artifact_prop@@;vft=4e2b70;col=50be28;td=5aa320;chd=50be18;offset=0;cdOffset=0;validated-hierarchy; map:49517
DATA_CHS_1_1_COMPGEN(0x0090be00, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$09@t_artifact_prop@@;vft=4e2b70;col=50be28;td=5aa320;chd=50be18;offset=0;cdOffset=0;validated-hierarchy; map:49518
DATA_CHS_1_1_COMPGEN(0x0090be18, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$09@t_artifact_prop@@;vft=4e2b70;col=50be28;td=5aa320;chd=50be18;offset=0;cdOffset=0;validated-hierarchy; map:49519
DATA_CHS_1_1_COMPGEN(0x0090be28, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0L@@t_artifact_prop@@;bcd=50be40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49520
DATA_CHS_1_1_COMPGEN(0x0090be40, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0L@@t_artifact_prop@@;vft=4e2b90;col=50be80;td=5aa368;chd=50be70;offset=0;cdOffset=0;validated-hierarchy; map:49521
DATA_CHS_1_1_COMPGEN(0x0090be58, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0L@@t_artifact_prop@@;vft=4e2b90;col=50be80;td=5aa368;chd=50be70;offset=0;cdOffset=0;validated-hierarchy; map:49522
DATA_CHS_1_1_COMPGEN(0x0090be70, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0L@@t_artifact_prop@@;vft=4e2b90;col=50be80;td=5aa368;chd=50be70;offset=0;cdOffset=0;validated-hierarchy; map:49523
DATA_CHS_1_1_COMPGEN(0x0090be80, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0M@@t_artifact_prop@@;bcd=50be98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49524
DATA_CHS_1_1_COMPGEN(0x0090be98, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0M@@t_artifact_prop@@;vft=4e2bb0;col=50bed8;td=5aa3b8;chd=50bec8;offset=0;cdOffset=0;validated-hierarchy; map:49525
DATA_CHS_1_1_COMPGEN(0x0090beb0, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0M@@t_artifact_prop@@;vft=4e2bb0;col=50bed8;td=5aa3b8;chd=50bec8;offset=0;cdOffset=0;validated-hierarchy; map:49526
DATA_CHS_1_1_COMPGEN(0x0090bec8, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0M@@t_artifact_prop@@;vft=4e2bb0;col=50bed8;td=5aa3b8;chd=50bec8;offset=0;cdOffset=0;validated-hierarchy; map:49527
DATA_CHS_1_1_COMPGEN(0x0090bed8, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0O@@t_artifact_prop@@;bcd=50bef0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49528
DATA_CHS_1_1_COMPGEN(0x0090bef0, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0O@@t_artifact_prop@@;vft=4e2bd0;col=50bf30;td=5aa408;chd=50bf20;offset=0;cdOffset=0;validated-hierarchy; map:49529
DATA_CHS_1_1_COMPGEN(0x0090bf08, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0O@@t_artifact_prop@@;vft=4e2bd0;col=50bf30;td=5aa408;chd=50bf20;offset=0;cdOffset=0;validated-hierarchy; map:49530
DATA_CHS_1_1_COMPGEN(0x0090bf20, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0O@@t_artifact_prop@@;vft=4e2bd0;col=50bf30;td=5aa408;chd=50bf20;offset=0;cdOffset=0;validated-hierarchy; map:49531
DATA_CHS_1_1_COMPGEN(0x0090bf30, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0P@@t_artifact_prop@@;bcd=50bf48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49532
DATA_CHS_1_1_COMPGEN(0x0090bf48, "t_artifact_prop::t_effect<t_artifact_effect, 15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0P@@t_artifact_prop@@;vft=4e2bf0;col=50bf80;td=5aa458;chd=50bf70;offset=0;cdOffset=0;validated-hierarchy; map:49533
DATA_CHS_1_1_COMPGEN(0x0090bf60, "t_artifact_prop::t_effect<t_artifact_effect, 15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0P@@t_artifact_prop@@;vft=4e2bf0;col=50bf80;td=5aa458;chd=50bf70;offset=0;cdOffset=0;validated-hierarchy; map:49534
DATA_CHS_1_1_COMPGEN(0x0090bf70, "t_artifact_prop::t_effect<t_artifact_effect, 15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0P@@t_artifact_prop@@;vft=4e2bf0;col=50bf80;td=5aa458;chd=50bf70;offset=0;cdOffset=0;validated-hierarchy; map:49535
DATA_CHS_1_1_COMPGEN(0x0090bf80, "const t_artifact_prop::t_effect<t_artifact_effect, 15>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BA@@t_artifact_prop@@;bcd=50bf98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49536
DATA_CHS_1_1_COMPGEN(0x0090bf98, "t_artifact_prop::t_effect<t_artifact_effect, 16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BA@@t_artifact_prop@@;vft=4e2c10;col=50bfd0;td=5aa4a0;chd=50bfc0;offset=0;cdOffset=0;validated-hierarchy; map:49537
DATA_CHS_1_1_COMPGEN(0x0090bfb0, "t_artifact_prop::t_effect<t_artifact_effect, 16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BA@@t_artifact_prop@@;vft=4e2c10;col=50bfd0;td=5aa4a0;chd=50bfc0;offset=0;cdOffset=0;validated-hierarchy; map:49538
DATA_CHS_1_1_COMPGEN(0x0090bfc0, "t_artifact_prop::t_effect<t_artifact_effect, 16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BA@@t_artifact_prop@@;vft=4e2c10;col=50bfd0;td=5aa4a0;chd=50bfc0;offset=0;cdOffset=0;validated-hierarchy; map:49539
DATA_CHS_1_1_COMPGEN(0x0090bfd0, "const t_artifact_prop::t_effect<t_artifact_effect, 16>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_list_effect@t_artifact_prop@@;bcd=50bfe8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49540
DATA_CHS_1_1_COMPGEN(0x0090bfe8, "t_artifact_prop::t_spell_list_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0BB@@t_artifact_prop@@;bcd=50c000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49541
DATA_CHS_1_1_COMPGEN(0x0090c000, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0BB@@t_artifact_prop@@;vft=4e2c30;col=50c040;td=5aa520;chd=50c030;offset=0;cdOffset=0;validated-hierarchy; map:49542
DATA_CHS_1_1_COMPGEN(0x0090c018, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0BB@@t_artifact_prop@@;vft=4e2c30;col=50c040;td=5aa520;chd=50c030;offset=0;cdOffset=0;validated-hierarchy; map:49543
DATA_CHS_1_1_COMPGEN(0x0090c030, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0BB@@t_artifact_prop@@;vft=4e2c30;col=50c040;td=5aa520;chd=50c030;offset=0;cdOffset=0;validated-hierarchy; map:49544
DATA_CHS_1_1_COMPGEN(0x0090c040, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_list_effect@t_artifact_prop@@;vft=4e2fd0;col=50c980;td=5aa4e8;chd=50c970;offset=0;cdOffset=0;validated-hierarchy; map:49545
DATA_CHS_1_1_COMPGEN(0x0090c960, "t_artifact_prop::t_spell_list_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_list_effect@t_artifact_prop@@;vft=4e2fd0;col=50c980;td=5aa4e8;chd=50c970;offset=0;cdOffset=0;validated-hierarchy; map:49546
DATA_CHS_1_1_COMPGEN(0x0090c970, "t_artifact_prop::t_spell_list_effect::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_list_effect@t_artifact_prop@@;vft=4e2fd0;col=50c980;td=5aa4e8;chd=50c970;offset=0;cdOffset=0;validated-hierarchy; map:49547
DATA_CHS_1_1_COMPGEN(0x0090c980, "const t_artifact_prop::t_spell_list_effect::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BD@@t_artifact_prop@@;bcd=50c058;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49548
DATA_CHS_1_1_COMPGEN(0x0090c058, "t_artifact_prop::t_effect<t_artifact_effect, 19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BD@@t_artifact_prop@@;vft=4e2c50;col=50c090;td=5aa578;chd=50c080;offset=0;cdOffset=0;validated-hierarchy; map:49549
DATA_CHS_1_1_COMPGEN(0x0090c070, "t_artifact_prop::t_effect<t_artifact_effect, 19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BD@@t_artifact_prop@@;vft=4e2c50;col=50c090;td=5aa578;chd=50c080;offset=0;cdOffset=0;validated-hierarchy; map:49550
DATA_CHS_1_1_COMPGEN(0x0090c080, "t_artifact_prop::t_effect<t_artifact_effect, 19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BD@@t_artifact_prop@@;vft=4e2c50;col=50c090;td=5aa578;chd=50c080;offset=0;cdOffset=0;validated-hierarchy; map:49551
DATA_CHS_1_1_COMPGEN(0x0090c090, "const t_artifact_prop::t_effect<t_artifact_effect, 19>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0BE@@t_artifact_prop@@;bcd=50c0a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49552
DATA_CHS_1_1_COMPGEN(0x0090c0a8, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0BE@@t_artifact_prop@@;vft=4e2c70;col=50c0e8;td=5aa5c0;chd=50c0d8;offset=0;cdOffset=0;validated-hierarchy; map:49553
DATA_CHS_1_1_COMPGEN(0x0090c0c0, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0BE@@t_artifact_prop@@;vft=4e2c70;col=50c0e8;td=5aa5c0;chd=50c0d8;offset=0;cdOffset=0;validated-hierarchy; map:49554
DATA_CHS_1_1_COMPGEN(0x0090c0d8, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0BE@@t_artifact_prop@@;vft=4e2c70;col=50c0e8;td=5aa5c0;chd=50c0d8;offset=0;cdOffset=0;validated-hierarchy; map:49555
DATA_CHS_1_1_COMPGEN(0x0090c0e8, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BF@@t_artifact_prop@@;bcd=50c100;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49556
DATA_CHS_1_1_COMPGEN(0x0090c100, "t_artifact_prop::t_effect<t_artifact_effect, 21>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BF@@t_artifact_prop@@;vft=4e2c90;col=50c138;td=5aa610;chd=50c128;offset=0;cdOffset=0;validated-hierarchy; map:49557
DATA_CHS_1_1_COMPGEN(0x0090c118, "t_artifact_prop::t_effect<t_artifact_effect, 21>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BF@@t_artifact_prop@@;vft=4e2c90;col=50c138;td=5aa610;chd=50c128;offset=0;cdOffset=0;validated-hierarchy; map:49558
DATA_CHS_1_1_COMPGEN(0x0090c128, "t_artifact_prop::t_effect<t_artifact_effect, 21>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BF@@t_artifact_prop@@;vft=4e2c90;col=50c138;td=5aa610;chd=50c128;offset=0;cdOffset=0;validated-hierarchy; map:49559
DATA_CHS_1_1_COMPGEN(0x0090c138, "const t_artifact_prop::t_effect<t_artifact_effect, 21>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BG@@t_artifact_prop@@;bcd=50c150;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49560
DATA_CHS_1_1_COMPGEN(0x0090c150, "t_artifact_prop::t_effect<t_artifact_effect, 22>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BG@@t_artifact_prop@@;vft=4e2cb0;col=50c188;td=5aa658;chd=50c178;offset=0;cdOffset=0;validated-hierarchy; map:49561
DATA_CHS_1_1_COMPGEN(0x0090c168, "t_artifact_prop::t_effect<t_artifact_effect, 22>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BG@@t_artifact_prop@@;vft=4e2cb0;col=50c188;td=5aa658;chd=50c178;offset=0;cdOffset=0;validated-hierarchy; map:49562
DATA_CHS_1_1_COMPGEN(0x0090c178, "t_artifact_prop::t_effect<t_artifact_effect, 22>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BG@@t_artifact_prop@@;vft=4e2cb0;col=50c188;td=5aa658;chd=50c178;offset=0;cdOffset=0;validated-hierarchy; map:49563
DATA_CHS_1_1_COMPGEN(0x0090c188, "const t_artifact_prop::t_effect<t_artifact_effect, 22>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BH@@t_artifact_prop@@;bcd=50c1a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49564
DATA_CHS_1_1_COMPGEN(0x0090c1a0, "t_artifact_prop::t_effect<t_artifact_effect, 23>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BH@@t_artifact_prop@@;vft=4e2cd0;col=50c1d8;td=5aa6a0;chd=50c1c8;offset=0;cdOffset=0;validated-hierarchy; map:49565
DATA_CHS_1_1_COMPGEN(0x0090c1b8, "t_artifact_prop::t_effect<t_artifact_effect, 23>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BH@@t_artifact_prop@@;vft=4e2cd0;col=50c1d8;td=5aa6a0;chd=50c1c8;offset=0;cdOffset=0;validated-hierarchy; map:49566
DATA_CHS_1_1_COMPGEN(0x0090c1c8, "t_artifact_prop::t_effect<t_artifact_effect, 23>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BH@@t_artifact_prop@@;vft=4e2cd0;col=50c1d8;td=5aa6a0;chd=50c1c8;offset=0;cdOffset=0;validated-hierarchy; map:49567
DATA_CHS_1_1_COMPGEN(0x0090c1d8, "const t_artifact_prop::t_effect<t_artifact_effect, 23>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BI@@t_artifact_prop@@;bcd=50c1f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49568
DATA_CHS_1_1_COMPGEN(0x0090c1f0, "t_artifact_prop::t_effect<t_artifact_effect, 24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BI@@t_artifact_prop@@;vft=4e2cf0;col=50c228;td=5aa6e8;chd=50c218;offset=0;cdOffset=0;validated-hierarchy; map:49569
DATA_CHS_1_1_COMPGEN(0x0090c208, "t_artifact_prop::t_effect<t_artifact_effect, 24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BI@@t_artifact_prop@@;vft=4e2cf0;col=50c228;td=5aa6e8;chd=50c218;offset=0;cdOffset=0;validated-hierarchy; map:49570
DATA_CHS_1_1_COMPGEN(0x0090c218, "t_artifact_prop::t_effect<t_artifact_effect, 24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BI@@t_artifact_prop@@;vft=4e2cf0;col=50c228;td=5aa6e8;chd=50c218;offset=0;cdOffset=0;validated-hierarchy; map:49571
DATA_CHS_1_1_COMPGEN(0x0090c228, "const t_artifact_prop::t_effect<t_artifact_effect, 24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BJ@@t_artifact_prop@@;bcd=50c240;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49572
DATA_CHS_1_1_COMPGEN(0x0090c240, "t_artifact_prop::t_effect<t_artifact_effect, 25>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BJ@@t_artifact_prop@@;vft=4e2d10;col=50c278;td=5aa730;chd=50c268;offset=0;cdOffset=0;validated-hierarchy; map:49573
DATA_CHS_1_1_COMPGEN(0x0090c258, "t_artifact_prop::t_effect<t_artifact_effect, 25>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BJ@@t_artifact_prop@@;vft=4e2d10;col=50c278;td=5aa730;chd=50c268;offset=0;cdOffset=0;validated-hierarchy; map:49574
DATA_CHS_1_1_COMPGEN(0x0090c268, "t_artifact_prop::t_effect<t_artifact_effect, 25>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BJ@@t_artifact_prop@@;vft=4e2d10;col=50c278;td=5aa730;chd=50c268;offset=0;cdOffset=0;validated-hierarchy; map:49575
DATA_CHS_1_1_COMPGEN(0x0090c278, "const t_artifact_prop::t_effect<t_artifact_effect, 25>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BK@@t_artifact_prop@@;bcd=50c290;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49576
DATA_CHS_1_1_COMPGEN(0x0090c290, "t_artifact_prop::t_effect<t_artifact_effect, 26>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BK@@t_artifact_prop@@;vft=4e2d30;col=50c2c8;td=5aa778;chd=50c2b8;offset=0;cdOffset=0;validated-hierarchy; map:49577
DATA_CHS_1_1_COMPGEN(0x0090c2a8, "t_artifact_prop::t_effect<t_artifact_effect, 26>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BK@@t_artifact_prop@@;vft=4e2d30;col=50c2c8;td=5aa778;chd=50c2b8;offset=0;cdOffset=0;validated-hierarchy; map:49578
DATA_CHS_1_1_COMPGEN(0x0090c2b8, "t_artifact_prop::t_effect<t_artifact_effect, 26>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BK@@t_artifact_prop@@;vft=4e2d30;col=50c2c8;td=5aa778;chd=50c2b8;offset=0;cdOffset=0;validated-hierarchy; map:49579
DATA_CHS_1_1_COMPGEN(0x0090c2c8, "const t_artifact_prop::t_effect<t_artifact_effect, 26>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BL@@t_artifact_prop@@;bcd=50c2e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49580
DATA_CHS_1_1_COMPGEN(0x0090c2e0, "t_artifact_prop::t_effect<t_artifact_effect, 27>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BL@@t_artifact_prop@@;vft=4e2d50;col=50c318;td=5aa7c0;chd=50c308;offset=0;cdOffset=0;validated-hierarchy; map:49581
DATA_CHS_1_1_COMPGEN(0x0090c2f8, "t_artifact_prop::t_effect<t_artifact_effect, 27>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BL@@t_artifact_prop@@;vft=4e2d50;col=50c318;td=5aa7c0;chd=50c308;offset=0;cdOffset=0;validated-hierarchy; map:49582
DATA_CHS_1_1_COMPGEN(0x0090c308, "t_artifact_prop::t_effect<t_artifact_effect, 27>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BL@@t_artifact_prop@@;vft=4e2d50;col=50c318;td=5aa7c0;chd=50c308;offset=0;cdOffset=0;validated-hierarchy; map:49583
DATA_CHS_1_1_COMPGEN(0x0090c318, "const t_artifact_prop::t_effect<t_artifact_effect, 27>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BM@@t_artifact_prop@@;bcd=50c330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49584
DATA_CHS_1_1_COMPGEN(0x0090c330, "t_artifact_prop::t_effect<t_artifact_effect, 28>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BM@@t_artifact_prop@@;vft=4e2d70;col=50c368;td=5aa808;chd=50c358;offset=0;cdOffset=0;validated-hierarchy; map:49585
DATA_CHS_1_1_COMPGEN(0x0090c348, "t_artifact_prop::t_effect<t_artifact_effect, 28>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BM@@t_artifact_prop@@;vft=4e2d70;col=50c368;td=5aa808;chd=50c358;offset=0;cdOffset=0;validated-hierarchy; map:49586
DATA_CHS_1_1_COMPGEN(0x0090c358, "t_artifact_prop::t_effect<t_artifact_effect, 28>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BM@@t_artifact_prop@@;vft=4e2d70;col=50c368;td=5aa808;chd=50c358;offset=0;cdOffset=0;validated-hierarchy; map:49587
DATA_CHS_1_1_COMPGEN(0x0090c368, "const t_artifact_prop::t_effect<t_artifact_effect, 28>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BN@@t_artifact_prop@@;bcd=50c380;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49588
DATA_CHS_1_1_COMPGEN(0x0090c380, "t_artifact_prop::t_effect<t_artifact_effect, 29>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BN@@t_artifact_prop@@;vft=4e2d90;col=50c3b8;td=5aa850;chd=50c3a8;offset=0;cdOffset=0;validated-hierarchy; map:49589
DATA_CHS_1_1_COMPGEN(0x0090c398, "t_artifact_prop::t_effect<t_artifact_effect, 29>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BN@@t_artifact_prop@@;vft=4e2d90;col=50c3b8;td=5aa850;chd=50c3a8;offset=0;cdOffset=0;validated-hierarchy; map:49590
DATA_CHS_1_1_COMPGEN(0x0090c3a8, "t_artifact_prop::t_effect<t_artifact_effect, 29>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BN@@t_artifact_prop@@;vft=4e2d90;col=50c3b8;td=5aa850;chd=50c3a8;offset=0;cdOffset=0;validated-hierarchy; map:49591
DATA_CHS_1_1_COMPGEN(0x0090c3b8, "const t_artifact_prop::t_effect<t_artifact_effect, 29>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BO@@t_artifact_prop@@;bcd=50c3d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49592
DATA_CHS_1_1_COMPGEN(0x0090c3d0, "t_artifact_prop::t_effect<t_artifact_effect, 30>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BO@@t_artifact_prop@@;vft=4e2db0;col=50c408;td=5aa898;chd=50c3f8;offset=0;cdOffset=0;validated-hierarchy; map:49593
DATA_CHS_1_1_COMPGEN(0x0090c3e8, "t_artifact_prop::t_effect<t_artifact_effect, 30>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BO@@t_artifact_prop@@;vft=4e2db0;col=50c408;td=5aa898;chd=50c3f8;offset=0;cdOffset=0;validated-hierarchy; map:49594
DATA_CHS_1_1_COMPGEN(0x0090c3f8, "t_artifact_prop::t_effect<t_artifact_effect, 30>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BO@@t_artifact_prop@@;vft=4e2db0;col=50c408;td=5aa898;chd=50c3f8;offset=0;cdOffset=0;validated-hierarchy; map:49595
DATA_CHS_1_1_COMPGEN(0x0090c408, "const t_artifact_prop::t_effect<t_artifact_effect, 30>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BP@@t_artifact_prop@@;bcd=50c420;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49596
DATA_CHS_1_1_COMPGEN(0x0090c420, "t_artifact_prop::t_effect<t_artifact_effect, 31>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BP@@t_artifact_prop@@;vft=4e2dd0;col=50c458;td=5aa8e0;chd=50c448;offset=0;cdOffset=0;validated-hierarchy; map:49597
DATA_CHS_1_1_COMPGEN(0x0090c438, "t_artifact_prop::t_effect<t_artifact_effect, 31>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BP@@t_artifact_prop@@;vft=4e2dd0;col=50c458;td=5aa8e0;chd=50c448;offset=0;cdOffset=0;validated-hierarchy; map:49598
DATA_CHS_1_1_COMPGEN(0x0090c448, "t_artifact_prop::t_effect<t_artifact_effect, 31>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BP@@t_artifact_prop@@;vft=4e2dd0;col=50c458;td=5aa8e0;chd=50c448;offset=0;cdOffset=0;validated-hierarchy; map:49599
DATA_CHS_1_1_COMPGEN(0x0090c458, "const t_artifact_prop::t_effect<t_artifact_effect, 31>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CA@@t_artifact_prop@@;bcd=50c470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49600
DATA_CHS_1_1_COMPGEN(0x0090c470, "t_artifact_prop::t_effect<t_artifact_effect, 32>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CA@@t_artifact_prop@@;vft=4e2df0;col=50c4a8;td=5aa928;chd=50c498;offset=0;cdOffset=0;validated-hierarchy; map:49601
DATA_CHS_1_1_COMPGEN(0x0090c488, "t_artifact_prop::t_effect<t_artifact_effect, 32>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CA@@t_artifact_prop@@;vft=4e2df0;col=50c4a8;td=5aa928;chd=50c498;offset=0;cdOffset=0;validated-hierarchy; map:49602
DATA_CHS_1_1_COMPGEN(0x0090c498, "t_artifact_prop::t_effect<t_artifact_effect, 32>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CA@@t_artifact_prop@@;vft=4e2df0;col=50c4a8;td=5aa928;chd=50c498;offset=0;cdOffset=0;validated-hierarchy; map:49603
DATA_CHS_1_1_COMPGEN(0x0090c4a8, "const t_artifact_prop::t_effect<t_artifact_effect, 32>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CB@@t_artifact_prop@@;bcd=50c4c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49604
DATA_CHS_1_1_COMPGEN(0x0090c4c0, "t_artifact_prop::t_effect<t_artifact_effect, 33>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CB@@t_artifact_prop@@;vft=4e2e10;col=50c4f8;td=5aa970;chd=50c4e8;offset=0;cdOffset=0;validated-hierarchy; map:49605
DATA_CHS_1_1_COMPGEN(0x0090c4d8, "t_artifact_prop::t_effect<t_artifact_effect, 33>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CB@@t_artifact_prop@@;vft=4e2e10;col=50c4f8;td=5aa970;chd=50c4e8;offset=0;cdOffset=0;validated-hierarchy; map:49606
DATA_CHS_1_1_COMPGEN(0x0090c4e8, "t_artifact_prop::t_effect<t_artifact_effect, 33>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CB@@t_artifact_prop@@;vft=4e2e10;col=50c4f8;td=5aa970;chd=50c4e8;offset=0;cdOffset=0;validated-hierarchy; map:49607
DATA_CHS_1_1_COMPGEN(0x0090c4f8, "const t_artifact_prop::t_effect<t_artifact_effect, 33>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CC@@t_artifact_prop@@;bcd=50c510;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49608
DATA_CHS_1_1_COMPGEN(0x0090c510, "t_artifact_prop::t_effect<t_artifact_effect, 34>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CC@@t_artifact_prop@@;vft=4e2e30;col=50c548;td=5aa9b8;chd=50c538;offset=0;cdOffset=0;validated-hierarchy; map:49609
DATA_CHS_1_1_COMPGEN(0x0090c528, "t_artifact_prop::t_effect<t_artifact_effect, 34>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CC@@t_artifact_prop@@;vft=4e2e30;col=50c548;td=5aa9b8;chd=50c538;offset=0;cdOffset=0;validated-hierarchy; map:49610
DATA_CHS_1_1_COMPGEN(0x0090c538, "t_artifact_prop::t_effect<t_artifact_effect, 34>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CC@@t_artifact_prop@@;vft=4e2e30;col=50c548;td=5aa9b8;chd=50c538;offset=0;cdOffset=0;validated-hierarchy; map:49611
DATA_CHS_1_1_COMPGEN(0x0090c548, "const t_artifact_prop::t_effect<t_artifact_effect, 34>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CD@@t_artifact_prop@@;bcd=50c560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49612
DATA_CHS_1_1_COMPGEN(0x0090c560, "t_artifact_prop::t_effect<t_artifact_effect, 35>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CD@@t_artifact_prop@@;vft=4e2e50;col=50c598;td=5aaa00;chd=50c588;offset=0;cdOffset=0;validated-hierarchy; map:49613
DATA_CHS_1_1_COMPGEN(0x0090c578, "t_artifact_prop::t_effect<t_artifact_effect, 35>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CD@@t_artifact_prop@@;vft=4e2e50;col=50c598;td=5aaa00;chd=50c588;offset=0;cdOffset=0;validated-hierarchy; map:49614
DATA_CHS_1_1_COMPGEN(0x0090c588, "t_artifact_prop::t_effect<t_artifact_effect, 35>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CD@@t_artifact_prop@@;vft=4e2e50;col=50c598;td=5aaa00;chd=50c588;offset=0;cdOffset=0;validated-hierarchy; map:49615
DATA_CHS_1_1_COMPGEN(0x0090c598, "const t_artifact_prop::t_effect<t_artifact_effect, 35>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CE@@t_artifact_prop@@;bcd=50c5b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49616
DATA_CHS_1_1_COMPGEN(0x0090c5b0, "t_artifact_prop::t_effect<t_artifact_effect, 36>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CE@@t_artifact_prop@@;vft=4e2e70;col=50c5e8;td=5aaa48;chd=50c5d8;offset=0;cdOffset=0;validated-hierarchy; map:49617
DATA_CHS_1_1_COMPGEN(0x0090c5c8, "t_artifact_prop::t_effect<t_artifact_effect, 36>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CE@@t_artifact_prop@@;vft=4e2e70;col=50c5e8;td=5aaa48;chd=50c5d8;offset=0;cdOffset=0;validated-hierarchy; map:49618
DATA_CHS_1_1_COMPGEN(0x0090c5d8, "t_artifact_prop::t_effect<t_artifact_effect, 36>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CE@@t_artifact_prop@@;vft=4e2e70;col=50c5e8;td=5aaa48;chd=50c5d8;offset=0;cdOffset=0;validated-hierarchy; map:49619
DATA_CHS_1_1_COMPGEN(0x0090c5e8, "const t_artifact_prop::t_effect<t_artifact_effect, 36>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CF@@t_artifact_prop@@;bcd=50c600;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49620
DATA_CHS_1_1_COMPGEN(0x0090c600, "t_artifact_prop::t_effect<t_artifact_effect, 37>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CF@@t_artifact_prop@@;vft=4e2e90;col=50c638;td=5aaa90;chd=50c628;offset=0;cdOffset=0;validated-hierarchy; map:49621
DATA_CHS_1_1_COMPGEN(0x0090c618, "t_artifact_prop::t_effect<t_artifact_effect, 37>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CF@@t_artifact_prop@@;vft=4e2e90;col=50c638;td=5aaa90;chd=50c628;offset=0;cdOffset=0;validated-hierarchy; map:49622
DATA_CHS_1_1_COMPGEN(0x0090c628, "t_artifact_prop::t_effect<t_artifact_effect, 37>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CF@@t_artifact_prop@@;vft=4e2e90;col=50c638;td=5aaa90;chd=50c628;offset=0;cdOffset=0;validated-hierarchy; map:49623
DATA_CHS_1_1_COMPGEN(0x0090c638, "const t_artifact_prop::t_effect<t_artifact_effect, 37>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CG@@t_artifact_prop@@;bcd=50c650;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49624
DATA_CHS_1_1_COMPGEN(0x0090c650, "t_artifact_prop::t_effect<t_artifact_effect, 38>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CG@@t_artifact_prop@@;vft=4e2eb0;col=50c688;td=5aaad8;chd=50c678;offset=0;cdOffset=0;validated-hierarchy; map:49625
DATA_CHS_1_1_COMPGEN(0x0090c668, "t_artifact_prop::t_effect<t_artifact_effect, 38>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CG@@t_artifact_prop@@;vft=4e2eb0;col=50c688;td=5aaad8;chd=50c678;offset=0;cdOffset=0;validated-hierarchy; map:49626
DATA_CHS_1_1_COMPGEN(0x0090c678, "t_artifact_prop::t_effect<t_artifact_effect, 38>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CG@@t_artifact_prop@@;vft=4e2eb0;col=50c688;td=5aaad8;chd=50c678;offset=0;cdOffset=0;validated-hierarchy; map:49627
DATA_CHS_1_1_COMPGEN(0x0090c688, "const t_artifact_prop::t_effect<t_artifact_effect, 38>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CH@@t_artifact_prop@@;bcd=50c6a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49628
DATA_CHS_1_1_COMPGEN(0x0090c6a0, "t_artifact_prop::t_effect<t_artifact_effect, 39>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CH@@t_artifact_prop@@;vft=4e2ed0;col=50c6d8;td=5aab20;chd=50c6c8;offset=0;cdOffset=0;validated-hierarchy; map:49629
DATA_CHS_1_1_COMPGEN(0x0090c6b8, "t_artifact_prop::t_effect<t_artifact_effect, 39>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CH@@t_artifact_prop@@;vft=4e2ed0;col=50c6d8;td=5aab20;chd=50c6c8;offset=0;cdOffset=0;validated-hierarchy; map:49630
DATA_CHS_1_1_COMPGEN(0x0090c6c8, "t_artifact_prop::t_effect<t_artifact_effect, 39>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CH@@t_artifact_prop@@;vft=4e2ed0;col=50c6d8;td=5aab20;chd=50c6c8;offset=0;cdOffset=0;validated-hierarchy; map:49631
DATA_CHS_1_1_COMPGEN(0x0090c6d8, "const t_artifact_prop::t_effect<t_artifact_effect, 39>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CI@@t_artifact_prop@@;bcd=50c6f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49632
DATA_CHS_1_1_COMPGEN(0x0090c6f0, "t_artifact_prop::t_effect<t_artifact_effect, 40>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CI@@t_artifact_prop@@;vft=4e2ef0;col=50c728;td=5aab68;chd=50c718;offset=0;cdOffset=0;validated-hierarchy; map:49633
DATA_CHS_1_1_COMPGEN(0x0090c708, "t_artifact_prop::t_effect<t_artifact_effect, 40>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CI@@t_artifact_prop@@;vft=4e2ef0;col=50c728;td=5aab68;chd=50c718;offset=0;cdOffset=0;validated-hierarchy; map:49634
DATA_CHS_1_1_COMPGEN(0x0090c718, "t_artifact_prop::t_effect<t_artifact_effect, 40>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CI@@t_artifact_prop@@;vft=4e2ef0;col=50c728;td=5aab68;chd=50c718;offset=0;cdOffset=0;validated-hierarchy; map:49635
DATA_CHS_1_1_COMPGEN(0x0090c728, "const t_artifact_prop::t_effect<t_artifact_effect, 40>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0CJ@@t_artifact_prop@@;bcd=50c740;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49636
DATA_CHS_1_1_COMPGEN(0x0090c740, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0CJ@@t_artifact_prop@@;vft=4e2f10;col=50c780;td=5aabb0;chd=50c770;offset=0;cdOffset=0;validated-hierarchy; map:49637
DATA_CHS_1_1_COMPGEN(0x0090c758, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0CJ@@t_artifact_prop@@;vft=4e2f10;col=50c780;td=5aabb0;chd=50c770;offset=0;cdOffset=0;validated-hierarchy; map:49638
DATA_CHS_1_1_COMPGEN(0x0090c770, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0CJ@@t_artifact_prop@@;vft=4e2f10;col=50c780;td=5aabb0;chd=50c770;offset=0;cdOffset=0;validated-hierarchy; map:49639
DATA_CHS_1_1_COMPGEN(0x0090c780, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CK@@t_artifact_prop@@;bcd=50c798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49640
DATA_CHS_1_1_COMPGEN(0x0090c798, "t_artifact_prop::t_effect<t_artifact_effect, 42>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CK@@t_artifact_prop@@;vft=4e2f30;col=50c7d0;td=5aac00;chd=50c7c0;offset=0;cdOffset=0;validated-hierarchy; map:49641
DATA_CHS_1_1_COMPGEN(0x0090c7b0, "t_artifact_prop::t_effect<t_artifact_effect, 42>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CK@@t_artifact_prop@@;vft=4e2f30;col=50c7d0;td=5aac00;chd=50c7c0;offset=0;cdOffset=0;validated-hierarchy; map:49642
DATA_CHS_1_1_COMPGEN(0x0090c7c0, "t_artifact_prop::t_effect<t_artifact_effect, 42>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CK@@t_artifact_prop@@;vft=4e2f30;col=50c7d0;td=5aac00;chd=50c7c0;offset=0;cdOffset=0;validated-hierarchy; map:49643
DATA_CHS_1_1_COMPGEN(0x0090c7d0, "const t_artifact_prop::t_effect<t_artifact_effect, 42>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0CL@@t_artifact_prop@@;bcd=50c7e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49644
DATA_CHS_1_1_COMPGEN(0x0090c7e8, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0CL@@t_artifact_prop@@;vft=4e2f50;col=50c828;td=5aac48;chd=50c818;offset=0;cdOffset=0;validated-hierarchy; map:49645
DATA_CHS_1_1_COMPGEN(0x0090c800, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0CL@@t_artifact_prop@@;vft=4e2f50;col=50c828;td=5aac48;chd=50c818;offset=0;cdOffset=0;validated-hierarchy; map:49646
DATA_CHS_1_1_COMPGEN(0x0090c818, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0CL@@t_artifact_prop@@;vft=4e2f50;col=50c828;td=5aac48;chd=50c818;offset=0;cdOffset=0;validated-hierarchy; map:49647
DATA_CHS_1_1_COMPGEN(0x0090c828, "const t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CM@@t_artifact_prop@@;bcd=50c840;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49648
DATA_CHS_1_1_COMPGEN(0x0090c840, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CM@@t_artifact_prop@@;vft=4e2f70;col=50c880;td=5aac98;chd=50c870;offset=0;cdOffset=0;validated-hierarchy; map:49649
DATA_CHS_1_1_COMPGEN(0x0090c858, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CM@@t_artifact_prop@@;vft=4e2f70;col=50c880;td=5aac98;chd=50c870;offset=0;cdOffset=0;validated-hierarchy; map:49650
DATA_CHS_1_1_COMPGEN(0x0090c870, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CM@@t_artifact_prop@@;vft=4e2f70;col=50c880;td=5aac98;chd=50c870;offset=0;cdOffset=0;validated-hierarchy; map:49651
DATA_CHS_1_1_COMPGEN(0x0090c880, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CN@@t_artifact_prop@@;bcd=50c898;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49652
DATA_CHS_1_1_COMPGEN(0x0090c898, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CN@@t_artifact_prop@@;vft=4e2f90;col=50c8d8;td=5aacf0;chd=50c8c8;offset=0;cdOffset=0;validated-hierarchy; map:49653
DATA_CHS_1_1_COMPGEN(0x0090c8b0, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CN@@t_artifact_prop@@;vft=4e2f90;col=50c8d8;td=5aacf0;chd=50c8c8;offset=0;cdOffset=0;validated-hierarchy; map:49654
DATA_CHS_1_1_COMPGEN(0x0090c8c8, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CN@@t_artifact_prop@@;vft=4e2f90;col=50c8d8;td=5aacf0;chd=50c8c8;offset=0;cdOffset=0;validated-hierarchy; map:49655
DATA_CHS_1_1_COMPGEN(0x0090c8d8, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_cost_base@t_artifact_prop@@;bcd=50c8f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49656
DATA_CHS_1_1_COMPGEN(0x0090c8f0, "t_artifact_prop::t_spell_cost_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_spell_cost_base@t_artifact_prop@@$0CP@@t_artifact_prop@@;bcd=50c908;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49657
DATA_CHS_1_1_COMPGEN(0x0090c908, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_spell_cost_base@t_artifact_prop@@$0CP@@t_artifact_prop@@;vft=4e2fb0;col=50c948;td=5aad78;chd=50c938;offset=0;cdOffset=0;validated-hierarchy; map:49658
DATA_CHS_1_1_COMPGEN(0x0090c920, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_spell_cost_base@t_artifact_prop@@$0CP@@t_artifact_prop@@;vft=4e2fb0;col=50c948;td=5aad78;chd=50c938;offset=0;cdOffset=0;validated-hierarchy; map:49659
DATA_CHS_1_1_COMPGEN(0x0090c938, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_spell_cost_base@t_artifact_prop@@$0CP@@t_artifact_prop@@;vft=4e2fb0;col=50c948;td=5aad78;chd=50c938;offset=0;cdOffset=0;validated-hierarchy; map:49660
DATA_CHS_1_1_COMPGEN(0x0090c948, "const t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_cost_base@t_artifact_prop@@;vft=4ec18c;col=5168c8;td=5aad48;chd=5168b8;offset=0;cdOffset=0;validated-hierarchy; map:49661
DATA_CHS_1_1_COMPGEN(0x009168a0, "t_artifact_prop::t_spell_cost_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_cost_base@t_artifact_prop@@;vft=4ec18c;col=5168c8;td=5aad48;chd=5168b8;offset=0;cdOffset=0;validated-hierarchy; map:49662
DATA_CHS_1_1_COMPGEN(0x009168b8, "t_artifact_prop::t_spell_cost_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_cost_base@t_artifact_prop@@;vft=4ec18c;col=5168c8;td=5aad48;chd=5168b8;offset=0;cdOffset=0;validated-hierarchy; map:49663
DATA_CHS_1_1_COMPGEN(0x009168c8, "const t_artifact_prop::t_spell_cost_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DA@@t_artifact_prop@@;bcd=50c998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49664
DATA_CHS_1_1_COMPGEN(0x0090c998, "t_artifact_prop::t_effect<t_artifact_effect, 48>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DA@@t_artifact_prop@@;vft=4e2ff0;col=50c9d0;td=5aadd0;chd=50c9c0;offset=0;cdOffset=0;validated-hierarchy; map:49665
DATA_CHS_1_1_COMPGEN(0x0090c9b0, "t_artifact_prop::t_effect<t_artifact_effect, 48>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DA@@t_artifact_prop@@;vft=4e2ff0;col=50c9d0;td=5aadd0;chd=50c9c0;offset=0;cdOffset=0;validated-hierarchy; map:49666
DATA_CHS_1_1_COMPGEN(0x0090c9c0, "t_artifact_prop::t_effect<t_artifact_effect, 48>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DA@@t_artifact_prop@@;vft=4e2ff0;col=50c9d0;td=5aadd0;chd=50c9c0;offset=0;cdOffset=0;validated-hierarchy; map:49667
DATA_CHS_1_1_COMPGEN(0x0090c9d0, "const t_artifact_prop::t_effect<t_artifact_effect, 48>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DD@@t_artifact_prop@@;bcd=50c9e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49668
DATA_CHS_1_1_COMPGEN(0x0090c9e8, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DD@@t_artifact_prop@@;vft=4e3010;col=50ca28;td=5aae18;chd=50ca18;offset=0;cdOffset=0;validated-hierarchy; map:49669
DATA_CHS_1_1_COMPGEN(0x0090ca00, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DD@@t_artifact_prop@@;vft=4e3010;col=50ca28;td=5aae18;chd=50ca18;offset=0;cdOffset=0;validated-hierarchy; map:49670
DATA_CHS_1_1_COMPGEN(0x0090ca18, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DD@@t_artifact_prop@@;vft=4e3010;col=50ca28;td=5aae18;chd=50ca18;offset=0;cdOffset=0;validated-hierarchy; map:49671
DATA_CHS_1_1_COMPGEN(0x0090ca28, "const t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DE@@t_artifact_prop@@;bcd=50ca40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49672
DATA_CHS_1_1_COMPGEN(0x0090ca40, "t_artifact_prop::t_effect<t_artifact_effect, 52>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DE@@t_artifact_prop@@;vft=4e3030;col=50ca78;td=5aae68;chd=50ca68;offset=0;cdOffset=0;validated-hierarchy; map:49673
DATA_CHS_1_1_COMPGEN(0x0090ca58, "t_artifact_prop::t_effect<t_artifact_effect, 52>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DE@@t_artifact_prop@@;vft=4e3030;col=50ca78;td=5aae68;chd=50ca68;offset=0;cdOffset=0;validated-hierarchy; map:49674
DATA_CHS_1_1_COMPGEN(0x0090ca68, "t_artifact_prop::t_effect<t_artifact_effect, 52>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DE@@t_artifact_prop@@;vft=4e3030;col=50ca78;td=5aae68;chd=50ca68;offset=0;cdOffset=0;validated-hierarchy; map:49675
DATA_CHS_1_1_COMPGEN(0x0090ca78, "const t_artifact_prop::t_effect<t_artifact_effect, 52>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DF@@t_artifact_prop@@;bcd=50ca90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49676
DATA_CHS_1_1_COMPGEN(0x0090ca90, "t_artifact_prop::t_effect<t_artifact_effect, 53>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DF@@t_artifact_prop@@;vft=4e3050;col=50cac8;td=5aaeb0;chd=50cab8;offset=0;cdOffset=0;validated-hierarchy; map:49677
DATA_CHS_1_1_COMPGEN(0x0090caa8, "t_artifact_prop::t_effect<t_artifact_effect, 53>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DF@@t_artifact_prop@@;vft=4e3050;col=50cac8;td=5aaeb0;chd=50cab8;offset=0;cdOffset=0;validated-hierarchy; map:49678
DATA_CHS_1_1_COMPGEN(0x0090cab8, "t_artifact_prop::t_effect<t_artifact_effect, 53>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DF@@t_artifact_prop@@;vft=4e3050;col=50cac8;td=5aaeb0;chd=50cab8;offset=0;cdOffset=0;validated-hierarchy; map:49679
DATA_CHS_1_1_COMPGEN(0x0090cac8, "const t_artifact_prop::t_effect<t_artifact_effect, 53>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DG@@t_artifact_prop@@;bcd=50cae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49680
DATA_CHS_1_1_COMPGEN(0x0090cae0, "t_artifact_prop::t_effect<t_artifact_effect, 54>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DG@@t_artifact_prop@@;vft=4e3070;col=50cb18;td=5aaef8;chd=50cb08;offset=0;cdOffset=0;validated-hierarchy; map:49681
DATA_CHS_1_1_COMPGEN(0x0090caf8, "t_artifact_prop::t_effect<t_artifact_effect, 54>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DG@@t_artifact_prop@@;vft=4e3070;col=50cb18;td=5aaef8;chd=50cb08;offset=0;cdOffset=0;validated-hierarchy; map:49682
DATA_CHS_1_1_COMPGEN(0x0090cb08, "t_artifact_prop::t_effect<t_artifact_effect, 54>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DG@@t_artifact_prop@@;vft=4e3070;col=50cb18;td=5aaef8;chd=50cb08;offset=0;cdOffset=0;validated-hierarchy; map:49683
DATA_CHS_1_1_COMPGEN(0x0090cb18, "const t_artifact_prop::t_effect<t_artifact_effect, 54>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0DH@@t_artifact_prop@@;bcd=50cb30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49684
DATA_CHS_1_1_COMPGEN(0x0090cb30, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0DH@@t_artifact_prop@@;vft=4e3090;col=50cb70;td=5aaf40;chd=50cb60;offset=0;cdOffset=0;validated-hierarchy; map:49685
DATA_CHS_1_1_COMPGEN(0x0090cb48, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0DH@@t_artifact_prop@@;vft=4e3090;col=50cb70;td=5aaf40;chd=50cb60;offset=0;cdOffset=0;validated-hierarchy; map:49686
DATA_CHS_1_1_COMPGEN(0x0090cb60, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0DH@@t_artifact_prop@@;vft=4e3090;col=50cb70;td=5aaf40;chd=50cb60;offset=0;cdOffset=0;validated-hierarchy; map:49687
DATA_CHS_1_1_COMPGEN(0x0090cb70, "const t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DJ@@t_artifact_prop@@;bcd=50cb88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49688
DATA_CHS_1_1_COMPGEN(0x0090cb88, "t_artifact_prop::t_effect<t_artifact_effect, 57>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DJ@@t_artifact_prop@@;vft=4e30b0;col=50cbc0;td=5aaf90;chd=50cbb0;offset=0;cdOffset=0;validated-hierarchy; map:49689
DATA_CHS_1_1_COMPGEN(0x0090cba0, "t_artifact_prop::t_effect<t_artifact_effect, 57>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DJ@@t_artifact_prop@@;vft=4e30b0;col=50cbc0;td=5aaf90;chd=50cbb0;offset=0;cdOffset=0;validated-hierarchy; map:49690
DATA_CHS_1_1_COMPGEN(0x0090cbb0, "t_artifact_prop::t_effect<t_artifact_effect, 57>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DJ@@t_artifact_prop@@;vft=4e30b0;col=50cbc0;td=5aaf90;chd=50cbb0;offset=0;cdOffset=0;validated-hierarchy; map:49691
DATA_CHS_1_1_COMPGEN(0x0090cbc0, "const t_artifact_prop::t_effect<t_artifact_effect, 57>::`RTTI Complete Object Locator'")

// === .data (70 symbols) ===

// name:A; map symbol; map:57859
DATA_CHS_1_1(UNACCOUNTED)
// t_artifact_effect* (**k_create_funcs)(void)

// confidence:A; rtti-type-name; type-name=.?AV?$t_base@$06@t_artifact_prop@@;td=5a9d10;validated-header; map:57860
DATA_CHS_1_1_COMPGEN(0x009a9d10, "t_artifact_prop::t_base<7> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature_growth@t_artifact_prop@@;td=5a9d40;validated-header; map:57861
DATA_CHS_1_1_COMPGEN(0x009a9d40, "t_artifact_prop::t_creature_growth `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_base@$0N@@t_artifact_prop@@;td=5a9d70;validated-header; map:57862
DATA_CHS_1_1_COMPGEN(0x009a9d70, "t_artifact_prop::t_base<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_fragment@t_artifact_prop@@;td=5a9da0;validated-header; map:57863
DATA_CHS_1_1_COMPGEN(0x009a9da0, "t_artifact_prop::t_fragment `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_base@$0BC@@t_artifact_prop@@;td=5a9dd0;validated-header; map:57864
DATA_CHS_1_1_COMPGEN(0x009a9dd0, "t_artifact_prop::t_base<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_income@t_artifact_prop@@;td=5a9e00;validated-header; map:57865
DATA_CHS_1_1_COMPGEN(0x009a9e00, "t_artifact_prop::t_income `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_aligned_bonus_base@t_artifact_prop@@;td=5a9e28;validated-header; map:57866
DATA_CHS_1_1_COMPGEN(0x009a9e28, "t_artifact_prop::t_aligned_bonus_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_aligned_bonus_base@t_artifact_prop@@$00@t_artifact_prop@@;td=5a9e60;validated-header; map:57867
DATA_CHS_1_1_COMPGEN(0x009a9e60, "t_artifact_prop::t_effect<t_artifact_prop::t_aligned_bonus_base, 1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_movement@t_artifact_prop@@;td=5a9eb8;validated-header; map:57868
DATA_CHS_1_1_COMPGEN(0x009a9eb8, "t_artifact_prop::t_movement `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_movement@t_artifact_prop@@$0A@@t_artifact_prop@@;td=5a9ee8;validated-header; map:57869
DATA_CHS_1_1_COMPGEN(0x009a9ee8, "t_artifact_prop::t_effect<t_artifact_prop::t_movement, 0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_skill_effect@t_artifact_prop@@;td=5a9f38;validated-header; map:57870
DATA_CHS_1_1_COMPGEN(0x009a9f38, "t_artifact_prop::t_skill_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DC@@t_artifact_prop@@;td=5a9f68;validated-header; map:57871
DATA_CHS_1_1_COMPGEN(0x009a9f68, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 50> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_attack@t_artifact_prop@@;td=5a9fb8;validated-header; map:57872
DATA_CHS_1_1_COMPGEN(0x009a9fb8, "t_artifact_prop::t_attack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_with_attack_base@t_artifact_prop@@;td=5a9fe0;validated-header; map:57873
DATA_CHS_1_1_COMPGEN(0x009a9fe0, "t_artifact_prop::t_spell_with_attack_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_with_attack_base@t_artifact_prop@@$0DB@@t_artifact_prop@@;td=5aa018;validated-header; map:57874
DATA_CHS_1_1_COMPGEN(0x009aa018, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_with_attack_base, 49> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_charges_base@t_artifact_prop@@;td=5aa078;validated-header; map:57875
DATA_CHS_1_1_COMPGEN(0x009aa078, "t_artifact_prop::t_spell_charges_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat@t_artifact_prop@@;td=5aa0b0;validated-header; map:57876
DATA_CHS_1_1_COMPGEN(0x009aa0b0, "t_artifact_prop::t_combat `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$01@t_artifact_prop@@;td=5aa0d8;validated-header; map:57877
DATA_CHS_1_1_COMPGEN(0x009aa0d8, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$02@t_artifact_prop@@;td=5aa120;validated-header; map:57878
DATA_CHS_1_1_COMPGEN(0x009aa120, "t_artifact_prop::t_effect<t_artifact_effect, 3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$03@t_artifact_prop@@;td=5aa168;validated-header; map:57879
DATA_CHS_1_1_COMPGEN(0x009aa168, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 4> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$04@t_artifact_prop@@;td=5aa1b8;validated-header; map:57880
DATA_CHS_1_1_COMPGEN(0x009aa1b8, "t_artifact_prop::t_effect<t_artifact_effect, 5> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$05@t_artifact_prop@@;td=5aa200;validated-header; map:57881
DATA_CHS_1_1_COMPGEN(0x009aa200, "t_artifact_prop::t_effect<t_artifact_effect, 6> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$07@t_artifact_prop@@;td=5aa248;validated-header; map:57882
DATA_CHS_1_1_COMPGEN(0x009aa248, "t_artifact_prop::t_effect<t_artifact_effect, 8> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_damage_bonus_base@t_artifact_prop@@;td=5aa290;validated-header; map:57883
DATA_CHS_1_1_COMPGEN(0x009aa290, "t_artifact_prop::t_damage_bonus_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_damage_bonus_base@t_artifact_prop@@$08@t_artifact_prop@@;td=5aa2c8;validated-header; map:57884
DATA_CHS_1_1_COMPGEN(0x009aa2c8, "t_artifact_prop::t_effect<t_artifact_prop::t_damage_bonus_base, 9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$09@t_artifact_prop@@;td=5aa320;validated-header; map:57885
DATA_CHS_1_1_COMPGEN(0x009aa320, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 10> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0L@@t_artifact_prop@@;td=5aa368;validated-header; map:57886
DATA_CHS_1_1_COMPGEN(0x009aa368, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 11> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0M@@t_artifact_prop@@;td=5aa3b8;validated-header; map:57887
DATA_CHS_1_1_COMPGEN(0x009aa3b8, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 12> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0O@@t_artifact_prop@@;td=5aa408;validated-header; map:57888
DATA_CHS_1_1_COMPGEN(0x009aa408, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 14> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0P@@t_artifact_prop@@;td=5aa458;validated-header; map:57889
DATA_CHS_1_1_COMPGEN(0x009aa458, "t_artifact_prop::t_effect<t_artifact_effect, 15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BA@@t_artifact_prop@@;td=5aa4a0;validated-header; map:57890
DATA_CHS_1_1_COMPGEN(0x009aa4a0, "t_artifact_prop::t_effect<t_artifact_effect, 16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_list_effect@t_artifact_prop@@;td=5aa4e8;validated-header; map:57891
DATA_CHS_1_1_COMPGEN(0x009aa4e8, "t_artifact_prop::t_spell_list_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0BB@@t_artifact_prop@@;td=5aa520;validated-header; map:57892
DATA_CHS_1_1_COMPGEN(0x009aa520, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BD@@t_artifact_prop@@;td=5aa578;validated-header; map:57893
DATA_CHS_1_1_COMPGEN(0x009aa578, "t_artifact_prop::t_effect<t_artifact_effect, 19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0BE@@t_artifact_prop@@;td=5aa5c0;validated-header; map:57894
DATA_CHS_1_1_COMPGEN(0x009aa5c0, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BF@@t_artifact_prop@@;td=5aa610;validated-header; map:57895
DATA_CHS_1_1_COMPGEN(0x009aa610, "t_artifact_prop::t_effect<t_artifact_effect, 21> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BG@@t_artifact_prop@@;td=5aa658;validated-header; map:57896
DATA_CHS_1_1_COMPGEN(0x009aa658, "t_artifact_prop::t_effect<t_artifact_effect, 22> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BH@@t_artifact_prop@@;td=5aa6a0;validated-header; map:57897
DATA_CHS_1_1_COMPGEN(0x009aa6a0, "t_artifact_prop::t_effect<t_artifact_effect, 23> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BI@@t_artifact_prop@@;td=5aa6e8;validated-header; map:57898
DATA_CHS_1_1_COMPGEN(0x009aa6e8, "t_artifact_prop::t_effect<t_artifact_effect, 24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BJ@@t_artifact_prop@@;td=5aa730;validated-header; map:57899
DATA_CHS_1_1_COMPGEN(0x009aa730, "t_artifact_prop::t_effect<t_artifact_effect, 25> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BK@@t_artifact_prop@@;td=5aa778;validated-header; map:57900
DATA_CHS_1_1_COMPGEN(0x009aa778, "t_artifact_prop::t_effect<t_artifact_effect, 26> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BL@@t_artifact_prop@@;td=5aa7c0;validated-header; map:57901
DATA_CHS_1_1_COMPGEN(0x009aa7c0, "t_artifact_prop::t_effect<t_artifact_effect, 27> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BM@@t_artifact_prop@@;td=5aa808;validated-header; map:57902
DATA_CHS_1_1_COMPGEN(0x009aa808, "t_artifact_prop::t_effect<t_artifact_effect, 28> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BN@@t_artifact_prop@@;td=5aa850;validated-header; map:57903
DATA_CHS_1_1_COMPGEN(0x009aa850, "t_artifact_prop::t_effect<t_artifact_effect, 29> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BO@@t_artifact_prop@@;td=5aa898;validated-header; map:57904
DATA_CHS_1_1_COMPGEN(0x009aa898, "t_artifact_prop::t_effect<t_artifact_effect, 30> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0BP@@t_artifact_prop@@;td=5aa8e0;validated-header; map:57905
DATA_CHS_1_1_COMPGEN(0x009aa8e0, "t_artifact_prop::t_effect<t_artifact_effect, 31> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CA@@t_artifact_prop@@;td=5aa928;validated-header; map:57906
DATA_CHS_1_1_COMPGEN(0x009aa928, "t_artifact_prop::t_effect<t_artifact_effect, 32> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CB@@t_artifact_prop@@;td=5aa970;validated-header; map:57907
DATA_CHS_1_1_COMPGEN(0x009aa970, "t_artifact_prop::t_effect<t_artifact_effect, 33> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CC@@t_artifact_prop@@;td=5aa9b8;validated-header; map:57908
DATA_CHS_1_1_COMPGEN(0x009aa9b8, "t_artifact_prop::t_effect<t_artifact_effect, 34> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CD@@t_artifact_prop@@;td=5aaa00;validated-header; map:57909
DATA_CHS_1_1_COMPGEN(0x009aaa00, "t_artifact_prop::t_effect<t_artifact_effect, 35> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CE@@t_artifact_prop@@;td=5aaa48;validated-header; map:57910
DATA_CHS_1_1_COMPGEN(0x009aaa48, "t_artifact_prop::t_effect<t_artifact_effect, 36> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CF@@t_artifact_prop@@;td=5aaa90;validated-header; map:57911
DATA_CHS_1_1_COMPGEN(0x009aaa90, "t_artifact_prop::t_effect<t_artifact_effect, 37> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CG@@t_artifact_prop@@;td=5aaad8;validated-header; map:57912
DATA_CHS_1_1_COMPGEN(0x009aaad8, "t_artifact_prop::t_effect<t_artifact_effect, 38> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CH@@t_artifact_prop@@;td=5aab20;validated-header; map:57913
DATA_CHS_1_1_COMPGEN(0x009aab20, "t_artifact_prop::t_effect<t_artifact_effect, 39> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CI@@t_artifact_prop@@;td=5aab68;validated-header; map:57914
DATA_CHS_1_1_COMPGEN(0x009aab68, "t_artifact_prop::t_effect<t_artifact_effect, 40> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0CJ@@t_artifact_prop@@;td=5aabb0;validated-header; map:57915
DATA_CHS_1_1_COMPGEN(0x009aabb0, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 41> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0CK@@t_artifact_prop@@;td=5aac00;validated-header; map:57916
DATA_CHS_1_1_COMPGEN(0x009aac00, "t_artifact_prop::t_effect<t_artifact_effect, 42> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_single_spell@t_artifact_prop@@$0CL@@t_artifact_prop@@;td=5aac48;validated-header; map:57917
DATA_CHS_1_1_COMPGEN(0x009aac48, "t_artifact_prop::t_effect<t_artifact_prop::t_single_spell, 43> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CM@@t_artifact_prop@@;td=5aac98;validated-header; map:57918
DATA_CHS_1_1_COMPGEN(0x009aac98, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 44> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_list_effect@t_artifact_prop@@$0CN@@t_artifact_prop@@;td=5aacf0;validated-header; map:57919
DATA_CHS_1_1_COMPGEN(0x009aacf0, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_list_effect, 45> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_cost_base@t_artifact_prop@@;td=5aad48;validated-header; map:57920
DATA_CHS_1_1_COMPGEN(0x009aad48, "t_artifact_prop::t_spell_cost_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_spell_cost_base@t_artifact_prop@@$0CP@@t_artifact_prop@@;td=5aad78;validated-header; map:57921
DATA_CHS_1_1_COMPGEN(0x009aad78, "t_artifact_prop::t_effect<t_artifact_prop::t_spell_cost_base, 47> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DA@@t_artifact_prop@@;td=5aadd0;validated-header; map:57922
DATA_CHS_1_1_COMPGEN(0x009aadd0, "t_artifact_prop::t_effect<t_artifact_effect, 48> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_skill_effect@t_artifact_prop@@$0DD@@t_artifact_prop@@;td=5aae18;validated-header; map:57923
DATA_CHS_1_1_COMPGEN(0x009aae18, "t_artifact_prop::t_effect<t_artifact_prop::t_skill_effect, 51> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DE@@t_artifact_prop@@;td=5aae68;validated-header; map:57924
DATA_CHS_1_1_COMPGEN(0x009aae68, "t_artifact_prop::t_effect<t_artifact_effect, 52> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DF@@t_artifact_prop@@;td=5aaeb0;validated-header; map:57925
DATA_CHS_1_1_COMPGEN(0x009aaeb0, "t_artifact_prop::t_effect<t_artifact_effect, 53> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DG@@t_artifact_prop@@;td=5aaef8;validated-header; map:57926
DATA_CHS_1_1_COMPGEN(0x009aaef8, "t_artifact_prop::t_effect<t_artifact_effect, 54> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_combat@t_artifact_prop@@$0DH@@t_artifact_prop@@;td=5aaf40;validated-header; map:57927
DATA_CHS_1_1_COMPGEN(0x009aaf40, "t_artifact_prop::t_effect<t_artifact_prop::t_combat, 55> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_effect@Vt_artifact_effect@@$0DJ@@t_artifact_prop@@;td=5aaf90;validated-header; map:57928
DATA_CHS_1_1_COMPGEN(0x009aaf90, "t_artifact_prop::t_effect<t_artifact_effect, 57> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60065
DATA_CHS_1_1(UNACCOUNTED)
// t_artifact_effect* (**k_create_table)(void)
