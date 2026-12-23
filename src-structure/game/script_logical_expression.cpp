// script_logical_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 97/208 (A:88 B:9 C:0); unaccounted 111; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (112 symbols) ===

// name:A; map symbol; map:35526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_logical_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_logical_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_logical_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_logical_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_logical_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<14>: true if either argument is true; map:35531
VA_CHS_1_1(0x007a96e0, 0x1d)
bool t_script_expression_or::do_evaluation(bool arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<0>: true only if both arguments are true; map:35532
VA_CHS_1_1(0x007a9700, 0x1d)
bool t_script_expression_and::do_evaluation(bool arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of the unary boolean <13> and numeric <10>: subexpression +8 slot 6 (hero context), result to slot 11; shares its body with map 34216; map:35533
VA_CHS_1_1(0x007a9720, 0x1e)
bool t_script_unary_logical_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the unary boolean <13> and numeric <10>: subexpression +8 slot 5 (town context), result to slot 11; shares its body with map 34217; map:35534
VA_CHS_1_1(0x007a9740, 0x1e)
bool t_script_unary_logical_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the unary boolean <13> and numeric <10>: subexpression +8 slot 4 (object context), result to slot 11; shares its body with map 34218; map:35535
VA_CHS_1_1(0x007a9760, 0x1e)
bool t_script_unary_logical_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the unary boolean <13> and numeric <10>: subexpression +8 slot 3 (army context), result to slot 11; shares its body with map 34219; map:35536
VA_CHS_1_1(0x007a9780, 0x1e)
bool t_script_unary_logical_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the unary boolean <13> and numeric <10>: subexpression +8 slot 2 (global context), result to slot 11; shares its body with map 34220; map:35537
VA_CHS_1_1(0x007a97a0, 0x1e)
bool t_script_unary_logical_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<13>: returns the byte argument == 0; map:35538
VA_CHS_1_1(0x007a97c0, 0xe)
bool t_script_expression_not::do_evaluation(bool arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63049; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a97d0, 0x97, STATIC_INIT_DISPATCH, script_logical_expression)

// name:C; dyninit; see ledger; map:63051
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<13,t_script_expression_not>::k_factory")

// name:C; dyninit; see ledger; map:63052
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<0,t_script_expression_and>::k_factory")

// name:C; dyninit; see ledger; map:63053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<14,t_script_expression_or>::k_factory")

// name:A; map symbol; map:35539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::get_subexpression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::get_left_subexpression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::get_right_subexpression(

) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<13,t_script_expression_not>::k_factory")

// name:A; dyninit; see ledger; map:35543
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<0,t_script_expression_and>::k_factory")

// name:A; dyninit; see ledger; map:35544
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<14,t_script_expression_or>::k_factory")

// name:A; dyninit; see ledger; map:35545
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<14,t_script_expression_or>::k_factory")

// name:A; dyninit; see ledger; map:35546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<0,t_script_expression_and>::k_factory")

// name:A; dyninit; see ledger; map:35547
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<13,t_script_expression_not>::k_factory")

// name:A; map symbol; map:35548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<13>::~t_script_boolean_expression_factory<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<0>::~t_script_boolean_expression_factory<0>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<14>::~t_script_boolean_expression_factory<14>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<13>, register_factory(13, this); map:35551
VA_CHS_1_1(0x007a98d0, 0x49)
t_script_boolean_expression_factory<13>::t_script_boolean_expression_factory<13>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35552
VA_CHS_1_1(0x007a9920, 0x42)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<13>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<13>::t_script_boolean_expression<13>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_unary_expression<boolean>: t_abstract_script_boolean_expression::reconstruct into the counted pointer +8, returns it is not null; map:35554
VA_CHS_1_1(0x007a9970, 0x99)
bool t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_unary_expression<boolean>: the same with reconstruct_from_map; map:35555
VA_CHS_1_1(0x007a9a10, 0x99)
bool t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_unary_expression<boolean>: writes keyword length and text of get_type(), then slot 10 of the subexpression +8; map:35556
VA_CHS_1_1(0x007a9ab0, 0x77)
bool t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<13>: news 0xc, clones the subexpression +8, stores vftable <13>: clone; map:35557
VA_CHS_1_1(0x007a9b30, 0xb4)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<13, t_script_expression_not>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<13, t_script_expression_not>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<13>::t_script_boolean_expression<13>(t_script_boolean_expression<13> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35560
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<13>")

// confidence:B; anchor; virtual; map:35561
VA_CHS_1_1_COMPGEN(0x007a9bf0, 0x1e, VECTOR_DELETING_DTOR, "t_script_boolean_expression<13>")

// name:A; map symbol; map:35562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<13, t_script_expression_not>::t_script_boolean_expression_base<13, t_script_expression_not>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<13, t_script_expression_not>::t_script_boolean_expression_base<13, t_script_expression_not>(
    t_script_boolean_expression_base<13, t_script_expression_not> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer +8, leaves vftable t_counted_object; called by the deleting dtor 3a9bf0 in slot 0 of t_script_boolean_expression<13>; map:35564
VA_CHS_1_1(0x007a9c10, 0x51)
t_script_boolean_expression<13>::~t_script_boolean_expression<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<13, t_script_expression_not>::~t_script_boolean_expression_base<13, t_script_expression_not>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<13, t_script_expression_not>")

// name:A; map symbol; map:35567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<13, t_script_expression_not>")

// name:A; map symbol; map:35568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_not::t_script_expression_not()
{
    // Body unavailable.
}

// name:A; map symbol; map:35569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_not::~t_script_expression_not()
{
    // Body unavailable.
}

// name:A; map symbol; map:35570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_not::t_script_expression_not(t_script_expression_not const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35571
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_not)

// name:A; map symbol; map:35572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_not)

// name:A; map symbol; map:35573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_logical_expression::t_script_unary_logical_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_logical_expression::~t_script_unary_logical_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_logical_expression::t_script_unary_logical_expression(
    t_script_unary_logical_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35576
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_unary_logical_expression)

// name:A; map symbol; map:35577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_unary_logical_expression)

// confidence:A; read; releases the counted pointer +8, leaves vftable t_counted_object; called by the deleting dtor 3a9c70 of t_script_unary_expression<boolean>; map:35578
VA_CHS_1_1(0x007a9c90, 0x51)
t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::~t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35580
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>")

// confidence:B; anchor; virtual; map:35581
VA_CHS_1_1_COMPGEN(0x007a9c70, 0x1e, VECTOR_DELETING_DTOR, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>")

// name:A; map symbol; map:35582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(
    t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<0>, register_factory(0, this); map:35583
VA_CHS_1_1(0x007a9d10, 0x46)
t_script_boolean_expression_factory<0>::t_script_boolean_expression_factory<0>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35584
VA_CHS_1_1(0x007a9d60, 0x6d)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<0>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<0>::t_script_boolean_expression<0>()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_binary_expression<boolean>: reconstruct into +8, then into +0xc, false if either is null; map:35586
VA_CHS_1_1(0x007a9dd0, 0x105)
bool t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_binary_expression<boolean>: reconstruct_from_map into +8, then into +0xc; map:35587
VA_CHS_1_1(0x007a9ee0, 0x105)
bool t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<0>: news 0x10, clones +8 and +0xc, stores vftable <0>: clone, not write; map:35589
VA_CHS_1_1(0x007a9ff0, 0xf8)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<0, t_script_expression_and>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<0, t_script_expression_and>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<0>::t_script_boolean_expression<0>(t_script_boolean_expression<0> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35592
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<0>")

// confidence:B; anchor; virtual; map:35593
VA_CHS_1_1_COMPGEN(0x007aa0f0, 0x1e, VECTOR_DELETING_DTOR, "t_script_boolean_expression<0>")

// name:A; map symbol; map:35594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<0, t_script_expression_and>::t_script_boolean_expression_base<0, t_script_expression_and>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<0, t_script_expression_and>::t_script_boolean_expression_base<0, t_script_expression_and>(
    t_script_boolean_expression_base<0, t_script_expression_and> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8, leaves vftable t_counted_object; called by the deleting dtor 3aa0f0 in slot 0 of t_script_boolean_expression<0>; map:35596
VA_CHS_1_1(0x007aa110, 0x6c)
t_script_boolean_expression<0>::~t_script_boolean_expression<0>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<0, t_script_expression_and>::~t_script_boolean_expression_base<0, t_script_expression_and>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<0, t_script_expression_and>")

// name:A; map symbol; map:35599
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<0, t_script_expression_and>")

// name:A; map symbol; map:35600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_and::t_script_expression_and()
{
    // Body unavailable.
}

// name:A; map symbol; map:35601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_and::~t_script_expression_and()
{
    // Body unavailable.
}

// name:A; map symbol; map:35602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_and::t_script_expression_and(t_script_expression_and const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35603
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_and)

// name:A; map symbol; map:35604
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_and)

// name:A; map symbol; map:35605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_logical_expression::t_script_binary_logical_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_logical_expression::~t_script_binary_logical_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_logical_expression::t_script_binary_logical_expression(
    t_script_binary_logical_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35608
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_binary_logical_expression)

// name:A; map symbol; map:35609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_binary_logical_expression)

// confidence:A; read; releases +0xc and +8, leaves vftable t_counted_object; called by the deleting dtor 3aa180 of t_script_binary_expression<boolean>; map:35610
VA_CHS_1_1(0x007aa1a0, 0x6c)
t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::~t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35612
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>")

// confidence:B; anchor; virtual; map:35613
VA_CHS_1_1_COMPGEN(0x007aa180, 0x1e, SCALAR_DELETING_DTOR, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>")

// name:A; map symbol; map:35614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>(
    t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<14>, register_factory(14, this); map:35615
VA_CHS_1_1(0x007aa230, 0x49)
t_script_boolean_expression_factory<14>::t_script_boolean_expression_factory<14>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35616
VA_CHS_1_1(0x007aa280, 0x4b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<14>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<14>::t_script_boolean_expression<14>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<14>: news 0x10, clones +8 and +0xc, stores vftable <14>: clone; map:35618
VA_CHS_1_1(0x007aa2d0, 0xee)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<14, t_script_expression_or>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<14, t_script_expression_or>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<14>::t_script_boolean_expression<14>(t_script_boolean_expression<14> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35621
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<14>")

// confidence:B; anchor; virtual; map:35622
VA_CHS_1_1_COMPGEN(0x007aa3c0, 0x1e, VECTOR_DELETING_DTOR, "t_script_boolean_expression<14>")

// name:A; map symbol; map:35623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<14, t_script_expression_or>::t_script_boolean_expression_base<14, t_script_expression_or>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<14, t_script_expression_or>::t_script_boolean_expression_base<14, t_script_expression_or>(
    t_script_boolean_expression_base<14, t_script_expression_or> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor 3aa3c0 in slot 0 of t_script_boolean_expression<14>; map:35625
VA_CHS_1_1(0x007aa3e0, 0x6c)
t_script_boolean_expression<14>::~t_script_boolean_expression<14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<14, t_script_expression_or>::~t_script_boolean_expression_base<14, t_script_expression_or>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35627
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<14, t_script_expression_or>")

// name:A; map symbol; map:35628
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<14, t_script_expression_or>")

// name:A; map symbol; map:35629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_or::t_script_expression_or()
{
    // Body unavailable.
}

// name:A; map symbol; map:35630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_or::~t_script_expression_or()
{
    // Body unavailable.
}

// name:A; map symbol; map:35631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_or::t_script_expression_or(t_script_expression_or const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35632
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_or)

// name:A; map symbol; map:35633
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_or)

// === .rdata (16 symbols) ===

// confidence:A; rtti-name; map:45501
DATA_CHS_1_1_COMPGEN(0x008f80d4, "const t_script_boolean_expression_factory<13>::`vftable'")

// confidence:A; rtti-name; map:45502
DATA_CHS_1_1_COMPGEN(0x008f80dc, "const t_script_boolean_expression<13>::`vftable'")

// name:A; map symbol; map:45503
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<13, t_script_expression_not>::`vftable'")

// name:A; map symbol; map:45504
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_not::`vftable'")

// name:A; map symbol; map:45505
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_unary_logical_expression::`vftable'")

// confidence:A; rtti-name; map:45506
DATA_CHS_1_1_COMPGEN(0x008f8110, "const t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`vftable'")

// confidence:A; rtti-name; map:45507
DATA_CHS_1_1_COMPGEN(0x008f8140, "const t_script_boolean_expression_factory<0>::`vftable'")

// confidence:A; rtti-name; map:45508
DATA_CHS_1_1_COMPGEN(0x008f8148, "const t_script_boolean_expression<0>::`vftable'")

// name:A; map symbol; map:45509
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<0, t_script_expression_and>::`vftable'")

// name:A; map symbol; map:45510
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_and::`vftable'")

// name:A; map symbol; map:45511
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_binary_logical_expression::`vftable'")

// confidence:A; rtti-name; map:45512
DATA_CHS_1_1_COMPGEN(0x008f817c, "const t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`vftable'")

// confidence:A; rtti-name; map:45513
DATA_CHS_1_1_COMPGEN(0x008f81ac, "const t_script_boolean_expression_factory<14>::`vftable'")

// confidence:A; rtti-name; map:45514
DATA_CHS_1_1_COMPGEN(0x008f81b4, "const t_script_boolean_expression<14>::`vftable'")

// name:A; map symbol; map:45515
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<14, t_script_expression_or>::`vftable'")

// name:A; map symbol; map:45516
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_or::`vftable'")

// === .rdata$r (64 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0N@@@;bcd=527de8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55381
DATA_CHS_1_1_COMPGEN(0x00927de8, "t_script_boolean_expression_factory<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0N@@@;vft=4f80d4;col=527e20;td=5cd848;chd=527e10;offset=0;cdOffset=0;validated-hierarchy; map:55382
DATA_CHS_1_1_COMPGEN(0x00927e00, "t_script_boolean_expression_factory<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0N@@@;vft=4f80d4;col=527e20;td=5cd848;chd=527e10;offset=0;cdOffset=0;validated-hierarchy; map:55383
DATA_CHS_1_1_COMPGEN(0x00927e10, "t_script_boolean_expression_factory<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0N@@@;vft=4f80d4;col=527e20;td=5cd848;chd=527e10;offset=0;cdOffset=0;validated-hierarchy; map:55384
DATA_CHS_1_1_COMPGEN(0x00927e20, "const t_script_boolean_expression_factory<13>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_boolean_expression@@V1@@@;bcd=527e38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55385
DATA_CHS_1_1_COMPGEN(0x00927e38, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_unary_logical_expression@@;bcd=527e50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55386
DATA_CHS_1_1_COMPGEN(0x00927e50, "t_script_unary_logical_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_not@@;bcd=527e68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55387
DATA_CHS_1_1_COMPGEN(0x00927e68, "t_script_expression_not::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0N@Vt_script_expression_not@@@@;bcd=527e80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55388
DATA_CHS_1_1_COMPGEN(0x00927e80, "t_script_boolean_expression_base<13, t_script_expression_not>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0N@@@;bcd=527e98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55389
DATA_CHS_1_1_COMPGEN(0x00927e98, "t_script_boolean_expression<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0N@@@;vft=4f80dc;col=527ee8;td=5cd988;chd=527ed8;offset=0;cdOffset=0;validated-hierarchy; map:55390
DATA_CHS_1_1_COMPGEN(0x00927eb0, "t_script_boolean_expression<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0N@@@;vft=4f80dc;col=527ee8;td=5cd988;chd=527ed8;offset=0;cdOffset=0;validated-hierarchy; map:55391
DATA_CHS_1_1_COMPGEN(0x00927ed8, "t_script_boolean_expression<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0N@@@;vft=4f80dc;col=527ee8;td=5cd988;chd=527ed8;offset=0;cdOffset=0;validated-hierarchy; map:55392
DATA_CHS_1_1_COMPGEN(0x00927ee8, "const t_script_boolean_expression<13>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55393
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<13, t_script_expression_not>::`RTTI Base Class Array'")

// name:A; map symbol; map:55394
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<13, t_script_expression_not>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55395
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<13, t_script_expression_not>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55396
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_not::`RTTI Base Class Array'")

// name:A; map symbol; map:55397
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_not::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55398
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_not::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55399
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_unary_logical_expression::`RTTI Base Class Array'")

// name:A; map symbol; map:55400
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_unary_logical_expression::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55401
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_unary_logical_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f8110;col=527f28;td=5cd888;chd=527f18;offset=0;cdOffset=0;validated-hierarchy; map:55402
DATA_CHS_1_1_COMPGEN(0x00927f00, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f8110;col=527f28;td=5cd888;chd=527f18;offset=0;cdOffset=0;validated-hierarchy; map:55403
DATA_CHS_1_1_COMPGEN(0x00927f18, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f8110;col=527f28;td=5cd888;chd=527f18;offset=0;cdOffset=0;validated-hierarchy; map:55404
DATA_CHS_1_1_COMPGEN(0x00927f28, "const t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0A@@@;bcd=527f40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55405
DATA_CHS_1_1_COMPGEN(0x00927f40, "t_script_boolean_expression_factory<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0A@@@;vft=4f8140;col=527f78;td=5cd9c0;chd=527f68;offset=0;cdOffset=0;validated-hierarchy; map:55406
DATA_CHS_1_1_COMPGEN(0x00927f58, "t_script_boolean_expression_factory<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0A@@@;vft=4f8140;col=527f78;td=5cd9c0;chd=527f68;offset=0;cdOffset=0;validated-hierarchy; map:55407
DATA_CHS_1_1_COMPGEN(0x00927f68, "t_script_boolean_expression_factory<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0A@@@;vft=4f8140;col=527f78;td=5cd9c0;chd=527f68;offset=0;cdOffset=0;validated-hierarchy; map:55408
DATA_CHS_1_1_COMPGEN(0x00927f78, "const t_script_boolean_expression_factory<0>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_boolean_expression@@V1@@@;bcd=527f90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55409
DATA_CHS_1_1_COMPGEN(0x00927f90, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_binary_logical_expression@@;bcd=527fa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55410
DATA_CHS_1_1_COMPGEN(0x00927fa8, "t_script_binary_logical_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_and@@;bcd=527fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55411
DATA_CHS_1_1_COMPGEN(0x00927fc0, "t_script_expression_and::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0A@Vt_script_expression_and@@@@;bcd=527fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55412
DATA_CHS_1_1_COMPGEN(0x00927fd8, "t_script_boolean_expression_base<0, t_script_expression_and>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0A@@@;bcd=527ff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55413
DATA_CHS_1_1_COMPGEN(0x00927ff0, "t_script_boolean_expression<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0A@@@;vft=4f8148;col=528040;td=5cdb08;chd=528030;offset=0;cdOffset=0;validated-hierarchy; map:55414
DATA_CHS_1_1_COMPGEN(0x00928008, "t_script_boolean_expression<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0A@@@;vft=4f8148;col=528040;td=5cdb08;chd=528030;offset=0;cdOffset=0;validated-hierarchy; map:55415
DATA_CHS_1_1_COMPGEN(0x00928030, "t_script_boolean_expression<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0A@@@;vft=4f8148;col=528040;td=5cdb08;chd=528030;offset=0;cdOffset=0;validated-hierarchy; map:55416
DATA_CHS_1_1_COMPGEN(0x00928040, "const t_script_boolean_expression<0>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55417
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<0, t_script_expression_and>::`RTTI Base Class Array'")

// name:A; map symbol; map:55418
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<0, t_script_expression_and>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55419
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<0, t_script_expression_and>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55420
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_and::`RTTI Base Class Array'")

// name:A; map symbol; map:55421
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_and::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55422
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_and::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55423
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_binary_logical_expression::`RTTI Base Class Array'")

// name:A; map symbol; map:55424
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_binary_logical_expression::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55425
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_binary_logical_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f817c;col=528080;td=5cda00;chd=528070;offset=0;cdOffset=0;validated-hierarchy; map:55426
DATA_CHS_1_1_COMPGEN(0x00928058, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f817c;col=528080;td=5cda00;chd=528070;offset=0;cdOffset=0;validated-hierarchy; map:55427
DATA_CHS_1_1_COMPGEN(0x00928070, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_boolean_expression@@V1@@@;vft=4f817c;col=528080;td=5cda00;chd=528070;offset=0;cdOffset=0;validated-hierarchy; map:55428
DATA_CHS_1_1_COMPGEN(0x00928080, "const t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0O@@@;bcd=528098;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55429
DATA_CHS_1_1_COMPGEN(0x00928098, "t_script_boolean_expression_factory<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0O@@@;vft=4f81ac;col=5280d0;td=5cdb40;chd=5280c0;offset=0;cdOffset=0;validated-hierarchy; map:55430
DATA_CHS_1_1_COMPGEN(0x009280b0, "t_script_boolean_expression_factory<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0O@@@;vft=4f81ac;col=5280d0;td=5cdb40;chd=5280c0;offset=0;cdOffset=0;validated-hierarchy; map:55431
DATA_CHS_1_1_COMPGEN(0x009280c0, "t_script_boolean_expression_factory<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0O@@@;vft=4f81ac;col=5280d0;td=5cdb40;chd=5280c0;offset=0;cdOffset=0;validated-hierarchy; map:55432
DATA_CHS_1_1_COMPGEN(0x009280d0, "const t_script_boolean_expression_factory<14>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_or@@;bcd=5280e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55433
DATA_CHS_1_1_COMPGEN(0x009280e8, "t_script_expression_or::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0O@Vt_script_expression_or@@@@;bcd=528100;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55434
DATA_CHS_1_1_COMPGEN(0x00928100, "t_script_boolean_expression_base<14, t_script_expression_or>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0O@@@;bcd=528118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55435
DATA_CHS_1_1_COMPGEN(0x00928118, "t_script_boolean_expression<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0O@@@;vft=4f81b4;col=528168;td=5cdbf8;chd=528158;offset=0;cdOffset=0;validated-hierarchy; map:55436
DATA_CHS_1_1_COMPGEN(0x00928130, "t_script_boolean_expression<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0O@@@;vft=4f81b4;col=528168;td=5cdbf8;chd=528158;offset=0;cdOffset=0;validated-hierarchy; map:55437
DATA_CHS_1_1_COMPGEN(0x00928158, "t_script_boolean_expression<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0O@@@;vft=4f81b4;col=528168;td=5cdbf8;chd=528158;offset=0;cdOffset=0;validated-hierarchy; map:55438
DATA_CHS_1_1_COMPGEN(0x00928168, "const t_script_boolean_expression<14>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55439
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<14, t_script_expression_or>::`RTTI Base Class Array'")

// name:A; map symbol; map:55440
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<14, t_script_expression_or>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55441
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<14, t_script_expression_or>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_or::`RTTI Base Class Array'")

// name:A; map symbol; map:55443
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_or::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55444
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_or::`RTTI Complete Object Locator'")

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0N@@@;td=5cd848;validated-header; map:59322
DATA_CHS_1_1_COMPGEN(0x009cd848, "t_script_boolean_expression_factory<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_unary_expression@Vt_abstract_script_boolean_expression@@V1@@@;td=5cd888;validated-header; map:59323
DATA_CHS_1_1_COMPGEN(0x009cd888, "t_script_unary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_unary_logical_expression@@;td=5cd8e0;validated-header; map:59324
DATA_CHS_1_1_COMPGEN(0x009cd8e0, "t_script_unary_logical_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_not@@;td=5cd910;validated-header; map:59325
DATA_CHS_1_1_COMPGEN(0x009cd910, "t_script_expression_not `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0N@Vt_script_expression_not@@@@;td=5cd938;validated-header; map:59326
DATA_CHS_1_1_COMPGEN(0x009cd938, "t_script_boolean_expression_base<13, t_script_expression_not> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0N@@@;td=5cd988;validated-header; map:59327
DATA_CHS_1_1_COMPGEN(0x009cd988, "t_script_boolean_expression<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0A@@@;td=5cd9c0;validated-header; map:59328
DATA_CHS_1_1_COMPGEN(0x009cd9c0, "t_script_boolean_expression_factory<0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_binary_expression@Vt_abstract_script_boolean_expression@@V1@@@;td=5cda00;validated-header; map:59329
DATA_CHS_1_1_COMPGEN(0x009cda00, "t_script_binary_expression<t_abstract_script_boolean_expression, t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_binary_logical_expression@@;td=5cda58;validated-header; map:59330
DATA_CHS_1_1_COMPGEN(0x009cda58, "t_script_binary_logical_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_and@@;td=5cda90;validated-header; map:59331
DATA_CHS_1_1_COMPGEN(0x009cda90, "t_script_expression_and `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0A@Vt_script_expression_and@@@@;td=5cdab8;validated-header; map:59332
DATA_CHS_1_1_COMPGEN(0x009cdab8, "t_script_boolean_expression_base<0, t_script_expression_and> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0A@@@;td=5cdb08;validated-header; map:59333
DATA_CHS_1_1_COMPGEN(0x009cdb08, "t_script_boolean_expression<0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0O@@@;td=5cdb40;validated-header; map:59334
DATA_CHS_1_1_COMPGEN(0x009cdb40, "t_script_boolean_expression_factory<14> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_or@@;td=5cdb80;validated-header; map:59335
DATA_CHS_1_1_COMPGEN(0x009cdb80, "t_script_expression_or `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0O@Vt_script_expression_or@@@@;td=5cdba8;validated-header; map:59336
DATA_CHS_1_1_COMPGEN(0x009cdba8, "t_script_boolean_expression_base<14, t_script_expression_or> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0O@@@;td=5cdbf8;validated-header; map:59337
DATA_CHS_1_1_COMPGEN(0x009cdbf8, "t_script_boolean_expression<14> `RTTI Type Descriptor'")
