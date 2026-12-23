// script_creature_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 62/147 (A:59 B:3 C:0); unaccounted 85; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (80 symbols) ===

// confidence:A; read; slot 10 of actions 21 and 50: 1 byte target up to 2, 2 byte creature type below 0x43, 2 byte quantity; map:34737
VA_CHS_1_1(0x007a1f60, 0xda)
bool t_script_creature_action::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of actions 21 and 50: 4 byte target, 4 byte creature type from 0 to 0x42, 2 byte quantity; map:34738
VA_CHS_1_1(0x007a2040, 0xc4)
bool t_script_creature_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of actions 21 and 50: base write, target, creature type, 2 byte quantity; map:34739
VA_CHS_1_1(0x007a2110, 0xb0)
bool t_script_creature_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<21> (give creatures): t_creature_array::add, or a t_dialog_full_army if no stack can take them; map:34740
VA_CHS_1_1(0x007a21c0, 0x18b)
void t_script_give_creatures::do_action(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<50> (take creatures): lowers or replaces matching stacks and keeps the amount taken in a0b830; map:34741
VA_CHS_1_1(0x007a2350, 0x194)
void t_script_take_creatures::do_action(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<50>: add_creature with the negated amount taken a0b830; map:34742
VA_CHS_1_1(0x007a24f0, 0x1e)
void t_script_take_creatures::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<21>: add_creature(type, +quantity) if the army a0b834 is set; map:34743
VA_CHS_1_1(0x007a2510, 0x1f)
void t_script_give_creatures::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63125; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a2530, 0x70, STATIC_INIT_DISPATCH, script_creature_action)

// name:C; dyninit; see ledger; map:63127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<21,t_script_give_creatures>::k_factory")

// name:C; dyninit; see ledger; map:63128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<50,t_script_take_creatures>::k_factory")

// name:A; map symbol; map:34744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_script_creature_action::get_creature_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_creature_action::get_quantity() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_army_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_army_action: reads a 1 byte target and refuses 3 or more: read_from_map of the army target; shares its body with map 34409,34838; map:34747
VA_CHS_1_1(0x007a26e0, 0x58)
bool t_script_targeted_action<t_script_army_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_army_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34749
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<21,t_script_give_creatures>::k_factory")

// name:A; dyninit; see ledger; map:34750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<50,t_script_take_creatures>::k_factory")

// name:A; dyninit; see ledger; map:34751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<50,t_script_take_creatures>::k_factory")

// name:A; dyninit; see ledger; map:34752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<21,t_script_give_creatures>::k_factory")

// name:A; map symbol; map:34753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<21>::~t_script_action_factory<21>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<50>::~t_script_action_factory<50>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(21), then stores vftable t_script_action_factory<21>; map:34755
VA_CHS_1_1(0x007a25e0, 0x14)
t_script_action_factory<21>::t_script_action_factory<21>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34756
VA_CHS_1_1(0x007a2600, 0x44)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<21>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<21>::t_script_action<21>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_army_action: selects an army by target from context +0 and +0x20 (the hero context) and calls slot 12 do_action; map:34758
VA_CHS_1_1(0x007a2650, 0x24)
void t_script_army_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_target t_script_targeted_action<t_script_army_target>::get_target() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<21>: clone, stores vftable t_script_action<21>; map:34764
VA_CHS_1_1(0x007a2680, 0x5d)
t_counted_ptr<t_abstract_script_action> t_script_action_base<21, t_script_give_creatures>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<21, t_script_give_creatures>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<21>::t_script_action<21>(t_script_action<21> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34767
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<21>")

// name:A; map symbol; map:34768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<21>")

// name:A; map symbol; map:34769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<21, t_script_give_creatures>::t_script_action_base<21, t_script_give_creatures>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<21, t_script_give_creatures>::t_script_action_base<21, t_script_give_creatures>(
    t_script_action_base<21, t_script_give_creatures> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<21>::~t_script_action<21>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<21, t_script_give_creatures>::~t_script_action_base<21, t_script_give_creatures>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34773
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<21, t_script_give_creatures>")

// name:A; map symbol; map:34774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<21, t_script_give_creatures>")

// name:A; map symbol; map:34775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_creatures::t_script_give_creatures()
{
    // Body unavailable.
}

// name:A; map symbol; map:34776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creature_action::t_script_creature_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_creature_action)

// name:A; map symbol; map:34778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_creature_action)

// name:A; map symbol; map:34779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_action::t_script_army_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creature_action::~t_script_creature_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_action::~t_script_army_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_army_action)

// name:A; map symbol; map:34783
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_army_action)

// name:A; map symbol; map:34784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_army_target>::~t_script_targeted_action<t_script_army_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_army_target>::t_script_targeted_action<t_script_army_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_action<t_script_army_target>")

// name:A; map symbol; map:34787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_action<t_script_army_target>")

// name:A; map symbol; map:34788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_creatures::~t_script_give_creatures()
{
    // Body unavailable.
}

// name:A; map symbol; map:34789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_creatures::t_script_give_creatures(t_script_give_creatures const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34790
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_give_creatures)

// name:A; map symbol; map:34791
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_give_creatures)

// name:A; map symbol; map:34792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creature_action::t_script_creature_action(t_script_creature_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_action::t_script_army_action(t_script_army_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_army_target>::t_script_targeted_action<t_script_army_target>(
    t_script_targeted_action<t_script_army_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(50), then stores vftable t_script_action_factory<50>; map:34795
VA_CHS_1_1(0x007a2740, 0x14)
t_script_action_factory<50>::t_script_action_factory<50>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34796
VA_CHS_1_1(0x007a2760, 0x44)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<50>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<50>::t_script_action<50>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<50>: clone, stores vftable t_script_action<50>; map:34798
VA_CHS_1_1(0x007a27b0, 0x5d)
t_counted_ptr<t_abstract_script_action> t_script_action_base<50, t_script_take_creatures>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<50, t_script_take_creatures>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<50>::t_script_action<50>(t_script_action<50> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<50>")

// name:A; map symbol; map:34802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<50>")

// name:A; map symbol; map:34803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<50, t_script_take_creatures>::t_script_action_base<50, t_script_take_creatures>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<50, t_script_take_creatures>::t_script_action_base<50, t_script_take_creatures>(
    t_script_action_base<50, t_script_take_creatures> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<50>::~t_script_action<50>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<50, t_script_take_creatures>::~t_script_action_base<50, t_script_take_creatures>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<50, t_script_take_creatures>")

// name:A; map symbol; map:34808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<50, t_script_take_creatures>")

// name:A; map symbol; map:34809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_creatures::t_script_take_creatures()
{
    // Body unavailable.
}

// name:A; map symbol; map:34810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_creatures::~t_script_take_creatures()
{
    // Body unavailable.
}

// name:A; map symbol; map:34811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_creatures::t_script_take_creatures(t_script_take_creatures const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34812
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_take_creatures)

// name:A; map symbol; map:34813
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_take_creatures)

// === .rdata (11 symbols) ===

// confidence:A; rtti-name; map:45415
DATA_CHS_1_1_COMPGEN(0x008f7a4c, "const t_script_action_factory<21>::`vftable'")

// confidence:A; rtti-name; map:45416
DATA_CHS_1_1_COMPGEN(0x008f7a54, "const t_script_action<21>::`vftable'")

// name:A; map symbol; map:45417
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<21, t_script_give_creatures>::`vftable'")

// name:A; map symbol; map:45418
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_creatures::`vftable'")

// name:A; map symbol; map:45419
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_creature_action::`vftable'")

// confidence:A; rtti-name; map:45420
DATA_CHS_1_1_COMPGEN(0x008f7a8c, "const t_script_army_action::`vftable'")

// confidence:A; rtti-name; map:45421
DATA_CHS_1_1_COMPGEN(0x008f800c, "const t_script_targeted_action<t_script_army_target>::`vftable'")

// confidence:A; rtti-name; map:45422
DATA_CHS_1_1_COMPGEN(0x008f7ac4, "const t_script_action_factory<50>::`vftable'")

// confidence:A; rtti-name; map:45423
DATA_CHS_1_1_COMPGEN(0x008f7acc, "const t_script_action<50>::`vftable'")

// name:A; map symbol; map:45424
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<50, t_script_take_creatures>::`vftable'")

// name:A; map symbol; map:45425
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_creatures::`vftable'")

// === .rdata$r (44 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BF@@@;bcd=526ae8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55038
DATA_CHS_1_1_COMPGEN(0x00926ae8, "t_script_action_factory<21>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BF@@@;vft=4f7a4c;col=526b20;td=5cc380;chd=526b10;offset=0;cdOffset=0;validated-hierarchy; map:55039
DATA_CHS_1_1_COMPGEN(0x00926b00, "t_script_action_factory<21>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BF@@@;vft=4f7a4c;col=526b20;td=5cc380;chd=526b10;offset=0;cdOffset=0;validated-hierarchy; map:55040
DATA_CHS_1_1_COMPGEN(0x00926b10, "t_script_action_factory<21>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BF@@@;vft=4f7a4c;col=526b20;td=5cc380;chd=526b10;offset=0;cdOffset=0;validated-hierarchy; map:55041
DATA_CHS_1_1_COMPGEN(0x00926b20, "const t_script_action_factory<21>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_action@W4t_script_army_target@@@@;bcd=526b38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55042
DATA_CHS_1_1_COMPGEN(0x00926b38, "t_script_targeted_action<t_script_army_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_army_action@@;bcd=526b50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55043
DATA_CHS_1_1_COMPGEN(0x00926b50, "t_script_army_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_creature_action@@;bcd=526b68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55044
DATA_CHS_1_1_COMPGEN(0x00926b68, "t_script_creature_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_give_creatures@@;bcd=526b80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55045
DATA_CHS_1_1_COMPGEN(0x00926b80, "t_script_give_creatures::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BF@Vt_script_give_creatures@@@@;bcd=526b98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55046
DATA_CHS_1_1_COMPGEN(0x00926b98, "t_script_action_base<21, t_script_give_creatures>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BF@@@;bcd=526bb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55047
DATA_CHS_1_1_COMPGEN(0x00926bb0, "t_script_action<21>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BF@@@;vft=4f7a54;col=526c00;td=5cc4b8;chd=526bf0;offset=0;cdOffset=0;validated-hierarchy; map:55048
DATA_CHS_1_1_COMPGEN(0x00926bc8, "t_script_action<21>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BF@@@;vft=4f7a54;col=526c00;td=5cc4b8;chd=526bf0;offset=0;cdOffset=0;validated-hierarchy; map:55049
DATA_CHS_1_1_COMPGEN(0x00926bf0, "t_script_action<21>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BF@@@;vft=4f7a54;col=526c00;td=5cc4b8;chd=526bf0;offset=0;cdOffset=0;validated-hierarchy; map:55050
DATA_CHS_1_1_COMPGEN(0x00926c00, "const t_script_action<21>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<21, t_script_give_creatures>::`RTTI Base Class Array'")

// name:A; map symbol; map:55052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<21, t_script_give_creatures>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<21, t_script_give_creatures>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_creatures::`RTTI Base Class Array'")

// name:A; map symbol; map:55055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_creatures::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_creatures::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55057
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_creature_action::`RTTI Base Class Array'")

// name:A; map symbol; map:55058
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_creature_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55059
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_creature_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_army_action@@;vft=4f7a8c;col=526c40;td=5cc3f8;chd=526c30;offset=0;cdOffset=0;validated-hierarchy; map:55060
DATA_CHS_1_1_COMPGEN(0x00926c18, "t_script_army_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_army_action@@;vft=4f7a8c;col=526c40;td=5cc3f8;chd=526c30;offset=0;cdOffset=0;validated-hierarchy; map:55061
DATA_CHS_1_1_COMPGEN(0x00926c30, "t_script_army_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_army_action@@;vft=4f7a8c;col=526c40;td=5cc3f8;chd=526c30;offset=0;cdOffset=0;validated-hierarchy; map:55062
DATA_CHS_1_1_COMPGEN(0x00926c40, "const t_script_army_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_army_target@@@@;vft=4f800c;col=527bd0;td=5cc3b0;chd=527bc0;offset=0;cdOffset=0;validated-hierarchy; map:55063
DATA_CHS_1_1_COMPGEN(0x00927bb0, "t_script_targeted_action<t_script_army_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_army_target@@@@;vft=4f800c;col=527bd0;td=5cc3b0;chd=527bc0;offset=0;cdOffset=0;validated-hierarchy; map:55064
DATA_CHS_1_1_COMPGEN(0x00927bc0, "t_script_targeted_action<t_script_army_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_army_target@@@@;vft=4f800c;col=527bd0;td=5cc3b0;chd=527bc0;offset=0;cdOffset=0;validated-hierarchy; map:55065
DATA_CHS_1_1_COMPGEN(0x00927bd0, "const t_script_targeted_action<t_script_army_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DC@@@;bcd=526c58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55066
DATA_CHS_1_1_COMPGEN(0x00926c58, "t_script_action_factory<50>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DC@@@;vft=4f7ac4;col=526c90;td=5cc4e0;chd=526c80;offset=0;cdOffset=0;validated-hierarchy; map:55067
DATA_CHS_1_1_COMPGEN(0x00926c70, "t_script_action_factory<50>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DC@@@;vft=4f7ac4;col=526c90;td=5cc4e0;chd=526c80;offset=0;cdOffset=0;validated-hierarchy; map:55068
DATA_CHS_1_1_COMPGEN(0x00926c80, "t_script_action_factory<50>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DC@@@;vft=4f7ac4;col=526c90;td=5cc4e0;chd=526c80;offset=0;cdOffset=0;validated-hierarchy; map:55069
DATA_CHS_1_1_COMPGEN(0x00926c90, "const t_script_action_factory<50>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_take_creatures@@;bcd=526ca8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55070
DATA_CHS_1_1_COMPGEN(0x00926ca8, "t_script_take_creatures::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DC@Vt_script_take_creatures@@@@;bcd=526cc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55071
DATA_CHS_1_1_COMPGEN(0x00926cc0, "t_script_action_base<50, t_script_take_creatures>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DC@@@;bcd=526cd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55072
DATA_CHS_1_1_COMPGEN(0x00926cd8, "t_script_action<50>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DC@@@;vft=4f7acc;col=526d28;td=5cc580;chd=526d18;offset=0;cdOffset=0;validated-hierarchy; map:55073
DATA_CHS_1_1_COMPGEN(0x00926cf0, "t_script_action<50>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DC@@@;vft=4f7acc;col=526d28;td=5cc580;chd=526d18;offset=0;cdOffset=0;validated-hierarchy; map:55074
DATA_CHS_1_1_COMPGEN(0x00926d18, "t_script_action<50>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DC@@@;vft=4f7acc;col=526d28;td=5cc580;chd=526d18;offset=0;cdOffset=0;validated-hierarchy; map:55075
DATA_CHS_1_1_COMPGEN(0x00926d28, "const t_script_action<50>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<50, t_script_take_creatures>::`RTTI Base Class Array'")

// name:A; map symbol; map:55077
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<50, t_script_take_creatures>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55078
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<50, t_script_take_creatures>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55079
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_creatures::`RTTI Base Class Array'")

// name:A; map symbol; map:55080
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_creatures::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55081
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_creatures::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BF@@@;td=5cc380;validated-header; map:59234
DATA_CHS_1_1_COMPGEN(0x009cc380, "t_script_action_factory<21> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_action@W4t_script_army_target@@@@;td=5cc3b0;validated-header; map:59235
DATA_CHS_1_1_COMPGEN(0x009cc3b0, "t_script_targeted_action<t_script_army_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_army_action@@;td=5cc3f8;validated-header; map:59236
DATA_CHS_1_1_COMPGEN(0x009cc3f8, "t_script_army_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_creature_action@@;td=5cc420;validated-header; map:59237
DATA_CHS_1_1_COMPGEN(0x009cc420, "t_script_creature_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_give_creatures@@;td=5cc448;validated-header; map:59238
DATA_CHS_1_1_COMPGEN(0x009cc448, "t_script_give_creatures `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BF@Vt_script_give_creatures@@@@;td=5cc470;validated-header; map:59239
DATA_CHS_1_1_COMPGEN(0x009cc470, "t_script_action_base<21, t_script_give_creatures> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BF@@@;td=5cc4b8;validated-header; map:59240
DATA_CHS_1_1_COMPGEN(0x009cc4b8, "t_script_action<21> `RTTI Type Descriptor'")

// name:A; map symbol; map:59241
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_army_action....")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DC@@@;td=5cc4e0;validated-header; map:59242
DATA_CHS_1_1_COMPGEN(0x009cc4e0, "t_script_action_factory<50> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_take_creatures@@;td=5cc510;validated-header; map:59243
DATA_CHS_1_1_COMPGEN(0x009cc510, "t_script_take_creatures `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DC@Vt_script_take_creatures@@@@;td=5cc538;validated-header; map:59244
DATA_CHS_1_1_COMPGEN(0x009cc538, "t_script_action_base<50, t_script_take_creatures> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DC@@@;td=5cc580;validated-header; map:59245
DATA_CHS_1_1_COMPGEN(0x009cc580, "t_script_action<50> `RTTI Type Descriptor'")
