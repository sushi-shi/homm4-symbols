// script_random_number.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/55 (A:21 B:2 C:0); unaccounted 32; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// name:A; map symbol; map:36107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_random_number::read_values(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slots 9 and 8 of t_script_numeric_expression<13> (ret 8): reads 4 byte minimum, not negative, and 4 byte maximum, true if minimum <= maximum; read_values is inlined; shares its body with map 36109; map:36108
VA_CHS_1_1(0x007ad190, 0x8d)
bool t_script_random_number::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_random_number::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_numeric_expression<13>: numeric keyword of get_type(), then minimum +8 and maximum +0xc; map:36110
VA_CHS_1_1(0x007ad220, 0xda)
bool t_script_random_number::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<13>: rand step (0x343fd, 0x269ec3) on the seed a0a59c, modulo max - min + 1, plus min; map:36111
VA_CHS_1_1(0x007ad300, 0x3e)
int t_script_random_number::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62997; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ad340, 0x49, STATIC_INIT_DISPATCH, script_random_number)

// name:C; dyninit; see ledger; map:62999
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<13,t_script_random_number>::k_factory")

// name:A; map symbol; map:36112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_random_number::get_min_value() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_random_number::get_max_value() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<13,t_script_random_number>::k_factory")

// name:A; dyninit; see ledger; map:36115
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<13,t_script_random_number>::k_factory")

// name:A; map symbol; map:36116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<13>::~t_script_numeric_expression_factory<13>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<13>, register_factory(13, this); map:36117
VA_CHS_1_1(0x007ad3b0, 0x49)
t_script_numeric_expression_factory<13>::t_script_numeric_expression_factory<13>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36118
VA_CHS_1_1(0x007ad400, 0x3d)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<13>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<13>::t_script_numeric_expression<13>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<13>: news 0x10, copies minimum and maximum, stores vftable <13>: clone; map:36120
VA_CHS_1_1(0x007ad440, 0x51)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<13, t_script_random_number>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<13, t_script_random_number>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<13>::t_script_numeric_expression<13>(t_script_numeric_expression<13> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<13>")

// name:A; map symbol; map:36124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<13>")

// name:A; map symbol; map:36125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<13, t_script_random_number>::t_script_numeric_expression_base<13, t_script_random_number>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_random_number::t_script_random_number()
{
    // Body unavailable.
}

// name:A; map symbol; map:36127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_random_number)

// name:A; map symbol; map:36128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_random_number)

// name:A; map symbol; map:36129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_random_number::~t_script_random_number()
{
    // Body unavailable.
}

// name:A; map symbol; map:36130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<13, t_script_random_number>::t_script_numeric_expression_base<13, t_script_random_number>(
    t_script_numeric_expression_base<13, t_script_random_number> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<13>::~t_script_numeric_expression<13>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<13, t_script_random_number>::~t_script_numeric_expression_base<13, t_script_random_number>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36133
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<13, t_script_random_number>")

// name:A; map symbol; map:36134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<13, t_script_random_number>")

// name:A; map symbol; map:36135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_random_number::t_script_random_number(t_script_random_number const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45589
DATA_CHS_1_1_COMPGEN(0x008f86fc, "const t_script_numeric_expression_factory<13>::`vftable'")

// confidence:A; rtti-name; map:45590
DATA_CHS_1_1_COMPGEN(0x008f8704, "const t_script_numeric_expression<13>::`vftable'")

// name:A; map symbol; map:45591
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<13, t_script_random_number>::`vftable'")

// name:A; map symbol; map:45592
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_random_number::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0N@@@;bcd=529208;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55733
DATA_CHS_1_1_COMPGEN(0x00929208, "t_script_numeric_expression_factory<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0N@@@;vft=4f86fc;col=529240;td=5cece8;chd=529230;offset=0;cdOffset=0;validated-hierarchy; map:55734
DATA_CHS_1_1_COMPGEN(0x00929220, "t_script_numeric_expression_factory<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0N@@@;vft=4f86fc;col=529240;td=5cece8;chd=529230;offset=0;cdOffset=0;validated-hierarchy; map:55735
DATA_CHS_1_1_COMPGEN(0x00929230, "t_script_numeric_expression_factory<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0N@@@;vft=4f86fc;col=529240;td=5cece8;chd=529230;offset=0;cdOffset=0;validated-hierarchy; map:55736
DATA_CHS_1_1_COMPGEN(0x00929240, "const t_script_numeric_expression_factory<13>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_random_number@@;bcd=529258;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55737
DATA_CHS_1_1_COMPGEN(0x00929258, "t_script_random_number::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0N@Vt_script_random_number@@@@;bcd=529270;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55738
DATA_CHS_1_1_COMPGEN(0x00929270, "t_script_numeric_expression_base<13, t_script_random_number>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0N@@@;bcd=529288;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55739
DATA_CHS_1_1_COMPGEN(0x00929288, "t_script_numeric_expression<13>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0N@@@;vft=4f8704;col=5292d0;td=5ceda0;chd=5292c0;offset=0;cdOffset=0;validated-hierarchy; map:55740
DATA_CHS_1_1_COMPGEN(0x009292a0, "t_script_numeric_expression<13>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0N@@@;vft=4f8704;col=5292d0;td=5ceda0;chd=5292c0;offset=0;cdOffset=0;validated-hierarchy; map:55741
DATA_CHS_1_1_COMPGEN(0x009292c0, "t_script_numeric_expression<13>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0N@@@;vft=4f8704;col=5292d0;td=5ceda0;chd=5292c0;offset=0;cdOffset=0;validated-hierarchy; map:55742
DATA_CHS_1_1_COMPGEN(0x009292d0, "const t_script_numeric_expression<13>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55743
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<13, t_script_random_number>::`RTTI Base Class Array'")

// name:A; map symbol; map:55744
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<13, t_script_random_number>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55745
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<13, t_script_random_number>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55746
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_random_number::`RTTI Base Class Array'")

// name:A; map symbol; map:55747
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_random_number::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55748
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_random_number::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0N@@@;td=5cece8;validated-header; map:59410
DATA_CHS_1_1_COMPGEN(0x009cece8, "t_script_numeric_expression_factory<13> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_random_number@@;td=5ced28;validated-header; map:59411
DATA_CHS_1_1_COMPGEN(0x009ced28, "t_script_random_number `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0N@Vt_script_random_number@@@@;td=5ced50;validated-header; map:59412
DATA_CHS_1_1_COMPGEN(0x009ced50, "t_script_numeric_expression_base<13, t_script_random_number> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0N@@@;td=5ceda0;validated-header; map:59413
DATA_CHS_1_1_COMPGEN(0x009ceda0, "t_script_numeric_expression<13> `RTTI Type Descriptor'")
