// script_variable_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 52/133 (A:49 B:2 C:1); unaccounted 81; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (73 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62896; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b1910, 0x15, STATIC_INIT_DISPATCH, "script_variable_expression#1")

// name:C; dyninit; see ledger; map:62897
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_variable_expression#1")

// confidence:A; read; slot 2 of t_script_numeric_expression<18>: get_numeric_script_variable(name +8), 0 if there is none; map:36669
VA_CHS_1_1(0x007b1930, 0x21)
int t_script_numeric_variable::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_boolean_expression<23>: get_boolean_script_variable(name +8), false if there is none; map:36670
VA_CHS_1_1(0x007b1960, 0x21)
bool t_script_boolean_variable::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62898; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1990, 0x70)
// script_variable_expression$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62900
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<18,t_script_numeric_variable>::k_factory")

// name:C; dyninit; see ledger; map:62901
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<23,t_script_boolean_variable>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62902; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1f00, 0x5c)
// script_variable_expression$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_variable_expression$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_variable_expression$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_variable_expression$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_variable_expression<t_abstract_script_numeric_expression>::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_variable_expression<t_abstract_script_boolean_expression>::get_name() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36673
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<18,t_script_numeric_variable>::k_factory")

// name:A; dyninit; see ledger; map:36674
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<23,t_script_boolean_variable>::k_factory")

// name:A; dyninit; see ledger; map:36675
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<23,t_script_boolean_variable>::k_factory")

// name:A; dyninit; see ledger; map:36676
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<18,t_script_numeric_variable>::k_factory")

// confidence:A; read; only stores the numeric t_abstract_script_expression_factory vftable; called by the exit routine of each of the 21 numeric k_factory objects and unwound by their constructors; shares its body with map 32590,32591,32592,32593,32594,34239,34240,34241,34242,34243,34244,34846,34847,34848,35359,35360,35718,35753,36056,36116,32597; map:36677
VA_CHS_1_1(0x007b1a40, 0x7)
t_script_numeric_expression_factory<18>::~t_script_numeric_expression_factory<18>()
{
    // Body unavailable.
}

// confidence:A; read; only stores the boolean t_abstract_script_expression_factory vftable; called by the exit routine of each of the 24 boolean k_factory objects and unwound by their constructors; shares its body with map 32595,32596,34418,34419,35175,35317,35548,35549,35550,35898,35899,35900,35901,35902,35903,35904,36158,36159,36160,36161,36162,36578,36579,32598; map:36678
VA_CHS_1_1(0x007b1a50, 0x7)
t_script_boolean_expression_factory<23>::~t_script_boolean_expression_factory<23>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<18>, register_factory(0x12, this); map:36679
VA_CHS_1_1(0x007b1a60, 0x49)
t_script_numeric_expression_factory<18>::t_script_numeric_expression_factory<18>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_numeric_expression_factory<18>: news 0x18 with an empty name, stores vftable t_script_numeric_expression<18>: create; map:36680
VA_CHS_1_1(0x007b1ab0, 0x86)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<18>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<18>::t_script_numeric_expression<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_variable_expression<t_abstract_script_numeric_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_variable_expression<t_abstract_script_numeric_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_numeric_expression<18>: numeric keyword of get_type(), then length and text of the name +8: write; map:36684
VA_CHS_1_1(0x007b1b40, 0xc2)
bool t_script_variable_expression<t_abstract_script_numeric_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<18>: news 0x18, copies the name +8, stores vftable <18>: clone; map:36685
VA_CHS_1_1(0x007b1c10, 0xa1)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<18, t_script_numeric_variable>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<18, t_script_numeric_variable>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<18>::t_script_numeric_expression<18>(t_script_numeric_expression<18> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36688
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<18>")

// name:A; map symbol; map:36689
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<18>")

// name:A; map symbol; map:36690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<18, t_script_numeric_variable>::t_script_numeric_expression_base<18, t_script_numeric_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<18, t_script_numeric_variable>::t_script_numeric_expression_base<18, t_script_numeric_variable>(
    t_script_numeric_expression_base<18, t_script_numeric_variable> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<18>::~t_script_numeric_expression<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<18, t_script_numeric_variable>::~t_script_numeric_expression_base<18, t_script_numeric_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36694
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<18, t_script_numeric_variable>")

// name:A; map symbol; map:36695
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<18, t_script_numeric_variable>")

// name:A; map symbol; map:36696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_variable::t_script_numeric_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_variable::~t_script_numeric_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_variable::t_script_numeric_variable(t_script_numeric_variable const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_numeric_variable)

// name:A; map symbol; map:36700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_numeric_variable)

// name:A; map symbol; map:36701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_numeric_expression>::t_script_variable_expression<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_numeric_expression>::~t_script_variable_expression<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_numeric_expression>::t_script_variable_expression<t_abstract_script_numeric_expression>(
    t_script_variable_expression<t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_variable_expression<t_abstract_script_numeric_expression>")

// name:A; map symbol; map:36705
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_variable_expression<t_abstract_script_numeric_expression>")

// confidence:A; read; stores vftable t_script_boolean_expression_factory<23>, register_factory(0x17, this); map:36706
VA_CHS_1_1(0x007b1cc0, 0x49)
t_script_boolean_expression_factory<23>::t_script_boolean_expression_factory<23>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_boolean_expression_factory<23>: news 0x18 with an empty name, stores vftable t_script_boolean_expression<23>: create; map:36707
VA_CHS_1_1(0x007b1d10, 0x53)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<23>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<23>::t_script_boolean_expression<23>()
{
    // Body unavailable.
}

// confidence:A; read; slots 8 and 9 of t_script_boolean_expression<23> and t_script_numeric_expression<18>: only read_string16 to +8; shares its body with map 36710,36682,36683; map:36709
VA_CHS_1_1(0x007b1d70, 0xf)
bool t_script_variable_expression<t_abstract_script_boolean_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_variable_expression<t_abstract_script_boolean_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<23>: boolean keyword of get_type(), then length and text of the name +8: write; map:36711
VA_CHS_1_1(0x007b1d80, 0xc2)
bool t_script_variable_expression<t_abstract_script_boolean_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<23>: news 0x18, copies the name +8, stores vftable <23>: clone; map:36712
VA_CHS_1_1(0x007b1e50, 0xa1)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<23, t_script_boolean_variable>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<23, t_script_boolean_variable>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<23>::t_script_boolean_expression<23>(t_script_boolean_expression<23> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36715
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<23>")

// name:A; map symbol; map:36716
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<23>")

// name:A; map symbol; map:36717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<23, t_script_boolean_variable>::t_script_boolean_expression_base<23, t_script_boolean_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<23, t_script_boolean_variable>::t_script_boolean_expression_base<23, t_script_boolean_variable>(
    t_script_boolean_expression_base<23, t_script_boolean_variable> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<23>::~t_script_boolean_expression<23>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<23, t_script_boolean_variable>::~t_script_boolean_expression_base<23, t_script_boolean_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<23, t_script_boolean_variable>")

// name:A; map symbol; map:36722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<23, t_script_boolean_variable>")

// name:A; map symbol; map:36723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_variable::t_script_boolean_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_variable::~t_script_boolean_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_variable::t_script_boolean_variable(t_script_boolean_variable const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_boolean_variable)

// name:A; map symbol; map:36727
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_boolean_variable)

// name:A; map symbol; map:36728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_boolean_expression>::t_script_variable_expression<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_boolean_expression>::~t_script_variable_expression<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_variable_expression<t_abstract_script_boolean_expression>::t_script_variable_expression<t_abstract_script_boolean_expression>(
    t_script_variable_expression<t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_variable_expression<t_abstract_script_boolean_expression>")

// name:A; map symbol; map:36732
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_variable_expression<t_abstract_script_boolean_expression>")

// === .rdata (10 symbols) ===

// confidence:A; rtti-name; map:45666
DATA_CHS_1_1_COMPGEN(0x008f8d54, "const t_script_numeric_expression_factory<18>::`vftable'")

// confidence:A; rtti-name; map:45667
DATA_CHS_1_1_COMPGEN(0x008f8d5c, "const t_script_numeric_expression<18>::`vftable'")

// name:A; map symbol; map:45668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<18, t_script_numeric_variable>::`vftable'")

// name:A; map symbol; map:45669
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_variable::`vftable'")

// name:A; map symbol; map:45670
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_variable_expression<t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45671
DATA_CHS_1_1_COMPGEN(0x008f8d8c, "const t_script_boolean_expression_factory<23>::`vftable'")

// confidence:A; rtti-name; map:45672
DATA_CHS_1_1_COMPGEN(0x008f8d94, "const t_script_boolean_expression<23>::`vftable'")

// name:A; map symbol; map:45673
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<23, t_script_boolean_variable>::`vftable'")

// name:A; map symbol; map:45674
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_variable::`vftable'")

// name:A; map symbol; map:45675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_variable_expression<t_abstract_script_boolean_expression>::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0BC@@@;bcd=52a2f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56041
DATA_CHS_1_1_COMPGEN(0x0092a2f0, "t_script_numeric_expression_factory<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BC@@@;vft=4f8d54;col=52a328;td=5cfe48;chd=52a318;offset=0;cdOffset=0;validated-hierarchy; map:56042
DATA_CHS_1_1_COMPGEN(0x0092a308, "t_script_numeric_expression_factory<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BC@@@;vft=4f8d54;col=52a328;td=5cfe48;chd=52a318;offset=0;cdOffset=0;validated-hierarchy; map:56043
DATA_CHS_1_1_COMPGEN(0x0092a318, "t_script_numeric_expression_factory<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BC@@@;vft=4f8d54;col=52a328;td=5cfe48;chd=52a318;offset=0;cdOffset=0;validated-hierarchy; map:56044
DATA_CHS_1_1_COMPGEN(0x0092a328, "const t_script_numeric_expression_factory<18>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_variable_expression@Vt_abstract_script_numeric_expression@@@@;bcd=52a340;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56045
DATA_CHS_1_1_COMPGEN(0x0092a340, "t_script_variable_expression<t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_numeric_variable@@;bcd=52a358;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56046
DATA_CHS_1_1_COMPGEN(0x0092a358, "t_script_numeric_variable::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0BC@Vt_script_numeric_variable@@@@;bcd=52a370;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56047
DATA_CHS_1_1_COMPGEN(0x0092a370, "t_script_numeric_expression_base<18, t_script_numeric_variable>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0BC@@@;bcd=52a388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56048
DATA_CHS_1_1_COMPGEN(0x0092a388, "t_script_numeric_expression<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0BC@@@;vft=4f8d5c;col=52a3d0;td=5cff60;chd=52a3c0;offset=0;cdOffset=0;validated-hierarchy; map:56049
DATA_CHS_1_1_COMPGEN(0x0092a3a0, "t_script_numeric_expression<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0BC@@@;vft=4f8d5c;col=52a3d0;td=5cff60;chd=52a3c0;offset=0;cdOffset=0;validated-hierarchy; map:56050
DATA_CHS_1_1_COMPGEN(0x0092a3c0, "t_script_numeric_expression<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0BC@@@;vft=4f8d5c;col=52a3d0;td=5cff60;chd=52a3c0;offset=0;cdOffset=0;validated-hierarchy; map:56051
DATA_CHS_1_1_COMPGEN(0x0092a3d0, "const t_script_numeric_expression<18>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56052
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<18, t_script_numeric_variable>::`RTTI Base Class Array'")

// name:A; map symbol; map:56053
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<18, t_script_numeric_variable>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<18, t_script_numeric_variable>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_variable::`RTTI Base Class Array'")

// name:A; map symbol; map:56056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_variable::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56057
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_variable::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56058
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_variable_expression<t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:56059
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_variable_expression<t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56060
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_variable_expression<t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BH@@@;bcd=52a3e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56061
DATA_CHS_1_1_COMPGEN(0x0092a3e8, "t_script_boolean_expression_factory<23>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BH@@@;vft=4f8d8c;col=52a420;td=5cff98;chd=52a410;offset=0;cdOffset=0;validated-hierarchy; map:56062
DATA_CHS_1_1_COMPGEN(0x0092a400, "t_script_boolean_expression_factory<23>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BH@@@;vft=4f8d8c;col=52a420;td=5cff98;chd=52a410;offset=0;cdOffset=0;validated-hierarchy; map:56063
DATA_CHS_1_1_COMPGEN(0x0092a410, "t_script_boolean_expression_factory<23>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BH@@@;vft=4f8d8c;col=52a420;td=5cff98;chd=52a410;offset=0;cdOffset=0;validated-hierarchy; map:56064
DATA_CHS_1_1_COMPGEN(0x0092a420, "const t_script_boolean_expression_factory<23>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_variable_expression@Vt_abstract_script_boolean_expression@@@@;bcd=52a438;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56065
DATA_CHS_1_1_COMPGEN(0x0092a438, "t_script_variable_expression<t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_boolean_variable@@;bcd=52a450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56066
DATA_CHS_1_1_COMPGEN(0x0092a450, "t_script_boolean_variable::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BH@Vt_script_boolean_variable@@@@;bcd=52a468;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56067
DATA_CHS_1_1_COMPGEN(0x0092a468, "t_script_boolean_expression_base<23, t_script_boolean_variable>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BH@@@;bcd=52a480;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56068
DATA_CHS_1_1_COMPGEN(0x0092a480, "t_script_boolean_expression<23>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BH@@@;vft=4f8d94;col=52a4c8;td=5d00b0;chd=52a4b8;offset=0;cdOffset=0;validated-hierarchy; map:56069
DATA_CHS_1_1_COMPGEN(0x0092a498, "t_script_boolean_expression<23>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BH@@@;vft=4f8d94;col=52a4c8;td=5d00b0;chd=52a4b8;offset=0;cdOffset=0;validated-hierarchy; map:56070
DATA_CHS_1_1_COMPGEN(0x0092a4b8, "t_script_boolean_expression<23>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BH@@@;vft=4f8d94;col=52a4c8;td=5d00b0;chd=52a4b8;offset=0;cdOffset=0;validated-hierarchy; map:56071
DATA_CHS_1_1_COMPGEN(0x0092a4c8, "const t_script_boolean_expression<23>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56072
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<23, t_script_boolean_variable>::`RTTI Base Class Array'")

// name:A; map symbol; map:56073
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<23, t_script_boolean_variable>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56074
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<23, t_script_boolean_variable>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56075
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_variable::`RTTI Base Class Array'")

// name:A; map symbol; map:56076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_variable::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56077
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_variable::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56078
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_variable_expression<t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:56079
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_variable_expression<t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56080
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_variable_expression<t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// === .data (10 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0BC@@@;td=5cfe48;validated-header; map:59493
DATA_CHS_1_1_COMPGEN(0x009cfe48, "t_script_numeric_expression_factory<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_variable_expression@Vt_abstract_script_numeric_expression@@@@;td=5cfe88;validated-header; map:59494
DATA_CHS_1_1_COMPGEN(0x009cfe88, "t_script_variable_expression<t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_numeric_variable@@;td=5cfee0;validated-header; map:59495
DATA_CHS_1_1_COMPGEN(0x009cfee0, "t_script_numeric_variable `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0BC@Vt_script_numeric_variable@@@@;td=5cff08;validated-header; map:59496
DATA_CHS_1_1_COMPGEN(0x009cff08, "t_script_numeric_expression_base<18, t_script_numeric_variable> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0BC@@@;td=5cff60;validated-header; map:59497
DATA_CHS_1_1_COMPGEN(0x009cff60, "t_script_numeric_expression<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BH@@@;td=5cff98;validated-header; map:59498
DATA_CHS_1_1_COMPGEN(0x009cff98, "t_script_boolean_expression_factory<23> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_variable_expression@Vt_abstract_script_boolean_expression@@@@;td=5cffd8;validated-header; map:59499
DATA_CHS_1_1_COMPGEN(0x009cffd8, "t_script_variable_expression<t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_boolean_variable@@;td=5d0030;validated-header; map:59500
DATA_CHS_1_1_COMPGEN(0x009d0030, "t_script_boolean_variable `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BH@Vt_script_boolean_variable@@@@;td=5d0058;validated-header; map:59501
DATA_CHS_1_1_COMPGEN(0x009d0058, "t_script_boolean_expression_base<23, t_script_boolean_variable> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BH@@@;td=5d00b0;validated-header; map:59502
DATA_CHS_1_1_COMPGEN(0x009d00b0, "t_script_boolean_expression<23> `RTTI Type Descriptor'")
