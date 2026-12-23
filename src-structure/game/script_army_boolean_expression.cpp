// script_army_boolean_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 66/157 (A:63 B:3 C:0); unaccounted 91; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (91 symbols) ===

// name:A; map symbol; map:34387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_army_has_hero::get_hero_name() const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<1>: 1 byte target up to 2, then a 1 byte town type below 6; map:34388
VA_CHS_1_1(0x0079ea00, 0xa8)
bool t_script_army_has_alignment::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_boolean_expression<1>: reads a 4 byte target to +8 and a 4 byte value to +0xc; shares its body with map 34821; map:34389
VA_CHS_1_1(0x0079eab0, 0x79)
bool t_script_army_has_alignment::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:34390
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_alignment::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_boolean_expression<1>: select_army_by_target with context +0 and +0x20 (the hero context), then slot 11 do_evaluate; shares its body with map 34400; map:34391
VA_CHS_1_1(0x0079eb30, 0x24)
bool t_script_army_has_alignment::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5: select_army_by_target with 0 as second army, context +0 and +0x1c (the town context), then slot 11 do_evaluate; shares its body with map 34401; map:34392
VA_CHS_1_1(0x0079eb60, 0x23)
bool t_script_army_has_alignment::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_alignment::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3: select_army_by_target with context +0 and +0x1c (the army context), then slot 11 do_evaluate; shares its body with map 34403; map:34394
VA_CHS_1_1(0x0079eb90, 0x24)
bool t_script_army_has_alignment::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns false: slots 2 and 4 of t_script_boolean_expression<1>, <2> and <3>, evaluate for the global and object contexts; stands between evaluate(army) and do_evaluate; shares its body with map 34393,34402,34404,35137,35139; map:34395
VA_CHS_1_1(0x0079ebc0, 0x5)
bool t_script_army_has_alignment::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<1>: true if one of the 7 stacks has the alignment +0xc; map:34396
VA_CHS_1_1(0x0079ebd0, 0x40)
bool t_script_army_has_alignment::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<2>: 1 byte target up to 2, then read_string16 into the hero name at +0xc; map:34397
VA_CHS_1_1(0x0079ec10, 0x6e)
bool t_script_army_has_hero::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:34399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_army_has_hero::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<2>: compares the name of each stack's hero with +0xc by string_insensitive_compare; map:34405
VA_CHS_1_1(0x0079ec80, 0xd3)
bool t_script_army_has_hero::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63163; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079ed60, 0x70, STATIC_INIT_DISPATCH, script_army_boolean_expression)

// name:C; dyninit; see ledger; map:63165
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<1,t_script_army_has_alignment>::k_factory")

// name:C; dyninit; see ledger; map:63166
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<2,t_script_army_has_hero>::k_factory")

// name:A; map symbol; map:34406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_script_army_has_alignment::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_target t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_targeted_expression<boolean, army>: writes the boolean keyword of get_type(), then the 4 byte target; shares its body with map 35159,35883; map:34410
VA_CHS_1_1(0x0079ef80, 0xa0)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_target get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_army_target& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34413
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_script_army_target const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<1,t_script_army_has_alignment>::k_factory")

// name:A; dyninit; see ledger; map:34415
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<2,t_script_army_has_hero>::k_factory")

// name:A; dyninit; see ledger; map:34416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<2,t_script_army_has_hero>::k_factory")

// name:A; dyninit; see ledger; map:34417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<1,t_script_army_has_alignment>::k_factory")

// name:A; map symbol; map:34418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<1>::~t_script_boolean_expression_factory<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<2>::~t_script_boolean_expression_factory<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_read_script_target_from_map_helper<t_script_army_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_army_target& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<1>, t_abstract_script_boolean_expression::register_factory(1, this); map:34421
VA_CHS_1_1(0x0079ee10, 0x49)
t_script_boolean_expression_factory<1>::t_script_boolean_expression_factory<1>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34422
VA_CHS_1_1(0x0079ee60, 0x6d)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<1>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<1>::t_script_boolean_expression<1>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<1>: news 0x10, copies +8 and +0xc, stores vftable <1>: clone; map:34424
VA_CHS_1_1(0x0079eed0, 0x88)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<1, t_script_army_has_alignment>::clone(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_boolean_expression<1>, returns the constant 1; shares its body with map 14907,32613,34626; map:34425
VA_CHS_1_1(0x0079f020, 0x6)
t_script_boolean_expression_type t_script_boolean_expression_base<1, t_script_army_has_alignment>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<1>::t_script_boolean_expression<1>(t_script_boolean_expression<1> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34427
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<1>")

// name:A; map symbol; map:34428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<1>")

// name:A; map symbol; map:34429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<1, t_script_army_has_alignment>::t_script_boolean_expression_base<1, t_script_army_has_alignment>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_alignment::t_script_army_has_alignment()
{
    // Body unavailable.
}

// name:A; map symbol; map:34431
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_army_has_alignment)

// name:A; map symbol; map:34432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_army_has_alignment)

// name:A; map symbol; map:34433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_boolean_expression::t_script_army_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_alignment::~t_script_army_has_alignment()
{
    // Body unavailable.
}

// name:A; map symbol; map:34435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_boolean_expression::~t_script_army_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:34436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_army_boolean_expression)

// name:A; map symbol; map:34437
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_army_boolean_expression)

// name:A; map symbol; map:34438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_army_target>::t_script_targeted_boolean_expression<t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_army_target>::~t_script_targeted_boolean_expression<t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_army_target>")

// name:A; map symbol; map:34441
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_army_target>")

// name:A; map symbol; map:34442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::~t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>")

// name:A; map symbol; map:34445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>")

// name:A; map symbol; map:34446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<1, t_script_army_has_alignment>::t_script_boolean_expression_base<1, t_script_army_has_alignment>(
    t_script_boolean_expression_base<1, t_script_army_has_alignment> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<1>::~t_script_boolean_expression<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<1, t_script_army_has_alignment>::~t_script_boolean_expression_base<1, t_script_army_has_alignment>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<1, t_script_army_has_alignment>")

// name:A; map symbol; map:34450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<1, t_script_army_has_alignment>")

// name:A; map symbol; map:34451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_alignment::t_script_army_has_alignment(t_script_army_has_alignment const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_boolean_expression::t_script_army_boolean_expression(
    t_script_army_boolean_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_army_target>::t_script_targeted_boolean_expression<t_script_army_target>(
    t_script_targeted_boolean_expression<t_script_army_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; ret 4: vftable t_abstract_script_boolean_expression, then t_script_targeted_expression<boolean, army>, copies the target +8: its copy constructor; map:34454
VA_CHS_1_1(0x0079f1e0, 0x22)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>(
    t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<2>, register_factory(2, this); map:34455
VA_CHS_1_1(0x0079f030, 0x49)
t_script_boolean_expression_factory<2>::t_script_boolean_expression_factory<2>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34456
VA_CHS_1_1(0x0079f080, 0x8d)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<2>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<2>::t_script_boolean_expression<2>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<2>: news 0x1c, copies target and hero name, stores vftable <2>: clone; map:34458
VA_CHS_1_1(0x0079f110, 0xa2)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<2, t_script_army_has_hero>::clone(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_boolean_expression<2>, returns the constant 2; shares its body with map 14969,32647,35797; map:34459
VA_CHS_1_1(0x0079f1c0, 0x6)
t_script_boolean_expression_type t_script_boolean_expression_base<2, t_script_army_has_hero>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<2>::t_script_boolean_expression<2>(t_script_boolean_expression<2> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34461
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<2>")

// name:A; map symbol; map:34462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<2>")

// name:A; map symbol; map:34463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<2, t_script_army_has_hero>::t_script_boolean_expression_base<2, t_script_army_has_hero>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<2, t_script_army_has_hero>::t_script_boolean_expression_base<2, t_script_army_has_hero>(
    t_script_boolean_expression_base<2, t_script_army_has_hero> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<2>::~t_script_boolean_expression<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<2, t_script_army_has_hero>::~t_script_boolean_expression_base<2, t_script_army_has_hero>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<2, t_script_army_has_hero>")

// name:A; map symbol; map:34468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<2, t_script_army_has_hero>")

// name:A; map symbol; map:34469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_hero::t_script_army_has_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:34470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_hero::~t_script_army_has_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:34471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_has_hero::t_script_army_has_hero(t_script_army_has_hero const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_army_has_hero)

// name:A; map symbol; map:34473
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_army_has_hero)

// name:A; map symbol; map:34474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_script_army_target& arg_1
)
{
    // Body unavailable.
}

// === .rdata (11 symbols) ===

// confidence:A; rtti-name; map:45376
DATA_CHS_1_1_COMPGEN(0x008f76bc, "const t_script_boolean_expression_factory<1>::`vftable'")

// confidence:A; rtti-name; map:45377
DATA_CHS_1_1_COMPGEN(0x008f76c4, "const t_script_boolean_expression<1>::`vftable'")

// name:A; map symbol; map:45378
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<1, t_script_army_has_alignment>::`vftable'")

// name:A; map symbol; map:45379
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_has_alignment::`vftable'")

// confidence:A; rtti-name; map:45380
DATA_CHS_1_1_COMPGEN(0x008f76f8, "const t_script_army_boolean_expression::`vftable'")

// name:A; map symbol; map:45381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_boolean_expression<t_script_army_target>::`vftable'")

// confidence:A; rtti-name; map:45382
DATA_CHS_1_1_COMPGEN(0x008f7794, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::`vftable'")

// confidence:A; rtti-name; map:45383
DATA_CHS_1_1_COMPGEN(0x008f7758, "const t_script_boolean_expression_factory<2>::`vftable'")

// confidence:A; rtti-name; map:45384
DATA_CHS_1_1_COMPGEN(0x008f7760, "const t_script_boolean_expression<2>::`vftable'")

// name:A; map symbol; map:45385
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<2, t_script_army_has_hero>::`vftable'")

// name:A; map symbol; map:45386
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_has_hero::`vftable'")

// === .rdata$r (44 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$00@@;bcd=526180;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54882
DATA_CHS_1_1_COMPGEN(0x00926180, "t_script_boolean_expression_factory<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$00@@;vft=4f76bc;col=5261b8;td=5cbb78;chd=5261a8;offset=0;cdOffset=0;validated-hierarchy; map:54883
DATA_CHS_1_1_COMPGEN(0x00926198, "t_script_boolean_expression_factory<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$00@@;vft=4f76bc;col=5261b8;td=5cbb78;chd=5261a8;offset=0;cdOffset=0;validated-hierarchy; map:54884
DATA_CHS_1_1_COMPGEN(0x009261a8, "t_script_boolean_expression_factory<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$00@@;vft=4f76bc;col=5261b8;td=5cbb78;chd=5261a8;offset=0;cdOffset=0;validated-hierarchy; map:54885
DATA_CHS_1_1_COMPGEN(0x009261b8, "const t_script_boolean_expression_factory<1>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_army_target@@@@;bcd=5261d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54886
DATA_CHS_1_1_COMPGEN(0x009261d0, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_army_target@@@@;bcd=5261e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54887
DATA_CHS_1_1_COMPGEN(0x009261e8, "t_script_targeted_boolean_expression<t_script_army_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_army_boolean_expression@@;bcd=526200;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54888
DATA_CHS_1_1_COMPGEN(0x00926200, "t_script_army_boolean_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_army_has_alignment@@;bcd=526218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54889
DATA_CHS_1_1_COMPGEN(0x00926218, "t_script_army_has_alignment::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$00Vt_script_army_has_alignment@@@@;bcd=526230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54890
DATA_CHS_1_1_COMPGEN(0x00926230, "t_script_boolean_expression_base<1, t_script_army_has_alignment>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$00@@;bcd=526248;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54891
DATA_CHS_1_1_COMPGEN(0x00926248, "t_script_boolean_expression<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$00@@;vft=4f76c4;col=526298;td=5cbd28;chd=526288;offset=0;cdOffset=0;validated-hierarchy; map:54892
DATA_CHS_1_1_COMPGEN(0x00926260, "t_script_boolean_expression<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$00@@;vft=4f76c4;col=526298;td=5cbd28;chd=526288;offset=0;cdOffset=0;validated-hierarchy; map:54893
DATA_CHS_1_1_COMPGEN(0x00926288, "t_script_boolean_expression<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$00@@;vft=4f76c4;col=526298;td=5cbd28;chd=526288;offset=0;cdOffset=0;validated-hierarchy; map:54894
DATA_CHS_1_1_COMPGEN(0x00926298, "const t_script_boolean_expression<1>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54895
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<1, t_script_army_has_alignment>::`RTTI Base Class Array'")

// name:A; map symbol; map:54896
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<1, t_script_army_has_alignment>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54897
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<1, t_script_army_has_alignment>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54898
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_has_alignment::`RTTI Base Class Array'")

// name:A; map symbol; map:54899
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_has_alignment::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54900
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_has_alignment::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_army_boolean_expression@@;vft=4f76f8;col=5262e0;td=5cbc70;chd=5262d0;offset=0;cdOffset=0;validated-hierarchy; map:54901
DATA_CHS_1_1_COMPGEN(0x009262b0, "t_script_army_boolean_expression::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_army_boolean_expression@@;vft=4f76f8;col=5262e0;td=5cbc70;chd=5262d0;offset=0;cdOffset=0;validated-hierarchy; map:54902
DATA_CHS_1_1_COMPGEN(0x009262d0, "t_script_army_boolean_expression::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_army_boolean_expression@@;vft=4f76f8;col=5262e0;td=5cbc70;chd=5262d0;offset=0;cdOffset=0;validated-hierarchy; map:54903
DATA_CHS_1_1_COMPGEN(0x009262e0, "const t_script_army_boolean_expression::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54904
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_boolean_expression<t_script_army_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:54905
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_boolean_expression<t_script_army_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54906
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_boolean_expression<t_script_army_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_army_target@@@@;vft=4f7794;col=526440;td=5cbbb0;chd=526430;offset=0;cdOffset=0;validated-hierarchy; map:54907
DATA_CHS_1_1_COMPGEN(0x00926418, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_army_target@@@@;vft=4f7794;col=526440;td=5cbbb0;chd=526430;offset=0;cdOffset=0;validated-hierarchy; map:54908
DATA_CHS_1_1_COMPGEN(0x00926430, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_army_target@@@@;vft=4f7794;col=526440;td=5cbbb0;chd=526430;offset=0;cdOffset=0;validated-hierarchy; map:54909
DATA_CHS_1_1_COMPGEN(0x00926440, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$01@@;bcd=526330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54910
DATA_CHS_1_1_COMPGEN(0x00926330, "t_script_boolean_expression_factory<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$01@@;vft=4f7758;col=526368;td=5cbd58;chd=526358;offset=0;cdOffset=0;validated-hierarchy; map:54911
DATA_CHS_1_1_COMPGEN(0x00926348, "t_script_boolean_expression_factory<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$01@@;vft=4f7758;col=526368;td=5cbd58;chd=526358;offset=0;cdOffset=0;validated-hierarchy; map:54912
DATA_CHS_1_1_COMPGEN(0x00926358, "t_script_boolean_expression_factory<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$01@@;vft=4f7758;col=526368;td=5cbd58;chd=526358;offset=0;cdOffset=0;validated-hierarchy; map:54913
DATA_CHS_1_1_COMPGEN(0x00926368, "const t_script_boolean_expression_factory<2>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_army_has_hero@@;bcd=526380;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54914
DATA_CHS_1_1_COMPGEN(0x00926380, "t_script_army_has_hero::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$01Vt_script_army_has_hero@@@@;bcd=526398;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54915
DATA_CHS_1_1_COMPGEN(0x00926398, "t_script_boolean_expression_base<2, t_script_army_has_hero>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$01@@;bcd=5263b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54916
DATA_CHS_1_1_COMPGEN(0x009263b0, "t_script_boolean_expression<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$01@@;vft=4f7760;col=526400;td=5cbe08;chd=5263f0;offset=0;cdOffset=0;validated-hierarchy; map:54917
DATA_CHS_1_1_COMPGEN(0x009263c8, "t_script_boolean_expression<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$01@@;vft=4f7760;col=526400;td=5cbe08;chd=5263f0;offset=0;cdOffset=0;validated-hierarchy; map:54918
DATA_CHS_1_1_COMPGEN(0x009263f0, "t_script_boolean_expression<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$01@@;vft=4f7760;col=526400;td=5cbe08;chd=5263f0;offset=0;cdOffset=0;validated-hierarchy; map:54919
DATA_CHS_1_1_COMPGEN(0x00926400, "const t_script_boolean_expression<2>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54920
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<2, t_script_army_has_hero>::`RTTI Base Class Array'")

// name:A; map symbol; map:54921
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<2, t_script_army_has_hero>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54922
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<2, t_script_army_has_hero>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54923
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_has_hero::`RTTI Base Class Array'")

// name:A; map symbol; map:54924
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_has_hero::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54925
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_has_hero::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$00@@;td=5cbb78;validated-header; map:59189
DATA_CHS_1_1_COMPGEN(0x009cbb78, "t_script_boolean_expression_factory<1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_army_target@@@@;td=5cbbb0;validated-header; map:59190
DATA_CHS_1_1_COMPGEN(0x009cbbb0, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_army_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_army_target@@@@;td=5cbc20;validated-header; map:59191
DATA_CHS_1_1_COMPGEN(0x009cbc20, "t_script_targeted_boolean_expression<t_script_army_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_army_boolean_expression@@;td=5cbc70;validated-header; map:59192
DATA_CHS_1_1_COMPGEN(0x009cbc70, "t_script_army_boolean_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_army_has_alignment@@;td=5cbca0;validated-header; map:59193
DATA_CHS_1_1_COMPGEN(0x009cbca0, "t_script_army_has_alignment `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$00Vt_script_army_has_alignment@@@@;td=5cbcd0;validated-header; map:59194
DATA_CHS_1_1_COMPGEN(0x009cbcd0, "t_script_boolean_expression_base<1, t_script_army_has_alignment> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$00@@;td=5cbd28;validated-header; map:59195
DATA_CHS_1_1_COMPGEN(0x009cbd28, "t_script_boolean_expression<1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$01@@;td=5cbd58;validated-header; map:59196
DATA_CHS_1_1_COMPGEN(0x009cbd58, "t_script_boolean_expression_factory<2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_army_has_hero@@;td=5cbd90;validated-header; map:59197
DATA_CHS_1_1_COMPGEN(0x009cbd90, "t_script_army_has_hero `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$01Vt_script_army_has_hero@@@@;td=5cbdb8;validated-header; map:59198
DATA_CHS_1_1_COMPGEN(0x009cbdb8, "t_script_boolean_expression_base<2, t_script_army_has_hero> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$01@@;td=5cbe08;validated-header; map:59199
DATA_CHS_1_1_COMPGEN(0x009cbe08, "t_script_boolean_expression<2> `RTTI Type Descriptor'")
