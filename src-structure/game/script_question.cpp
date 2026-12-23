// script_question.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/63 (A:27 B:4 C:1); unaccounted 31; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63000; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007acc10, 0x15, STATIC_INIT_DISPATCH, "script_question#1")

// name:C; dyninit; see ledger; map:63001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_question#1")

// confidence:A; read; slot 10 of t_script_action<39>: read_string16 to +0x10, then t_script_branch_action::read_from_map; map:36076
VA_CHS_1_1(0x007acc30, 0x38)
bool t_script_question::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<39>: t_script_branch_action::read, then read_string16 to +0x10; map:36077
VA_CHS_1_1(0x007acc70, 0x2b)
bool t_script_question::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<39>: t_script_branch_action::write, then length and text of the string +0x10; map:36078
VA_CHS_1_1(0x007acca0, 0x6e)
bool t_script_question::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<39>: yes_no_dialog(+0x10) picks subaction +8 or +0xc and calls its slot 8 (hero); map:36079
VA_CHS_1_1(0x007acd10, 0x33)
void t_script_question::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<39>: yes_no_dialog(+0x10) picks subaction +8 or +0xc and calls its slot 7 (town); map:36080
VA_CHS_1_1(0x007acd50, 0x33)
void t_script_question::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<39>: yes_no_dialog(+0x10) picks subaction +8 or +0xc and calls its slot 6 (object); map:36081
VA_CHS_1_1(0x007acd90, 0x33)
void t_script_question::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<39>: yes_no_dialog, slot 5 of the subaction, then halt_movement of the map window at context +0x18 (army); map:36082
VA_CHS_1_1(0x007acdd0, 0x51)
void t_script_question::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_action<39>: yes_no_dialog(+0x10) picks subaction +8 or +0xc and calls its slot 4 (global); map:36083
VA_CHS_1_1(0x007ace30, 0x33)
void t_script_question::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63002; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007ace70, 0x49)
// script_question$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63004
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<39,t_script_question>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63005; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007ad130, 0x5c)
// script_question$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_question$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_question$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_question$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_question::get_text() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<39,t_script_question>::k_factory")

// name:A; dyninit; see ledger; map:36086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<39,t_script_question>::k_factory")

// name:A; map symbol; map:36087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<39>::~t_script_action_factory<39>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x27), then stores vftable t_script_action_factory<39>; map:36088
VA_CHS_1_1(0x007acee0, 0x14)
t_script_action_factory<39>::t_script_action_factory<39>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36089
VA_CHS_1_1(0x007acf00, 0x93)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<39>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<39>::t_script_action<39>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<39>: news 0x20, copies both subactions and the text, stores vftable t_script_action<39>: clone; map:36091
VA_CHS_1_1(0x007acfa0, 0xc8)
t_counted_ptr<t_abstract_script_action> t_script_action_base<39, t_script_question>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<39, t_script_question>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<39>::t_script_action<39>(t_script_action<39> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36094
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<39>")

// confidence:B; anchor; virtual; map:36095
VA_CHS_1_1_COMPGEN(0x007ad070, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<39>")

// name:A; map symbol; map:36096
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<39, t_script_question>::t_script_action_base<39, t_script_question>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36097
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<39, t_script_question>::t_script_action_base<39, t_script_question>(
    t_script_action_base<39, t_script_question> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the string at +0x14, releases +0xc and +8, leaves vftable t_counted_object; called by the deleting dtor 3ad070 of t_script_action<39>; map:36098
VA_CHS_1_1(0x007ad090, 0x9c)
t_script_action<39>::~t_script_action<39>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36099
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<39, t_script_question>::~t_script_action_base<39, t_script_question>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<39, t_script_question>")

// name:A; map symbol; map:36101
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<39, t_script_question>")

// name:A; map symbol; map:36102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_question::t_script_question()
{
    // Body unavailable.
}

// name:A; map symbol; map:36103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_question::~t_script_question()
{
    // Body unavailable.
}

// name:A; map symbol; map:36104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_question::t_script_question(t_script_question const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36105
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_question)

// name:A; map symbol; map:36106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_question)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45585
DATA_CHS_1_1_COMPGEN(0x008f86b4, "const t_script_action_factory<39>::`vftable'")

// confidence:A; rtti-name; map:45586
DATA_CHS_1_1_COMPGEN(0x008f86bc, "const t_script_action<39>::`vftable'")

// name:A; map symbol; map:45587
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<39, t_script_question>::`vftable'")

// name:A; map symbol; map:45588
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_question::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CH@@@;bcd=529128;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55717
DATA_CHS_1_1_COMPGEN(0x00929128, "t_script_action_factory<39>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CH@@@;vft=4f86b4;col=529160;td=5cec30;chd=529150;offset=0;cdOffset=0;validated-hierarchy; map:55718
DATA_CHS_1_1_COMPGEN(0x00929140, "t_script_action_factory<39>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CH@@@;vft=4f86b4;col=529160;td=5cec30;chd=529150;offset=0;cdOffset=0;validated-hierarchy; map:55719
DATA_CHS_1_1_COMPGEN(0x00929150, "t_script_action_factory<39>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CH@@@;vft=4f86b4;col=529160;td=5cec30;chd=529150;offset=0;cdOffset=0;validated-hierarchy; map:55720
DATA_CHS_1_1_COMPGEN(0x00929160, "const t_script_action_factory<39>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_question@@;bcd=529178;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55721
DATA_CHS_1_1_COMPGEN(0x00929178, "t_script_question::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CH@Vt_script_question@@@@;bcd=529190;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55722
DATA_CHS_1_1_COMPGEN(0x00929190, "t_script_action_base<39, t_script_question>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CH@@@;bcd=5291a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55723
DATA_CHS_1_1_COMPGEN(0x009291a8, "t_script_action<39>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CH@@@;vft=4f86bc;col=5291f0;td=5cecc0;chd=5291e0;offset=0;cdOffset=0;validated-hierarchy; map:55724
DATA_CHS_1_1_COMPGEN(0x009291c0, "t_script_action<39>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CH@@@;vft=4f86bc;col=5291f0;td=5cecc0;chd=5291e0;offset=0;cdOffset=0;validated-hierarchy; map:55725
DATA_CHS_1_1_COMPGEN(0x009291e0, "t_script_action<39>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CH@@@;vft=4f86bc;col=5291f0;td=5cecc0;chd=5291e0;offset=0;cdOffset=0;validated-hierarchy; map:55726
DATA_CHS_1_1_COMPGEN(0x009291f0, "const t_script_action<39>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55727
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<39, t_script_question>::`RTTI Base Class Array'")

// name:A; map symbol; map:55728
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<39, t_script_question>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55729
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<39, t_script_question>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55730
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_question::`RTTI Base Class Array'")

// name:A; map symbol; map:55731
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_question::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55732
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_question::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CH@@@;td=5cec30;validated-header; map:59406
DATA_CHS_1_1_COMPGEN(0x009cec30, "t_script_action_factory<39> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_question@@;td=5cec60;validated-header; map:59407
DATA_CHS_1_1_COMPGEN(0x009cec60, "t_script_question `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CH@Vt_script_question@@@@;td=5cec80;validated-header; map:59408
DATA_CHS_1_1_COMPGEN(0x009cec80, "t_script_action_base<39, t_script_question> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CH@@@;td=5cecc0;validated-header; map:59409
DATA_CHS_1_1_COMPGEN(0x009cecc0, "t_script_action<39> `RTTI Type Descriptor'")
