// script_give_skill.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 105/247 (A:99 B:4 C:2); unaccounted 142; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (144 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63077; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a6890, 0x33, STATIC_INIT_DISPATCH, "script_give_skill#1")

// name:C; dyninit; see ledger; map:63078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_give_skill#1")

// name:C; dyninit; see ledger; map:63079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "script_give_skill#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:63080; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a68d0, 0x58, STATIC_DTOR, "script_give_skill#1")

// confidence:A; read; slot 10 of t_script_action<23> and slot 9 of boolean expression 3: three 1 byte fields, target below 10, skill below 0x24, mastery below 5; shares its body with map 35141; map:35130
VA_CHS_1_1(0x007a6930, 0xee)
bool t_script_give_skill::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<23> and slot 8 of boolean expression 3: three 4 byte fields, skill 0 to 0x23, mastery 0 to 4; shares its body with map 35142; map:35131
VA_CHS_1_1(0x007a6a20, 0xd4)
bool t_script_give_skill::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<23>: base write, then target, skill and mastery with 4 bytes each; map:35132
VA_CHS_1_1(0x007a6b00, 0xa7)
bool t_script_give_skill::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<23>: t_basic_dialog::add_skill for the last entry of the static skill list and pops it until empty; map:35133
VA_CHS_1_1(0x007a6bb0, 0x55)
void t_script_give_skill::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<23>: a local list<t_skill> as stack, pushes missing prerequisites, t_hero::learn_skill for each; map:35134
VA_CHS_1_1(0x007a6c10, 0x1f5)
void t_script_give_skill::do_action(t_hero* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_boolean_expression<3>: select_hero_by_target with context +8, +0 and +0x20 (hero), then t_hero::can_learn; map:35135
VA_CHS_1_1(0x007a6e10, 0x35)
bool t_script_can_give_skill::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_boolean_expression<3>: select_hero_by_target with context +0 and +0x1c only (town), then t_hero::can_learn; map:35136
VA_CHS_1_1(0x007a6e50, 0x32)
bool t_script_can_give_skill::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_can_give_skill::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_boolean_expression<3>: select_hero_by_target with context +0 and +0x1c as armies (army), then t_hero::can_learn; map:35138
VA_CHS_1_1(0x007a6e90, 0x33)
bool t_script_can_give_skill::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_can_give_skill::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_can_give_skill::do_evaluate(t_hero const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_can_give_skill::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_can_give_skill::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<3>: writes the boolean keyword of get_type(), then target, skill and mastery; map:35143
VA_CHS_1_1(0x007a6ed0, 0xf4)
bool t_script_can_give_skill::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<35>: 1 byte target below 10, 1 byte amount, 1 byte skill type below 0x24; map:35144
VA_CHS_1_1(0x007a6fd0, 0xdf)
bool t_script_increase_skill::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<35>: 4 byte target, 1 byte amount, 4 byte skill type 0 to 0x23; map:35145
VA_CHS_1_1(0x007a70b0, 0xc7)
bool t_script_increase_skill::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<35>: base write, 4 byte target, 1 byte amount, 4 byte skill type; map:35146
VA_CHS_1_1(0x007a7180, 0xaf)
bool t_script_increase_skill::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<35>: pops the last skill of the static list into a local copy, then t_basic_dialog::add_skill, until empty; map:35147
VA_CHS_1_1(0x007a7230, 0x76)
void t_script_increase_skill::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls itself for the first unmet prerequisite of the skill, else t_hero::learn_skill(level + 1) and notes it in the static skill list; map:35148
VA_CHS_1_1(0x007a72b0, 0xf7)
void t_script_increase_skill::recursive_increase_skill(t_hero* arg_0, t_skill_type arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<35>: clears the static skill list, calls recursive_increase_skill up to +0xc times while the level is below 4; map:35149
VA_CHS_1_1(0x007a73b0, 0x92)
void t_script_increase_skill::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63081; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a74a0, 0x97, STATIC_INIT_DISPATCH, script_give_skill)

// name:C; dyninit; see ledger; map:63083
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<23,t_script_give_skill>::k_factory")

// name:C; dyninit; see ledger; map:63084
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<3,t_script_can_give_skill>::k_factory")

// name:C; dyninit; see ledger; map:63085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<35,t_script_increase_skill>::k_factory")

// name:A; map symbol; map:35150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill const& t_script_give_skill::get_skill() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill const& t_script_can_give_skill::get_skill() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type t_script_increase_skill::get_skill_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_target t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of the targeted hero expressions and slot 10 of t_script_hero_action: reads a 1 byte target, refuses 10 or more, stores it at +8: read_from_map; shares its body with map 33760,35353; map:35158
VA_CHS_1_1(0x007a7830, 0x58)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::get_adjustment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_hero_adjustment_action<uchar>: 1 byte target below 10 to +8, 1 byte amount to +0xc: read_from_map; map:35162
VA_CHS_1_1(0x007a7a10, 0x94)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_skill_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:35167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_skill_mastery const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35168
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<23,t_script_give_skill>::k_factory")

// name:A; dyninit; see ledger; map:35169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<3,t_script_can_give_skill>::k_factory")

// name:A; dyninit; see ledger; map:35170
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<35,t_script_increase_skill>::k_factory")

// name:A; dyninit; see ledger; map:35171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<35,t_script_increase_skill>::k_factory")

// name:A; dyninit; see ledger; map:35172
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<3,t_script_can_give_skill>::k_factory")

// name:A; dyninit; see ledger; map:35173
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<23,t_script_give_skill>::k_factory")

// name:A; map symbol; map:35174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<23>::~t_script_action_factory<23>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<3>::~t_script_boolean_expression_factory<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<35>::~t_script_action_factory<35>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x17), then stores vftable t_script_action_factory<23>; map:35177
VA_CHS_1_1(0x007a75a0, 0x14)
t_script_action_factory<23>::t_script_action_factory<23>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35178
VA_CHS_1_1(0x007a75c0, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<23>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<23>::t_script_action<23>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_hero_action: select_hero_by_target with context +8, +0 and +0x20 (the hero context), then slot 12 do_action; map:35180
VA_CHS_1_1(0x007a7610, 0x28)
void t_script_hero_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_hero_action: select_hero_by_target with context +0x18 and +0x1c (the town's two armies), then slot 12 do_action; map:35181
VA_CHS_1_1(0x007a7640, 0x26)
void t_script_hero_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_hero_action: select_hero_by_target with context +0 and +0x1c (the army context), then slot 12; the global one is the empty body in slot 4; map:35183
VA_CHS_1_1(0x007a7670, 0x26)
void t_script_hero_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<23>: news 0x14, copies target, skill and mastery, stores vftable t_script_action<23>: clone; map:35185
VA_CHS_1_1(0x007a76a0, 0x5d)
t_counted_ptr<t_abstract_script_action> t_script_action_base<23, t_script_give_skill>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<23, t_script_give_skill>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<23>::t_script_action<23>(t_script_action<23> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<23>")

// name:A; map symbol; map:35189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<23>")

// name:A; map symbol; map:35190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<23, t_script_give_skill>::t_script_action_base<23, t_script_give_skill>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<23, t_script_give_skill>::t_script_action_base<23, t_script_give_skill>(
    t_script_action_base<23, t_script_give_skill> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<23>::~t_script_action<23>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<23, t_script_give_skill>::~t_script_action_base<23, t_script_give_skill>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<23, t_script_give_skill>")

// name:A; map symbol; map:35195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<23, t_script_give_skill>")

// name:A; map symbol; map:35196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_skill::t_script_give_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_skill::~t_script_give_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_skill::t_script_give_skill(t_script_give_skill const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_give_skill)

// name:A; map symbol; map:35200
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_give_skill)

// name:A; map symbol; map:35201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_action::t_script_hero_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_action::~t_script_hero_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_action::t_script_hero_action(t_script_hero_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35204
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_action)

// name:A; map symbol; map:35205
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_action)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<3>, register_factory(3, this) of the boolean expressions; map:35206
VA_CHS_1_1(0x007a7700, 0x49)
t_script_boolean_expression_factory<3>::t_script_boolean_expression_factory<3>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35207
VA_CHS_1_1(0x007a7750, 0x7b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<3>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<3>::t_script_boolean_expression<3>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<3>: news 0x14, copies target, skill and mastery, stores vftable <3>: clone; map:35209
VA_CHS_1_1(0x007a77d0, 0x5d)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<3, t_script_can_give_skill>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<3, t_script_can_give_skill>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<3>::t_script_boolean_expression<3>(t_script_boolean_expression<3> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<3>")

// name:A; map symbol; map:35213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<3>")

// name:A; map symbol; map:35214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<3, t_script_can_give_skill>::t_script_boolean_expression_base<3, t_script_can_give_skill>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<3, t_script_can_give_skill>::t_script_boolean_expression_base<3, t_script_can_give_skill>(
    t_script_boolean_expression_base<3, t_script_can_give_skill> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<3>::~t_script_boolean_expression<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<3, t_script_can_give_skill>::~t_script_boolean_expression_base<3, t_script_can_give_skill>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35218
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<3, t_script_can_give_skill>")

// name:A; map symbol; map:35219
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<3, t_script_can_give_skill>")

// name:A; map symbol; map:35220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_can_give_skill::t_script_can_give_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_can_give_skill::~t_script_can_give_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_can_give_skill::t_script_can_give_skill(t_script_can_give_skill const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35223
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_can_give_skill)

// name:A; map symbol; map:35224
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_can_give_skill)

// name:A; map symbol; map:35225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_hero_target>::t_script_targeted_boolean_expression<t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_hero_target>::~t_script_targeted_boolean_expression<t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_hero_target>::t_script_targeted_boolean_expression<t_script_hero_target>(
    t_script_targeted_boolean_expression<t_script_hero_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35228
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_hero_target>")

// name:A; map symbol; map:35229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_hero_target>")

// name:A; map symbol; map:35230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::~t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>(
    t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>")

// name:A; map symbol; map:35233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>")

// name:A; map symbol; map:35234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>(

)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x23), then stores vftable t_script_action_factory<35>; map:35235
VA_CHS_1_1(0x007a78a0, 0x14)
t_script_action_factory<35>::t_script_action_factory<35>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35236
VA_CHS_1_1(0x007a78c0, 0x44)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<35>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<35>::t_script_action<35>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned char>::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_hero_adjustment_action: select_hero_by_target with context +0 and +0x1c (army context), then slot 12 make_adjustment with the map at +0x18; shares its body with map 33764; map:35239
VA_CHS_1_1(0x007a7910, 0x2c)
void t_script_hero_adjustment_action<unsigned char>::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned char>::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_hero_adjustment_action: select_hero_by_target with context +0x18 and +0x1c only (town context), then slot 12 with the map at +0x10; shares its body with map 33766,35479; map:35241
VA_CHS_1_1(0x007a7940, 0x2b)
void t_script_hero_adjustment_action<unsigned char>::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_hero_adjustment_action: select_hero_by_target with the hero at context +8, +0 and +0x20, then slot 12 with the map at +0x1c; shares its body with map 33767,35480; map:35242
VA_CHS_1_1(0x007a7970, 0x2e)
void t_script_hero_adjustment_action<unsigned char>::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<35>: news 0x14, copies target, amount and skill type, stores vftable t_script_action<35>: clone; map:35243
VA_CHS_1_1(0x007a79a0, 0x63)
t_counted_ptr<t_abstract_script_action> t_script_action_base<35, t_script_increase_skill>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<35, t_script_increase_skill>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<35>::t_script_action<35>(t_script_action<35> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35246
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<35>")

// name:A; map symbol; map:35247
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<35>")

// name:A; map symbol; map:35248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<35, t_script_increase_skill>::t_script_action_base<35, t_script_increase_skill>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_skill::t_script_increase_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35250
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_skill)

// name:A; map symbol; map:35251
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_skill)

// name:A; map symbol; map:35252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned char>::t_script_hero_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_skill::~t_script_increase_skill()
{
    // Body unavailable.
}

// name:A; map symbol; map:35254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned char>::~t_script_hero_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35255
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned char>")

// name:A; map symbol; map:35256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned char>")

// name:A; map symbol; map:35257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::~t_script_simple_adjustment_action<t_script_hero_target, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::t_script_simple_adjustment_action<t_script_hero_target, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35259
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char>")

// name:A; map symbol; map:35260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char>")

// name:A; map symbol; map:35261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<35, t_script_increase_skill>::t_script_action_base<35, t_script_increase_skill>(
    t_script_action_base<35, t_script_increase_skill> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<35>::~t_script_action<35>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<35, t_script_increase_skill>::~t_script_action_base<35, t_script_increase_skill>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<35, t_script_increase_skill>")

// name:A; map symbol; map:35265
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<35, t_script_increase_skill>")

// name:A; map symbol; map:35266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_skill::t_script_increase_skill(t_script_increase_skill const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned char>::t_script_hero_adjustment_action<unsigned char>(
    t_script_hero_adjustment_action<unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::t_script_simple_adjustment_action<t_script_hero_target, unsigned char>(
    t_script_simple_adjustment_action<t_script_hero_target, unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (17 symbols) ===

// confidence:A; rtti-name; map:45449
DATA_CHS_1_1_COMPGEN(0x008f7cfc, "const t_script_action_factory<23>::`vftable'")

// confidence:A; rtti-name; map:45450
DATA_CHS_1_1_COMPGEN(0x008f7d04, "const t_script_action<23>::`vftable'")

// name:A; map symbol; map:45451
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<23, t_script_give_skill>::`vftable'")

// name:A; map symbol; map:45452
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_skill::`vftable'")

// confidence:A; rtti-name; map:45453
DATA_CHS_1_1_COMPGEN(0x008f7d3c, "const t_script_hero_action::`vftable'")

// confidence:A; rtti-name; map:45454
DATA_CHS_1_1_COMPGEN(0x008f7d74, "const t_script_boolean_expression_factory<3>::`vftable'")

// confidence:A; rtti-name; map:45455
DATA_CHS_1_1_COMPGEN(0x008f7d7c, "const t_script_boolean_expression<3>::`vftable'")

// name:A; map symbol; map:45456
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<3, t_script_can_give_skill>::`vftable'")

// name:A; map symbol; map:45457
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_can_give_skill::`vftable'")

// confidence:A; rtti-name; map:45458
DATA_CHS_1_1_COMPGEN(0x008f7dac, "const t_script_targeted_boolean_expression<t_script_hero_target>::`vftable'")

// name:A; map symbol; map:45459
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::`vftable'")

// confidence:A; rtti-name; map:45460
DATA_CHS_1_1_COMPGEN(0x008f7e0c, "const t_script_action_factory<35>::`vftable'")

// confidence:A; rtti-name; map:45461
DATA_CHS_1_1_COMPGEN(0x008f7e14, "const t_script_action<35>::`vftable'")

// name:A; map symbol; map:45462
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<35, t_script_increase_skill>::`vftable'")

// name:A; map symbol; map:45463
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_skill::`vftable'")

// confidence:A; rtti-name; map:45464
DATA_CHS_1_1_COMPGEN(0x008f7e4c, "const t_script_hero_adjustment_action<unsigned char>::`vftable'")

// name:A; map symbol; map:45465
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::`vftable'")

// === .rdata$r (68 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BH@@@;bcd=527258;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55173
DATA_CHS_1_1_COMPGEN(0x00927258, "t_script_action_factory<23>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BH@@@;vft=4f7cfc;col=527290;td=5ccc50;chd=527280;offset=0;cdOffset=0;validated-hierarchy; map:55174
DATA_CHS_1_1_COMPGEN(0x00927270, "t_script_action_factory<23>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BH@@@;vft=4f7cfc;col=527290;td=5ccc50;chd=527280;offset=0;cdOffset=0;validated-hierarchy; map:55175
DATA_CHS_1_1_COMPGEN(0x00927280, "t_script_action_factory<23>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BH@@@;vft=4f7cfc;col=527290;td=5ccc50;chd=527280;offset=0;cdOffset=0;validated-hierarchy; map:55176
DATA_CHS_1_1_COMPGEN(0x00927290, "const t_script_action_factory<23>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_action@@;bcd=5272a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55177
DATA_CHS_1_1_COMPGEN(0x009272a8, "t_script_hero_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_give_skill@@;bcd=5272c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55178
DATA_CHS_1_1_COMPGEN(0x009272c0, "t_script_give_skill::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BH@Vt_script_give_skill@@@@;bcd=5272d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55179
DATA_CHS_1_1_COMPGEN(0x009272d8, "t_script_action_base<23, t_script_give_skill>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BH@@@;bcd=5272f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55180
DATA_CHS_1_1_COMPGEN(0x009272f0, "t_script_action<23>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BH@@@;vft=4f7d04;col=527338;td=5ccd18;chd=527328;offset=0;cdOffset=0;validated-hierarchy; map:55181
DATA_CHS_1_1_COMPGEN(0x00927308, "t_script_action<23>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BH@@@;vft=4f7d04;col=527338;td=5ccd18;chd=527328;offset=0;cdOffset=0;validated-hierarchy; map:55182
DATA_CHS_1_1_COMPGEN(0x00927328, "t_script_action<23>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BH@@@;vft=4f7d04;col=527338;td=5ccd18;chd=527328;offset=0;cdOffset=0;validated-hierarchy; map:55183
DATA_CHS_1_1_COMPGEN(0x00927338, "const t_script_action<23>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55184
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<23, t_script_give_skill>::`RTTI Base Class Array'")

// name:A; map symbol; map:55185
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<23, t_script_give_skill>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55186
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<23, t_script_give_skill>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55187
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_skill::`RTTI Base Class Array'")

// name:A; map symbol; map:55188
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_skill::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55189
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_skill::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_hero_action@@;vft=4f7d3c;col=527378;td=5ccc80;chd=527368;offset=0;cdOffset=0;validated-hierarchy; map:55190
DATA_CHS_1_1_COMPGEN(0x00927350, "t_script_hero_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_hero_action@@;vft=4f7d3c;col=527378;td=5ccc80;chd=527368;offset=0;cdOffset=0;validated-hierarchy; map:55191
DATA_CHS_1_1_COMPGEN(0x00927368, "t_script_hero_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_hero_action@@;vft=4f7d3c;col=527378;td=5ccc80;chd=527368;offset=0;cdOffset=0;validated-hierarchy; map:55192
DATA_CHS_1_1_COMPGEN(0x00927378, "const t_script_hero_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$02@@;bcd=527390;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55193
DATA_CHS_1_1_COMPGEN(0x00927390, "t_script_boolean_expression_factory<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$02@@;vft=4f7d74;col=5273c8;td=5ccd40;chd=5273b8;offset=0;cdOffset=0;validated-hierarchy; map:55194
DATA_CHS_1_1_COMPGEN(0x009273a8, "t_script_boolean_expression_factory<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$02@@;vft=4f7d74;col=5273c8;td=5ccd40;chd=5273b8;offset=0;cdOffset=0;validated-hierarchy; map:55195
DATA_CHS_1_1_COMPGEN(0x009273b8, "t_script_boolean_expression_factory<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$02@@;vft=4f7d74;col=5273c8;td=5ccd40;chd=5273b8;offset=0;cdOffset=0;validated-hierarchy; map:55196
DATA_CHS_1_1_COMPGEN(0x009273c8, "const t_script_boolean_expression_factory<3>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_hero_target@@@@;bcd=5273e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55197
DATA_CHS_1_1_COMPGEN(0x009273e0, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_hero_target@@@@;bcd=5273f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55198
DATA_CHS_1_1_COMPGEN(0x009273f8, "t_script_targeted_boolean_expression<t_script_hero_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_can_give_skill@@;bcd=527410;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55199
DATA_CHS_1_1_COMPGEN(0x00927410, "t_script_can_give_skill::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$02Vt_script_can_give_skill@@@@;bcd=527428;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55200
DATA_CHS_1_1_COMPGEN(0x00927428, "t_script_boolean_expression_base<3, t_script_can_give_skill>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$02@@;bcd=527440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55201
DATA_CHS_1_1_COMPGEN(0x00927440, "t_script_boolean_expression<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$02@@;vft=4f7d7c;col=527490;td=5cceb0;chd=527480;offset=0;cdOffset=0;validated-hierarchy; map:55202
DATA_CHS_1_1_COMPGEN(0x00927458, "t_script_boolean_expression<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$02@@;vft=4f7d7c;col=527490;td=5cceb0;chd=527480;offset=0;cdOffset=0;validated-hierarchy; map:55203
DATA_CHS_1_1_COMPGEN(0x00927480, "t_script_boolean_expression<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$02@@;vft=4f7d7c;col=527490;td=5cceb0;chd=527480;offset=0;cdOffset=0;validated-hierarchy; map:55204
DATA_CHS_1_1_COMPGEN(0x00927490, "const t_script_boolean_expression<3>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55205
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<3, t_script_can_give_skill>::`RTTI Base Class Array'")

// name:A; map symbol; map:55206
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<3, t_script_can_give_skill>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55207
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<3, t_script_can_give_skill>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55208
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_can_give_skill::`RTTI Base Class Array'")

// name:A; map symbol; map:55209
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_can_give_skill::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55210
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_can_give_skill::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_hero_target@@@@;vft=4f7dac;col=5274d0;td=5ccde8;chd=5274c0;offset=0;cdOffset=0;validated-hierarchy; map:55211
DATA_CHS_1_1_COMPGEN(0x009274a8, "t_script_targeted_boolean_expression<t_script_hero_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_hero_target@@@@;vft=4f7dac;col=5274d0;td=5ccde8;chd=5274c0;offset=0;cdOffset=0;validated-hierarchy; map:55212
DATA_CHS_1_1_COMPGEN(0x009274c0, "t_script_targeted_boolean_expression<t_script_hero_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_hero_target@@@@;vft=4f7dac;col=5274d0;td=5ccde8;chd=5274c0;offset=0;cdOffset=0;validated-hierarchy; map:55213
DATA_CHS_1_1_COMPGEN(0x009274d0, "const t_script_targeted_boolean_expression<t_script_hero_target>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55214
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55215
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55216
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CD@@@;bcd=527520;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55217
DATA_CHS_1_1_COMPGEN(0x00927520, "t_script_action_factory<35>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CD@@@;vft=4f7e0c;col=527558;td=5ccee0;chd=527548;offset=0;cdOffset=0;validated-hierarchy; map:55218
DATA_CHS_1_1_COMPGEN(0x00927538, "t_script_action_factory<35>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CD@@@;vft=4f7e0c;col=527558;td=5ccee0;chd=527548;offset=0;cdOffset=0;validated-hierarchy; map:55219
DATA_CHS_1_1_COMPGEN(0x00927548, "t_script_action_factory<35>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CD@@@;vft=4f7e0c;col=527558;td=5ccee0;chd=527548;offset=0;cdOffset=0;validated-hierarchy; map:55220
DATA_CHS_1_1_COMPGEN(0x00927558, "const t_script_action_factory<35>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@E@@;bcd=527570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55221
DATA_CHS_1_1_COMPGEN(0x00927570, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_hero_adjustment_action@E@@;bcd=527588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55222
DATA_CHS_1_1_COMPGEN(0x00927588, "t_script_hero_adjustment_action<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_skill@@;bcd=5275a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55223
DATA_CHS_1_1_COMPGEN(0x009275a0, "t_script_increase_skill::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CD@Vt_script_increase_skill@@@@;bcd=5275b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55224
DATA_CHS_1_1_COMPGEN(0x009275b8, "t_script_action_base<35, t_script_increase_skill>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CD@@@;bcd=5275d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55225
DATA_CHS_1_1_COMPGEN(0x009275d0, "t_script_action<35>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CD@@@;vft=4f7e14;col=527620;td=5cd008;chd=527610;offset=0;cdOffset=0;validated-hierarchy; map:55226
DATA_CHS_1_1_COMPGEN(0x009275e8, "t_script_action<35>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CD@@@;vft=4f7e14;col=527620;td=5cd008;chd=527610;offset=0;cdOffset=0;validated-hierarchy; map:55227
DATA_CHS_1_1_COMPGEN(0x00927610, "t_script_action<35>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CD@@@;vft=4f7e14;col=527620;td=5cd008;chd=527610;offset=0;cdOffset=0;validated-hierarchy; map:55228
DATA_CHS_1_1_COMPGEN(0x00927620, "const t_script_action<35>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55229
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<35, t_script_increase_skill>::`RTTI Base Class Array'")

// name:A; map symbol; map:55230
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<35, t_script_increase_skill>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55231
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<35, t_script_increase_skill>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55232
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_skill::`RTTI Base Class Array'")

// name:A; map symbol; map:55233
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_skill::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55234
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_skill::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_hero_adjustment_action@E@@;vft=4f7e4c;col=527660;td=5ccf60;chd=527650;offset=0;cdOffset=0;validated-hierarchy; map:55235
DATA_CHS_1_1_COMPGEN(0x00927638, "t_script_hero_adjustment_action<unsigned char>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_hero_adjustment_action@E@@;vft=4f7e4c;col=527660;td=5ccf60;chd=527650;offset=0;cdOffset=0;validated-hierarchy; map:55236
DATA_CHS_1_1_COMPGEN(0x00927650, "t_script_hero_adjustment_action<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_hero_adjustment_action@E@@;vft=4f7e4c;col=527660;td=5ccf60;chd=527650;offset=0;cdOffset=0;validated-hierarchy; map:55237
DATA_CHS_1_1_COMPGEN(0x00927660, "const t_script_hero_adjustment_action<unsigned char>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55238
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::`RTTI Base Class Array'")

// name:A; map symbol; map:55239
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55240
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned char>::`RTTI Complete Object Locator'")

// === .data (18 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BH@@@;td=5ccc50;validated-header; map:59268
DATA_CHS_1_1_COMPGEN(0x009ccc50, "t_script_action_factory<23> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_action@@;td=5ccc80;validated-header; map:59269
DATA_CHS_1_1_COMPGEN(0x009ccc80, "t_script_hero_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_give_skill@@;td=5ccca8;validated-header; map:59270
DATA_CHS_1_1_COMPGEN(0x009ccca8, "t_script_give_skill `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BH@Vt_script_give_skill@@@@;td=5cccd0;validated-header; map:59271
DATA_CHS_1_1_COMPGEN(0x009cccd0, "t_script_action_base<23, t_script_give_skill> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BH@@@;td=5ccd18;validated-header; map:59272
DATA_CHS_1_1_COMPGEN(0x009ccd18, "t_script_action<23> `RTTI Type Descriptor'")

// name:A; map symbol; map:59273
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_hero_action....")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$02@@;td=5ccd40;validated-header; map:59274
DATA_CHS_1_1_COMPGEN(0x009ccd40, "t_script_boolean_expression_factory<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_hero_target@@@@;td=5ccd78;validated-header; map:59275
DATA_CHS_1_1_COMPGEN(0x009ccd78, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_hero_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_hero_target@@@@;td=5ccde8;validated-header; map:59276
DATA_CHS_1_1_COMPGEN(0x009ccde8, "t_script_targeted_boolean_expression<t_script_hero_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_can_give_skill@@;td=5cce38;validated-header; map:59277
DATA_CHS_1_1_COMPGEN(0x009cce38, "t_script_can_give_skill `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$02Vt_script_can_give_skill@@@@;td=5cce60;validated-header; map:59278
DATA_CHS_1_1_COMPGEN(0x009cce60, "t_script_boolean_expression_base<3, t_script_can_give_skill> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$02@@;td=5cceb0;validated-header; map:59279
DATA_CHS_1_1_COMPGEN(0x009cceb0, "t_script_boolean_expression<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CD@@@;td=5ccee0;validated-header; map:59280
DATA_CHS_1_1_COMPGEN(0x009ccee0, "t_script_action_factory<35> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@E@@;td=5ccf10;validated-header; map:59281
DATA_CHS_1_1_COMPGEN(0x009ccf10, "t_script_simple_adjustment_action<t_script_hero_target, unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_hero_adjustment_action@E@@;td=5ccf60;validated-header; map:59282
DATA_CHS_1_1_COMPGEN(0x009ccf60, "t_script_hero_adjustment_action<unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_skill@@;td=5ccf98;validated-header; map:59283
DATA_CHS_1_1_COMPGEN(0x009ccf98, "t_script_increase_skill `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CD@Vt_script_increase_skill@@@@;td=5ccfc0;validated-header; map:59284
DATA_CHS_1_1_COMPGEN(0x009ccfc0, "t_script_action_base<35, t_script_increase_skill> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CD@@@;td=5cd008;validated-header; map:59285
DATA_CHS_1_1_COMPGEN(0x009cd008, "t_script_action<35> `RTTI Type Descriptor'")
