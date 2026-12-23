// script_arithmetic_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 160/360 (A:145 B:15 C:0); unaccounted 200; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (188 symbols) ===

// name:A; map symbol; map:34206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_binary_arithmetic_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_binary_arithmetic_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_binary_arithmetic_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_binary_arithmetic_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_binary_arithmetic_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<12> (plus): returns the sum of both arguments; map:34211
VA_CHS_1_1(0x0079d520, 0xd)
int t_script_expression_plus::do_evaluation(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<8> (minus): first argument minus the second; map:34212
VA_CHS_1_1(0x0079d530, 0xd)
int t_script_expression_minus::do_evaluation(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<15> (times): imul of both arguments; map:34213
VA_CHS_1_1(0x0079d540, 0xc)
int t_script_expression_times::do_evaluation(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<3> (divided_by): idiv and a test of the quotient in eax; map:34214
VA_CHS_1_1(0x0079d550, 0x19)
int t_script_expression_divided_by::do_evaluation(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<14> (remainder): idiv and a test of the remainder in edx; map:34215
VA_CHS_1_1(0x0079d570, 0x19)
int t_script_expression_remainder::do_evaluation(int arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_unary_arithmetic_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_unary_arithmetic_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_unary_arithmetic_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_unary_arithmetic_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_unary_arithmetic_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_numeric_expression<10> (negate): one argument, returns x == 0; map:34221
VA_CHS_1_1(0x0079d590, 0xe)
int t_script_expression_negate::do_evaluation(int arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63167; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079d5a0, 0x10c, STATIC_INIT_DISPATCH, script_arithmetic_expression)

// name:C; dyninit; see ledger; map:63169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<10,t_script_expression_negate>::k_factory")

// name:C; dyninit; see ledger; map:63170
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<12,t_script_expression_plus>::k_factory")

// name:C; dyninit; see ledger; map:63171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<8,t_script_expression_minus>::k_factory")

// name:C; dyninit; see ledger; map:63172
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<15,t_script_expression_times>::k_factory")

// name:C; dyninit; see ledger; map:63173
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<3,t_script_expression_divided_by>::k_factory")

// name:C; dyninit; see ledger; map:63174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<14,t_script_expression_remainder>::k_factory")

// name:A; map symbol; map:34222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression const& t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::get_subexpression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression const& t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::get_left_subexpression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression const& t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::get_right_subexpression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression* t_counted_ptr<t_abstract_script_numeric_expression>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression& t_counted_ptr<t_abstract_script_numeric_expression>::operator*() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34227
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<10,t_script_expression_negate>::k_factory")

// name:A; dyninit; see ledger; map:34228
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<12,t_script_expression_plus>::k_factory")

// name:A; dyninit; see ledger; map:34229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<8,t_script_expression_minus>::k_factory")

// name:A; dyninit; see ledger; map:34230
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<15,t_script_expression_times>::k_factory")

// name:A; dyninit; see ledger; map:34231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<3,t_script_expression_divided_by>::k_factory")

// name:A; dyninit; see ledger; map:34232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<14,t_script_expression_remainder>::k_factory")

// name:A; dyninit; see ledger; map:34233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<14,t_script_expression_remainder>::k_factory")

// name:A; dyninit; see ledger; map:34234
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<3,t_script_expression_divided_by>::k_factory")

// name:A; dyninit; see ledger; map:34235
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<15,t_script_expression_times>::k_factory")

// name:A; dyninit; see ledger; map:34236
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<8,t_script_expression_minus>::k_factory")

// name:A; dyninit; see ledger; map:34237
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<12,t_script_expression_plus>::k_factory")

// name:A; dyninit; see ledger; map:34238
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<10,t_script_expression_negate>::k_factory")

// name:A; map symbol; map:34239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<10>::~t_script_numeric_expression_factory<10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<12>::~t_script_numeric_expression_factory<12>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<8>::~t_script_numeric_expression_factory<8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<15>::~t_script_numeric_expression_factory<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<3>::~t_script_numeric_expression_factory<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<14>::~t_script_numeric_expression_factory<14>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<10>, register_factory(10, this); map:34245
VA_CHS_1_1(0x0079d770, 0x49)
t_script_numeric_expression_factory<10>::t_script_numeric_expression_factory<10>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34246
VA_CHS_1_1(0x0079d7c0, 0x42)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<10>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<10>::t_script_numeric_expression<10>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_unary_expression<numeric>: t_abstract_script_numeric_expression::reconstruct into the counted pointer +8, returns it is not null; map:34248
VA_CHS_1_1(0x0079d810, 0x99)
bool t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_unary_expression<numeric>: the same with reconstruct_from_map; map:34249
VA_CHS_1_1(0x0079d8b0, 0x99)
bool t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_unary_expression<numeric>: writes keyword length and text of get_type(), then the subexpression's write; map:34250
VA_CHS_1_1(0x0079d950, 0x77)
bool t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<10>: news 0xc, clones the subexpression +8, stores vftable <10>: clone; map:34251
VA_CHS_1_1(0x0079d9d0, 0xb4)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<10, t_script_expression_negate>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<10, t_script_expression_negate>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<10>::t_script_numeric_expression<10>(t_script_numeric_expression<10> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<10>")

// confidence:B; anchor; virtual; map:34255
VA_CHS_1_1_COMPGEN(0x0079da90, 0x1e, VECTOR_DELETING_DTOR, "t_script_numeric_expression<10>")

// name:A; map symbol; map:34256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<10, t_script_expression_negate>::t_script_numeric_expression_base<10, t_script_expression_negate>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<10, t_script_expression_negate>::t_script_numeric_expression_base<10, t_script_expression_negate>(
    t_script_numeric_expression_base<10, t_script_expression_negate> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer +8, leaves vftable t_counted_object; called by the deleting dtor 39da90 in slot 0 of t_script_numeric_expression<10>; map:34258
VA_CHS_1_1(0x0079dab0, 0x51)
t_script_numeric_expression<10>::~t_script_numeric_expression<10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<10, t_script_expression_negate>::~t_script_numeric_expression_base<10, t_script_expression_negate>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<10, t_script_expression_negate>")

// name:A; map symbol; map:34261
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<10, t_script_expression_negate>")

// name:A; map symbol; map:34262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_negate::t_script_expression_negate()
{
    // Body unavailable.
}

// name:A; map symbol; map:34263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_negate::~t_script_expression_negate()
{
    // Body unavailable.
}

// name:A; map symbol; map:34264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_negate::t_script_expression_negate(t_script_expression_negate const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34265
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_negate)

// name:A; map symbol; map:34266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_negate)

// name:A; map symbol; map:34267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_arithmetic_expression::t_script_unary_arithmetic_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_arithmetic_expression::~t_script_unary_arithmetic_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_arithmetic_expression::t_script_unary_arithmetic_expression(
    t_script_unary_arithmetic_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_unary_arithmetic_expression)

// name:A; map symbol; map:34271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_unary_arithmetic_expression)

// confidence:A; read; releases the counted pointer +8, leaves vftable t_counted_object; called by the deleting dtor 39db10 of t_script_unary_expression<numeric>; map:34272
VA_CHS_1_1(0x0079db30, 0x51)
t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::~t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>")

// confidence:B; anchor; virtual; map:34275
VA_CHS_1_1_COMPGEN(0x0079db10, 0x1e, SCALAR_DELETING_DTOR, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>")

// name:A; map symbol; map:34276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(
    t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression>::t_counted_ptr<t_abstract_script_numeric_expression>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression>& t_counted_ptr<t_abstract_script_numeric_expression>::operator=(
    t_counted_ptr<t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<12>, register_factory(12, this); map:34279
VA_CHS_1_1(0x0079dbb0, 0x49)
t_script_numeric_expression_factory<12>::t_script_numeric_expression_factory<12>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34280
VA_CHS_1_1(0x0079dc00, 0x6d)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<12>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<12>::t_script_numeric_expression<12>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_binary_expression<numeric>: reconstruct into +8, then into +0xc, false if either is null; map:34282
VA_CHS_1_1(0x0079dc70, 0x105)
bool t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_binary_expression<numeric>: reconstruct_from_map into +8, then +0xc; map:34283
VA_CHS_1_1(0x0079dd80, 0x105)
bool t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_binary_expression<numeric>: writes the keyword, then both subexpressions; map:34284
VA_CHS_1_1(0x0079de90, 0x8b)
bool t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<12>: news 0x10, clones +8 and +0xc, stores vftable <12>: clone; map:34285
VA_CHS_1_1(0x0079df20, 0xf8)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<12, t_script_expression_plus>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<12, t_script_expression_plus>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<12>::t_script_numeric_expression<12>(t_script_numeric_expression<12> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34288
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<12>")

// confidence:B; anchor; virtual; map:34289
VA_CHS_1_1_COMPGEN(0x0079e020, 0x1e, SCALAR_DELETING_DTOR, "t_script_numeric_expression<12>")

// name:A; map symbol; map:34290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<12, t_script_expression_plus>::t_script_numeric_expression_base<12, t_script_expression_plus>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<12, t_script_expression_plus>::t_script_numeric_expression_base<12, t_script_expression_plus>(
    t_script_numeric_expression_base<12, t_script_expression_plus> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8, leaves vftable t_counted_object; called by the deleting dtor 39e020 in slot 0 of t_script_numeric_expression<12>; map:34292
VA_CHS_1_1(0x0079e040, 0x6c)
t_script_numeric_expression<12>::~t_script_numeric_expression<12>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<12, t_script_expression_plus>::~t_script_numeric_expression_base<12, t_script_expression_plus>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<12, t_script_expression_plus>")

// name:A; map symbol; map:34295
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<12, t_script_expression_plus>")

// name:A; map symbol; map:34296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_plus::t_script_expression_plus()
{
    // Body unavailable.
}

// name:A; map symbol; map:34297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_plus::~t_script_expression_plus()
{
    // Body unavailable.
}

// name:A; map symbol; map:34298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_plus::t_script_expression_plus(t_script_expression_plus const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_plus)

// name:A; map symbol; map:34300
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_plus)

// name:A; map symbol; map:34301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_arithmetic_expression::t_script_binary_arithmetic_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_arithmetic_expression::~t_script_binary_arithmetic_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_arithmetic_expression::t_script_binary_arithmetic_expression(
    t_script_binary_arithmetic_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_binary_arithmetic_expression)

// name:A; map symbol; map:34305
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_binary_arithmetic_expression)

// confidence:A; read; releases +0xc and +8, leaves vftable t_counted_object; called by the deleting dtor 39e0b0 of t_script_binary_expression<numeric>; map:34306
VA_CHS_1_1(0x0079e0d0, 0x6c)
t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::~t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>")

// confidence:B; anchor; virtual; map:34309
VA_CHS_1_1_COMPGEN(0x0079e0b0, 0x1e, VECTOR_DELETING_DTOR, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>")

// name:A; map symbol; map:34310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>(
    t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<8>, register_factory(8, this); map:34311
VA_CHS_1_1(0x0079e170, 0x49)
t_script_numeric_expression_factory<8>::t_script_numeric_expression_factory<8>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34312
VA_CHS_1_1(0x0079e1c0, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<8>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<8>::t_script_numeric_expression<8>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<8>: clone, stores vftable <8>; map:34314
VA_CHS_1_1(0x0079e210, 0xee)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<8, t_script_expression_minus>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<8, t_script_expression_minus>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<8>::t_script_numeric_expression<8>(t_script_numeric_expression<8> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<8>")

// confidence:B; anchor; virtual; map:34318
VA_CHS_1_1_COMPGEN(0x0079e300, 0x1e, SCALAR_DELETING_DTOR, "t_script_numeric_expression<8>")

// name:A; map symbol; map:34319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<8, t_script_expression_minus>::t_script_numeric_expression_base<8, t_script_expression_minus>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<8, t_script_expression_minus>::t_script_numeric_expression_base<8, t_script_expression_minus>(
    t_script_numeric_expression_base<8, t_script_expression_minus> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor 39e300 in slot 0 of t_script_numeric_expression<8>; map:34321
VA_CHS_1_1(0x0079e320, 0x6c)
t_script_numeric_expression<8>::~t_script_numeric_expression<8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<8, t_script_expression_minus>::~t_script_numeric_expression_base<8, t_script_expression_minus>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34323
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<8, t_script_expression_minus>")

// name:A; map symbol; map:34324
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<8, t_script_expression_minus>")

// name:A; map symbol; map:34325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_minus::t_script_expression_minus()
{
    // Body unavailable.
}

// name:A; map symbol; map:34326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_minus::~t_script_expression_minus()
{
    // Body unavailable.
}

// name:A; map symbol; map:34327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_minus::t_script_expression_minus(t_script_expression_minus const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34328
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_minus)

// name:A; map symbol; map:34329
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_minus)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<15>, register_factory(15, this); map:34330
VA_CHS_1_1(0x0079e390, 0x49)
t_script_numeric_expression_factory<15>::t_script_numeric_expression_factory<15>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34331
VA_CHS_1_1(0x0079e3e0, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<15>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<15>::t_script_numeric_expression<15>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<15>: news 0x10, clones +8 and +0xc, stores vftable <15>: clone; map:34333
VA_CHS_1_1(0x0079e430, 0xee)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<15, t_script_expression_times>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<15, t_script_expression_times>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<15>::t_script_numeric_expression<15>(t_script_numeric_expression<15> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<15>")

// confidence:B; anchor; virtual; map:34337
VA_CHS_1_1_COMPGEN(0x0079e520, 0x1e, VECTOR_DELETING_DTOR, "t_script_numeric_expression<15>")

// name:A; map symbol; map:34338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<15, t_script_expression_times>::t_script_numeric_expression_base<15, t_script_expression_times>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<15, t_script_expression_times>::t_script_numeric_expression_base<15, t_script_expression_times>(
    t_script_numeric_expression_base<15, t_script_expression_times> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor 39e520 in slot 0 of t_script_numeric_expression<15>; map:34340
VA_CHS_1_1(0x0079e540, 0x6c)
t_script_numeric_expression<15>::~t_script_numeric_expression<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<15, t_script_expression_times>::~t_script_numeric_expression_base<15, t_script_expression_times>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34342
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<15, t_script_expression_times>")

// name:A; map symbol; map:34343
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<15, t_script_expression_times>")

// name:A; map symbol; map:34344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_times::t_script_expression_times()
{
    // Body unavailable.
}

// name:A; map symbol; map:34345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_times::~t_script_expression_times()
{
    // Body unavailable.
}

// name:A; map symbol; map:34346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_times::t_script_expression_times(t_script_expression_times const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_times)

// name:A; map symbol; map:34348
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_times)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<3>, register_factory(3, this); map:34349
VA_CHS_1_1(0x0079e5b0, 0x49)
t_script_numeric_expression_factory<3>::t_script_numeric_expression_factory<3>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34350
VA_CHS_1_1(0x0079e600, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<3>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<3>::t_script_numeric_expression<3>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<3>: clone, stores vftable <3>; map:34352
VA_CHS_1_1(0x0079e650, 0xee)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<3, t_script_expression_divided_by>::clone(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_numeric_expression<3>, returns the constant 3; shares its body with map 14977,35210,35816; map:34353
VA_CHS_1_1(0x0079e740, 0x6)
t_script_numeric_expression_type t_script_numeric_expression_base<3, t_script_expression_divided_by>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<3>::t_script_numeric_expression<3>(t_script_numeric_expression<3> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<3>")

// confidence:B; anchor; virtual; map:34356
VA_CHS_1_1_COMPGEN(0x0079e750, 0x1e, SCALAR_DELETING_DTOR, "t_script_numeric_expression<3>")

// name:A; map symbol; map:34357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<3, t_script_expression_divided_by>::t_script_numeric_expression_base<3, t_script_expression_divided_by>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<3, t_script_expression_divided_by>::t_script_numeric_expression_base<3, t_script_expression_divided_by>(
    t_script_numeric_expression_base<3, t_script_expression_divided_by> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor 39e750 in slot 0 of t_script_numeric_expression<3>; map:34359
VA_CHS_1_1(0x0079e770, 0x6c)
t_script_numeric_expression<3>::~t_script_numeric_expression<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<3, t_script_expression_divided_by>::~t_script_numeric_expression_base<3, t_script_expression_divided_by>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34361
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<3, t_script_expression_divided_by>")

// name:A; map symbol; map:34362
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<3, t_script_expression_divided_by>")

// name:A; map symbol; map:34363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_divided_by::t_script_expression_divided_by()
{
    // Body unavailable.
}

// name:A; map symbol; map:34364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_divided_by::~t_script_expression_divided_by()
{
    // Body unavailable.
}

// name:A; map symbol; map:34365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_divided_by::t_script_expression_divided_by(t_script_expression_divided_by const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34366
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_divided_by)

// name:A; map symbol; map:34367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_divided_by)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<14>, register_factory(14, this); map:34368
VA_CHS_1_1(0x0079e7e0, 0x49)
t_script_numeric_expression_factory<14>::t_script_numeric_expression_factory<14>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34369
VA_CHS_1_1(0x0079e830, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<14>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<14>::t_script_numeric_expression<14>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<14>: clone, stores vftable <14>; map:34371
VA_CHS_1_1(0x0079e880, 0xee)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<14, t_script_expression_remainder>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<14, t_script_expression_remainder>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34373
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<14>::t_script_numeric_expression<14>(t_script_numeric_expression<14> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<14>")

// confidence:B; anchor; virtual; map:34375
VA_CHS_1_1_COMPGEN(0x0079e970, 0x1e, SCALAR_DELETING_DTOR, "t_script_numeric_expression<14>")

// name:A; map symbol; map:34376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<14, t_script_expression_remainder>::t_script_numeric_expression_base<14, t_script_expression_remainder>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<14, t_script_expression_remainder>::t_script_numeric_expression_base<14, t_script_expression_remainder>(
    t_script_numeric_expression_base<14, t_script_expression_remainder> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor 39e970 in slot 0 of t_script_numeric_expression<14>; map:34378
VA_CHS_1_1(0x0079e990, 0x6c)
t_script_numeric_expression<14>::~t_script_numeric_expression<14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<14, t_script_expression_remainder>::~t_script_numeric_expression_base<14, t_script_expression_remainder>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<14, t_script_expression_remainder>")

// name:A; map symbol; map:34381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<14, t_script_expression_remainder>")

// name:A; map symbol; map:34382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_remainder::t_script_expression_remainder()
{
    // Body unavailable.
}

// name:A; map symbol; map:34383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_remainder::~t_script_expression_remainder()
{
    // Body unavailable.
}

// name:A; map symbol; map:34384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_remainder::t_script_expression_remainder(t_script_expression_remainder const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34385
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_remainder)

// name:A; map symbol; map:34386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_remainder)

// === .rdata (28 symbols) ===

// confidence:A; rtti-name; map:45348
DATA_CHS_1_1_COMPGEN(0x008f748c, "const t_script_numeric_expression_factory<10>::`vftable'")

// confidence:A; rtti-name; map:45349
DATA_CHS_1_1_COMPGEN(0x008f7494, "const t_script_numeric_expression<10>::`vftable'")

// name:A; map symbol; map:45350
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<10, t_script_expression_negate>::`vftable'")

// name:A; map symbol; map:45351
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_negate::`vftable'")

// name:A; map symbol; map:45352
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_unary_arithmetic_expression::`vftable'")

// confidence:A; rtti-name; map:45353
DATA_CHS_1_1_COMPGEN(0x008f74c8, "const t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45354
DATA_CHS_1_1_COMPGEN(0x008f7528, "const t_script_numeric_expression_factory<12>::`vftable'")

// confidence:A; rtti-name; map:45355
DATA_CHS_1_1_COMPGEN(0x008f7530, "const t_script_numeric_expression<12>::`vftable'")

// name:A; map symbol; map:45356
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<12, t_script_expression_plus>::`vftable'")

// name:A; map symbol; map:45357
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_plus::`vftable'")

// name:A; map symbol; map:45358
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_binary_arithmetic_expression::`vftable'")

// confidence:A; rtti-name; map:45359
DATA_CHS_1_1_COMPGEN(0x008f7564, "const t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45360
DATA_CHS_1_1_COMPGEN(0x008f75c4, "const t_script_numeric_expression_factory<8>::`vftable'")

// confidence:A; rtti-name; map:45361
DATA_CHS_1_1_COMPGEN(0x008f75cc, "const t_script_numeric_expression<8>::`vftable'")

// name:A; map symbol; map:45362
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<8, t_script_expression_minus>::`vftable'")

// name:A; map symbol; map:45363
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_minus::`vftable'")

// confidence:A; rtti-name; map:45364
DATA_CHS_1_1_COMPGEN(0x008f7600, "const t_script_numeric_expression_factory<15>::`vftable'")

// confidence:A; rtti-name; map:45365
DATA_CHS_1_1_COMPGEN(0x008f7608, "const t_script_numeric_expression<15>::`vftable'")

// name:A; map symbol; map:45366
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<15, t_script_expression_times>::`vftable'")

// name:A; map symbol; map:45367
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_times::`vftable'")

// confidence:A; rtti-name; map:45368
DATA_CHS_1_1_COMPGEN(0x008f763c, "const t_script_numeric_expression_factory<3>::`vftable'")

// confidence:A; rtti-name; map:45369
DATA_CHS_1_1_COMPGEN(0x008f7644, "const t_script_numeric_expression<3>::`vftable'")

// name:A; map symbol; map:45370
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<3, t_script_expression_divided_by>::`vftable'")

// name:A; map symbol; map:45371
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_divided_by::`vftable'")

// confidence:A; rtti-name; map:45372
DATA_CHS_1_1_COMPGEN(0x008f7678, "const t_script_numeric_expression_factory<14>::`vftable'")

// confidence:A; rtti-name; map:45373
DATA_CHS_1_1_COMPGEN(0x008f7680, "const t_script_numeric_expression<14>::`vftable'")

// name:A; map symbol; map:45374
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<14, t_script_expression_remainder>::`vftable'")

// name:A; map symbol; map:45375
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_remainder::`vftable'")

// === .rdata$r (112 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$09@@;bcd=525ac0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54770
DATA_CHS_1_1_COMPGEN(0x00925ac0, "t_script_numeric_expression_factory<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$09@@;vft=4f748c;col=525af8;td=5cb4a0;chd=525ae8;offset=0;cdOffset=0;validated-hierarchy; map:54771
DATA_CHS_1_1_COMPGEN(0x00925ad8, "t_script_numeric_expression_factory<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$09@@;vft=4f748c;col=525af8;td=5cb4a0;chd=525ae8;offset=0;cdOffset=0;validated-hierarchy; map:54772
DATA_CHS_1_1_COMPGEN(0x00925ae8, "t_script_numeric_expression_factory<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$09@@;vft=4f748c;col=525af8;td=5cb4a0;chd=525ae8;offset=0;cdOffset=0;validated-hierarchy; map:54773
DATA_CHS_1_1_COMPGEN(0x00925af8, "const t_script_numeric_expression_factory<10>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_numeric_expression@@V1@@@;bcd=525b10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54774
DATA_CHS_1_1_COMPGEN(0x00925b10, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_unary_arithmetic_expression@@;bcd=525b28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54775
DATA_CHS_1_1_COMPGEN(0x00925b28, "t_script_unary_arithmetic_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_negate@@;bcd=525b40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54776
DATA_CHS_1_1_COMPGEN(0x00925b40, "t_script_expression_negate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$09Vt_script_expression_negate@@@@;bcd=525b58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54777
DATA_CHS_1_1_COMPGEN(0x00925b58, "t_script_numeric_expression_base<10, t_script_expression_negate>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$09@@;bcd=525b70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54778
DATA_CHS_1_1_COMPGEN(0x00925b70, "t_script_numeric_expression<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$09@@;vft=4f7494;col=525bc0;td=5cb5f0;chd=525bb0;offset=0;cdOffset=0;validated-hierarchy; map:54779
DATA_CHS_1_1_COMPGEN(0x00925b88, "t_script_numeric_expression<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$09@@;vft=4f7494;col=525bc0;td=5cb5f0;chd=525bb0;offset=0;cdOffset=0;validated-hierarchy; map:54780
DATA_CHS_1_1_COMPGEN(0x00925bb0, "t_script_numeric_expression<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$09@@;vft=4f7494;col=525bc0;td=5cb5f0;chd=525bb0;offset=0;cdOffset=0;validated-hierarchy; map:54781
DATA_CHS_1_1_COMPGEN(0x00925bc0, "const t_script_numeric_expression<10>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54782
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<10, t_script_expression_negate>::`RTTI Base Class Array'")

// name:A; map symbol; map:54783
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<10, t_script_expression_negate>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54784
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<10, t_script_expression_negate>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54785
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_negate::`RTTI Base Class Array'")

// name:A; map symbol; map:54786
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_negate::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54787
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_negate::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54788
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_unary_arithmetic_expression::`RTTI Base Class Array'")

// name:A; map symbol; map:54789
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_unary_arithmetic_expression::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_unary_arithmetic_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f74c8;col=525c00;td=5cb4d8;chd=525bf0;offset=0;cdOffset=0;validated-hierarchy; map:54791
DATA_CHS_1_1_COMPGEN(0x00925bd8, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f74c8;col=525c00;td=5cb4d8;chd=525bf0;offset=0;cdOffset=0;validated-hierarchy; map:54792
DATA_CHS_1_1_COMPGEN(0x00925bf0, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f74c8;col=525c00;td=5cb4d8;chd=525bf0;offset=0;cdOffset=0;validated-hierarchy; map:54793
DATA_CHS_1_1_COMPGEN(0x00925c00, "const t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0M@@@;bcd=525c50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54794
DATA_CHS_1_1_COMPGEN(0x00925c50, "t_script_numeric_expression_factory<12>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0M@@@;vft=4f7528;col=525c88;td=5cb620;chd=525c78;offset=0;cdOffset=0;validated-hierarchy; map:54795
DATA_CHS_1_1_COMPGEN(0x00925c68, "t_script_numeric_expression_factory<12>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0M@@@;vft=4f7528;col=525c88;td=5cb620;chd=525c78;offset=0;cdOffset=0;validated-hierarchy; map:54796
DATA_CHS_1_1_COMPGEN(0x00925c78, "t_script_numeric_expression_factory<12>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0M@@@;vft=4f7528;col=525c88;td=5cb620;chd=525c78;offset=0;cdOffset=0;validated-hierarchy; map:54797
DATA_CHS_1_1_COMPGEN(0x00925c88, "const t_script_numeric_expression_factory<12>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_numeric_expression@@V1@@@;bcd=525ca0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54798
DATA_CHS_1_1_COMPGEN(0x00925ca0, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_binary_arithmetic_expression@@;bcd=525cb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54799
DATA_CHS_1_1_COMPGEN(0x00925cb8, "t_script_binary_arithmetic_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_plus@@;bcd=525cd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54800
DATA_CHS_1_1_COMPGEN(0x00925cd0, "t_script_expression_plus::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0M@Vt_script_expression_plus@@@@;bcd=525ce8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54801
DATA_CHS_1_1_COMPGEN(0x00925ce8, "t_script_numeric_expression_base<12, t_script_expression_plus>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0M@@@;bcd=525d00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54802
DATA_CHS_1_1_COMPGEN(0x00925d00, "t_script_numeric_expression<12>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0M@@@;vft=4f7530;col=525d50;td=5cb770;chd=525d40;offset=0;cdOffset=0;validated-hierarchy; map:54803
DATA_CHS_1_1_COMPGEN(0x00925d18, "t_script_numeric_expression<12>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0M@@@;vft=4f7530;col=525d50;td=5cb770;chd=525d40;offset=0;cdOffset=0;validated-hierarchy; map:54804
DATA_CHS_1_1_COMPGEN(0x00925d40, "t_script_numeric_expression<12>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0M@@@;vft=4f7530;col=525d50;td=5cb770;chd=525d40;offset=0;cdOffset=0;validated-hierarchy; map:54805
DATA_CHS_1_1_COMPGEN(0x00925d50, "const t_script_numeric_expression<12>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54806
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<12, t_script_expression_plus>::`RTTI Base Class Array'")

// name:A; map symbol; map:54807
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<12, t_script_expression_plus>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<12, t_script_expression_plus>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_plus::`RTTI Base Class Array'")

// name:A; map symbol; map:54810
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_plus::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54811
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_plus::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_binary_arithmetic_expression::`RTTI Base Class Array'")

// name:A; map symbol; map:54813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_binary_arithmetic_expression::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54814
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_binary_arithmetic_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f7564;col=525d90;td=5cb660;chd=525d80;offset=0;cdOffset=0;validated-hierarchy; map:54815
DATA_CHS_1_1_COMPGEN(0x00925d68, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f7564;col=525d90;td=5cb660;chd=525d80;offset=0;cdOffset=0;validated-hierarchy; map:54816
DATA_CHS_1_1_COMPGEN(0x00925d80, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_numeric_expression@@V1@@@;vft=4f7564;col=525d90;td=5cb660;chd=525d80;offset=0;cdOffset=0;validated-hierarchy; map:54817
DATA_CHS_1_1_COMPGEN(0x00925d90, "const t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$07@@;bcd=525de0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54818
DATA_CHS_1_1_COMPGEN(0x00925de0, "t_script_numeric_expression_factory<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$07@@;vft=4f75c4;col=525e18;td=5cb7a8;chd=525e08;offset=0;cdOffset=0;validated-hierarchy; map:54819
DATA_CHS_1_1_COMPGEN(0x00925df8, "t_script_numeric_expression_factory<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$07@@;vft=4f75c4;col=525e18;td=5cb7a8;chd=525e08;offset=0;cdOffset=0;validated-hierarchy; map:54820
DATA_CHS_1_1_COMPGEN(0x00925e08, "t_script_numeric_expression_factory<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$07@@;vft=4f75c4;col=525e18;td=5cb7a8;chd=525e08;offset=0;cdOffset=0;validated-hierarchy; map:54821
DATA_CHS_1_1_COMPGEN(0x00925e18, "const t_script_numeric_expression_factory<8>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_minus@@;bcd=525e30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54822
DATA_CHS_1_1_COMPGEN(0x00925e30, "t_script_expression_minus::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$07Vt_script_expression_minus@@@@;bcd=525e48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54823
DATA_CHS_1_1_COMPGEN(0x00925e48, "t_script_numeric_expression_base<8, t_script_expression_minus>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$07@@;bcd=525e60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54824
DATA_CHS_1_1_COMPGEN(0x00925e60, "t_script_numeric_expression<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$07@@;vft=4f75cc;col=525eb0;td=5cb860;chd=525ea0;offset=0;cdOffset=0;validated-hierarchy; map:54825
DATA_CHS_1_1_COMPGEN(0x00925e78, "t_script_numeric_expression<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$07@@;vft=4f75cc;col=525eb0;td=5cb860;chd=525ea0;offset=0;cdOffset=0;validated-hierarchy; map:54826
DATA_CHS_1_1_COMPGEN(0x00925ea0, "t_script_numeric_expression<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$07@@;vft=4f75cc;col=525eb0;td=5cb860;chd=525ea0;offset=0;cdOffset=0;validated-hierarchy; map:54827
DATA_CHS_1_1_COMPGEN(0x00925eb0, "const t_script_numeric_expression<8>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54828
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<8, t_script_expression_minus>::`RTTI Base Class Array'")

// name:A; map symbol; map:54829
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<8, t_script_expression_minus>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54830
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<8, t_script_expression_minus>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54831
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_minus::`RTTI Base Class Array'")

// name:A; map symbol; map:54832
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_minus::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54833
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_minus::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0P@@@;bcd=525ec8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54834
DATA_CHS_1_1_COMPGEN(0x00925ec8, "t_script_numeric_expression_factory<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0P@@@;vft=4f7600;col=525f00;td=5cb890;chd=525ef0;offset=0;cdOffset=0;validated-hierarchy; map:54835
DATA_CHS_1_1_COMPGEN(0x00925ee0, "t_script_numeric_expression_factory<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0P@@@;vft=4f7600;col=525f00;td=5cb890;chd=525ef0;offset=0;cdOffset=0;validated-hierarchy; map:54836
DATA_CHS_1_1_COMPGEN(0x00925ef0, "t_script_numeric_expression_factory<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0P@@@;vft=4f7600;col=525f00;td=5cb890;chd=525ef0;offset=0;cdOffset=0;validated-hierarchy; map:54837
DATA_CHS_1_1_COMPGEN(0x00925f00, "const t_script_numeric_expression_factory<15>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_times@@;bcd=525f18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54838
DATA_CHS_1_1_COMPGEN(0x00925f18, "t_script_expression_times::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0P@Vt_script_expression_times@@@@;bcd=525f30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54839
DATA_CHS_1_1_COMPGEN(0x00925f30, "t_script_numeric_expression_base<15, t_script_expression_times>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0P@@@;bcd=525f48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54840
DATA_CHS_1_1_COMPGEN(0x00925f48, "t_script_numeric_expression<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0P@@@;vft=4f7608;col=525f98;td=5cb950;chd=525f88;offset=0;cdOffset=0;validated-hierarchy; map:54841
DATA_CHS_1_1_COMPGEN(0x00925f60, "t_script_numeric_expression<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0P@@@;vft=4f7608;col=525f98;td=5cb950;chd=525f88;offset=0;cdOffset=0;validated-hierarchy; map:54842
DATA_CHS_1_1_COMPGEN(0x00925f88, "t_script_numeric_expression<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0P@@@;vft=4f7608;col=525f98;td=5cb950;chd=525f88;offset=0;cdOffset=0;validated-hierarchy; map:54843
DATA_CHS_1_1_COMPGEN(0x00925f98, "const t_script_numeric_expression<15>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54844
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<15, t_script_expression_times>::`RTTI Base Class Array'")

// name:A; map symbol; map:54845
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<15, t_script_expression_times>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54846
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<15, t_script_expression_times>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54847
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_times::`RTTI Base Class Array'")

// name:A; map symbol; map:54848
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_times::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54849
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_times::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$02@@;bcd=525fb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54850
DATA_CHS_1_1_COMPGEN(0x00925fb0, "t_script_numeric_expression_factory<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$02@@;vft=4f763c;col=525fe8;td=5cb988;chd=525fd8;offset=0;cdOffset=0;validated-hierarchy; map:54851
DATA_CHS_1_1_COMPGEN(0x00925fc8, "t_script_numeric_expression_factory<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$02@@;vft=4f763c;col=525fe8;td=5cb988;chd=525fd8;offset=0;cdOffset=0;validated-hierarchy; map:54852
DATA_CHS_1_1_COMPGEN(0x00925fd8, "t_script_numeric_expression_factory<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$02@@;vft=4f763c;col=525fe8;td=5cb988;chd=525fd8;offset=0;cdOffset=0;validated-hierarchy; map:54853
DATA_CHS_1_1_COMPGEN(0x00925fe8, "const t_script_numeric_expression_factory<3>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_divided_by@@;bcd=526000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54854
DATA_CHS_1_1_COMPGEN(0x00926000, "t_script_expression_divided_by::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$02Vt_script_expression_divided_by@@@@;bcd=526018;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54855
DATA_CHS_1_1_COMPGEN(0x00926018, "t_script_numeric_expression_base<3, t_script_expression_divided_by>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$02@@;bcd=526030;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54856
DATA_CHS_1_1_COMPGEN(0x00926030, "t_script_numeric_expression<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$02@@;vft=4f7644;col=526080;td=5cba48;chd=526070;offset=0;cdOffset=0;validated-hierarchy; map:54857
DATA_CHS_1_1_COMPGEN(0x00926048, "t_script_numeric_expression<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$02@@;vft=4f7644;col=526080;td=5cba48;chd=526070;offset=0;cdOffset=0;validated-hierarchy; map:54858
DATA_CHS_1_1_COMPGEN(0x00926070, "t_script_numeric_expression<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$02@@;vft=4f7644;col=526080;td=5cba48;chd=526070;offset=0;cdOffset=0;validated-hierarchy; map:54859
DATA_CHS_1_1_COMPGEN(0x00926080, "const t_script_numeric_expression<3>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54860
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<3, t_script_expression_divided_by>::`RTTI Base Class Array'")

// name:A; map symbol; map:54861
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<3, t_script_expression_divided_by>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54862
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<3, t_script_expression_divided_by>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54863
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_divided_by::`RTTI Base Class Array'")

// name:A; map symbol; map:54864
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_divided_by::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54865
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_divided_by::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0O@@@;bcd=526098;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54866
DATA_CHS_1_1_COMPGEN(0x00926098, "t_script_numeric_expression_factory<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0O@@@;vft=4f7678;col=5260d0;td=5cba78;chd=5260c0;offset=0;cdOffset=0;validated-hierarchy; map:54867
DATA_CHS_1_1_COMPGEN(0x009260b0, "t_script_numeric_expression_factory<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0O@@@;vft=4f7678;col=5260d0;td=5cba78;chd=5260c0;offset=0;cdOffset=0;validated-hierarchy; map:54868
DATA_CHS_1_1_COMPGEN(0x009260c0, "t_script_numeric_expression_factory<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0O@@@;vft=4f7678;col=5260d0;td=5cba78;chd=5260c0;offset=0;cdOffset=0;validated-hierarchy; map:54869
DATA_CHS_1_1_COMPGEN(0x009260d0, "const t_script_numeric_expression_factory<14>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_remainder@@;bcd=5260e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54870
DATA_CHS_1_1_COMPGEN(0x009260e8, "t_script_expression_remainder::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0O@Vt_script_expression_remainder@@@@;bcd=526100;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54871
DATA_CHS_1_1_COMPGEN(0x00926100, "t_script_numeric_expression_base<14, t_script_expression_remainder>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0O@@@;bcd=526118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54872
DATA_CHS_1_1_COMPGEN(0x00926118, "t_script_numeric_expression<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0O@@@;vft=4f7680;col=526168;td=5cbb40;chd=526158;offset=0;cdOffset=0;validated-hierarchy; map:54873
DATA_CHS_1_1_COMPGEN(0x00926130, "t_script_numeric_expression<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0O@@@;vft=4f7680;col=526168;td=5cbb40;chd=526158;offset=0;cdOffset=0;validated-hierarchy; map:54874
DATA_CHS_1_1_COMPGEN(0x00926158, "t_script_numeric_expression<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0O@@@;vft=4f7680;col=526168;td=5cbb40;chd=526158;offset=0;cdOffset=0;validated-hierarchy; map:54875
DATA_CHS_1_1_COMPGEN(0x00926168, "const t_script_numeric_expression<14>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54876
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<14, t_script_expression_remainder>::`RTTI Base Class Array'")

// name:A; map symbol; map:54877
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<14, t_script_expression_remainder>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54878
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<14, t_script_expression_remainder>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54879
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_remainder::`RTTI Base Class Array'")

// name:A; map symbol; map:54880
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_remainder::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54881
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_remainder::`RTTI Complete Object Locator'")

// === .data (32 symbols) ===

// name:A; map symbol; map:59157
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_subexpression_ptr.get() != 0")

// name:A; map symbol; map:59158
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_compound_exp...")

// name:A; map symbol; map:59159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_left_subexpression_ptr.get() !...")

// name:A; map symbol; map:59160
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_right_subexpression_ptr.get() ...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$09@@;td=5cb4a0;validated-header; map:59161
DATA_CHS_1_1_COMPGEN(0x009cb4a0, "t_script_numeric_expression_factory<10> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_numeric_expression@@V1@@@;td=5cb4d8;validated-header; map:59162
DATA_CHS_1_1_COMPGEN(0x009cb4d8, "t_script_unary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_unary_arithmetic_expression@@;td=5cb530;validated-header; map:59163
DATA_CHS_1_1_COMPGEN(0x009cb530, "t_script_unary_arithmetic_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_negate@@;td=5cb568;validated-header; map:59164
DATA_CHS_1_1_COMPGEN(0x009cb568, "t_script_expression_negate `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$09Vt_script_expression_negate@@@@;td=5cb598;validated-header; map:59165
DATA_CHS_1_1_COMPGEN(0x009cb598, "t_script_numeric_expression_base<10, t_script_expression_negate> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$09@@;td=5cb5f0;validated-header; map:59166
DATA_CHS_1_1_COMPGEN(0x009cb5f0, "t_script_numeric_expression<10> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0M@@@;td=5cb620;validated-header; map:59167
DATA_CHS_1_1_COMPGEN(0x009cb620, "t_script_numeric_expression_factory<12> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_numeric_expression@@V1@@@;td=5cb660;validated-header; map:59168
DATA_CHS_1_1_COMPGEN(0x009cb660, "t_script_binary_expression<t_abstract_script_numeric_expression, t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_binary_arithmetic_expression@@;td=5cb6b8;validated-header; map:59169
DATA_CHS_1_1_COMPGEN(0x009cb6b8, "t_script_binary_arithmetic_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_plus@@;td=5cb6f0;validated-header; map:59170
DATA_CHS_1_1_COMPGEN(0x009cb6f0, "t_script_expression_plus `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0M@Vt_script_expression_plus@@@@;td=5cb718;validated-header; map:59171
DATA_CHS_1_1_COMPGEN(0x009cb718, "t_script_numeric_expression_base<12, t_script_expression_plus> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0M@@@;td=5cb770;validated-header; map:59172
DATA_CHS_1_1_COMPGEN(0x009cb770, "t_script_numeric_expression<12> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$07@@;td=5cb7a8;validated-header; map:59173
DATA_CHS_1_1_COMPGEN(0x009cb7a8, "t_script_numeric_expression_factory<8> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_minus@@;td=5cb7e0;validated-header; map:59174
DATA_CHS_1_1_COMPGEN(0x009cb7e0, "t_script_expression_minus `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$07Vt_script_expression_minus@@@@;td=5cb808;validated-header; map:59175
DATA_CHS_1_1_COMPGEN(0x009cb808, "t_script_numeric_expression_base<8, t_script_expression_minus> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$07@@;td=5cb860;validated-header; map:59176
DATA_CHS_1_1_COMPGEN(0x009cb860, "t_script_numeric_expression<8> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0P@@@;td=5cb890;validated-header; map:59177
DATA_CHS_1_1_COMPGEN(0x009cb890, "t_script_numeric_expression_factory<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_times@@;td=5cb8d0;validated-header; map:59178
DATA_CHS_1_1_COMPGEN(0x009cb8d0, "t_script_expression_times `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0P@Vt_script_expression_times@@@@;td=5cb8f8;validated-header; map:59179
DATA_CHS_1_1_COMPGEN(0x009cb8f8, "t_script_numeric_expression_base<15, t_script_expression_times> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0P@@@;td=5cb950;validated-header; map:59180
DATA_CHS_1_1_COMPGEN(0x009cb950, "t_script_numeric_expression<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$02@@;td=5cb988;validated-header; map:59181
DATA_CHS_1_1_COMPGEN(0x009cb988, "t_script_numeric_expression_factory<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_divided_by@@;td=5cb9c0;validated-header; map:59182
DATA_CHS_1_1_COMPGEN(0x009cb9c0, "t_script_expression_divided_by `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$02Vt_script_expression_divided_by@@@@;td=5cb9f0;validated-header; map:59183
DATA_CHS_1_1_COMPGEN(0x009cb9f0, "t_script_numeric_expression_base<3, t_script_expression_divided_by> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$02@@;td=5cba48;validated-header; map:59184
DATA_CHS_1_1_COMPGEN(0x009cba48, "t_script_numeric_expression<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0O@@@;td=5cba78;validated-header; map:59185
DATA_CHS_1_1_COMPGEN(0x009cba78, "t_script_numeric_expression_factory<14> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_remainder@@;td=5cbab8;validated-header; map:59186
DATA_CHS_1_1_COMPGEN(0x009cbab8, "t_script_expression_remainder `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0O@Vt_script_expression_remainder@@@@;td=5cbae8;validated-header; map:59187
DATA_CHS_1_1_COMPGEN(0x009cbae8, "t_script_numeric_expression_base<14, t_script_expression_remainder> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0O@@@;td=5cbb40;validated-header; map:59188
DATA_CHS_1_1_COMPGEN(0x009cbb40, "t_script_numeric_expression<14> `RTTI Type Descriptor'")
