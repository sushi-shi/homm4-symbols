// script_material_quantity.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/84 (A:31 B:2 C:0); unaccounted 51; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (48 symbols) ===

// name:A; map symbol; map:35702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_material_quantity::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_numeric_expression<7>: 4 byte target, 4 byte material only from version 3 on, else 0, valid from 0 to 6; map:35703
VA_CHS_1_1(0x007aabc0, 0xa4)
bool t_script_material_quantity::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:35704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_material_quantity::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_numeric_expression<7>: player with context +0x1c, +4 and +0x24 (hero context), returns player +0xac[material]; map:35705
VA_CHS_1_1(0x007aac70, 0x34)
int t_script_material_quantity::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<7>: player from the owner of the town at context +0, returns player +0xac[material]; map:35706
VA_CHS_1_1(0x007aacb0, 0x4f)
int t_script_material_quantity::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 2 of t_script_numeric_expression<7>: player with the map at context +0 and three zeros, returns player +0xac[material]; shares its body with map 35709; map:35707
VA_CHS_1_1(0x007aad00, 0x2f)
int t_script_material_quantity::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<7>: player with context +0x18, +4 and +0x20 (army context), returns player +0xac[material]; map:35708
VA_CHS_1_1(0x007aad30, 0x34)
int t_script_material_quantity::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_material_quantity::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63036; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007aad70, 0x49, STATIC_INIT_DISPATCH, script_material_quantity)

// name:C; dyninit; see ledger; map:63038
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<7,t_script_material_quantity>::k_factory")

// name:A; map symbol; map:35710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_script_material_quantity::get_material() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_target t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_material const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35716
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<7,t_script_material_quantity>::k_factory")

// name:A; dyninit; see ledger; map:35717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<7,t_script_material_quantity>::k_factory")

// name:A; map symbol; map:35718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<7>::~t_script_numeric_expression_factory<7>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<7>, register_factory(7, this); map:35719
VA_CHS_1_1(0x007aade0, 0x49)
t_script_numeric_expression_factory<7>::t_script_numeric_expression_factory<7>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35720
VA_CHS_1_1(0x007aae30, 0x3d)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<7>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<7>::t_script_numeric_expression<7>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<7>: news 0x10, copies player target and material, stores vftable <7>: clone; map:35722
VA_CHS_1_1(0x007aae70, 0x57)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<7, t_script_material_quantity>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<7, t_script_material_quantity>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<7>::t_script_numeric_expression<7>(t_script_numeric_expression<7> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<7>")

// name:A; map symbol; map:35726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<7>")

// name:A; map symbol; map:35727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<7, t_script_material_quantity>::t_script_numeric_expression_base<7, t_script_material_quantity>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_quantity::t_script_material_quantity()
{
    // Body unavailable.
}

// name:A; map symbol; map:35729
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_material_quantity)

// name:A; map symbol; map:35730
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_material_quantity)

// name:A; map symbol; map:35731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_player_target>::t_script_targeted_numeric_expression<t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_quantity::~t_script_material_quantity()
{
    // Body unavailable.
}

// name:A; map symbol; map:35733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_player_target>::~t_script_targeted_numeric_expression<t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35734
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_player_target>")

// name:A; map symbol; map:35735
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_player_target>")

// name:A; map symbol; map:35736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::~t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35738
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>")

// name:A; map symbol; map:35739
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>")

// name:A; map symbol; map:35740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<7, t_script_material_quantity>::t_script_numeric_expression_base<7, t_script_material_quantity>(
    t_script_numeric_expression_base<7, t_script_material_quantity> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<7>::~t_script_numeric_expression<7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<7, t_script_material_quantity>::~t_script_numeric_expression_base<7, t_script_material_quantity>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<7, t_script_material_quantity>")

// name:A; map symbol; map:35744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<7, t_script_material_quantity>")

// name:A; map symbol; map:35745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_quantity::t_script_material_quantity(t_script_material_quantity const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_player_target>::t_script_targeted_numeric_expression<t_script_player_target>(
    t_script_targeted_numeric_expression<t_script_player_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>(
    t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45527
DATA_CHS_1_1_COMPGEN(0x008f82ac, "const t_script_numeric_expression_factory<7>::`vftable'")

// confidence:A; rtti-name; map:45528
DATA_CHS_1_1_COMPGEN(0x008f82b4, "const t_script_numeric_expression<7>::`vftable'")

// name:A; map symbol; map:45529
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<7, t_script_material_quantity>::`vftable'")

// name:A; map symbol; map:45530
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_material_quantity::`vftable'")

// confidence:A; rtti-name; map:45531
DATA_CHS_1_1_COMPGEN(0x008f82e4, "const t_script_targeted_numeric_expression<t_script_player_target>::`vftable'")

// name:A; map symbol; map:45532
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::`vftable'")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$06@@;bcd=5283a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55485
DATA_CHS_1_1_COMPGEN(0x009283a8, "t_script_numeric_expression_factory<7>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$06@@;vft=4f82ac;col=5283e0;td=5cde30;chd=5283d0;offset=0;cdOffset=0;validated-hierarchy; map:55486
DATA_CHS_1_1_COMPGEN(0x009283c0, "t_script_numeric_expression_factory<7>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$06@@;vft=4f82ac;col=5283e0;td=5cde30;chd=5283d0;offset=0;cdOffset=0;validated-hierarchy; map:55487
DATA_CHS_1_1_COMPGEN(0x009283d0, "t_script_numeric_expression_factory<7>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$06@@;vft=4f82ac;col=5283e0;td=5cde30;chd=5283d0;offset=0;cdOffset=0;validated-hierarchy; map:55488
DATA_CHS_1_1_COMPGEN(0x009283e0, "const t_script_numeric_expression_factory<7>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_player_target@@@@;bcd=5283f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55489
DATA_CHS_1_1_COMPGEN(0x009283f8, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_player_target@@@@;bcd=528410;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55490
DATA_CHS_1_1_COMPGEN(0x00928410, "t_script_targeted_numeric_expression<t_script_player_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_material_quantity@@;bcd=528428;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55491
DATA_CHS_1_1_COMPGEN(0x00928428, "t_script_material_quantity::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$06Vt_script_material_quantity@@@@;bcd=528440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55492
DATA_CHS_1_1_COMPGEN(0x00928440, "t_script_numeric_expression_base<7, t_script_material_quantity>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$06@@;bcd=528458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55493
DATA_CHS_1_1_COMPGEN(0x00928458, "t_script_numeric_expression<7>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$06@@;vft=4f82b4;col=5284a8;td=5cdfb0;chd=528498;offset=0;cdOffset=0;validated-hierarchy; map:55494
DATA_CHS_1_1_COMPGEN(0x00928470, "t_script_numeric_expression<7>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$06@@;vft=4f82b4;col=5284a8;td=5cdfb0;chd=528498;offset=0;cdOffset=0;validated-hierarchy; map:55495
DATA_CHS_1_1_COMPGEN(0x00928498, "t_script_numeric_expression<7>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$06@@;vft=4f82b4;col=5284a8;td=5cdfb0;chd=528498;offset=0;cdOffset=0;validated-hierarchy; map:55496
DATA_CHS_1_1_COMPGEN(0x009284a8, "const t_script_numeric_expression<7>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55497
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<7, t_script_material_quantity>::`RTTI Base Class Array'")

// name:A; map symbol; map:55498
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<7, t_script_material_quantity>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55499
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<7, t_script_material_quantity>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55500
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_material_quantity::`RTTI Base Class Array'")

// name:A; map symbol; map:55501
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_material_quantity::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55502
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_material_quantity::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_player_target@@@@;vft=4f82e4;col=5284e8;td=5cded8;chd=5284d8;offset=0;cdOffset=0;validated-hierarchy; map:55503
DATA_CHS_1_1_COMPGEN(0x009284c0, "t_script_targeted_numeric_expression<t_script_player_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_player_target@@@@;vft=4f82e4;col=5284e8;td=5cded8;chd=5284d8;offset=0;cdOffset=0;validated-hierarchy; map:55504
DATA_CHS_1_1_COMPGEN(0x009284d8, "t_script_targeted_numeric_expression<t_script_player_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_player_target@@@@;vft=4f82e4;col=5284e8;td=5cded8;chd=5284d8;offset=0;cdOffset=0;validated-hierarchy; map:55505
DATA_CHS_1_1_COMPGEN(0x009284e8, "const t_script_targeted_numeric_expression<t_script_player_target>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55506
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55507
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55508
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$06@@;td=5cde30;validated-header; map:59348
DATA_CHS_1_1_COMPGEN(0x009cde30, "t_script_numeric_expression_factory<7> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_player_target@@@@;td=5cde68;validated-header; map:59349
DATA_CHS_1_1_COMPGEN(0x009cde68, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_player_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_player_target@@@@;td=5cded8;validated-header; map:59350
DATA_CHS_1_1_COMPGEN(0x009cded8, "t_script_targeted_numeric_expression<t_script_player_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_material_quantity@@;td=5cdf28;validated-header; map:59351
DATA_CHS_1_1_COMPGEN(0x009cdf28, "t_script_material_quantity `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$06Vt_script_material_quantity@@@@;td=5cdf58;validated-header; map:59352
DATA_CHS_1_1_COMPGEN(0x009cdf58, "t_script_numeric_expression_base<7, t_script_material_quantity> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$06@@;td=5cdfb0;validated-header; map:59353
DATA_CHS_1_1_COMPGEN(0x009cdfb0, "t_script_numeric_expression<7> `RTTI Type Descriptor'")
