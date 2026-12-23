// script_conditional_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/65 (A:27 B:3 C:0); unaccounted 35; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:A; read; slot 10 of t_script_action<7>: boolean expression reconstruct_from_map into +0x10, then the branch read_from_map; map:34700
VA_CHS_1_1(0x007a1920, 0xbc)
bool t_script_conditional_action::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<7>: branch read, then boolean expression reconstruct into +0x10; map:34701
VA_CHS_1_1(0x007a19e0, 0xbc)
bool t_script_conditional_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<7>: branch write, then slot 10 (write) of the condition +0x10; map:34702
VA_CHS_1_1(0x007a1aa0, 0x25)
bool t_script_conditional_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<7>: builds the hero expression context, evaluates the condition by slot 6, runs slot 8 of a subaction; map:34703
VA_CHS_1_1(0x007a1ad0, 0x75)
void t_script_conditional_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<7>: builds the town expression context, evaluates by slot 5, runs slot 7 of a subaction; map:34704
VA_CHS_1_1(0x007a1b50, 0x85)
void t_script_conditional_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<7>: two dword object context, evaluates by slot 4, runs slot 6 of a subaction; map:34705
VA_CHS_1_1(0x007a1be0, 0x4b)
void t_script_conditional_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<7>: builds the army expression context, evaluates by slot 3, runs slot 5 of a subaction; map:34706
VA_CHS_1_1(0x007a1c30, 0x7e)
void t_script_conditional_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_action<7>: one dword global context, evaluates by slot 2, runs slot 4 of a subaction; map:34707
VA_CHS_1_1(0x007a1cb0, 0x3b)
void t_script_conditional_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63129; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a1cf0, 0x49, STATIC_INIT_DISPATCH, script_conditional_action)

// name:C; dyninit; see ledger; map:63131
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<7,t_script_conditional_action>::k_factory")

// name:A; map symbol; map:34708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_hero::t_expression_context_hero(t_script_context_hero const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_script_conditional_action::get_condition() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_town::t_expression_context_town(t_script_context_town const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_object::t_expression_context_object(t_script_context_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_global::t_expression_context_global(t_script_context_global const& arg_0)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<7,t_script_conditional_action>::k_factory")

// name:A; dyninit; see ledger; map:34714
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<7,t_script_conditional_action>::k_factory")

// name:A; map symbol; map:34715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<7>::~t_script_action_factory<7>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(7), then stores vftable t_script_action_factory<7>; map:34716
VA_CHS_1_1(0x007a1d60, 0x14)
t_script_action_factory<7>::t_script_action_factory<7>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34717
VA_CHS_1_1(0x007a1d80, 0x7c)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<7>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<7>::t_script_action<7>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<7>: copies both subactions and the condition, stores vftable t_script_action<7>: clone; map:34719
VA_CHS_1_1(0x007a1e00, 0xaa)
t_counted_ptr<t_abstract_script_action> t_script_action_base<7, t_script_conditional_action>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<7, t_script_conditional_action>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<7>::t_script_action<7>(t_script_action<7> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<7>")

// confidence:B; anchor; virtual; map:34723
VA_CHS_1_1_COMPGEN(0x007a1eb0, 0x1e, VECTOR_DELETING_DTOR, "t_script_action<7>")

// name:A; map symbol; map:34724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<7, t_script_conditional_action>::t_script_action_base<7, t_script_conditional_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<7, t_script_conditional_action>::t_script_action_base<7, t_script_conditional_action>(
    t_script_action_base<7, t_script_conditional_action> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases the condition +0x10 and both subactions; called by the deleting dtor 3a1eb0 in slot 0 of t_script_action<7>; map:34726
VA_CHS_1_1(0x007a1ed0, 0x8a)
t_script_action<7>::~t_script_action<7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<7, t_script_conditional_action>::~t_script_action_base<7, t_script_conditional_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<7, t_script_conditional_action>")

// name:A; map symbol; map:34729
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<7, t_script_conditional_action>")

// name:A; map symbol; map:34730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_conditional_action::t_script_conditional_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_conditional_action::~t_script_conditional_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_conditional_action::t_script_conditional_action(t_script_conditional_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34733
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_conditional_action)

// name:A; map symbol; map:34734
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_conditional_action)

// name:A; map symbol; map:34735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_branch_action::t_script_branch_action(t_script_branch_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression>::t_counted_ptr<t_abstract_script_boolean_expression>()
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45411
DATA_CHS_1_1_COMPGEN(0x008f7a04, "const t_script_action_factory<7>::`vftable'")

// confidence:A; rtti-name; map:45412
DATA_CHS_1_1_COMPGEN(0x008f7a0c, "const t_script_action<7>::`vftable'")

// name:A; map symbol; map:45413
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<7, t_script_conditional_action>::`vftable'")

// name:A; map symbol; map:45414
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_conditional_action::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$06@@;bcd=526a08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55022
DATA_CHS_1_1_COMPGEN(0x00926a08, "t_script_action_factory<7>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$06@@;vft=4f7a04;col=526a40;td=5cc2b0;chd=526a30;offset=0;cdOffset=0;validated-hierarchy; map:55023
DATA_CHS_1_1_COMPGEN(0x00926a20, "t_script_action_factory<7>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$06@@;vft=4f7a04;col=526a40;td=5cc2b0;chd=526a30;offset=0;cdOffset=0;validated-hierarchy; map:55024
DATA_CHS_1_1_COMPGEN(0x00926a30, "t_script_action_factory<7>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$06@@;vft=4f7a04;col=526a40;td=5cc2b0;chd=526a30;offset=0;cdOffset=0;validated-hierarchy; map:55025
DATA_CHS_1_1_COMPGEN(0x00926a40, "const t_script_action_factory<7>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_conditional_action@@;bcd=526a58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55026
DATA_CHS_1_1_COMPGEN(0x00926a58, "t_script_conditional_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$06Vt_script_conditional_action@@@@;bcd=526a70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55027
DATA_CHS_1_1_COMPGEN(0x00926a70, "t_script_action_base<7, t_script_conditional_action>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$06@@;bcd=526a88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55028
DATA_CHS_1_1_COMPGEN(0x00926a88, "t_script_action<7>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$06@@;vft=4f7a0c;col=526ad0;td=5cc358;chd=526ac0;offset=0;cdOffset=0;validated-hierarchy; map:55029
DATA_CHS_1_1_COMPGEN(0x00926aa0, "t_script_action<7>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$06@@;vft=4f7a0c;col=526ad0;td=5cc358;chd=526ac0;offset=0;cdOffset=0;validated-hierarchy; map:55030
DATA_CHS_1_1_COMPGEN(0x00926ac0, "t_script_action<7>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$06@@;vft=4f7a0c;col=526ad0;td=5cc358;chd=526ac0;offset=0;cdOffset=0;validated-hierarchy; map:55031
DATA_CHS_1_1_COMPGEN(0x00926ad0, "const t_script_action<7>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55032
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<7, t_script_conditional_action>::`RTTI Base Class Array'")

// name:A; map symbol; map:55033
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<7, t_script_conditional_action>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<7, t_script_conditional_action>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55035
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_conditional_action::`RTTI Base Class Array'")

// name:A; map symbol; map:55036
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_conditional_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55037
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_conditional_action::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// name:A; map symbol; map:59228
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_condition_ptr.get() != 0")

// name:A; map symbol; map:59229
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_conditional_...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$06@@;td=5cc2b0;validated-header; map:59230
DATA_CHS_1_1_COMPGEN(0x009cc2b0, "t_script_action_factory<7> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_conditional_action@@;td=5cc2e0;validated-header; map:59231
DATA_CHS_1_1_COMPGEN(0x009cc2e0, "t_script_conditional_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$06Vt_script_conditional_action@@@@;td=5cc310;validated-header; map:59232
DATA_CHS_1_1_COMPGEN(0x009cc310, "t_script_action_base<7, t_script_conditional_action> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$06@@;td=5cc358;validated-header; map:59233
DATA_CHS_1_1_COMPGEN(0x009cc358, "t_script_action<7> `RTTI Type Descriptor'")
