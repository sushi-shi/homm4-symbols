// script_change_owner.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/65 (A:24 B:3 C:1); unaccounted 37; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (41 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63141; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a0bd0, 0x15, STATIC_INIT_DISPATCH, "script_change_owner#1")

// name:C; dyninit; see ledger; map:63142
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_change_owner#1")

// confidence:A; read; slot 10 of t_script_action<1>: 1 byte player colour, valid below 7; map:34608
VA_CHS_1_1(0x007a0bf0, 0x5b)
bool t_script_change_owner::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<1>: 4 byte player colour, valid from 0 to 6; map:34609
VA_CHS_1_1(0x007a0c50, 0x58)
bool t_script_change_owner::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<1> and <0>: base write, then the 4 byte enum at +8; shares its body with map 34577; map:34610
VA_CHS_1_1(0x007a0cb0, 0x51)
bool t_script_change_owner::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_change_owner::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<1>: get_player_number(colour), then set_owner on the adventure town at context +0x14; map:34612
VA_CHS_1_1(0x007a0d10, 0x2a)
void t_script_change_owner::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<1>: get_player_number(colour), then set_owner on the object at context +4; map:34613
VA_CHS_1_1(0x007a0d40, 0x29)
void t_script_change_owner::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<1>: if the army has no owner yet, t_army::set_owner(get_player_number(colour)); map:34614
VA_CHS_1_1(0x007a0d70, 0x49)
void t_script_change_owner::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_change_owner::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63143; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a0dc0, 0x49)
// script_change_owner$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63145
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<1,t_script_change_owner>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63146; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a0ef0, 0x5c)
// script_change_owner$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_change_owner$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_change_owner$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_change_owner$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:34616
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color t_script_change_owner::get_owner_color() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_player_color const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<1,t_script_change_owner>::k_factory")

// name:A; dyninit; see ledger; map:34620
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<1,t_script_change_owner>::k_factory")

// name:A; map symbol; map:34621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<1>::~t_script_action_factory<1>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(1), then stores vftable t_script_action_factory<1>; map:34622
VA_CHS_1_1(0x007a0e30, 0x14)
t_script_action_factory<1>::t_script_action_factory<1>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34623
VA_CHS_1_1(0x007a0e50, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<1>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<1>::t_script_action<1>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<1>: news 0xc, copies the colour, stores vftable t_script_action<1>: clone; map:34625
VA_CHS_1_1(0x007a0ea0, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<1, t_script_change_owner>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<1, t_script_change_owner>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<1>::t_script_action<1>(t_script_action<1> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34628
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<1>")

// name:A; map symbol; map:34629
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<1>")

// name:A; map symbol; map:34630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<1, t_script_change_owner>::t_script_action_base<1, t_script_change_owner>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_change_owner::t_script_change_owner()
{
    // Body unavailable.
}

// name:A; map symbol; map:34632
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_change_owner)

// name:A; map symbol; map:34633
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_change_owner)

// name:A; map symbol; map:34634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_change_owner::~t_script_change_owner()
{
    // Body unavailable.
}

// name:A; map symbol; map:34635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<1, t_script_change_owner>::t_script_action_base<1, t_script_change_owner>(
    t_script_action_base<1, t_script_change_owner> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<1>::~t_script_action<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<1, t_script_change_owner>::~t_script_action_base<1, t_script_change_owner>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34638
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<1, t_script_change_owner>")

// name:A; map symbol; map:34639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<1, t_script_change_owner>")

// name:A; map symbol; map:34640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_change_owner::t_script_change_owner(t_script_change_owner const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45401
DATA_CHS_1_1_COMPGEN(0x008f78ec, "const t_script_action_factory<1>::`vftable'")

// confidence:A; rtti-name; map:45402
DATA_CHS_1_1_COMPGEN(0x008f78f4, "const t_script_action<1>::`vftable'")

// name:A; map symbol; map:45403
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<1, t_script_change_owner>::`vftable'")

// name:A; map symbol; map:45404
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_change_owner::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$00@@;bcd=526770;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54982
DATA_CHS_1_1_COMPGEN(0x00926770, "t_script_action_factory<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$00@@;vft=4f78ec;col=5267a8;td=5cc0e0;chd=526798;offset=0;cdOffset=0;validated-hierarchy; map:54983
DATA_CHS_1_1_COMPGEN(0x00926788, "t_script_action_factory<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$00@@;vft=4f78ec;col=5267a8;td=5cc0e0;chd=526798;offset=0;cdOffset=0;validated-hierarchy; map:54984
DATA_CHS_1_1_COMPGEN(0x00926798, "t_script_action_factory<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$00@@;vft=4f78ec;col=5267a8;td=5cc0e0;chd=526798;offset=0;cdOffset=0;validated-hierarchy; map:54985
DATA_CHS_1_1_COMPGEN(0x009267a8, "const t_script_action_factory<1>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_change_owner@@;bcd=5267c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54986
DATA_CHS_1_1_COMPGEN(0x009267c0, "t_script_change_owner::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$00Vt_script_change_owner@@@@;bcd=5267d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54987
DATA_CHS_1_1_COMPGEN(0x009267d8, "t_script_action_base<1, t_script_change_owner>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$00@@;bcd=5267f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54988
DATA_CHS_1_1_COMPGEN(0x009267f0, "t_script_action<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$00@@;vft=4f78f4;col=526830;td=5cc180;chd=526820;offset=0;cdOffset=0;validated-hierarchy; map:54989
DATA_CHS_1_1_COMPGEN(0x00926808, "t_script_action<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$00@@;vft=4f78f4;col=526830;td=5cc180;chd=526820;offset=0;cdOffset=0;validated-hierarchy; map:54990
DATA_CHS_1_1_COMPGEN(0x00926820, "t_script_action<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$00@@;vft=4f78f4;col=526830;td=5cc180;chd=526820;offset=0;cdOffset=0;validated-hierarchy; map:54991
DATA_CHS_1_1_COMPGEN(0x00926830, "const t_script_action<1>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54992
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<1, t_script_change_owner>::`RTTI Base Class Array'")

// name:A; map symbol; map:54993
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<1, t_script_change_owner>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54994
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<1, t_script_change_owner>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54995
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_change_owner::`RTTI Base Class Array'")

// name:A; map symbol; map:54996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_change_owner::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54997
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_change_owner::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$00@@;td=5cc0e0;validated-header; map:59215
DATA_CHS_1_1_COMPGEN(0x009cc0e0, "t_script_action_factory<1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_change_owner@@;td=5cc110;validated-header; map:59216
DATA_CHS_1_1_COMPGEN(0x009cc110, "t_script_change_owner `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$00Vt_script_change_owner@@@@;td=5cc138;validated-header; map:59217
DATA_CHS_1_1_COMPGEN(0x009cc138, "t_script_action_base<1, t_script_change_owner> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$00@@;td=5cc180;validated-header; map:59218
DATA_CHS_1_1_COMPGEN(0x009cc180, "t_script_action<1> `RTTI Type Descriptor'")
