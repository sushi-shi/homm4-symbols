// script_adjust_luck_or_morale.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 106/256 (A:101 B:5 C:0); unaccounted 150; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (135 symbols) ===

// confidence:A; read; slot 10 of the luck and morale actions: 1 byte target up to 3, 1 byte amount times the sign at +0x14; map:34017
VA_CHS_1_1(0x0079c7f0, 0x9d)
bool t_script_adjust_attribute::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the luck and morale actions: add_luck or add_morale(+0xc) by the stat type at +0x10; map:34018
VA_CHS_1_1(0x0079c890, 0x30)
void t_script_adjust_attribute::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13: adds +0xc to the stack's stat array at +0x10 [type], flag a0b7d0: make_adjustment(t_creature_stack *); map:34019
VA_CHS_1_1(0x0079c8c0, 0x28)
void t_script_adjust_attribute::make_adjustment(t_creature_stack* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: calls t_creature_array::add_bonus(type, amount), flag a0b7d0: make_adjustment(t_creature_array *); map:34020
VA_CHS_1_1(0x0079c8f0, 0x25)
void t_script_adjust_attribute::make_adjustment(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63179; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079c920, 0xbe, STATIC_INIT_DISPATCH, script_adjust_luck_or_morale)

// name:C; dyninit; see ledger; map:63181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<10,t_script_decrease_luck>::k_factory")

// name:C; dyninit; see ledger; map:63182
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<30,t_script_increase_luck>::k_factory")

// name:C; dyninit; see ledger; map:63183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<13,t_script_decrease_morale>::k_factory")

// name:C; dyninit; see ledger; map:63184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<33,t_script_increase_morale>::k_factory")

// name:A; map symbol; map:34021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::get_adjustment() const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_stack_adjustment_action<uchar>: 1 byte target up to 3, then a 1 byte amount without a sign factor; map:34022
VA_CHS_1_1(0x0079cd30, 0x94)
bool t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_targeted_action<t_script_stack_target>: reads one byte and refuses 4 or more, so read_from_map; read reads 4 bytes; map:34023
VA_CHS_1_1(0x0079cc70, 0x58)
bool t_script_targeted_action<t_script_stack_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_stack_target& arg_2
)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34025
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<10,t_script_decrease_luck>::k_factory")

// name:A; dyninit; see ledger; map:34026
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<30,t_script_increase_luck>::k_factory")

// name:A; dyninit; see ledger; map:34027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<13,t_script_decrease_morale>::k_factory")

// name:A; dyninit; see ledger; map:34028
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<33,t_script_increase_morale>::k_factory")

// name:A; dyninit; see ledger; map:34029
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<33,t_script_increase_morale>::k_factory")

// name:A; dyninit; see ledger; map:34030
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<13,t_script_decrease_morale>::k_factory")

// name:A; dyninit; see ledger; map:34031
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<30,t_script_increase_luck>::k_factory")

// name:A; dyninit; see ledger; map:34032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<10,t_script_decrease_luck>::k_factory")

// name:A; map symbol; map:34033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<10>::~t_script_action_factory<10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<30>::~t_script_action_factory<30>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<13>::~t_script_action_factory<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<33>::~t_script_action_factory<33>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_read_script_target_from_map_helper<t_script_stack_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_stack_target& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(10), then stores vftable t_script_action_factory<10>; map:34038
VA_CHS_1_1(0x0079ca60, 0x14)
t_script_action_factory<10>::t_script_action_factory<10>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34039
VA_CHS_1_1(0x0079ca80, 0x77)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<10>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<10>::t_script_action<10>()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_stack_adjustment_action<uchar>: reads a 4 byte target to +8 and a 1 byte amount to +0xc; shares its body with map 35161; map:34041
VA_CHS_1_1(0x0079cb00, 0x7f)
bool t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_stack_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the targeted actions: t_abstract_script_action::write, then writes the 4 byte target at +8; shares its body with map 33762,34748,35647; map:34044
VA_CHS_1_1(0x0079ccd0, 0x51)
bool t_script_targeted_action<t_script_stack_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; bare ret 4: execute(global) and execute(object) in slots 4 and 6 of the adjustment action vftables, standing between their read and execute(hero); shares its body with map 34047,33763,33765,34526,34524,35238,35240,35182,35184; map:34045
VA_CHS_1_1(0x0079cb80, 0x3)
void t_script_stack_adjustment_action<unsigned char>::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_adjustment_action<unsigned char>::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_adjustment_action<unsigned char>::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_adjustment_action<unsigned char>::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: target 0 passes context+8 to slot 13, else picks a creature array from context +0x20 and calls slot 12: execute(t_script_context_hero); shares its body with map 34522; map:34049
VA_CHS_1_1(0x0079cb90, 0x3b)
void t_script_stack_adjustment_action<unsigned char>::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<10>: news 0x18, copies +8..+0x14, stores vftable t_script_action<10>: clone; map:34050
VA_CHS_1_1(0x0079cbd0, 0x94)
t_counted_ptr<t_abstract_script_action> t_script_action_base<10, t_script_decrease_luck>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<10, t_script_decrease_luck>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<10>::t_script_action<10>(t_script_action<10> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<10>")

// name:A; map symbol; map:34054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<10>")

// name:A; map symbol; map:34055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<10, t_script_decrease_luck>::t_script_action_base<10, t_script_decrease_luck>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_luck::t_script_decrease_luck()
{
    // Body unavailable.
}

// name:A; map symbol; map:34057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_attribute::t_script_adjust_attribute(t_stat_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:34058
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_adjust_attribute)

// name:A; map symbol; map:34059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_adjust_attribute)

// name:A; map symbol; map:34060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_adjustment_action<unsigned char>::t_script_stack_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_attribute::~t_script_adjust_attribute()
{
    // Body unavailable.
}

// name:A; map symbol; map:34062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_adjustment_action<unsigned char>::~t_script_stack_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34063
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_stack_adjustment_action<unsigned char>")

// name:A; map symbol; map:34064
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_stack_adjustment_action<unsigned char>")

// name:A; map symbol; map:34065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::~t_script_simple_adjustment_action<t_script_stack_target, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_stack_target>::~t_script_targeted_action<t_script_stack_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34067
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_decrease_luck)

// name:A; map symbol; map:34068
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_decrease_luck)

// name:A; map symbol; map:34069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_luck::~t_script_decrease_luck()
{
    // Body unavailable.
}

// name:A; map symbol; map:34070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::t_script_simple_adjustment_action<t_script_stack_target, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char>")

// name:A; map symbol; map:34072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char>")

// name:A; map symbol; map:34073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<10, t_script_decrease_luck>::t_script_action_base<10, t_script_decrease_luck>(
    t_script_action_base<10, t_script_decrease_luck> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<10>::~t_script_action<10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<10, t_script_decrease_luck>::~t_script_action_base<10, t_script_decrease_luck>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<10, t_script_decrease_luck>")

// name:A; map symbol; map:34077
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<10, t_script_decrease_luck>")

// name:A; map symbol; map:34078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_luck::t_script_decrease_luck(t_script_decrease_luck const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_attribute::t_script_adjust_attribute(t_script_adjust_attribute const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_adjustment_action<unsigned char>::t_script_stack_adjustment_action<unsigned char>(
    t_script_stack_adjustment_action<unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::t_script_simple_adjustment_action<t_script_stack_target, unsigned char>(
    t_script_simple_adjustment_action<t_script_stack_target, unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_stack_target>::t_script_targeted_action<t_script_stack_target>(
    t_script_targeted_action<t_script_stack_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34083
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_action<t_script_stack_target>")

// name:A; map symbol; map:34084
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_action<t_script_stack_target>")

// name:A; map symbol; map:34085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_stack_target>::t_script_targeted_action<t_script_stack_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_target t_script_targeted_action<t_script_stack_target>::get_target() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_target get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_script_stack_target const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(30), then stores vftable t_script_action_factory<30>; map:34089
VA_CHS_1_1(0x0079cdd0, 0x14)
t_script_action_factory<30>::t_script_action_factory<30>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34090
VA_CHS_1_1(0x0079cdf0, 0x4d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<30>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<30>::t_script_action<30>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<30>: clone, stores vftable t_script_action<30>; map:34092
VA_CHS_1_1(0x0079ce40, 0x66)
t_counted_ptr<t_abstract_script_action> t_script_action_base<30, t_script_increase_luck>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_action<30>, returns the constant 30; shares its body with map 15153; map:34093
VA_CHS_1_1(0x0079ceb0, 0x6)
t_script_action_type t_script_action_base<30, t_script_increase_luck>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<30>::t_script_action<30>(t_script_action<30> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34095
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<30>")

// name:A; map symbol; map:34096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<30>")

// name:A; map symbol; map:34097
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<30, t_script_increase_luck>::t_script_action_base<30, t_script_increase_luck>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34098
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_luck::t_script_increase_luck()
{
    // Body unavailable.
}

// name:A; map symbol; map:34099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_luck)

// name:A; map symbol; map:34100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_luck)

// name:A; map symbol; map:34101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_luck::~t_script_increase_luck()
{
    // Body unavailable.
}

// name:A; map symbol; map:34102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<30, t_script_increase_luck>::t_script_action_base<30, t_script_increase_luck>(
    t_script_action_base<30, t_script_increase_luck> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<30>::~t_script_action<30>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<30, t_script_increase_luck>::~t_script_action_base<30, t_script_increase_luck>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34105
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<30, t_script_increase_luck>")

// name:A; map symbol; map:34106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<30, t_script_increase_luck>")

// name:A; map symbol; map:34107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_luck::t_script_increase_luck(t_script_increase_luck const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(13), then stores vftable t_script_action_factory<13>; map:34108
VA_CHS_1_1(0x0079cec0, 0x14)
t_script_action_factory<13>::t_script_action_factory<13>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34109
VA_CHS_1_1(0x0079cee0, 0x59)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<13>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<13>::t_script_action<13>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<13>: clone, stores vftable t_script_action<13>; map:34111
VA_CHS_1_1(0x0079cf40, 0x66)
t_counted_ptr<t_abstract_script_action> t_script_action_base<13, t_script_decrease_morale>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_action<13>, returns the constant 13; shares its body with map 14841,35558,36121; map:34112
VA_CHS_1_1(0x0079cfb0, 0x6)
t_script_action_type t_script_action_base<13, t_script_decrease_morale>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<13>::t_script_action<13>(t_script_action<13> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<13>")

// name:A; map symbol; map:34115
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<13>")

// name:A; map symbol; map:34116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<13, t_script_decrease_morale>::t_script_action_base<13, t_script_decrease_morale>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_morale::t_script_decrease_morale()
{
    // Body unavailable.
}

// name:A; map symbol; map:34118
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_decrease_morale)

// name:A; map symbol; map:34119
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_decrease_morale)

// name:A; map symbol; map:34120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_morale::~t_script_decrease_morale()
{
    // Body unavailable.
}

// name:A; map symbol; map:34121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<13, t_script_decrease_morale>::t_script_action_base<13, t_script_decrease_morale>(
    t_script_action_base<13, t_script_decrease_morale> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<13>::~t_script_action<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<13, t_script_decrease_morale>::~t_script_action_base<13, t_script_decrease_morale>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<13, t_script_decrease_morale>")

// name:A; map symbol; map:34125
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<13, t_script_decrease_morale>")

// name:A; map symbol; map:34126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_morale::t_script_decrease_morale(t_script_decrease_morale const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(33), then stores vftable t_script_action_factory<33>; map:34127
VA_CHS_1_1(0x0079cfc0, 0x14)
t_script_action_factory<33>::t_script_action_factory<33>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34128
VA_CHS_1_1(0x0079cfe0, 0x56)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<33>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<33>::t_script_action<33>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<33>: clone, stores vftable t_script_action<33>; map:34130
VA_CHS_1_1(0x0079d040, 0x66)
t_counted_ptr<t_abstract_script_action> t_script_action_base<33, t_script_increase_morale>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_action<33>, returns the constant 33; shares its body with map 15174; map:34131
VA_CHS_1_1(0x0079d0b0, 0x6)
t_script_action_type t_script_action_base<33, t_script_increase_morale>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<33>::t_script_action<33>(t_script_action<33> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34133
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<33>")

// name:A; map symbol; map:34134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<33>")

// name:A; map symbol; map:34135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<33, t_script_increase_morale>::t_script_action_base<33, t_script_increase_morale>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_morale::t_script_increase_morale()
{
    // Body unavailable.
}

// name:A; map symbol; map:34137
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_morale)

// name:A; map symbol; map:34138
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_morale)

// name:A; map symbol; map:34139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_morale::~t_script_increase_morale()
{
    // Body unavailable.
}

// name:A; map symbol; map:34140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<33, t_script_increase_morale>::t_script_action_base<33, t_script_increase_morale>(
    t_script_action_base<33, t_script_increase_morale> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<33>::~t_script_action<33>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<33, t_script_increase_morale>::~t_script_action_base<33, t_script_increase_morale>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34143
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<33, t_script_increase_morale>")

// name:A; map symbol; map:34144
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<33, t_script_increase_morale>")

// name:A; map symbol; map:34145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_morale::t_script_increase_morale(t_script_increase_morale const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_script_stack_target& arg_1
)
{
    // Body unavailable.
}

// === .rdata (20 symbols) ===

// confidence:A; rtti-name; map:45319
DATA_CHS_1_1_COMPGEN(0x008f7284, "const t_script_action_factory<10>::`vftable'")

// confidence:A; rtti-name; map:45320
DATA_CHS_1_1_COMPGEN(0x008f728c, "const t_script_action<10>::`vftable'")

// name:A; map symbol; map:45321
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<10, t_script_decrease_luck>::`vftable'")

// name:A; map symbol; map:45322
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_luck::`vftable'")

// name:A; map symbol; map:45323
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_attribute::`vftable'")

// confidence:A; rtti-name; map:45324
DATA_CHS_1_1_COMPGEN(0x008f72c8, "const t_script_stack_adjustment_action<unsigned char>::`vftable'")

// name:A; map symbol; map:45325
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::`vftable'")

// confidence:A; rtti-name; map:45326
DATA_CHS_1_1_COMPGEN(0x008f7304, "const t_script_targeted_action<t_script_stack_target>::`vftable'")

// confidence:A; rtti-name; map:45327
DATA_CHS_1_1_COMPGEN(0x008f7338, "const t_script_action_factory<30>::`vftable'")

// confidence:A; rtti-name; map:45328
DATA_CHS_1_1_COMPGEN(0x008f7340, "const t_script_action<30>::`vftable'")

// name:A; map symbol; map:45329
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<30, t_script_increase_luck>::`vftable'")

// name:A; map symbol; map:45330
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_luck::`vftable'")

// confidence:A; rtti-name; map:45331
DATA_CHS_1_1_COMPGEN(0x008f737c, "const t_script_action_factory<13>::`vftable'")

// confidence:A; rtti-name; map:45332
DATA_CHS_1_1_COMPGEN(0x008f7384, "const t_script_action<13>::`vftable'")

// name:A; map symbol; map:45333
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<13, t_script_decrease_morale>::`vftable'")

// name:A; map symbol; map:45334
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_morale::`vftable'")

// confidence:A; rtti-name; map:45335
DATA_CHS_1_1_COMPGEN(0x008f73c0, "const t_script_action_factory<33>::`vftable'")

// confidence:A; rtti-name; map:45336
DATA_CHS_1_1_COMPGEN(0x008f73c8, "const t_script_action<33>::`vftable'")

// name:A; map symbol; map:45337
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<33, t_script_increase_morale>::`vftable'")

// name:A; map symbol; map:45338
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_morale::`vftable'")

// === .rdata$r (80 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$09@@;bcd=525470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54654
DATA_CHS_1_1_COMPGEN(0x00925470, "t_script_action_factory<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$09@@;vft=4f7284;col=5254a8;td=5caea8;chd=525498;offset=0;cdOffset=0;validated-hierarchy; map:54655
DATA_CHS_1_1_COMPGEN(0x00925488, "t_script_action_factory<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$09@@;vft=4f7284;col=5254a8;td=5caea8;chd=525498;offset=0;cdOffset=0;validated-hierarchy; map:54656
DATA_CHS_1_1_COMPGEN(0x00925498, "t_script_action_factory<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$09@@;vft=4f7284;col=5254a8;td=5caea8;chd=525498;offset=0;cdOffset=0;validated-hierarchy; map:54657
DATA_CHS_1_1_COMPGEN(0x009254a8, "const t_script_action_factory<10>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_action@W4t_script_stack_target@@@@;bcd=5254c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54658
DATA_CHS_1_1_COMPGEN(0x009254c0, "t_script_targeted_action<t_script_stack_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_stack_target@@E@@;bcd=5254d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54659
DATA_CHS_1_1_COMPGEN(0x009254d8, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_stack_adjustment_action@E@@;bcd=5254f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54660
DATA_CHS_1_1_COMPGEN(0x009254f0, "t_script_stack_adjustment_action<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_adjust_attribute@@;bcd=525508;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54661
DATA_CHS_1_1_COMPGEN(0x00925508, "t_script_adjust_attribute::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_decrease_luck@@;bcd=525520;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54662
DATA_CHS_1_1_COMPGEN(0x00925520, "t_script_decrease_luck::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$09Vt_script_decrease_luck@@@@;bcd=525538;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54663
DATA_CHS_1_1_COMPGEN(0x00925538, "t_script_action_base<10, t_script_decrease_luck>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$09@@;bcd=525550;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54664
DATA_CHS_1_1_COMPGEN(0x00925550, "t_script_action<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$09@@;vft=4f728c;col=5255a0;td=5cb040;chd=525590;offset=0;cdOffset=0;validated-hierarchy; map:54665
DATA_CHS_1_1_COMPGEN(0x00925568, "t_script_action<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$09@@;vft=4f728c;col=5255a0;td=5cb040;chd=525590;offset=0;cdOffset=0;validated-hierarchy; map:54666
DATA_CHS_1_1_COMPGEN(0x00925590, "t_script_action<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$09@@;vft=4f728c;col=5255a0;td=5cb040;chd=525590;offset=0;cdOffset=0;validated-hierarchy; map:54667
DATA_CHS_1_1_COMPGEN(0x009255a0, "const t_script_action<10>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<10, t_script_decrease_luck>::`RTTI Base Class Array'")

// name:A; map symbol; map:54669
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<10, t_script_decrease_luck>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54670
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<10, t_script_decrease_luck>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54671
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_luck::`RTTI Base Class Array'")

// name:A; map symbol; map:54672
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_luck::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54673
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_luck::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54674
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_attribute::`RTTI Base Class Array'")

// name:A; map symbol; map:54675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_attribute::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54676
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_attribute::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_stack_adjustment_action@E@@;vft=4f72c8;col=525618;td=5caf70;chd=525608;offset=0;cdOffset=0;validated-hierarchy; map:54677
DATA_CHS_1_1_COMPGEN(0x009255f0, "t_script_stack_adjustment_action<unsigned char>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_stack_adjustment_action@E@@;vft=4f72c8;col=525618;td=5caf70;chd=525608;offset=0;cdOffset=0;validated-hierarchy; map:54678
DATA_CHS_1_1_COMPGEN(0x00925608, "t_script_stack_adjustment_action<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_stack_adjustment_action@E@@;vft=4f72c8;col=525618;td=5caf70;chd=525608;offset=0;cdOffset=0;validated-hierarchy; map:54679
DATA_CHS_1_1_COMPGEN(0x00925618, "const t_script_stack_adjustment_action<unsigned char>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54680
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::`RTTI Base Class Array'")

// name:A; map symbol; map:54681
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_stack_target, unsigned char>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_stack_target@@@@;vft=4f7304;col=5255d8;td=5caed8;chd=5255c8;offset=0;cdOffset=0;validated-hierarchy; map:54683
DATA_CHS_1_1_COMPGEN(0x009255b8, "t_script_targeted_action<t_script_stack_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_stack_target@@@@;vft=4f7304;col=5255d8;td=5caed8;chd=5255c8;offset=0;cdOffset=0;validated-hierarchy; map:54684
DATA_CHS_1_1_COMPGEN(0x009255c8, "t_script_targeted_action<t_script_stack_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_stack_target@@@@;vft=4f7304;col=5255d8;td=5caed8;chd=5255c8;offset=0;cdOffset=0;validated-hierarchy; map:54685
DATA_CHS_1_1_COMPGEN(0x009255d8, "const t_script_targeted_action<t_script_stack_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BO@@@;bcd=525630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54686
DATA_CHS_1_1_COMPGEN(0x00925630, "t_script_action_factory<30>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BO@@@;vft=4f7338;col=525668;td=5cb068;chd=525658;offset=0;cdOffset=0;validated-hierarchy; map:54687
DATA_CHS_1_1_COMPGEN(0x00925648, "t_script_action_factory<30>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BO@@@;vft=4f7338;col=525668;td=5cb068;chd=525658;offset=0;cdOffset=0;validated-hierarchy; map:54688
DATA_CHS_1_1_COMPGEN(0x00925658, "t_script_action_factory<30>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BO@@@;vft=4f7338;col=525668;td=5cb068;chd=525658;offset=0;cdOffset=0;validated-hierarchy; map:54689
DATA_CHS_1_1_COMPGEN(0x00925668, "const t_script_action_factory<30>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_luck@@;bcd=525680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54690
DATA_CHS_1_1_COMPGEN(0x00925680, "t_script_increase_luck::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BO@Vt_script_increase_luck@@@@;bcd=525698;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54691
DATA_CHS_1_1_COMPGEN(0x00925698, "t_script_action_base<30, t_script_increase_luck>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BO@@@;bcd=5256b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54692
DATA_CHS_1_1_COMPGEN(0x009256b0, "t_script_action<30>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BO@@@;vft=4f7340;col=525700;td=5cb108;chd=5256f0;offset=0;cdOffset=0;validated-hierarchy; map:54693
DATA_CHS_1_1_COMPGEN(0x009256c8, "t_script_action<30>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BO@@@;vft=4f7340;col=525700;td=5cb108;chd=5256f0;offset=0;cdOffset=0;validated-hierarchy; map:54694
DATA_CHS_1_1_COMPGEN(0x009256f0, "t_script_action<30>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BO@@@;vft=4f7340;col=525700;td=5cb108;chd=5256f0;offset=0;cdOffset=0;validated-hierarchy; map:54695
DATA_CHS_1_1_COMPGEN(0x00925700, "const t_script_action<30>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54696
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<30, t_script_increase_luck>::`RTTI Base Class Array'")

// name:A; map symbol; map:54697
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<30, t_script_increase_luck>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54698
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<30, t_script_increase_luck>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54699
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_luck::`RTTI Base Class Array'")

// name:A; map symbol; map:54700
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_luck::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54701
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_luck::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0N@@@;bcd=525718;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54702
DATA_CHS_1_1_COMPGEN(0x00925718, "t_script_action_factory<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0N@@@;vft=4f737c;col=525750;td=5cb130;chd=525740;offset=0;cdOffset=0;validated-hierarchy; map:54703
DATA_CHS_1_1_COMPGEN(0x00925730, "t_script_action_factory<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0N@@@;vft=4f737c;col=525750;td=5cb130;chd=525740;offset=0;cdOffset=0;validated-hierarchy; map:54704
DATA_CHS_1_1_COMPGEN(0x00925740, "t_script_action_factory<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0N@@@;vft=4f737c;col=525750;td=5cb130;chd=525740;offset=0;cdOffset=0;validated-hierarchy; map:54705
DATA_CHS_1_1_COMPGEN(0x00925750, "const t_script_action_factory<13>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_decrease_morale@@;bcd=525768;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54706
DATA_CHS_1_1_COMPGEN(0x00925768, "t_script_decrease_morale::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0N@Vt_script_decrease_morale@@@@;bcd=525780;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54707
DATA_CHS_1_1_COMPGEN(0x00925780, "t_script_action_base<13, t_script_decrease_morale>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0N@@@;bcd=525798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54708
DATA_CHS_1_1_COMPGEN(0x00925798, "t_script_action<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0N@@@;vft=4f7384;col=5257e8;td=5cb1d0;chd=5257d8;offset=0;cdOffset=0;validated-hierarchy; map:54709
DATA_CHS_1_1_COMPGEN(0x009257b0, "t_script_action<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0N@@@;vft=4f7384;col=5257e8;td=5cb1d0;chd=5257d8;offset=0;cdOffset=0;validated-hierarchy; map:54710
DATA_CHS_1_1_COMPGEN(0x009257d8, "t_script_action<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0N@@@;vft=4f7384;col=5257e8;td=5cb1d0;chd=5257d8;offset=0;cdOffset=0;validated-hierarchy; map:54711
DATA_CHS_1_1_COMPGEN(0x009257e8, "const t_script_action<13>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54712
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<13, t_script_decrease_morale>::`RTTI Base Class Array'")

// name:A; map symbol; map:54713
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<13, t_script_decrease_morale>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<13, t_script_decrease_morale>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54715
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_morale::`RTTI Base Class Array'")

// name:A; map symbol; map:54716
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_morale::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54717
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_morale::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CB@@@;bcd=525800;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54718
DATA_CHS_1_1_COMPGEN(0x00925800, "t_script_action_factory<33>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CB@@@;vft=4f73c0;col=525838;td=5cb1f8;chd=525828;offset=0;cdOffset=0;validated-hierarchy; map:54719
DATA_CHS_1_1_COMPGEN(0x00925818, "t_script_action_factory<33>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CB@@@;vft=4f73c0;col=525838;td=5cb1f8;chd=525828;offset=0;cdOffset=0;validated-hierarchy; map:54720
DATA_CHS_1_1_COMPGEN(0x00925828, "t_script_action_factory<33>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CB@@@;vft=4f73c0;col=525838;td=5cb1f8;chd=525828;offset=0;cdOffset=0;validated-hierarchy; map:54721
DATA_CHS_1_1_COMPGEN(0x00925838, "const t_script_action_factory<33>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_morale@@;bcd=525850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54722
DATA_CHS_1_1_COMPGEN(0x00925850, "t_script_increase_morale::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CB@Vt_script_increase_morale@@@@;bcd=525868;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54723
DATA_CHS_1_1_COMPGEN(0x00925868, "t_script_action_base<33, t_script_increase_morale>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CB@@@;bcd=525880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54724
DATA_CHS_1_1_COMPGEN(0x00925880, "t_script_action<33>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CB@@@;vft=4f73c8;col=5258d0;td=5cb298;chd=5258c0;offset=0;cdOffset=0;validated-hierarchy; map:54725
DATA_CHS_1_1_COMPGEN(0x00925898, "t_script_action<33>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CB@@@;vft=4f73c8;col=5258d0;td=5cb298;chd=5258c0;offset=0;cdOffset=0;validated-hierarchy; map:54726
DATA_CHS_1_1_COMPGEN(0x009258c0, "t_script_action<33>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CB@@@;vft=4f73c8;col=5258d0;td=5cb298;chd=5258c0;offset=0;cdOffset=0;validated-hierarchy; map:54727
DATA_CHS_1_1_COMPGEN(0x009258d0, "const t_script_action<33>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54728
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<33, t_script_increase_morale>::`RTTI Base Class Array'")

// name:A; map symbol; map:54729
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<33, t_script_increase_morale>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54730
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<33, t_script_increase_morale>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54731
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_morale::`RTTI Base Class Array'")

// name:A; map symbol; map:54732
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_morale::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54733
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_morale::`RTTI Complete Object Locator'")

// === .data (21 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$09@@;td=5caea8;validated-header; map:59127
DATA_CHS_1_1_COMPGEN(0x009caea8, "t_script_action_factory<10> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_action@W4t_script_stack_target@@@@;td=5caed8;validated-header; map:59128
DATA_CHS_1_1_COMPGEN(0x009caed8, "t_script_targeted_action<t_script_stack_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_stack_target@@E@@;td=5caf20;validated-header; map:59129
DATA_CHS_1_1_COMPGEN(0x009caf20, "t_script_simple_adjustment_action<t_script_stack_target, unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_stack_adjustment_action@E@@;td=5caf70;validated-header; map:59130
DATA_CHS_1_1_COMPGEN(0x009caf70, "t_script_stack_adjustment_action<unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_adjust_attribute@@;td=5cafa8;validated-header; map:59131
DATA_CHS_1_1_COMPGEN(0x009cafa8, "t_script_adjust_attribute `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_decrease_luck@@;td=5cafd0;validated-header; map:59132
DATA_CHS_1_1_COMPGEN(0x009cafd0, "t_script_decrease_luck `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$09Vt_script_decrease_luck@@@@;td=5caff8;validated-header; map:59133
DATA_CHS_1_1_COMPGEN(0x009caff8, "t_script_action_base<10, t_script_decrease_luck> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$09@@;td=5cb040;validated-header; map:59134
DATA_CHS_1_1_COMPGEN(0x009cb040, "t_script_action<10> `RTTI Type Descriptor'")

// name:A; map symbol; map:59135
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_stack_adjust...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BO@@@;td=5cb068;validated-header; map:59136
DATA_CHS_1_1_COMPGEN(0x009cb068, "t_script_action_factory<30> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_luck@@;td=5cb098;validated-header; map:59137
DATA_CHS_1_1_COMPGEN(0x009cb098, "t_script_increase_luck `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BO@Vt_script_increase_luck@@@@;td=5cb0c0;validated-header; map:59138
DATA_CHS_1_1_COMPGEN(0x009cb0c0, "t_script_action_base<30, t_script_increase_luck> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BO@@@;td=5cb108;validated-header; map:59139
DATA_CHS_1_1_COMPGEN(0x009cb108, "t_script_action<30> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0N@@@;td=5cb130;validated-header; map:59140
DATA_CHS_1_1_COMPGEN(0x009cb130, "t_script_action_factory<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_decrease_morale@@;td=5cb160;validated-header; map:59141
DATA_CHS_1_1_COMPGEN(0x009cb160, "t_script_decrease_morale `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0N@Vt_script_decrease_morale@@@@;td=5cb188;validated-header; map:59142
DATA_CHS_1_1_COMPGEN(0x009cb188, "t_script_action_base<13, t_script_decrease_morale> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0N@@@;td=5cb1d0;validated-header; map:59143
DATA_CHS_1_1_COMPGEN(0x009cb1d0, "t_script_action<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CB@@@;td=5cb1f8;validated-header; map:59144
DATA_CHS_1_1_COMPGEN(0x009cb1f8, "t_script_action_factory<33> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_morale@@;td=5cb228;validated-header; map:59145
DATA_CHS_1_1_COMPGEN(0x009cb228, "t_script_increase_morale `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CB@Vt_script_increase_morale@@@@;td=5cb250;validated-header; map:59146
DATA_CHS_1_1_COMPGEN(0x009cb250, "t_script_action_base<33, t_script_increase_morale> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CB@@@;td=5cb298;validated-header; map:59147
DATA_CHS_1_1_COMPGEN(0x009cb298, "t_script_action<33> `RTTI Type Descriptor'")
