// script_adjust_cur_spell_points.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 62/152 (A:59 B:3 C:0); unaccounted 90; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (85 symbols) ===

// confidence:A; read; slot 1 of t_script_action<26>: add_spell_points(+adjustment) if the applied flag a0b7c0 is set; map:33743
VA_CHS_1_1(0x0079b480, 0x19)
void t_script_increase_cur_spell_points::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<26>: sets flag a0b7c0, adds +0xc to the hero's current points, clamps to the maximum, stores +0x73c; map:33744
VA_CHS_1_1(0x0079b4a0, 0x42)
void t_script_increase_cur_spell_points::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<8>: add_spell_points of the negated adjustment if a0b7c0 is set; map:33745
VA_CHS_1_1(0x0079b4f0, 0x1b)
void t_script_decrease_cur_spell_points::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<8>: subtracts +0xc from the current points, clamps at 0, stores hero +0x73c; map:33746
VA_CHS_1_1(0x0079b510, 0x38)
void t_script_decrease_cur_spell_points::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63195; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079b550, 0x70, STATIC_INIT_DISPATCH, script_adjust_cur_spell_points)

// name:C; dyninit; see ledger; map:63197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<8,t_script_decrease_cur_spell_points>::k_factory")

// name:C; dyninit; see ledger; map:63198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<26,t_script_increase_cur_spell_points>::k_factory")

// name:A; map symbol; map:33747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::get_adjustment() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:33748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<8,t_script_decrease_cur_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33749
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<26,t_script_increase_cur_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<26,t_script_increase_cur_spell_points>::k_factory")

// name:A; dyninit; see ledger; map:33751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<8,t_script_decrease_cur_spell_points>::k_factory")

// name:A; map symbol; map:33752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<8>::~t_script_action_factory<8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<26>::~t_script_action_factory<26>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(8), then stores vftable t_script_action_factory<8>; map:33754
VA_CHS_1_1(0x0079b600, 0x14)
t_script_action_factory<8>::t_script_action_factory<8>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33755
VA_CHS_1_1(0x0079b620, 0x3d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<8>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<8>::t_script_action<8>()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_hero_adjustment_action<ushort>: reads a 4 byte target to +8 and a 2 byte amount to +0xc; map:33757
VA_CHS_1_1(0x0079b660, 0x7f)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_hero_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the same vftable: reads a 1 byte target, refuses more than 9, then a 2 byte amount; map:33759
VA_CHS_1_1(0x0079b6e0, 0x94)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_hero_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11: t_abstract_script_action::write, then 4 byte target and 2 byte amount through streambuf slot +0x1c; map:33761
VA_CHS_1_1(0x0079b780, 0x86)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_hero_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned short>::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned short>::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned short>::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned short>::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned short>::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<8>: news 0x10, copies +8 and +0xc, stores vftable t_script_action<8>, returns a counted pointer: clone; map:33768
VA_CHS_1_1(0x0079b810, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<8, t_script_decrease_cur_spell_points>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<8, t_script_decrease_cur_spell_points>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<8>::t_script_action<8>(t_script_action<8> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33771
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<8>")

// name:A; map symbol; map:33772
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<8>")

// name:A; map symbol; map:33773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<8, t_script_decrease_cur_spell_points>::t_script_action_base<8, t_script_decrease_cur_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<8, t_script_decrease_cur_spell_points>::t_script_action_base<8, t_script_decrease_cur_spell_points>(
    t_script_action_base<8, t_script_decrease_cur_spell_points> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<8>::~t_script_action<8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<8, t_script_decrease_cur_spell_points>::~t_script_action_base<8, t_script_decrease_cur_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<8, t_script_decrease_cur_spell_points>")

// name:A; map symbol; map:33778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<8, t_script_decrease_cur_spell_points>")

// name:A; map symbol; map:33779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_cur_spell_points::t_script_decrease_cur_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_cur_spell_points::~t_script_decrease_cur_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_cur_spell_points::t_script_decrease_cur_spell_points(
    t_script_decrease_cur_spell_points const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_decrease_cur_spell_points)

// name:A; map symbol; map:33783
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_decrease_cur_spell_points)

// name:A; map symbol; map:33784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned short>::t_script_hero_adjustment_action<unsigned short>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned short>::~t_script_hero_adjustment_action<unsigned short>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned short>::t_script_hero_adjustment_action<unsigned short>(
    t_script_hero_adjustment_action<unsigned short> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned short>")

// name:A; map symbol; map:33788
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned short>")

// name:A; map symbol; map:33789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::~t_script_simple_adjustment_action<t_script_hero_target, unsigned short>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::t_script_simple_adjustment_action<t_script_hero_target, unsigned short>(
    t_script_simple_adjustment_action<t_script_hero_target, unsigned short> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_hero_target>::~t_script_targeted_action<t_script_hero_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33792
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short>")

// name:A; map symbol; map:33793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short>")

// confidence:A; read; copy constructor (ret 4): count 0, vftable t_abstract_script_action, then vftable t_script_targeted_action<t_script_hero_target> and copies the target +8; map:33794
VA_CHS_1_1(0x0079c0c0, 0x22)
t_script_targeted_action<t_script_hero_target>::t_script_targeted_action<t_script_hero_target>(
    t_script_targeted_action<t_script_hero_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_action<t_script_hero_target>")

// name:A; map symbol; map:33796
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_action<t_script_hero_target>")

// confidence:A; read; ret 4, ignores the source, zeroes the count and leaves vftable t_abstract_script_action: its copy constructor, called by 15 clones; map:33797
VA_CHS_1_1(0x0079c250, 0x12)
t_abstract_script_action::t_abstract_script_action(t_abstract_script_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_target t_script_targeted_action<t_script_hero_target>::get_target() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_target get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_hero_target& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_script_hero_target const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::t_script_simple_adjustment_action<t_script_hero_target, unsigned short>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_read_script_target_from_map_helper<t_script_hero_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_hero_target& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_hero_target>::t_script_targeted_action<t_script_hero_target>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(26), then stores vftable t_script_action_factory<26>; map:33805
VA_CHS_1_1(0x0079b870, 0x14)
t_script_action_factory<26>::t_script_action_factory<26>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33806
VA_CHS_1_1(0x0079b890, 0x3d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<26>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<26>::t_script_action<26>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<26>: clone, stores vftable t_script_action<26>; map:33808
VA_CHS_1_1(0x0079b8d0, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<26, t_script_increase_cur_spell_points>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<26, t_script_increase_cur_spell_points>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<26>::t_script_action<26>(t_script_action<26> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33811
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<26>")

// name:A; map symbol; map:33812
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<26>")

// name:A; map symbol; map:33813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<26, t_script_increase_cur_spell_points>::t_script_action_base<26, t_script_increase_cur_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<26, t_script_increase_cur_spell_points>::t_script_action_base<26, t_script_increase_cur_spell_points>(
    t_script_action_base<26, t_script_increase_cur_spell_points> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<26>::~t_script_action<26>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<26, t_script_increase_cur_spell_points>::~t_script_action_base<26, t_script_increase_cur_spell_points>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33817
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<26, t_script_increase_cur_spell_points>")

// name:A; map symbol; map:33818
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<26, t_script_increase_cur_spell_points>")

// name:A; map symbol; map:33819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_spell_points::t_script_increase_cur_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_spell_points::~t_script_increase_cur_spell_points()
{
    // Body unavailable.
}

// name:A; map symbol; map:33821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_spell_points::t_script_increase_cur_spell_points(
    t_script_increase_cur_spell_points const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33822
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_cur_spell_points)

// name:A; map symbol; map:33823
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_cur_spell_points)

// name:A; map symbol; map:33824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_script_hero_target& arg_1
)
{
    // Body unavailable.
}

// === .rdata (11 symbols) ===

// confidence:A; rtti-name; map:45275
DATA_CHS_1_1_COMPGEN(0x008f6f54, "const t_script_action_factory<8>::`vftable'")

// confidence:A; rtti-name; map:45276
DATA_CHS_1_1_COMPGEN(0x008f6f5c, "const t_script_action<8>::`vftable'")

// name:A; map symbol; map:45277
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<8, t_script_decrease_cur_spell_points>::`vftable'")

// name:A; map symbol; map:45278
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_cur_spell_points::`vftable'")

// confidence:A; rtti-name; map:45279
DATA_CHS_1_1_COMPGEN(0x008f7084, "const t_script_hero_adjustment_action<unsigned short>::`vftable'")

// name:A; map symbol; map:45280
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::`vftable'")

// confidence:A; rtti-name; map:45281
DATA_CHS_1_1_COMPGEN(0x008f6f94, "const t_script_targeted_action<t_script_hero_target>::`vftable'")

// confidence:A; rtti-name; map:45282
DATA_CHS_1_1_COMPGEN(0x008f6ffc, "const t_script_action_factory<26>::`vftable'")

// confidence:A; rtti-name; map:45283
DATA_CHS_1_1_COMPGEN(0x008f7004, "const t_script_action<26>::`vftable'")

// name:A; map symbol; map:45284
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<26, t_script_increase_cur_spell_points>::`vftable'")

// name:A; map symbol; map:45285
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_cur_spell_points::`vftable'")

// === .rdata$r (44 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$07@@;bcd=524a38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54478
DATA_CHS_1_1_COMPGEN(0x00924a38, "t_script_action_factory<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$07@@;vft=4f6f54;col=524a70;td=5ca508;chd=524a60;offset=0;cdOffset=0;validated-hierarchy; map:54479
DATA_CHS_1_1_COMPGEN(0x00924a50, "t_script_action_factory<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$07@@;vft=4f6f54;col=524a70;td=5ca508;chd=524a60;offset=0;cdOffset=0;validated-hierarchy; map:54480
DATA_CHS_1_1_COMPGEN(0x00924a60, "t_script_action_factory<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$07@@;vft=4f6f54;col=524a70;td=5ca508;chd=524a60;offset=0;cdOffset=0;validated-hierarchy; map:54481
DATA_CHS_1_1_COMPGEN(0x00924a70, "const t_script_action_factory<8>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_action@W4t_script_hero_target@@@@;bcd=524a88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54482
DATA_CHS_1_1_COMPGEN(0x00924a88, "t_script_targeted_action<t_script_hero_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@G@@;bcd=524aa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54483
DATA_CHS_1_1_COMPGEN(0x00924aa0, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_hero_adjustment_action@G@@;bcd=524ab8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54484
DATA_CHS_1_1_COMPGEN(0x00924ab8, "t_script_hero_adjustment_action<unsigned short>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_decrease_cur_spell_points@@;bcd=524ad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54485
DATA_CHS_1_1_COMPGEN(0x00924ad0, "t_script_decrease_cur_spell_points::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$07Vt_script_decrease_cur_spell_points@@@@;bcd=524ae8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54486
DATA_CHS_1_1_COMPGEN(0x00924ae8, "t_script_action_base<8, t_script_decrease_cur_spell_points>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$07@@;bcd=524b00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54487
DATA_CHS_1_1_COMPGEN(0x00924b00, "t_script_action<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$07@@;vft=4f6f5c;col=524b50;td=5ca690;chd=524b40;offset=0;cdOffset=0;validated-hierarchy; map:54488
DATA_CHS_1_1_COMPGEN(0x00924b18, "t_script_action<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$07@@;vft=4f6f5c;col=524b50;td=5ca690;chd=524b40;offset=0;cdOffset=0;validated-hierarchy; map:54489
DATA_CHS_1_1_COMPGEN(0x00924b40, "t_script_action<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$07@@;vft=4f6f5c;col=524b50;td=5ca690;chd=524b40;offset=0;cdOffset=0;validated-hierarchy; map:54490
DATA_CHS_1_1_COMPGEN(0x00924b50, "const t_script_action<8>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54491
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<8, t_script_decrease_cur_spell_points>::`RTTI Base Class Array'")

// name:A; map symbol; map:54492
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<8, t_script_decrease_cur_spell_points>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54493
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<8, t_script_decrease_cur_spell_points>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54494
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_cur_spell_points::`RTTI Base Class Array'")

// name:A; map symbol; map:54495
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_cur_spell_points::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54496
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_cur_spell_points::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_hero_adjustment_action@G@@;vft=4f7084;col=524e08;td=5ca5d0;chd=524df8;offset=0;cdOffset=0;validated-hierarchy; map:54497
DATA_CHS_1_1_COMPGEN(0x00924de0, "t_script_hero_adjustment_action<unsigned short>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_hero_adjustment_action@G@@;vft=4f7084;col=524e08;td=5ca5d0;chd=524df8;offset=0;cdOffset=0;validated-hierarchy; map:54498
DATA_CHS_1_1_COMPGEN(0x00924df8, "t_script_hero_adjustment_action<unsigned short>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_hero_adjustment_action@G@@;vft=4f7084;col=524e08;td=5ca5d0;chd=524df8;offset=0;cdOffset=0;validated-hierarchy; map:54499
DATA_CHS_1_1_COMPGEN(0x00924e08, "const t_script_hero_adjustment_action<unsigned short>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54500
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::`RTTI Base Class Array'")

// name:A; map symbol; map:54501
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54502
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned short>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_hero_target@@@@;vft=4f6f94;col=524bc0;td=5ca538;chd=524bb0;offset=0;cdOffset=0;validated-hierarchy; map:54503
DATA_CHS_1_1_COMPGEN(0x00924ba0, "t_script_targeted_action<t_script_hero_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_hero_target@@@@;vft=4f6f94;col=524bc0;td=5ca538;chd=524bb0;offset=0;cdOffset=0;validated-hierarchy; map:54504
DATA_CHS_1_1_COMPGEN(0x00924bb0, "t_script_targeted_action<t_script_hero_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_hero_target@@@@;vft=4f6f94;col=524bc0;td=5ca538;chd=524bb0;offset=0;cdOffset=0;validated-hierarchy; map:54505
DATA_CHS_1_1_COMPGEN(0x00924bc0, "const t_script_targeted_action<t_script_hero_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BK@@@;bcd=524bd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54506
DATA_CHS_1_1_COMPGEN(0x00924bd8, "t_script_action_factory<26>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BK@@@;vft=4f6ffc;col=524c10;td=5ca6b8;chd=524c00;offset=0;cdOffset=0;validated-hierarchy; map:54507
DATA_CHS_1_1_COMPGEN(0x00924bf0, "t_script_action_factory<26>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BK@@@;vft=4f6ffc;col=524c10;td=5ca6b8;chd=524c00;offset=0;cdOffset=0;validated-hierarchy; map:54508
DATA_CHS_1_1_COMPGEN(0x00924c00, "t_script_action_factory<26>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BK@@@;vft=4f6ffc;col=524c10;td=5ca6b8;chd=524c00;offset=0;cdOffset=0;validated-hierarchy; map:54509
DATA_CHS_1_1_COMPGEN(0x00924c10, "const t_script_action_factory<26>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_cur_spell_points@@;bcd=524c28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54510
DATA_CHS_1_1_COMPGEN(0x00924c28, "t_script_increase_cur_spell_points::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BK@Vt_script_increase_cur_spell_points@@@@;bcd=524c40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54511
DATA_CHS_1_1_COMPGEN(0x00924c40, "t_script_action_base<26, t_script_increase_cur_spell_points>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BK@@@;bcd=524c58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54512
DATA_CHS_1_1_COMPGEN(0x00924c58, "t_script_action<26>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BK@@@;vft=4f7004;col=524ca8;td=5ca770;chd=524c98;offset=0;cdOffset=0;validated-hierarchy; map:54513
DATA_CHS_1_1_COMPGEN(0x00924c70, "t_script_action<26>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BK@@@;vft=4f7004;col=524ca8;td=5ca770;chd=524c98;offset=0;cdOffset=0;validated-hierarchy; map:54514
DATA_CHS_1_1_COMPGEN(0x00924c98, "t_script_action<26>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BK@@@;vft=4f7004;col=524ca8;td=5ca770;chd=524c98;offset=0;cdOffset=0;validated-hierarchy; map:54515
DATA_CHS_1_1_COMPGEN(0x00924ca8, "const t_script_action<26>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54516
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<26, t_script_increase_cur_spell_points>::`RTTI Base Class Array'")

// name:A; map symbol; map:54517
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<26, t_script_increase_cur_spell_points>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54518
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<26, t_script_increase_cur_spell_points>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54519
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_cur_spell_points::`RTTI Base Class Array'")

// name:A; map symbol; map:54520
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_cur_spell_points::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_cur_spell_points::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$07@@;td=5ca508;validated-header; map:59082
DATA_CHS_1_1_COMPGEN(0x009ca508, "t_script_action_factory<8> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_action@W4t_script_hero_target@@@@;td=5ca538;validated-header; map:59083
DATA_CHS_1_1_COMPGEN(0x009ca538, "t_script_targeted_action<t_script_hero_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@G@@;td=5ca580;validated-header; map:59084
DATA_CHS_1_1_COMPGEN(0x009ca580, "t_script_simple_adjustment_action<t_script_hero_target, unsigned short> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_hero_adjustment_action@G@@;td=5ca5d0;validated-header; map:59085
DATA_CHS_1_1_COMPGEN(0x009ca5d0, "t_script_hero_adjustment_action<unsigned short> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_decrease_cur_spell_points@@;td=5ca608;validated-header; map:59086
DATA_CHS_1_1_COMPGEN(0x009ca608, "t_script_decrease_cur_spell_points `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$07Vt_script_decrease_cur_spell_points@@@@;td=5ca640;validated-header; map:59087
DATA_CHS_1_1_COMPGEN(0x009ca640, "t_script_action_base<8, t_script_decrease_cur_spell_points> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$07@@;td=5ca690;validated-header; map:59088
DATA_CHS_1_1_COMPGEN(0x009ca690, "t_script_action<8> `RTTI Type Descriptor'")

// name:A; map symbol; map:59089
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_hero_adjustm...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BK@@@;td=5ca6b8;validated-header; map:59090
DATA_CHS_1_1_COMPGEN(0x009ca6b8, "t_script_action_factory<26> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_cur_spell_points@@;td=5ca6e8;validated-header; map:59091
DATA_CHS_1_1_COMPGEN(0x009ca6e8, "t_script_increase_cur_spell_points `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BK@Vt_script_increase_cur_spell_points@@@@;td=5ca720;validated-header; map:59092
DATA_CHS_1_1_COMPGEN(0x009ca720, "t_script_action_base<26, t_script_increase_cur_spell_points> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BK@@@;td=5ca770;validated-header; map:59093
DATA_CHS_1_1_COMPGEN(0x009ca770, "t_script_action<26> `RTTI Type Descriptor'")
