// script_adjust_hero_attribute.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 167/399 (A:158 B:9 C:0); unaccounted 232; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (201 symbols) ===

// confidence:A; read; slot 10 of the attribute actions: 1 byte target up to 9, ushort amount times the sign at +0x18, 1 byte permanent flag to +0x10; map:33825
VA_CHS_1_1(0x0079b930, 0xd4)
bool t_script_adjust_hero_attribute::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of the attribute actions: 4 byte target, 2 byte amount overwritten by a signed byte, flag byte to +0x10; map:33826
VA_CHS_1_1(0x0079ba10, 0xe4)
bool t_script_adjust_hero_attribute::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the attribute actions: base write, target, ushort amount, amount byte, flag byte +0x10; map:33827
VA_CHS_1_1(0x0079bb00, 0xe2)
bool t_script_adjust_hero_attribute::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of the attribute actions: adds +0xc to the hero's stat [+0x14] if permanent, else calls add_temp_bonus(stat, amount); flag a0b7c4; map:33828
VA_CHS_1_1(0x0079bbf0, 0x46)
void t_script_adjust_hero_attribute::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_increase_defense::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<11> (decrease defense): add_defense(+0xc) if a0b7c4 is set; the increase twin has no action type that uses it; map:33830
VA_CHS_1_1(0x0079bc40, 0x19)
void t_script_hero_decrease_defense::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<36> (increase speed): add_speed(+0xc) if a0b7c4 is set; map:33831
VA_CHS_1_1(0x0079bc60, 0x19)
void t_script_hero_increase_speed::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<15> (decrease speed): add_speed(+0xc) if a0b7c4 is set; map:33832
VA_CHS_1_1(0x0079bc80, 0x19)
void t_script_hero_decrease_speed::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<32> (increase max spell points): add_spell_points(+0xc) if a0b7c4 is set; map:33833
VA_CHS_1_1(0x0079bca0, 0x19)
void t_script_hero_increase_max_spell_points::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<12> (decrease max spell points): add_spell_points(+0xc) if a0b7c4 is set; map:33834
VA_CHS_1_1(0x0079bcc0, 0x19)
void t_script_hero_decrease_max_spell_points::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of actions 9, 27 and 31, the three t_script_adjust_hero_attack classes: add_attack(+0xc) if a0b7c4 is set; map:33835
VA_CHS_1_1(0x0079bce0, 0x19)
void t_script_adjust_hero_attack::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63185; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079bd00, 0x15a, STATIC_INIT_DISPATCH, script_adjust_hero_attribute)

// name:C; dyninit; see ledger; map:63187
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<9,t_script_hero_decrease_attack>::k_factory")

// name:C; dyninit; see ledger; map:63188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<11,t_script_hero_decrease_defense>::k_factory")

// name:C; dyninit; see ledger; map:63189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<12,t_script_hero_decrease_max_spell_points>::k_factory")

// name:C; dyninit; see ledger; map:63190
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<15,t_script_hero_decrease_speed>::k_factory")

// name:C; dyninit; see ledger; map:63191
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<27,t_script_hero_increase_attack>::k_factory")

// name:C; dyninit; see ledger; map:63192
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<31,t_script_hero_increase_attack>::k_factory")

// name:C; dyninit; see ledger; map:63193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<32,t_script_hero_increase_max_spell_points>::k_factory")

// name:C; dyninit; see ledger; map:63194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<36,t_script_hero_increase_speed>::k_factory")

// name:A; dyninit; see ledger; map:33836
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<9,t_script_hero_decrease_attack>::k_factory")

// name:A; dyninit; see ledger; map:33837
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<11,t_script_hero_decrease_defense>::k_factory")

// name:A; dyninit; see ledger; map:33838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<12,t_script_hero_decrease_max_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33839
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<15,t_script_hero_decrease_speed>::k_factory")

// name:A; dyninit; see ledger; map:33840
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<27,t_script_hero_increase_attack>::k_factory")

// name:A; dyninit; see ledger; map:33841
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<31,t_script_hero_increase_attack>::k_factory")

// name:A; dyninit; see ledger; map:33842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<32,t_script_hero_increase_max_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<36,t_script_hero_increase_speed>::k_factory")

// name:A; dyninit; see ledger; map:33844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<36,t_script_hero_increase_speed>::k_factory")

// name:A; dyninit; see ledger; map:33845
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<32,t_script_hero_increase_max_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<31,t_script_hero_increase_attack>::k_factory")

// name:A; dyninit; see ledger; map:33847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<27,t_script_hero_increase_attack>::k_factory")

// name:A; dyninit; see ledger; map:33848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<15,t_script_hero_decrease_speed>::k_factory")

// name:A; dyninit; see ledger; map:33849
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<12,t_script_hero_decrease_max_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33850
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<11,t_script_hero_decrease_defense>::k_factory")

// name:A; dyninit; see ledger; map:33851
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<9,t_script_hero_decrease_attack>::k_factory")

// name:A; map symbol; map:33852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<9>::~t_script_action_factory<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<11>::~t_script_action_factory<11>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<12>::~t_script_action_factory<12>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<15>::~t_script_action_factory<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<27>::~t_script_action_factory<27>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<31>::~t_script_action_factory<31>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<32>::~t_script_action_factory<32>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<36>::~t_script_action_factory<36>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(9), then stores vftable t_script_action_factory<9>; map:33860
VA_CHS_1_1(0x0079bf60, 0x14)
t_script_action_factory<9>::t_script_action_factory<9>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33861
VA_CHS_1_1(0x0079bf80, 0x7e)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<9>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<9>::t_script_action<9>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<9>: news 0x1c, copies +8..+0x18, stores vftable t_script_action<9>: clone; map:33863
VA_CHS_1_1(0x0079c000, 0x8e)
t_counted_ptr<t_abstract_script_action> t_script_action_base<9, t_script_hero_decrease_attack>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<9, t_script_hero_decrease_attack>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<9>::t_script_action<9>(t_script_action<9> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33866
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<9>")

// confidence:A; read; slot 0 of t_script_action<9>, <27> and <31>: calls ~t_script_action<9> (39c0b0), tests bit 0, frees; shares its body with map 33866,33952,33953,33971,33972; map:33867
VA_CHS_1_1_COMPGEN(0x0079c090, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<9>")

// name:A; map symbol; map:33868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<9, t_script_hero_decrease_attack>::t_script_action_base<9, t_script_hero_decrease_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_attack::t_script_hero_decrease_attack()
{
    // Body unavailable.
}

// name:A; map symbol; map:33870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attack::t_script_adjust_hero_attack(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attribute::t_script_adjust_hero_attribute(t_stat_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33872
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_adjust_hero_attribute)

// name:A; map symbol; map:33873
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_adjust_hero_attribute)

// name:A; map symbol; map:33874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attribute::~t_script_adjust_hero_attribute()
{
    // Body unavailable.
}

// name:A; map symbol; map:33875
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_adjust_hero_attack)

// name:A; map symbol; map:33876
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_adjust_hero_attack)

// name:A; map symbol; map:33877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attack::~t_script_adjust_hero_attack()
{
    // Body unavailable.
}

// name:A; map symbol; map:33878
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_decrease_attack)

// name:A; map symbol; map:33879
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_decrease_attack)

// name:A; map symbol; map:33880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_attack::~t_script_hero_decrease_attack()
{
    // Body unavailable.
}

// name:A; map symbol; map:33881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<9, t_script_hero_decrease_attack>::t_script_action_base<9, t_script_hero_decrease_attack>(
    t_script_action_base<9, t_script_hero_decrease_attack> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_script_action and jumps to ~t_counted_object; called by the deleting dtor in slot 0 of t_script_action<9>, <27>, <31>; shares its body with map 33960,33975; map:33882
VA_CHS_1_1(0x0079c0b0, 0xb)
t_script_action<9>::~t_script_action<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<9, t_script_hero_decrease_attack>::~t_script_action_base<9, t_script_hero_decrease_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33884
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<9, t_script_hero_decrease_attack>")

// name:A; map symbol; map:33885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<9, t_script_hero_decrease_attack>")

// name:A; map symbol; map:33886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_attack::t_script_hero_decrease_attack(t_script_hero_decrease_attack const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attack::t_script_adjust_hero_attack(t_script_adjust_hero_attack const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_hero_attribute::t_script_adjust_hero_attribute(t_script_adjust_hero_attribute const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(11), then stores vftable t_script_action_factory<11>; map:33889
VA_CHS_1_1(0x0079c100, 0x14)
t_script_action_factory<11>::t_script_action_factory<11>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33890
VA_CHS_1_1(0x0079c120, 0x7e)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<11>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<11>::t_script_action<11>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<11>: clone, stores vftable t_script_action<11>; map:33892
VA_CHS_1_1(0x0079c1b0, 0x9a)
t_counted_ptr<t_abstract_script_action> t_script_action_base<11, t_script_hero_decrease_defense>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<11, t_script_hero_decrease_defense>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<11>::t_script_action<11>(t_script_action<11> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<11>")

// name:A; map symbol; map:33896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<11>")

// name:A; map symbol; map:33897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<11, t_script_hero_decrease_defense>::t_script_action_base<11, t_script_hero_decrease_defense>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_defense::t_script_hero_decrease_defense()
{
    // Body unavailable.
}

// name:A; map symbol; map:33899
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_decrease_defense)

// name:A; map symbol; map:33900
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_decrease_defense)

// name:A; map symbol; map:33901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_defense::~t_script_hero_decrease_defense()
{
    // Body unavailable.
}

// name:A; map symbol; map:33902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<11, t_script_hero_decrease_defense>::t_script_action_base<11, t_script_hero_decrease_defense>(
    t_script_action_base<11, t_script_hero_decrease_defense> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<11>::~t_script_action<11>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<11, t_script_hero_decrease_defense>::~t_script_action_base<11, t_script_hero_decrease_defense>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<11, t_script_hero_decrease_defense>")

// name:A; map symbol; map:33906
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<11, t_script_hero_decrease_defense>")

// name:A; map symbol; map:33907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_defense::t_script_hero_decrease_defense(t_script_hero_decrease_defense const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(12), then stores vftable t_script_action_factory<12>; map:33908
VA_CHS_1_1(0x0079c270, 0x14)
t_script_action_factory<12>::t_script_action_factory<12>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33909
VA_CHS_1_1(0x0079c290, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<12>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<12>::t_script_action<12>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<12>: clone, stores vftable t_script_action<12>; map:33911
VA_CHS_1_1(0x0079c2f0, 0x6c)
t_counted_ptr<t_abstract_script_action> t_script_action_base<12, t_script_hero_decrease_max_spell_points>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<12, t_script_hero_decrease_max_spell_points>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<12>::t_script_action<12>(t_script_action<12> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33914
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<12>")

// name:A; map symbol; map:33915
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<12>")

// name:A; map symbol; map:33916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<12, t_script_hero_decrease_max_spell_points>::t_script_action_base<12, t_script_hero_decrease_max_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_max_spell_points::t_script_hero_decrease_max_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33918
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_decrease_max_spell_points)

// name:A; map symbol; map:33919
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_decrease_max_spell_points)

// name:A; map symbol; map:33920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_max_spell_points::~t_script_hero_decrease_max_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<12, t_script_hero_decrease_max_spell_points>::t_script_action_base<12, t_script_hero_decrease_max_spell_points>(
    t_script_action_base<12, t_script_hero_decrease_max_spell_points> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<12>::~t_script_action<12>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<12, t_script_hero_decrease_max_spell_points>::~t_script_action_base<12, t_script_hero_decrease_max_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<12, t_script_hero_decrease_max_spell_points>")

// name:A; map symbol; map:33925
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<12, t_script_hero_decrease_max_spell_points>")

// name:A; map symbol; map:33926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_max_spell_points::t_script_hero_decrease_max_spell_points(
    t_script_hero_decrease_max_spell_points const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(15), then stores vftable t_script_action_factory<15>; map:33927
VA_CHS_1_1(0x0079c360, 0x14)
t_script_action_factory<15>::t_script_action_factory<15>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33928
VA_CHS_1_1(0x0079c380, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<15>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<15>::t_script_action<15>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<15>: clone, stores vftable t_script_action<15>; map:33930
VA_CHS_1_1(0x0079c3e0, 0x6c)
t_counted_ptr<t_abstract_script_action> t_script_action_base<15, t_script_hero_decrease_speed>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<15, t_script_hero_decrease_speed>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<15>::t_script_action<15>(t_script_action<15> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33933
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<15>")

// name:A; map symbol; map:33934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<15>")

// name:A; map symbol; map:33935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<15, t_script_hero_decrease_speed>::t_script_action_base<15, t_script_hero_decrease_speed>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_speed::t_script_hero_decrease_speed()
{
    // Body unavailable.
}

// name:A; map symbol; map:33937
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_decrease_speed)

// name:A; map symbol; map:33938
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_decrease_speed)

// name:A; map symbol; map:33939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_speed::~t_script_hero_decrease_speed()
{
    // Body unavailable.
}

// name:A; map symbol; map:33940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<15, t_script_hero_decrease_speed>::t_script_action_base<15, t_script_hero_decrease_speed>(
    t_script_action_base<15, t_script_hero_decrease_speed> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<15>::~t_script_action<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<15, t_script_hero_decrease_speed>::~t_script_action_base<15, t_script_hero_decrease_speed>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33943
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<15, t_script_hero_decrease_speed>")

// name:A; map symbol; map:33944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<15, t_script_hero_decrease_speed>")

// name:A; map symbol; map:33945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_decrease_speed::t_script_hero_decrease_speed(t_script_hero_decrease_speed const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(27), then stores vftable t_script_action_factory<27>; map:33946
VA_CHS_1_1(0x0079c450, 0x14)
t_script_action_factory<27>::t_script_action_factory<27>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33947
VA_CHS_1_1(0x0079c470, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<27>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<27>::t_script_action<27>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<27>: clone, stores vftable t_script_action<27>; map:33949
VA_CHS_1_1(0x0079c4d0, 0x60)
t_counted_ptr<t_abstract_script_action> t_script_action_base<27, t_script_hero_increase_attack>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<27, t_script_hero_increase_attack>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<27>::t_script_action<27>(t_script_action<27> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<27>")

// name:A; map symbol; map:33953
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<27>")

// name:A; map symbol; map:33954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<27, t_script_hero_increase_attack>::t_script_action_base<27, t_script_hero_increase_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_attack::t_script_hero_increase_attack()
{
    // Body unavailable.
}

// name:A; map symbol; map:33956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_increase_attack)

// name:A; map symbol; map:33957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_increase_attack)

// name:A; map symbol; map:33958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_attack::~t_script_hero_increase_attack()
{
    // Body unavailable.
}

// name:A; map symbol; map:33959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<27, t_script_hero_increase_attack>::t_script_action_base<27, t_script_hero_increase_attack>(
    t_script_action_base<27, t_script_hero_increase_attack> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<27>::~t_script_action<27>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<27, t_script_hero_increase_attack>::~t_script_action_base<27, t_script_hero_increase_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33962
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<27, t_script_hero_increase_attack>")

// name:A; map symbol; map:33963
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<27, t_script_hero_increase_attack>")

// name:A; map symbol; map:33964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_attack::t_script_hero_increase_attack(t_script_hero_increase_attack const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(31), then stores vftable t_script_action_factory<31>; map:33965
VA_CHS_1_1(0x0079c530, 0x14)
t_script_action_factory<31>::t_script_action_factory<31>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33966
VA_CHS_1_1(0x0079c550, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<31>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<31>::t_script_action<31>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<31>: clone, stores vftable t_script_action<31>; map:33968
VA_CHS_1_1(0x0079c5b0, 0x60)
t_counted_ptr<t_abstract_script_action> t_script_action_base<31, t_script_hero_increase_attack>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<31, t_script_hero_increase_attack>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<31>::t_script_action<31>(t_script_action<31> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<31>")

// name:A; map symbol; map:33972
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<31>")

// name:A; map symbol; map:33973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<31, t_script_hero_increase_attack>::t_script_action_base<31, t_script_hero_increase_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<31, t_script_hero_increase_attack>::t_script_action_base<31, t_script_hero_increase_attack>(
    t_script_action_base<31, t_script_hero_increase_attack> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<31>::~t_script_action<31>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<31, t_script_hero_increase_attack>::~t_script_action_base<31, t_script_hero_increase_attack>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33977
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<31, t_script_hero_increase_attack>")

// name:A; map symbol; map:33978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<31, t_script_hero_increase_attack>")

// confidence:A; read; t_factory(32), then stores vftable t_script_action_factory<32>; map:33979
VA_CHS_1_1(0x0079c610, 0x14)
t_script_action_factory<32>::t_script_action_factory<32>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33980
VA_CHS_1_1(0x0079c630, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<32>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<32>::t_script_action<32>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<32>: clone, stores vftable t_script_action<32>; map:33982
VA_CHS_1_1(0x0079c690, 0x6c)
t_counted_ptr<t_abstract_script_action> t_script_action_base<32, t_script_hero_increase_max_spell_points>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<32, t_script_hero_increase_max_spell_points>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<32>::t_script_action<32>(t_script_action<32> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33985
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<32>")

// name:A; map symbol; map:33986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<32>")

// name:A; map symbol; map:33987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<32, t_script_hero_increase_max_spell_points>::t_script_action_base<32, t_script_hero_increase_max_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_max_spell_points::t_script_hero_increase_max_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33989
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_increase_max_spell_points)

// name:A; map symbol; map:33990
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_increase_max_spell_points)

// name:A; map symbol; map:33991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_max_spell_points::~t_script_hero_increase_max_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<32, t_script_hero_increase_max_spell_points>::t_script_action_base<32, t_script_hero_increase_max_spell_points>(
    t_script_action_base<32, t_script_hero_increase_max_spell_points> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<32>::~t_script_action<32>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<32, t_script_hero_increase_max_spell_points>::~t_script_action_base<32, t_script_hero_increase_max_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33995
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<32, t_script_hero_increase_max_spell_points>")

// name:A; map symbol; map:33996
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<32, t_script_hero_increase_max_spell_points>")

// name:A; map symbol; map:33997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_max_spell_points::t_script_hero_increase_max_spell_points(
    t_script_hero_increase_max_spell_points const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(36), then stores vftable t_script_action_factory<36>; map:33998
VA_CHS_1_1(0x0079c700, 0x14)
t_script_action_factory<36>::t_script_action_factory<36>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33999
VA_CHS_1_1(0x0079c720, 0x54)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<36>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<36>::t_script_action<36>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<36>: clone, stores vftable t_script_action<36>; map:34001
VA_CHS_1_1(0x0079c780, 0x6c)
t_counted_ptr<t_abstract_script_action> t_script_action_base<36, t_script_hero_increase_speed>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<36, t_script_hero_increase_speed>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<36>::t_script_action<36>(t_script_action<36> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34004
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<36>")

// name:A; map symbol; map:34005
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<36>")

// name:A; map symbol; map:34006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<36, t_script_hero_increase_speed>::t_script_action_base<36, t_script_hero_increase_speed>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_speed::t_script_hero_increase_speed()
{
    // Body unavailable.
}

// name:A; map symbol; map:34008
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_increase_speed)

// name:A; map symbol; map:34009
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_increase_speed)

// name:A; map symbol; map:34010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_speed::~t_script_hero_increase_speed()
{
    // Body unavailable.
}

// name:A; map symbol; map:34011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<36, t_script_hero_increase_speed>::t_script_action_base<36, t_script_hero_increase_speed>(
    t_script_action_base<36, t_script_hero_increase_speed> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<36>::~t_script_action<36>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<36, t_script_hero_increase_speed>::~t_script_action_base<36, t_script_hero_increase_speed>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34014
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<36, t_script_hero_increase_speed>")

// name:A; map symbol; map:34015
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<36, t_script_hero_increase_speed>")

// name:A; map symbol; map:34016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_increase_speed::t_script_hero_increase_speed(t_script_hero_increase_speed const& arg_0)
{
    // Body unavailable.
}

// === .rdata (33 symbols) ===

// confidence:A; rtti-name; map:45286
DATA_CHS_1_1_COMPGEN(0x008f7044, "const t_script_action_factory<9>::`vftable'")

// confidence:A; rtti-name; map:45287
DATA_CHS_1_1_COMPGEN(0x008f704c, "const t_script_action<9>::`vftable'")

// name:A; map symbol; map:45288
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<9, t_script_hero_decrease_attack>::`vftable'")

// name:A; map symbol; map:45289
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_attack::`vftable'")

// name:A; map symbol; map:45290
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_hero_attack::`vftable'")

// name:A; map symbol; map:45291
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_hero_attribute::`vftable'")

// confidence:A; rtti-name; map:45292
DATA_CHS_1_1_COMPGEN(0x008f70bc, "const t_script_action_factory<11>::`vftable'")

// confidence:A; rtti-name; map:45293
DATA_CHS_1_1_COMPGEN(0x008f70c4, "const t_script_action<11>::`vftable'")

// name:A; map symbol; map:45294
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<11, t_script_hero_decrease_defense>::`vftable'")

// name:A; map symbol; map:45295
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_defense::`vftable'")

// confidence:A; rtti-name; map:45296
DATA_CHS_1_1_COMPGEN(0x008f70fc, "const t_script_action_factory<12>::`vftable'")

// confidence:A; rtti-name; map:45297
DATA_CHS_1_1_COMPGEN(0x008f7104, "const t_script_action<12>::`vftable'")

// name:A; map symbol; map:45298
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<12, t_script_hero_decrease_max_spell_points>::`vftable'")

// name:A; map symbol; map:45299
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_max_spell_points::`vftable'")

// confidence:A; rtti-name; map:45300
DATA_CHS_1_1_COMPGEN(0x008f713c, "const t_script_action_factory<15>::`vftable'")

// confidence:A; rtti-name; map:45301
DATA_CHS_1_1_COMPGEN(0x008f7144, "const t_script_action<15>::`vftable'")

// name:A; map symbol; map:45302
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<15, t_script_hero_decrease_speed>::`vftable'")

// name:A; map symbol; map:45303
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_speed::`vftable'")

// confidence:A; rtti-name; map:45304
DATA_CHS_1_1_COMPGEN(0x008f717c, "const t_script_action_factory<27>::`vftable'")

// confidence:A; rtti-name; map:45305
DATA_CHS_1_1_COMPGEN(0x008f7184, "const t_script_action<27>::`vftable'")

// name:A; map symbol; map:45306
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<27, t_script_hero_increase_attack>::`vftable'")

// name:A; map symbol; map:45307
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_attack::`vftable'")

// confidence:A; rtti-name; map:45308
DATA_CHS_1_1_COMPGEN(0x008f71bc, "const t_script_action_factory<31>::`vftable'")

// confidence:A; rtti-name; map:45309
DATA_CHS_1_1_COMPGEN(0x008f71c4, "const t_script_action<31>::`vftable'")

// name:A; map symbol; map:45310
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<31, t_script_hero_increase_attack>::`vftable'")

// confidence:A; rtti-name; map:45311
DATA_CHS_1_1_COMPGEN(0x008f71fc, "const t_script_action_factory<32>::`vftable'")

// confidence:A; rtti-name; map:45312
DATA_CHS_1_1_COMPGEN(0x008f7204, "const t_script_action<32>::`vftable'")

// name:A; map symbol; map:45313
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<32, t_script_hero_increase_max_spell_points>::`vftable'")

// name:A; map symbol; map:45314
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_max_spell_points::`vftable'")

// confidence:A; rtti-name; map:45315
DATA_CHS_1_1_COMPGEN(0x008f723c, "const t_script_action_factory<36>::`vftable'")

// confidence:A; rtti-name; map:45316
DATA_CHS_1_1_COMPGEN(0x008f7244, "const t_script_action<36>::`vftable'")

// name:A; map symbol; map:45317
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<36, t_script_hero_increase_speed>::`vftable'")

// name:A; map symbol; map:45318
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_speed::`vftable'")

// === .rdata$r (132 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$08@@;bcd=524cc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54522
DATA_CHS_1_1_COMPGEN(0x00924cc0, "t_script_action_factory<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$08@@;vft=4f7044;col=524cf8;td=5ca798;chd=524ce8;offset=0;cdOffset=0;validated-hierarchy; map:54523
DATA_CHS_1_1_COMPGEN(0x00924cd8, "t_script_action_factory<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$08@@;vft=4f7044;col=524cf8;td=5ca798;chd=524ce8;offset=0;cdOffset=0;validated-hierarchy; map:54524
DATA_CHS_1_1_COMPGEN(0x00924ce8, "t_script_action_factory<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$08@@;vft=4f7044;col=524cf8;td=5ca798;chd=524ce8;offset=0;cdOffset=0;validated-hierarchy; map:54525
DATA_CHS_1_1_COMPGEN(0x00924cf8, "const t_script_action_factory<9>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_adjust_hero_attribute@@;bcd=524d10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54526
DATA_CHS_1_1_COMPGEN(0x00924d10, "t_script_adjust_hero_attribute::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_adjust_hero_attack@@;bcd=524d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54527
DATA_CHS_1_1_COMPGEN(0x00924d28, "t_script_adjust_hero_attack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_decrease_attack@@;bcd=524d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54528
DATA_CHS_1_1_COMPGEN(0x00924d40, "t_script_hero_decrease_attack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$08Vt_script_hero_decrease_attack@@@@;bcd=524d58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54529
DATA_CHS_1_1_COMPGEN(0x00924d58, "t_script_action_base<9, t_script_hero_decrease_attack>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$08@@;bcd=524d70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54530
DATA_CHS_1_1_COMPGEN(0x00924d70, "t_script_action<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$08@@;vft=4f704c;col=524dc8;td=5ca8a8;chd=524db8;offset=0;cdOffset=0;validated-hierarchy; map:54531
DATA_CHS_1_1_COMPGEN(0x00924d88, "t_script_action<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$08@@;vft=4f704c;col=524dc8;td=5ca8a8;chd=524db8;offset=0;cdOffset=0;validated-hierarchy; map:54532
DATA_CHS_1_1_COMPGEN(0x00924db8, "t_script_action<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$08@@;vft=4f704c;col=524dc8;td=5ca8a8;chd=524db8;offset=0;cdOffset=0;validated-hierarchy; map:54533
DATA_CHS_1_1_COMPGEN(0x00924dc8, "const t_script_action<9>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54534
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<9, t_script_hero_decrease_attack>::`RTTI Base Class Array'")

// name:A; map symbol; map:54535
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<9, t_script_hero_decrease_attack>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54536
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<9, t_script_hero_decrease_attack>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54537
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_attack::`RTTI Base Class Array'")

// name:A; map symbol; map:54538
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_attack::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54539
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_attack::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54540
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_hero_attack::`RTTI Base Class Array'")

// name:A; map symbol; map:54541
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_hero_attack::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54542
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_hero_attack::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54543
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_hero_attribute::`RTTI Base Class Array'")

// name:A; map symbol; map:54544
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_hero_attribute::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54545
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_hero_attribute::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0L@@@;bcd=524e20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54546
DATA_CHS_1_1_COMPGEN(0x00924e20, "t_script_action_factory<11>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0L@@@;vft=4f70bc;col=524e58;td=5ca8d0;chd=524e48;offset=0;cdOffset=0;validated-hierarchy; map:54547
DATA_CHS_1_1_COMPGEN(0x00924e38, "t_script_action_factory<11>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0L@@@;vft=4f70bc;col=524e58;td=5ca8d0;chd=524e48;offset=0;cdOffset=0;validated-hierarchy; map:54548
DATA_CHS_1_1_COMPGEN(0x00924e48, "t_script_action_factory<11>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0L@@@;vft=4f70bc;col=524e58;td=5ca8d0;chd=524e48;offset=0;cdOffset=0;validated-hierarchy; map:54549
DATA_CHS_1_1_COMPGEN(0x00924e58, "const t_script_action_factory<11>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_decrease_defense@@;bcd=524e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54550
DATA_CHS_1_1_COMPGEN(0x00924e70, "t_script_hero_decrease_defense::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0L@Vt_script_hero_decrease_defense@@@@;bcd=524e88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54551
DATA_CHS_1_1_COMPGEN(0x00924e88, "t_script_action_base<11, t_script_hero_decrease_defense>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0L@@@;bcd=524ea0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54552
DATA_CHS_1_1_COMPGEN(0x00924ea0, "t_script_action<11>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0L@@@;vft=4f70c4;col=524ef0;td=5ca980;chd=524ee0;offset=0;cdOffset=0;validated-hierarchy; map:54553
DATA_CHS_1_1_COMPGEN(0x00924eb8, "t_script_action<11>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0L@@@;vft=4f70c4;col=524ef0;td=5ca980;chd=524ee0;offset=0;cdOffset=0;validated-hierarchy; map:54554
DATA_CHS_1_1_COMPGEN(0x00924ee0, "t_script_action<11>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0L@@@;vft=4f70c4;col=524ef0;td=5ca980;chd=524ee0;offset=0;cdOffset=0;validated-hierarchy; map:54555
DATA_CHS_1_1_COMPGEN(0x00924ef0, "const t_script_action<11>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54556
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<11, t_script_hero_decrease_defense>::`RTTI Base Class Array'")

// name:A; map symbol; map:54557
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<11, t_script_hero_decrease_defense>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54558
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<11, t_script_hero_decrease_defense>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54559
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_defense::`RTTI Base Class Array'")

// name:A; map symbol; map:54560
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_defense::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54561
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_defense::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0M@@@;bcd=524f08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54562
DATA_CHS_1_1_COMPGEN(0x00924f08, "t_script_action_factory<12>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0M@@@;vft=4f70fc;col=524f40;td=5ca9a8;chd=524f30;offset=0;cdOffset=0;validated-hierarchy; map:54563
DATA_CHS_1_1_COMPGEN(0x00924f20, "t_script_action_factory<12>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0M@@@;vft=4f70fc;col=524f40;td=5ca9a8;chd=524f30;offset=0;cdOffset=0;validated-hierarchy; map:54564
DATA_CHS_1_1_COMPGEN(0x00924f30, "t_script_action_factory<12>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0M@@@;vft=4f70fc;col=524f40;td=5ca9a8;chd=524f30;offset=0;cdOffset=0;validated-hierarchy; map:54565
DATA_CHS_1_1_COMPGEN(0x00924f40, "const t_script_action_factory<12>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_decrease_max_spell_points@@;bcd=524f58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54566
DATA_CHS_1_1_COMPGEN(0x00924f58, "t_script_hero_decrease_max_spell_points::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0M@Vt_script_hero_decrease_max_spell_points@@@@;bcd=524f70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54567
DATA_CHS_1_1_COMPGEN(0x00924f70, "t_script_action_base<12, t_script_hero_decrease_max_spell_points>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0M@@@;bcd=524f88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54568
DATA_CHS_1_1_COMPGEN(0x00924f88, "t_script_action<12>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0M@@@;vft=4f7104;col=524fd8;td=5caa68;chd=524fc8;offset=0;cdOffset=0;validated-hierarchy; map:54569
DATA_CHS_1_1_COMPGEN(0x00924fa0, "t_script_action<12>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0M@@@;vft=4f7104;col=524fd8;td=5caa68;chd=524fc8;offset=0;cdOffset=0;validated-hierarchy; map:54570
DATA_CHS_1_1_COMPGEN(0x00924fc8, "t_script_action<12>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0M@@@;vft=4f7104;col=524fd8;td=5caa68;chd=524fc8;offset=0;cdOffset=0;validated-hierarchy; map:54571
DATA_CHS_1_1_COMPGEN(0x00924fd8, "const t_script_action<12>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54572
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<12, t_script_hero_decrease_max_spell_points>::`RTTI Base Class Array'")

// name:A; map symbol; map:54573
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<12, t_script_hero_decrease_max_spell_points>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54574
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<12, t_script_hero_decrease_max_spell_points>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54575
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_max_spell_points::`RTTI Base Class Array'")

// name:A; map symbol; map:54576
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_max_spell_points::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54577
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_max_spell_points::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0P@@@;bcd=524ff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54578
DATA_CHS_1_1_COMPGEN(0x00924ff0, "t_script_action_factory<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0P@@@;vft=4f713c;col=525028;td=5caa90;chd=525018;offset=0;cdOffset=0;validated-hierarchy; map:54579
DATA_CHS_1_1_COMPGEN(0x00925008, "t_script_action_factory<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0P@@@;vft=4f713c;col=525028;td=5caa90;chd=525018;offset=0;cdOffset=0;validated-hierarchy; map:54580
DATA_CHS_1_1_COMPGEN(0x00925018, "t_script_action_factory<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0P@@@;vft=4f713c;col=525028;td=5caa90;chd=525018;offset=0;cdOffset=0;validated-hierarchy; map:54581
DATA_CHS_1_1_COMPGEN(0x00925028, "const t_script_action_factory<15>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_decrease_speed@@;bcd=525040;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54582
DATA_CHS_1_1_COMPGEN(0x00925040, "t_script_hero_decrease_speed::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0P@Vt_script_hero_decrease_speed@@@@;bcd=525058;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54583
DATA_CHS_1_1_COMPGEN(0x00925058, "t_script_action_base<15, t_script_hero_decrease_speed>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0P@@@;bcd=525070;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54584
DATA_CHS_1_1_COMPGEN(0x00925070, "t_script_action<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0P@@@;vft=4f7144;col=5250c0;td=5cab40;chd=5250b0;offset=0;cdOffset=0;validated-hierarchy; map:54585
DATA_CHS_1_1_COMPGEN(0x00925088, "t_script_action<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0P@@@;vft=4f7144;col=5250c0;td=5cab40;chd=5250b0;offset=0;cdOffset=0;validated-hierarchy; map:54586
DATA_CHS_1_1_COMPGEN(0x009250b0, "t_script_action<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0P@@@;vft=4f7144;col=5250c0;td=5cab40;chd=5250b0;offset=0;cdOffset=0;validated-hierarchy; map:54587
DATA_CHS_1_1_COMPGEN(0x009250c0, "const t_script_action<15>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54588
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<15, t_script_hero_decrease_speed>::`RTTI Base Class Array'")

// name:A; map symbol; map:54589
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<15, t_script_hero_decrease_speed>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54590
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<15, t_script_hero_decrease_speed>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54591
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_speed::`RTTI Base Class Array'")

// name:A; map symbol; map:54592
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_decrease_speed::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54593
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_decrease_speed::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BL@@@;bcd=5250d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54594
DATA_CHS_1_1_COMPGEN(0x009250d8, "t_script_action_factory<27>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BL@@@;vft=4f717c;col=525110;td=5cab68;chd=525100;offset=0;cdOffset=0;validated-hierarchy; map:54595
DATA_CHS_1_1_COMPGEN(0x009250f0, "t_script_action_factory<27>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BL@@@;vft=4f717c;col=525110;td=5cab68;chd=525100;offset=0;cdOffset=0;validated-hierarchy; map:54596
DATA_CHS_1_1_COMPGEN(0x00925100, "t_script_action_factory<27>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BL@@@;vft=4f717c;col=525110;td=5cab68;chd=525100;offset=0;cdOffset=0;validated-hierarchy; map:54597
DATA_CHS_1_1_COMPGEN(0x00925110, "const t_script_action_factory<27>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_increase_attack@@;bcd=525128;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54598
DATA_CHS_1_1_COMPGEN(0x00925128, "t_script_hero_increase_attack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BL@Vt_script_hero_increase_attack@@@@;bcd=525140;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54599
DATA_CHS_1_1_COMPGEN(0x00925140, "t_script_action_base<27, t_script_hero_increase_attack>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BL@@@;bcd=525158;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54600
DATA_CHS_1_1_COMPGEN(0x00925158, "t_script_action<27>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BL@@@;vft=4f7184;col=5251b0;td=5cac18;chd=5251a0;offset=0;cdOffset=0;validated-hierarchy; map:54601
DATA_CHS_1_1_COMPGEN(0x00925170, "t_script_action<27>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BL@@@;vft=4f7184;col=5251b0;td=5cac18;chd=5251a0;offset=0;cdOffset=0;validated-hierarchy; map:54602
DATA_CHS_1_1_COMPGEN(0x009251a0, "t_script_action<27>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BL@@@;vft=4f7184;col=5251b0;td=5cac18;chd=5251a0;offset=0;cdOffset=0;validated-hierarchy; map:54603
DATA_CHS_1_1_COMPGEN(0x009251b0, "const t_script_action<27>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54604
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<27, t_script_hero_increase_attack>::`RTTI Base Class Array'")

// name:A; map symbol; map:54605
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<27, t_script_hero_increase_attack>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54606
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<27, t_script_hero_increase_attack>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54607
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_attack::`RTTI Base Class Array'")

// name:A; map symbol; map:54608
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_attack::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54609
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_attack::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BP@@@;bcd=5251c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54610
DATA_CHS_1_1_COMPGEN(0x009251c8, "t_script_action_factory<31>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BP@@@;vft=4f71bc;col=525200;td=5cac40;chd=5251f0;offset=0;cdOffset=0;validated-hierarchy; map:54611
DATA_CHS_1_1_COMPGEN(0x009251e0, "t_script_action_factory<31>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BP@@@;vft=4f71bc;col=525200;td=5cac40;chd=5251f0;offset=0;cdOffset=0;validated-hierarchy; map:54612
DATA_CHS_1_1_COMPGEN(0x009251f0, "t_script_action_factory<31>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BP@@@;vft=4f71bc;col=525200;td=5cac40;chd=5251f0;offset=0;cdOffset=0;validated-hierarchy; map:54613
DATA_CHS_1_1_COMPGEN(0x00925200, "const t_script_action_factory<31>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BP@Vt_script_hero_increase_attack@@@@;bcd=525218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54614
DATA_CHS_1_1_COMPGEN(0x00925218, "t_script_action_base<31, t_script_hero_increase_attack>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BP@@@;bcd=525230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54615
DATA_CHS_1_1_COMPGEN(0x00925230, "t_script_action<31>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BP@@@;vft=4f71c4;col=525288;td=5cacc0;chd=525278;offset=0;cdOffset=0;validated-hierarchy; map:54616
DATA_CHS_1_1_COMPGEN(0x00925248, "t_script_action<31>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BP@@@;vft=4f71c4;col=525288;td=5cacc0;chd=525278;offset=0;cdOffset=0;validated-hierarchy; map:54617
DATA_CHS_1_1_COMPGEN(0x00925278, "t_script_action<31>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BP@@@;vft=4f71c4;col=525288;td=5cacc0;chd=525278;offset=0;cdOffset=0;validated-hierarchy; map:54618
DATA_CHS_1_1_COMPGEN(0x00925288, "const t_script_action<31>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54619
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<31, t_script_hero_increase_attack>::`RTTI Base Class Array'")

// name:A; map symbol; map:54620
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<31, t_script_hero_increase_attack>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54621
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<31, t_script_hero_increase_attack>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CA@@@;bcd=5252a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54622
DATA_CHS_1_1_COMPGEN(0x009252a0, "t_script_action_factory<32>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CA@@@;vft=4f71fc;col=5252d8;td=5cace8;chd=5252c8;offset=0;cdOffset=0;validated-hierarchy; map:54623
DATA_CHS_1_1_COMPGEN(0x009252b8, "t_script_action_factory<32>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CA@@@;vft=4f71fc;col=5252d8;td=5cace8;chd=5252c8;offset=0;cdOffset=0;validated-hierarchy; map:54624
DATA_CHS_1_1_COMPGEN(0x009252c8, "t_script_action_factory<32>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CA@@@;vft=4f71fc;col=5252d8;td=5cace8;chd=5252c8;offset=0;cdOffset=0;validated-hierarchy; map:54625
DATA_CHS_1_1_COMPGEN(0x009252d8, "const t_script_action_factory<32>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_increase_max_spell_points@@;bcd=5252f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54626
DATA_CHS_1_1_COMPGEN(0x009252f0, "t_script_hero_increase_max_spell_points::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CA@Vt_script_hero_increase_max_spell_points@@@@;bcd=525308;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54627
DATA_CHS_1_1_COMPGEN(0x00925308, "t_script_action_base<32, t_script_hero_increase_max_spell_points>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CA@@@;bcd=525320;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54628
DATA_CHS_1_1_COMPGEN(0x00925320, "t_script_action<32>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CA@@@;vft=4f7204;col=525370;td=5cada8;chd=525360;offset=0;cdOffset=0;validated-hierarchy; map:54629
DATA_CHS_1_1_COMPGEN(0x00925338, "t_script_action<32>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CA@@@;vft=4f7204;col=525370;td=5cada8;chd=525360;offset=0;cdOffset=0;validated-hierarchy; map:54630
DATA_CHS_1_1_COMPGEN(0x00925360, "t_script_action<32>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CA@@@;vft=4f7204;col=525370;td=5cada8;chd=525360;offset=0;cdOffset=0;validated-hierarchy; map:54631
DATA_CHS_1_1_COMPGEN(0x00925370, "const t_script_action<32>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54632
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<32, t_script_hero_increase_max_spell_points>::`RTTI Base Class Array'")

// name:A; map symbol; map:54633
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<32, t_script_hero_increase_max_spell_points>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54634
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<32, t_script_hero_increase_max_spell_points>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_max_spell_points::`RTTI Base Class Array'")

// name:A; map symbol; map:54636
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_max_spell_points::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54637
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_max_spell_points::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CE@@@;bcd=525388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54638
DATA_CHS_1_1_COMPGEN(0x00925388, "t_script_action_factory<36>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CE@@@;vft=4f723c;col=5253c0;td=5cadd0;chd=5253b0;offset=0;cdOffset=0;validated-hierarchy; map:54639
DATA_CHS_1_1_COMPGEN(0x009253a0, "t_script_action_factory<36>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CE@@@;vft=4f723c;col=5253c0;td=5cadd0;chd=5253b0;offset=0;cdOffset=0;validated-hierarchy; map:54640
DATA_CHS_1_1_COMPGEN(0x009253b0, "t_script_action_factory<36>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CE@@@;vft=4f723c;col=5253c0;td=5cadd0;chd=5253b0;offset=0;cdOffset=0;validated-hierarchy; map:54641
DATA_CHS_1_1_COMPGEN(0x009253c0, "const t_script_action_factory<36>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_increase_speed@@;bcd=5253d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54642
DATA_CHS_1_1_COMPGEN(0x009253d8, "t_script_hero_increase_speed::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CE@Vt_script_hero_increase_speed@@@@;bcd=5253f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54643
DATA_CHS_1_1_COMPGEN(0x009253f0, "t_script_action_base<36, t_script_hero_increase_speed>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CE@@@;bcd=525408;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54644
DATA_CHS_1_1_COMPGEN(0x00925408, "t_script_action<36>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CE@@@;vft=4f7244;col=525458;td=5cae80;chd=525448;offset=0;cdOffset=0;validated-hierarchy; map:54645
DATA_CHS_1_1_COMPGEN(0x00925420, "t_script_action<36>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CE@@@;vft=4f7244;col=525458;td=5cae80;chd=525448;offset=0;cdOffset=0;validated-hierarchy; map:54646
DATA_CHS_1_1_COMPGEN(0x00925448, "t_script_action<36>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CE@@@;vft=4f7244;col=525458;td=5cae80;chd=525448;offset=0;cdOffset=0;validated-hierarchy; map:54647
DATA_CHS_1_1_COMPGEN(0x00925458, "const t_script_action<36>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54648
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<36, t_script_hero_increase_speed>::`RTTI Base Class Array'")

// name:A; map symbol; map:54649
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<36, t_script_hero_increase_speed>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54650
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<36, t_script_hero_increase_speed>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54651
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_speed::`RTTI Base Class Array'")

// name:A; map symbol; map:54652
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_increase_speed::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54653
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_increase_speed::`RTTI Complete Object Locator'")

// === .data (33 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$08@@;td=5ca798;validated-header; map:59094
DATA_CHS_1_1_COMPGEN(0x009ca798, "t_script_action_factory<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_adjust_hero_attribute@@;td=5ca7c8;validated-header; map:59095
DATA_CHS_1_1_COMPGEN(0x009ca7c8, "t_script_adjust_hero_attribute `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_adjust_hero_attack@@;td=5ca7f8;validated-header; map:59096
DATA_CHS_1_1_COMPGEN(0x009ca7f8, "t_script_adjust_hero_attack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_decrease_attack@@;td=5ca828;validated-header; map:59097
DATA_CHS_1_1_COMPGEN(0x009ca828, "t_script_hero_decrease_attack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$08Vt_script_hero_decrease_attack@@@@;td=5ca858;validated-header; map:59098
DATA_CHS_1_1_COMPGEN(0x009ca858, "t_script_action_base<9, t_script_hero_decrease_attack> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$08@@;td=5ca8a8;validated-header; map:59099
DATA_CHS_1_1_COMPGEN(0x009ca8a8, "t_script_action<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0L@@@;td=5ca8d0;validated-header; map:59100
DATA_CHS_1_1_COMPGEN(0x009ca8d0, "t_script_action_factory<11> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_decrease_defense@@;td=5ca900;validated-header; map:59101
DATA_CHS_1_1_COMPGEN(0x009ca900, "t_script_hero_decrease_defense `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0L@Vt_script_hero_decrease_defense@@@@;td=5ca930;validated-header; map:59102
DATA_CHS_1_1_COMPGEN(0x009ca930, "t_script_action_base<11, t_script_hero_decrease_defense> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0L@@@;td=5ca980;validated-header; map:59103
DATA_CHS_1_1_COMPGEN(0x009ca980, "t_script_action<11> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0M@@@;td=5ca9a8;validated-header; map:59104
DATA_CHS_1_1_COMPGEN(0x009ca9a8, "t_script_action_factory<12> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_decrease_max_spell_points@@;td=5ca9d8;validated-header; map:59105
DATA_CHS_1_1_COMPGEN(0x009ca9d8, "t_script_hero_decrease_max_spell_points `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0M@Vt_script_hero_decrease_max_spell_points@@@@;td=5caa10;validated-header; map:59106
DATA_CHS_1_1_COMPGEN(0x009caa10, "t_script_action_base<12, t_script_hero_decrease_max_spell_points> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0M@@@;td=5caa68;validated-header; map:59107
DATA_CHS_1_1_COMPGEN(0x009caa68, "t_script_action<12> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0P@@@;td=5caa90;validated-header; map:59108
DATA_CHS_1_1_COMPGEN(0x009caa90, "t_script_action_factory<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_decrease_speed@@;td=5caac0;validated-header; map:59109
DATA_CHS_1_1_COMPGEN(0x009caac0, "t_script_hero_decrease_speed `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0P@Vt_script_hero_decrease_speed@@@@;td=5caaf0;validated-header; map:59110
DATA_CHS_1_1_COMPGEN(0x009caaf0, "t_script_action_base<15, t_script_hero_decrease_speed> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0P@@@;td=5cab40;validated-header; map:59111
DATA_CHS_1_1_COMPGEN(0x009cab40, "t_script_action<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BL@@@;td=5cab68;validated-header; map:59112
DATA_CHS_1_1_COMPGEN(0x009cab68, "t_script_action_factory<27> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_increase_attack@@;td=5cab98;validated-header; map:59113
DATA_CHS_1_1_COMPGEN(0x009cab98, "t_script_hero_increase_attack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BL@Vt_script_hero_increase_attack@@@@;td=5cabc8;validated-header; map:59114
DATA_CHS_1_1_COMPGEN(0x009cabc8, "t_script_action_base<27, t_script_hero_increase_attack> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BL@@@;td=5cac18;validated-header; map:59115
DATA_CHS_1_1_COMPGEN(0x009cac18, "t_script_action<27> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BP@@@;td=5cac40;validated-header; map:59116
DATA_CHS_1_1_COMPGEN(0x009cac40, "t_script_action_factory<31> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BP@Vt_script_hero_increase_attack@@@@;td=5cac70;validated-header; map:59117
DATA_CHS_1_1_COMPGEN(0x009cac70, "t_script_action_base<31, t_script_hero_increase_attack> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BP@@@;td=5cacc0;validated-header; map:59118
DATA_CHS_1_1_COMPGEN(0x009cacc0, "t_script_action<31> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CA@@@;td=5cace8;validated-header; map:59119
DATA_CHS_1_1_COMPGEN(0x009cace8, "t_script_action_factory<32> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_increase_max_spell_points@@;td=5cad18;validated-header; map:59120
DATA_CHS_1_1_COMPGEN(0x009cad18, "t_script_hero_increase_max_spell_points `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CA@Vt_script_hero_increase_max_spell_points@@@@;td=5cad50;validated-header; map:59121
DATA_CHS_1_1_COMPGEN(0x009cad50, "t_script_action_base<32, t_script_hero_increase_max_spell_points> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CA@@@;td=5cada8;validated-header; map:59122
DATA_CHS_1_1_COMPGEN(0x009cada8, "t_script_action<32> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CE@@@;td=5cadd0;validated-header; map:59123
DATA_CHS_1_1_COMPGEN(0x009cadd0, "t_script_action_factory<36> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_increase_speed@@;td=5cae00;validated-header; map:59124
DATA_CHS_1_1_COMPGEN(0x009cae00, "t_script_hero_increase_speed `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CE@Vt_script_hero_increase_speed@@@@;td=5cae30;validated-header; map:59125
DATA_CHS_1_1_COMPGEN(0x009cae30, "t_script_action_base<36, t_script_hero_increase_speed> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CE@@@;td=5cae80;validated-header; map:59126
DATA_CHS_1_1_COMPGEN(0x009cae80, "t_script_action<36> `RTTI Type Descriptor'")
