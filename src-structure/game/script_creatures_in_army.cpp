// script_creatures_in_army.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 76/190 (A:72 B:4 C:0); unaccounted 114; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (106 symbols) ===

// confidence:A; read; slot 6 of t_script_numeric_expression<0>: army from context +0 and +0x20 (hero), sums the quantities of stacks of creature type +0xc; map:34814
VA_CHS_1_1(0x007a2810, 0x79)
int t_script_creatures_in_army::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<0>: the same with 0 and context +0x1c (town); map:34815
VA_CHS_1_1(0x007a2890, 0x79)
int t_script_creatures_in_army::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_creatures_in_army::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<0>: the same with context +0 and +0x1c (army); map:34817
VA_CHS_1_1(0x007a2910, 0x79)
int t_script_creatures_in_army::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_creatures_in_army::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_creatures_in_army::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_numeric_expression<0>: 1 byte target up to 2, 2 byte creature type below 0x43; map:34820
VA_CHS_1_1(0x007a2990, 0xa8)
bool t_script_creatures_in_army::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_creatures_in_army::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:34822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_creatures_in_army::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_numeric_expression<16>: army of the hero context, sums the quantities of all creature stacks; map:34823
VA_CHS_1_1(0x007a2a40, 0x50)
int t_script_total_creatures_in_army::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<16>: the same for the town context; map:34824
VA_CHS_1_1(0x007a2a90, 0x4f)
int t_script_total_creatures_in_army::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_creatures_in_army::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<16>: the same for the army context; map:34826
VA_CHS_1_1(0x007a2ae0, 0x50)
int t_script_total_creatures_in_army::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_creatures_in_army::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_creatures_in_army::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_numeric_expression<17>: army of the hero context, counts the stacks that hold a hero; map:34829
VA_CHS_1_1(0x007a2b30, 0x4a)
int t_script_total_heroes_in_army::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<17>: the same for the town context; map:34830
VA_CHS_1_1(0x007a2b80, 0x49)
int t_script_total_heroes_in_army::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_heroes_in_army::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<17>: the same for the army context; map:34832
VA_CHS_1_1(0x007a2bd0, 0x4a)
int t_script_total_heroes_in_army::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_heroes_in_army::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_total_heroes_in_army::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63120; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a2c20, 0x97, STATIC_INIT_DISPATCH, script_creatures_in_army)

// name:C; dyninit; see ledger; map:63122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<0,t_script_creatures_in_army>::k_factory")

// name:C; dyninit; see ledger; map:63123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<16,t_script_total_creatures_in_army>::k_factory")

// name:C; dyninit; see ledger; map:63124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<17,t_script_total_heroes_in_army>::k_factory")

// name:A; map symbol; map:34835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_script_creatures_in_army::get_creature_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_target t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34840
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<0,t_script_creatures_in_army>::k_factory")

// name:A; dyninit; see ledger; map:34841
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<16,t_script_total_creatures_in_army>::k_factory")

// name:A; dyninit; see ledger; map:34842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<17,t_script_total_heroes_in_army>::k_factory")

// name:A; dyninit; see ledger; map:34843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<17,t_script_total_heroes_in_army>::k_factory")

// name:A; dyninit; see ledger; map:34844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<16,t_script_total_creatures_in_army>::k_factory")

// name:A; dyninit; see ledger; map:34845
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<0,t_script_creatures_in_army>::k_factory")

// name:A; map symbol; map:34846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<0>::~t_script_numeric_expression_factory<0>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34847
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<16>::~t_script_numeric_expression_factory<16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<17>::~t_script_numeric_expression_factory<17>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<0>, register_factory(0, this); map:34849
VA_CHS_1_1(0x007a2d20, 0x46)
t_script_numeric_expression_factory<0>::t_script_numeric_expression_factory<0>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34850
VA_CHS_1_1(0x007a2d70, 0x3d)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<0>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<0>::t_script_numeric_expression<0>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<0>: news 0x10, copies target and creature type, stores vftable <0>: clone; map:34852
VA_CHS_1_1(0x007a2db0, 0x57)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<0, t_script_creatures_in_army>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<0, t_script_creatures_in_army>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<0>::t_script_numeric_expression<0>(t_script_numeric_expression<0> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34855
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<0>")

// name:A; map symbol; map:34856
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<0>")

// name:A; map symbol; map:34857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<0, t_script_creatures_in_army>::t_script_numeric_expression_base<0, t_script_creatures_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creatures_in_army::t_script_creatures_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34859
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_creatures_in_army)

// name:A; map symbol; map:34860
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_creatures_in_army)

// name:A; map symbol; map:34861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_army_target>::t_script_targeted_numeric_expression<t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creatures_in_army::~t_script_creatures_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_army_target>::~t_script_targeted_numeric_expression<t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34864
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_army_target>")

// name:A; map symbol; map:34865
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_army_target>")

// name:A; map symbol; map:34866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::~t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>")

// name:A; map symbol; map:34869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>")

// name:A; map symbol; map:34870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<0, t_script_creatures_in_army>::t_script_numeric_expression_base<0, t_script_creatures_in_army>(
    t_script_numeric_expression_base<0, t_script_creatures_in_army> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<0>::~t_script_numeric_expression<0>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<0, t_script_creatures_in_army>::~t_script_numeric_expression_base<0, t_script_creatures_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34873
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<0, t_script_creatures_in_army>")

// name:A; map symbol; map:34874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<0, t_script_creatures_in_army>")

// name:A; map symbol; map:34875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_creatures_in_army::t_script_creatures_in_army(t_script_creatures_in_army const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_army_target>::t_script_targeted_numeric_expression<t_script_army_target>(
    t_script_targeted_numeric_expression<t_script_army_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>(
    t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<16>, register_factory(0x10, this); map:34878
VA_CHS_1_1(0x007a2e10, 0x49)
t_script_numeric_expression_factory<16>::t_script_numeric_expression_factory<16>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34879
VA_CHS_1_1(0x007a2e60, 0x42)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<16>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<16>::t_script_numeric_expression<16>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<16>: news 0xc, copies the target, stores vftable <16>: clone; map:34881
VA_CHS_1_1(0x007a2eb0, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<16>::t_script_numeric_expression<16>(t_script_numeric_expression<16> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34884
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<16>")

// name:A; map symbol; map:34885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<16>")

// name:A; map symbol; map:34886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::t_script_numeric_expression_base<16, t_script_total_creatures_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::t_script_numeric_expression_base<16, t_script_total_creatures_in_army>(
    t_script_numeric_expression_base<16, t_script_total_creatures_in_army> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<16>::~t_script_numeric_expression<16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::~t_script_numeric_expression_base<16, t_script_total_creatures_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34890
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army>")

// name:A; map symbol; map:34891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army>")

// name:A; map symbol; map:34892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_creatures_in_army::t_script_total_creatures_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_creatures_in_army::~t_script_total_creatures_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_creatures_in_army::t_script_total_creatures_in_army(
    t_script_total_creatures_in_army const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_total_creatures_in_army)

// name:A; map symbol; map:34896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_total_creatures_in_army)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<17>, register_factory(0x11, this); map:34897
VA_CHS_1_1(0x007a2f00, 0x49)
t_script_numeric_expression_factory<17>::t_script_numeric_expression_factory<17>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34898
VA_CHS_1_1(0x007a2f50, 0x42)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<17>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<17>::t_script_numeric_expression<17>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<17>: news 0xc, copies the target, stores vftable <17>: clone; map:34900
VA_CHS_1_1(0x007a2fa0, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<17>::t_script_numeric_expression<17>(t_script_numeric_expression<17> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34903
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<17>")

// name:A; map symbol; map:34904
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<17>")

// name:A; map symbol; map:34905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::t_script_numeric_expression_base<17, t_script_total_heroes_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::t_script_numeric_expression_base<17, t_script_total_heroes_in_army>(
    t_script_numeric_expression_base<17, t_script_total_heroes_in_army> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<17>::~t_script_numeric_expression<17>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::~t_script_numeric_expression_base<17, t_script_total_heroes_in_army>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34909
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army>")

// name:A; map symbol; map:34910
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army>")

// name:A; map symbol; map:34911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_heroes_in_army::t_script_total_heroes_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_heroes_in_army::~t_script_total_heroes_in_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:34913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_total_heroes_in_army::t_script_total_heroes_in_army(t_script_total_heroes_in_army const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34914
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_total_heroes_in_army)

// name:A; map symbol; map:34915
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_total_heroes_in_army)

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:45426
DATA_CHS_1_1_COMPGEN(0x008f7b0c, "const t_script_numeric_expression_factory<0>::`vftable'")

// confidence:A; rtti-name; map:45427
DATA_CHS_1_1_COMPGEN(0x008f7b14, "const t_script_numeric_expression<0>::`vftable'")

// name:A; map symbol; map:45428
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<0, t_script_creatures_in_army>::`vftable'")

// name:A; map symbol; map:45429
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_creatures_in_army::`vftable'")

// confidence:A; rtti-name; map:45430
DATA_CHS_1_1_COMPGEN(0x008f7b44, "const t_script_targeted_numeric_expression<t_script_army_target>::`vftable'")

// name:A; map symbol; map:45431
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::`vftable'")

// confidence:A; rtti-name; map:45432
DATA_CHS_1_1_COMPGEN(0x008f7b74, "const t_script_numeric_expression_factory<16>::`vftable'")

// confidence:A; rtti-name; map:45433
DATA_CHS_1_1_COMPGEN(0x008f7b7c, "const t_script_numeric_expression<16>::`vftable'")

// name:A; map symbol; map:45434
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::`vftable'")

// name:A; map symbol; map:45435
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_total_creatures_in_army::`vftable'")

// confidence:A; rtti-name; map:45436
DATA_CHS_1_1_COMPGEN(0x008f7bac, "const t_script_numeric_expression_factory<17>::`vftable'")

// confidence:A; rtti-name; map:45437
DATA_CHS_1_1_COMPGEN(0x008f7bb4, "const t_script_numeric_expression<17>::`vftable'")

// name:A; map symbol; map:45438
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::`vftable'")

// name:A; map symbol; map:45439
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_total_heroes_in_army::`vftable'")

// === .rdata$r (56 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0A@@@;bcd=526d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55082
DATA_CHS_1_1_COMPGEN(0x00926d40, "t_script_numeric_expression_factory<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0A@@@;vft=4f7b0c;col=526d78;td=5cc5a8;chd=526d68;offset=0;cdOffset=0;validated-hierarchy; map:55083
DATA_CHS_1_1_COMPGEN(0x00926d58, "t_script_numeric_expression_factory<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0A@@@;vft=4f7b0c;col=526d78;td=5cc5a8;chd=526d68;offset=0;cdOffset=0;validated-hierarchy; map:55084
DATA_CHS_1_1_COMPGEN(0x00926d68, "t_script_numeric_expression_factory<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0A@@@;vft=4f7b0c;col=526d78;td=5cc5a8;chd=526d68;offset=0;cdOffset=0;validated-hierarchy; map:55085
DATA_CHS_1_1_COMPGEN(0x00926d78, "const t_script_numeric_expression_factory<0>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_army_target@@@@;bcd=526d90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55086
DATA_CHS_1_1_COMPGEN(0x00926d90, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_army_target@@@@;bcd=526da8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55087
DATA_CHS_1_1_COMPGEN(0x00926da8, "t_script_targeted_numeric_expression<t_script_army_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_creatures_in_army@@;bcd=526dc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55088
DATA_CHS_1_1_COMPGEN(0x00926dc0, "t_script_creatures_in_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0A@Vt_script_creatures_in_army@@@@;bcd=526dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55089
DATA_CHS_1_1_COMPGEN(0x00926dd8, "t_script_numeric_expression_base<0, t_script_creatures_in_army>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0A@@@;bcd=526df0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55090
DATA_CHS_1_1_COMPGEN(0x00926df0, "t_script_numeric_expression<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0A@@@;vft=4f7b14;col=526e40;td=5cc730;chd=526e30;offset=0;cdOffset=0;validated-hierarchy; map:55091
DATA_CHS_1_1_COMPGEN(0x00926e08, "t_script_numeric_expression<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0A@@@;vft=4f7b14;col=526e40;td=5cc730;chd=526e30;offset=0;cdOffset=0;validated-hierarchy; map:55092
DATA_CHS_1_1_COMPGEN(0x00926e30, "t_script_numeric_expression<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0A@@@;vft=4f7b14;col=526e40;td=5cc730;chd=526e30;offset=0;cdOffset=0;validated-hierarchy; map:55093
DATA_CHS_1_1_COMPGEN(0x00926e40, "const t_script_numeric_expression<0>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<0, t_script_creatures_in_army>::`RTTI Base Class Array'")

// name:A; map symbol; map:55095
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<0, t_script_creatures_in_army>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55096
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<0, t_script_creatures_in_army>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55097
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_creatures_in_army::`RTTI Base Class Array'")

// name:A; map symbol; map:55098
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_creatures_in_army::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55099
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_creatures_in_army::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_army_target@@@@;vft=4f7b44;col=526e80;td=5cc658;chd=526e70;offset=0;cdOffset=0;validated-hierarchy; map:55100
DATA_CHS_1_1_COMPGEN(0x00926e58, "t_script_targeted_numeric_expression<t_script_army_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_army_target@@@@;vft=4f7b44;col=526e80;td=5cc658;chd=526e70;offset=0;cdOffset=0;validated-hierarchy; map:55101
DATA_CHS_1_1_COMPGEN(0x00926e70, "t_script_targeted_numeric_expression<t_script_army_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_army_target@@@@;vft=4f7b44;col=526e80;td=5cc658;chd=526e70;offset=0;cdOffset=0;validated-hierarchy; map:55102
DATA_CHS_1_1_COMPGEN(0x00926e80, "const t_script_targeted_numeric_expression<t_script_army_target>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55103
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55104
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55105
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0BA@@@;bcd=526e98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55106
DATA_CHS_1_1_COMPGEN(0x00926e98, "t_script_numeric_expression_factory<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BA@@@;vft=4f7b74;col=526ed0;td=5cc768;chd=526ec0;offset=0;cdOffset=0;validated-hierarchy; map:55107
DATA_CHS_1_1_COMPGEN(0x00926eb0, "t_script_numeric_expression_factory<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BA@@@;vft=4f7b74;col=526ed0;td=5cc768;chd=526ec0;offset=0;cdOffset=0;validated-hierarchy; map:55108
DATA_CHS_1_1_COMPGEN(0x00926ec0, "t_script_numeric_expression_factory<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BA@@@;vft=4f7b74;col=526ed0;td=5cc768;chd=526ec0;offset=0;cdOffset=0;validated-hierarchy; map:55109
DATA_CHS_1_1_COMPGEN(0x00926ed0, "const t_script_numeric_expression_factory<16>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_total_creatures_in_army@@;bcd=526ee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55110
DATA_CHS_1_1_COMPGEN(0x00926ee8, "t_script_total_creatures_in_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0BA@Vt_script_total_creatures_in_army@@@@;bcd=526f00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55111
DATA_CHS_1_1_COMPGEN(0x00926f00, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0BA@@@;bcd=526f18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55112
DATA_CHS_1_1_COMPGEN(0x00926f18, "t_script_numeric_expression<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0BA@@@;vft=4f7b7c;col=526f68;td=5cc838;chd=526f58;offset=0;cdOffset=0;validated-hierarchy; map:55113
DATA_CHS_1_1_COMPGEN(0x00926f30, "t_script_numeric_expression<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0BA@@@;vft=4f7b7c;col=526f68;td=5cc838;chd=526f58;offset=0;cdOffset=0;validated-hierarchy; map:55114
DATA_CHS_1_1_COMPGEN(0x00926f58, "t_script_numeric_expression<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0BA@@@;vft=4f7b7c;col=526f68;td=5cc838;chd=526f58;offset=0;cdOffset=0;validated-hierarchy; map:55115
DATA_CHS_1_1_COMPGEN(0x00926f68, "const t_script_numeric_expression<16>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55116
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::`RTTI Base Class Array'")

// name:A; map symbol; map:55117
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55118
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<16, t_script_total_creatures_in_army>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55119
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_total_creatures_in_army::`RTTI Base Class Array'")

// name:A; map symbol; map:55120
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_total_creatures_in_army::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55121
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_total_creatures_in_army::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0BB@@@;bcd=526f80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55122
DATA_CHS_1_1_COMPGEN(0x00926f80, "t_script_numeric_expression_factory<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BB@@@;vft=4f7bac;col=526fb8;td=5cc870;chd=526fa8;offset=0;cdOffset=0;validated-hierarchy; map:55123
DATA_CHS_1_1_COMPGEN(0x00926f98, "t_script_numeric_expression_factory<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BB@@@;vft=4f7bac;col=526fb8;td=5cc870;chd=526fa8;offset=0;cdOffset=0;validated-hierarchy; map:55124
DATA_CHS_1_1_COMPGEN(0x00926fa8, "t_script_numeric_expression_factory<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BB@@@;vft=4f7bac;col=526fb8;td=5cc870;chd=526fa8;offset=0;cdOffset=0;validated-hierarchy; map:55125
DATA_CHS_1_1_COMPGEN(0x00926fb8, "const t_script_numeric_expression_factory<17>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_total_heroes_in_army@@;bcd=526fd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55126
DATA_CHS_1_1_COMPGEN(0x00926fd0, "t_script_total_heroes_in_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0BB@Vt_script_total_heroes_in_army@@@@;bcd=526fe8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55127
DATA_CHS_1_1_COMPGEN(0x00926fe8, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0BB@@@;bcd=527000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55128
DATA_CHS_1_1_COMPGEN(0x00927000, "t_script_numeric_expression<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0BB@@@;vft=4f7bb4;col=527050;td=5cc938;chd=527040;offset=0;cdOffset=0;validated-hierarchy; map:55129
DATA_CHS_1_1_COMPGEN(0x00927018, "t_script_numeric_expression<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0BB@@@;vft=4f7bb4;col=527050;td=5cc938;chd=527040;offset=0;cdOffset=0;validated-hierarchy; map:55130
DATA_CHS_1_1_COMPGEN(0x00927040, "t_script_numeric_expression<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0BB@@@;vft=4f7bb4;col=527050;td=5cc938;chd=527040;offset=0;cdOffset=0;validated-hierarchy; map:55131
DATA_CHS_1_1_COMPGEN(0x00927050, "const t_script_numeric_expression<17>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55132
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::`RTTI Base Class Array'")

// name:A; map symbol; map:55133
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55134
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<17, t_script_total_heroes_in_army>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55135
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_total_heroes_in_army::`RTTI Base Class Array'")

// name:A; map symbol; map:55136
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_total_heroes_in_army::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55137
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_total_heroes_in_army::`RTTI Complete Object Locator'")

// === .data (14 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0A@@@;td=5cc5a8;validated-header; map:59246
DATA_CHS_1_1_COMPGEN(0x009cc5a8, "t_script_numeric_expression_factory<0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_army_target@@@@;td=5cc5e8;validated-header; map:59247
DATA_CHS_1_1_COMPGEN(0x009cc5e8, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_army_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_army_target@@@@;td=5cc658;validated-header; map:59248
DATA_CHS_1_1_COMPGEN(0x009cc658, "t_script_targeted_numeric_expression<t_script_army_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_creatures_in_army@@;td=5cc6a8;validated-header; map:59249
DATA_CHS_1_1_COMPGEN(0x009cc6a8, "t_script_creatures_in_army `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0A@Vt_script_creatures_in_army@@@@;td=5cc6d8;validated-header; map:59250
DATA_CHS_1_1_COMPGEN(0x009cc6d8, "t_script_numeric_expression_base<0, t_script_creatures_in_army> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0A@@@;td=5cc730;validated-header; map:59251
DATA_CHS_1_1_COMPGEN(0x009cc730, "t_script_numeric_expression<0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0BA@@@;td=5cc768;validated-header; map:59252
DATA_CHS_1_1_COMPGEN(0x009cc768, "t_script_numeric_expression_factory<16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_total_creatures_in_army@@;td=5cc7a8;validated-header; map:59253
DATA_CHS_1_1_COMPGEN(0x009cc7a8, "t_script_total_creatures_in_army `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0BA@Vt_script_total_creatures_in_army@@@@;td=5cc7d8;validated-header; map:59254
DATA_CHS_1_1_COMPGEN(0x009cc7d8, "t_script_numeric_expression_base<16, t_script_total_creatures_in_army> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0BA@@@;td=5cc838;validated-header; map:59255
DATA_CHS_1_1_COMPGEN(0x009cc838, "t_script_numeric_expression<16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0BB@@@;td=5cc870;validated-header; map:59256
DATA_CHS_1_1_COMPGEN(0x009cc870, "t_script_numeric_expression_factory<17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_total_heroes_in_army@@;td=5cc8b0;validated-header; map:59257
DATA_CHS_1_1_COMPGEN(0x009cc8b0, "t_script_total_heroes_in_army `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0BB@Vt_script_total_heroes_in_army@@@@;td=5cc8e0;validated-header; map:59258
DATA_CHS_1_1_COMPGEN(0x009cc8e0, "t_script_numeric_expression_base<17, t_script_total_heroes_in_army> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0BB@@@;td=5cc938;validated-header; map:59259
DATA_CHS_1_1_COMPGEN(0x009cc938, "t_script_numeric_expression<17> `RTTI Type Descriptor'")
