// script_numeric_literal.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/53 (A:21 B:2 C:0); unaccounted 30; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (29 symbols) ===

// confidence:A; read; slots 9 and 8 of t_script_numeric_expression<6>: reads a 4 byte value to +8 and returns true; shares its body with map 35749; map:35748
VA_CHS_1_1(0x007aaed0, 0x43)
bool t_script_numeric_literal::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_numeric_literal::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_numeric_expression<6>: numeric keyword of get_type(), then the 4 byte value +8; map:35750
VA_CHS_1_1(0x007aaf20, 0xa8)
bool t_script_numeric_literal::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63033; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007aafd0, 0x49, STATIC_INIT_DISPATCH, script_numeric_literal)

// name:C; dyninit; see ledger; map:63035
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<6,t_script_numeric_literal>::k_factory")

// name:A; dyninit; see ledger; map:35751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<6,t_script_numeric_literal>::k_factory")

// name:A; dyninit; see ledger; map:35752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<6,t_script_numeric_literal>::k_factory")

// name:A; map symbol; map:35753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<6>::~t_script_numeric_expression_factory<6>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<6>, register_factory(6, this); map:35754
VA_CHS_1_1(0x007ab040, 0x49)
t_script_numeric_expression_factory<6>::t_script_numeric_expression_factory<6>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35755
VA_CHS_1_1(0x007ab090, 0x42)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<6>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<6>::t_script_numeric_expression<6>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<6>: ret 4, returns the literal value +8 for the global context; map:35757
VA_CHS_1_1(0x007ab0e0, 0x6)
int t_script_numeric_literal::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_numeric_literal::get_value() const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<6>: news 0xc, copies the value, stores vftable <6>: clone; map:35759
VA_CHS_1_1(0x007ab0f0, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<6, t_script_numeric_literal>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<6, t_script_numeric_literal>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<6>::t_script_numeric_expression<6>(t_script_numeric_expression<6> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<6>")

// name:A; map symbol; map:35763
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<6>")

// name:A; map symbol; map:35764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<6, t_script_numeric_literal>::t_script_numeric_expression_base<6, t_script_numeric_literal>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_literal::t_script_numeric_literal()
{
    // Body unavailable.
}

// name:A; map symbol; map:35766
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_numeric_literal)

// name:A; map symbol; map:35767
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_numeric_literal)

// name:A; map symbol; map:35768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_literal::~t_script_numeric_literal()
{
    // Body unavailable.
}

// name:A; map symbol; map:35769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<6, t_script_numeric_literal>::t_script_numeric_expression_base<6, t_script_numeric_literal>(
    t_script_numeric_expression_base<6, t_script_numeric_literal> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<6>::~t_script_numeric_expression<6>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<6, t_script_numeric_literal>::~t_script_numeric_expression_base<6, t_script_numeric_literal>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35772
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<6, t_script_numeric_literal>")

// name:A; map symbol; map:35773
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<6, t_script_numeric_literal>")

// name:A; map symbol; map:35774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_literal::t_script_numeric_literal(t_script_numeric_literal const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45533
DATA_CHS_1_1_COMPGEN(0x008f831c, "const t_script_numeric_expression_factory<6>::`vftable'")

// confidence:A; rtti-name; map:45534
DATA_CHS_1_1_COMPGEN(0x008f8324, "const t_script_numeric_expression<6>::`vftable'")

// name:A; map symbol; map:45535
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<6, t_script_numeric_literal>::`vftable'")

// name:A; map symbol; map:45536
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_literal::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$05@@;bcd=528500;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55509
DATA_CHS_1_1_COMPGEN(0x00928500, "t_script_numeric_expression_factory<6>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$05@@;vft=4f831c;col=528538;td=5cdfe0;chd=528528;offset=0;cdOffset=0;validated-hierarchy; map:55510
DATA_CHS_1_1_COMPGEN(0x00928518, "t_script_numeric_expression_factory<6>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$05@@;vft=4f831c;col=528538;td=5cdfe0;chd=528528;offset=0;cdOffset=0;validated-hierarchy; map:55511
DATA_CHS_1_1_COMPGEN(0x00928528, "t_script_numeric_expression_factory<6>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$05@@;vft=4f831c;col=528538;td=5cdfe0;chd=528528;offset=0;cdOffset=0;validated-hierarchy; map:55512
DATA_CHS_1_1_COMPGEN(0x00928538, "const t_script_numeric_expression_factory<6>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_numeric_literal@@;bcd=528550;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55513
DATA_CHS_1_1_COMPGEN(0x00928550, "t_script_numeric_literal::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$05Vt_script_numeric_literal@@@@;bcd=528568;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55514
DATA_CHS_1_1_COMPGEN(0x00928568, "t_script_numeric_expression_base<6, t_script_numeric_literal>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$05@@;bcd=528580;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55515
DATA_CHS_1_1_COMPGEN(0x00928580, "t_script_numeric_expression<6>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$05@@;vft=4f8324;col=5285c8;td=5ce090;chd=5285b8;offset=0;cdOffset=0;validated-hierarchy; map:55516
DATA_CHS_1_1_COMPGEN(0x00928598, "t_script_numeric_expression<6>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$05@@;vft=4f8324;col=5285c8;td=5ce090;chd=5285b8;offset=0;cdOffset=0;validated-hierarchy; map:55517
DATA_CHS_1_1_COMPGEN(0x009285b8, "t_script_numeric_expression<6>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$05@@;vft=4f8324;col=5285c8;td=5ce090;chd=5285b8;offset=0;cdOffset=0;validated-hierarchy; map:55518
DATA_CHS_1_1_COMPGEN(0x009285c8, "const t_script_numeric_expression<6>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55519
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<6, t_script_numeric_literal>::`RTTI Base Class Array'")

// name:A; map symbol; map:55520
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<6, t_script_numeric_literal>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<6, t_script_numeric_literal>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55522
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_literal::`RTTI Base Class Array'")

// name:A; map symbol; map:55523
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_literal::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55524
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_literal::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$05@@;td=5cdfe0;validated-header; map:59354
DATA_CHS_1_1_COMPGEN(0x009cdfe0, "t_script_numeric_expression_factory<6> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_numeric_literal@@;td=5ce018;validated-header; map:59355
DATA_CHS_1_1_COMPGEN(0x009ce018, "t_script_numeric_literal `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$05Vt_script_numeric_literal@@@@;td=5ce040;validated-header; map:59356
DATA_CHS_1_1_COMPGEN(0x009ce040, "t_script_numeric_expression_base<6, t_script_numeric_literal> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$05@@;td=5ce090;validated-header; map:59357
DATA_CHS_1_1_COMPGEN(0x009ce090, "t_script_numeric_expression<6> `RTTI Type Descriptor'")
