// script_specific_hero_boolean_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 50/122 (A:45 B:4 C:1); unaccounted 72; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (68 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62925; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b0ac0, 0x15, STATIC_INIT_DISPATCH, "script_specific_hero_boolean_expression#1")

// name:C; dyninit; see ledger; map:62926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_specific_hero_boolean_expression#1")

// name:A; map symbol; map:36564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_specific_hero_boolean_expression::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<9> and <10>: read_string16 to +8, then true only if the name length +0x10 is not zero: read_from_map; map:36565
VA_CHS_1_1(0x007b0ae0, 0x29)
bool t_script_specific_hero_boolean_expression::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<9> and <10>: boolean keyword of get_type(), then length and text of the string +8: write; map:36566
VA_CHS_1_1(0x007b0b10, 0xc2)
bool t_script_specific_hero_boolean_expression::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_boolean_expression<9> and <10>: get_mapped_hero(+8) on the map at hero context +0x1c, then slot 11; map:36567
VA_CHS_1_1(0x007b0be0, 0x1f)
bool t_script_specific_hero_boolean_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 5 and 3 of t_script_boolean_expression<9> and <10>: get_mapped_hero(+8) on the map at context +0x18, then slot 11: town and army context; shares its body with map 36570; map:36568
VA_CHS_1_1(0x007b0c00, 0x1f)
bool t_script_specific_hero_boolean_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 2 of t_script_boolean_expression<9> and <10>: get_mapped_hero(+8) on the map at context +0, then slot 11: object and global context; shares its body with map 36571; map:36569
VA_CHS_1_1(0x007b0c20, 0x1e)
bool t_script_specific_hero_boolean_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_specific_hero_boolean_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_specific_hero_boolean_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<9>: slot +0xac of the hero (the dead test execute_hero_script also uses), false without a hero; map:36572
VA_CHS_1_1(0x007b0c40, 0x18)
bool t_script_hero_is_dead::do_evaluate(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<10>: slot +0xf4 of the hero, false without a hero: is imprisoned; map:36573
VA_CHS_1_1(0x007b0c60, 0x18)
bool t_script_hero_is_imprisoned::do_evaluate(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62927; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b0c80, 0x70)
// script_specific_hero_boolean_expression$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62929
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<9,t_script_hero_is_dead>::k_factory")

// name:C; dyninit; see ledger; map:62930
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<10,t_script_hero_is_imprisoned>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62931; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1020, 0x5c)
// script_specific_hero_boolean_expression$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_specific_hero_boolean_expression$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_specific_hero_boolean_expression$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_specific_hero_boolean_expression$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; dyninit; see ledger; map:36574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<9,t_script_hero_is_dead>::k_factory")

// name:A; dyninit; see ledger; map:36575
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<10,t_script_hero_is_imprisoned>::k_factory")

// name:A; dyninit; see ledger; map:36576
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<10,t_script_hero_is_imprisoned>::k_factory")

// name:A; dyninit; see ledger; map:36577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<9,t_script_hero_is_dead>::k_factory")

// name:A; map symbol; map:36578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<9>::~t_script_boolean_expression_factory<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<10>::~t_script_boolean_expression_factory<10>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<9>, register_factory(9, this); map:36580
VA_CHS_1_1(0x007b0d30, 0x49)
t_script_boolean_expression_factory<9>::t_script_boolean_expression_factory<9>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36581
VA_CHS_1_1(0x007b0d80, 0x86)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<9>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<9>::t_script_boolean_expression<9>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<9>: news 0x18, copies the hero name +8, stores vftable <9>: clone; map:36583
VA_CHS_1_1(0x007b0e10, 0xa1)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<9, t_script_hero_is_dead>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<9, t_script_hero_is_dead>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<9>::t_script_boolean_expression<9>(t_script_boolean_expression<9> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<9>")

// name:A; map symbol; map:36587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<9>")

// name:A; map symbol; map:36588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<9, t_script_hero_is_dead>::t_script_boolean_expression_base<9, t_script_hero_is_dead>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<9, t_script_hero_is_dead>::t_script_boolean_expression_base<9, t_script_hero_is_dead>(
    t_script_boolean_expression_base<9, t_script_hero_is_dead> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<9>::~t_script_boolean_expression<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<9, t_script_hero_is_dead>::~t_script_boolean_expression_base<9, t_script_hero_is_dead>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36592
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<9, t_script_hero_is_dead>")

// name:A; map symbol; map:36593
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<9, t_script_hero_is_dead>")

// name:A; map symbol; map:36594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_dead::t_script_hero_is_dead()
{
    // Body unavailable.
}

// name:A; map symbol; map:36595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_dead::~t_script_hero_is_dead()
{
    // Body unavailable.
}

// name:A; map symbol; map:36596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_dead::t_script_hero_is_dead(t_script_hero_is_dead const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36597
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_is_dead)

// name:A; map symbol; map:36598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_is_dead)

// name:A; map symbol; map:36599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_specific_hero_boolean_expression::t_script_specific_hero_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:36600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_specific_hero_boolean_expression::~t_script_specific_hero_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:36601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_specific_hero_boolean_expression::t_script_specific_hero_boolean_expression(
    t_script_specific_hero_boolean_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_specific_hero_boolean_expression)

// name:A; map symbol; map:36603
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_specific_hero_boolean_expression)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<10>, register_factory(10, this); map:36604
VA_CHS_1_1(0x007b0ec0, 0x49)
t_script_boolean_expression_factory<10>::t_script_boolean_expression_factory<10>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36605
VA_CHS_1_1(0x007b0f10, 0x53)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<10>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<10>::t_script_boolean_expression<10>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<10>: news 0x18, copies the hero name +8, stores vftable <10>: clone; map:36607
VA_CHS_1_1(0x007b0f70, 0xa1)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<10>::t_script_boolean_expression<10>(t_script_boolean_expression<10> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36610
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<10>")

// name:A; map symbol; map:36611
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<10>")

// name:A; map symbol; map:36612
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>(
    t_script_boolean_expression_base<10, t_script_hero_is_imprisoned> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<10>::~t_script_boolean_expression<10>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::~t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36616
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>")

// name:A; map symbol; map:36617
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>")

// name:A; map symbol; map:36618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_imprisoned::t_script_hero_is_imprisoned()
{
    // Body unavailable.
}

// name:A; map symbol; map:36619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_imprisoned::~t_script_hero_is_imprisoned()
{
    // Body unavailable.
}

// name:A; map symbol; map:36620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_is_imprisoned::t_script_hero_is_imprisoned(t_script_hero_is_imprisoned const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36621
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_is_imprisoned)

// name:A; map symbol; map:36622
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_is_imprisoned)

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:45653
DATA_CHS_1_1_COMPGEN(0x008f8b34, "const t_script_boolean_expression_factory<9>::`vftable'")

// confidence:A; rtti-name; map:45654
DATA_CHS_1_1_COMPGEN(0x008f8b3c, "const t_script_boolean_expression<9>::`vftable'")

// name:A; map symbol; map:45655
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<9, t_script_hero_is_dead>::`vftable'")

// name:A; map symbol; map:45656
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_is_dead::`vftable'")

// name:A; map symbol; map:45657
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_specific_hero_boolean_expression::`vftable'")

// confidence:A; rtti-name; map:45658
DATA_CHS_1_1_COMPGEN(0x008f8b70, "const t_script_boolean_expression_factory<10>::`vftable'")

// confidence:A; rtti-name; map:45659
DATA_CHS_1_1_COMPGEN(0x008f8b78, "const t_script_boolean_expression<10>::`vftable'")

// name:A; map symbol; map:45660
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::`vftable'")

// name:A; map symbol; map:45661
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_is_imprisoned::`vftable'")

// === .rdata$r (36 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$08@@;bcd=52a040;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55989
DATA_CHS_1_1_COMPGEN(0x0092a040, "t_script_boolean_expression_factory<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$08@@;vft=4f8b34;col=52a078;td=5cfb78;chd=52a068;offset=0;cdOffset=0;validated-hierarchy; map:55990
DATA_CHS_1_1_COMPGEN(0x0092a058, "t_script_boolean_expression_factory<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$08@@;vft=4f8b34;col=52a078;td=5cfb78;chd=52a068;offset=0;cdOffset=0;validated-hierarchy; map:55991
DATA_CHS_1_1_COMPGEN(0x0092a068, "t_script_boolean_expression_factory<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$08@@;vft=4f8b34;col=52a078;td=5cfb78;chd=52a068;offset=0;cdOffset=0;validated-hierarchy; map:55992
DATA_CHS_1_1_COMPGEN(0x0092a078, "const t_script_boolean_expression_factory<9>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_specific_hero_boolean_expression@@;bcd=52a090;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55993
DATA_CHS_1_1_COMPGEN(0x0092a090, "t_script_specific_hero_boolean_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_is_dead@@;bcd=52a0a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55994
DATA_CHS_1_1_COMPGEN(0x0092a0a8, "t_script_hero_is_dead::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$08Vt_script_hero_is_dead@@@@;bcd=52a0c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55995
DATA_CHS_1_1_COMPGEN(0x0092a0c0, "t_script_boolean_expression_base<9, t_script_hero_is_dead>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$08@@;bcd=52a0d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55996
DATA_CHS_1_1_COMPGEN(0x0092a0d8, "t_script_boolean_expression<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$08@@;vft=4f8b3c;col=52a120;td=5cfc60;chd=52a110;offset=0;cdOffset=0;validated-hierarchy; map:55997
DATA_CHS_1_1_COMPGEN(0x0092a0f0, "t_script_boolean_expression<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$08@@;vft=4f8b3c;col=52a120;td=5cfc60;chd=52a110;offset=0;cdOffset=0;validated-hierarchy; map:55998
DATA_CHS_1_1_COMPGEN(0x0092a110, "t_script_boolean_expression<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$08@@;vft=4f8b3c;col=52a120;td=5cfc60;chd=52a110;offset=0;cdOffset=0;validated-hierarchy; map:55999
DATA_CHS_1_1_COMPGEN(0x0092a120, "const t_script_boolean_expression<9>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56000
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<9, t_script_hero_is_dead>::`RTTI Base Class Array'")

// name:A; map symbol; map:56001
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<9, t_script_hero_is_dead>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56002
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<9, t_script_hero_is_dead>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56003
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_is_dead::`RTTI Base Class Array'")

// name:A; map symbol; map:56004
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_is_dead::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56005
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_is_dead::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56006
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_specific_hero_boolean_expression::`RTTI Base Class Array'")

// name:A; map symbol; map:56007
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_specific_hero_boolean_expression::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56008
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_specific_hero_boolean_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$09@@;bcd=52a138;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56009
DATA_CHS_1_1_COMPGEN(0x0092a138, "t_script_boolean_expression_factory<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$09@@;vft=4f8b70;col=52a170;td=5cfc90;chd=52a160;offset=0;cdOffset=0;validated-hierarchy; map:56010
DATA_CHS_1_1_COMPGEN(0x0092a150, "t_script_boolean_expression_factory<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$09@@;vft=4f8b70;col=52a170;td=5cfc90;chd=52a160;offset=0;cdOffset=0;validated-hierarchy; map:56011
DATA_CHS_1_1_COMPGEN(0x0092a160, "t_script_boolean_expression_factory<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$09@@;vft=4f8b70;col=52a170;td=5cfc90;chd=52a160;offset=0;cdOffset=0;validated-hierarchy; map:56012
DATA_CHS_1_1_COMPGEN(0x0092a170, "const t_script_boolean_expression_factory<10>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_is_imprisoned@@;bcd=52a188;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56013
DATA_CHS_1_1_COMPGEN(0x0092a188, "t_script_hero_is_imprisoned::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$09Vt_script_hero_is_imprisoned@@@@;bcd=52a1a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56014
DATA_CHS_1_1_COMPGEN(0x0092a1a0, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$09@@;bcd=52a1b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56015
DATA_CHS_1_1_COMPGEN(0x0092a1b8, "t_script_boolean_expression<10>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$09@@;vft=4f8b78;col=52a200;td=5cfd50;chd=52a1f0;offset=0;cdOffset=0;validated-hierarchy; map:56016
DATA_CHS_1_1_COMPGEN(0x0092a1d0, "t_script_boolean_expression<10>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$09@@;vft=4f8b78;col=52a200;td=5cfd50;chd=52a1f0;offset=0;cdOffset=0;validated-hierarchy; map:56017
DATA_CHS_1_1_COMPGEN(0x0092a1f0, "t_script_boolean_expression<10>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$09@@;vft=4f8b78;col=52a200;td=5cfd50;chd=52a1f0;offset=0;cdOffset=0;validated-hierarchy; map:56018
DATA_CHS_1_1_COMPGEN(0x0092a200, "const t_script_boolean_expression<10>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56019
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::`RTTI Base Class Array'")

// name:A; map symbol; map:56020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56021
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<10, t_script_hero_is_imprisoned>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56022
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_is_imprisoned::`RTTI Base Class Array'")

// name:A; map symbol; map:56023
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_is_imprisoned::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56024
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_is_imprisoned::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$08@@;td=5cfb78;validated-header; map:59478
DATA_CHS_1_1_COMPGEN(0x009cfb78, "t_script_boolean_expression_factory<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_specific_hero_boolean_expression@@;td=5cfbb0;validated-header; map:59479
DATA_CHS_1_1_COMPGEN(0x009cfbb0, "t_script_specific_hero_boolean_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_is_dead@@;td=5cfbe8;validated-header; map:59480
DATA_CHS_1_1_COMPGEN(0x009cfbe8, "t_script_hero_is_dead `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$08Vt_script_hero_is_dead@@@@;td=5cfc10;validated-header; map:59481
DATA_CHS_1_1_COMPGEN(0x009cfc10, "t_script_boolean_expression_base<9, t_script_hero_is_dead> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$08@@;td=5cfc60;validated-header; map:59482
DATA_CHS_1_1_COMPGEN(0x009cfc60, "t_script_boolean_expression<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$09@@;td=5cfc90;validated-header; map:59483
DATA_CHS_1_1_COMPGEN(0x009cfc90, "t_script_boolean_expression_factory<10> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_is_imprisoned@@;td=5cfcc8;validated-header; map:59484
DATA_CHS_1_1_COMPGEN(0x009cfcc8, "t_script_hero_is_imprisoned `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$09Vt_script_hero_is_imprisoned@@@@;td=5cfcf8;validated-header; map:59485
DATA_CHS_1_1_COMPGEN(0x009cfcf8, "t_script_boolean_expression_base<10, t_script_hero_is_imprisoned> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$09@@;td=5cfd50;validated-header; map:59486
DATA_CHS_1_1_COMPGEN(0x009cfd50, "t_script_boolean_expression<10> `RTTI Type Descriptor'")
