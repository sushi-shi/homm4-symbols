// script_build_building.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/59 (A:21 B:2 C:0); unaccounted 36; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (35 symbols) ===

// confidence:A; read; slot 9 of t_script_action<0>: base read, then the 4 byte building to +8; map:34575
VA_CHS_1_1(0x007a09a0, 0x5e)
bool t_script_build_building::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<0>: 1 byte building, valid below 0x2b; map:34576
VA_CHS_1_1(0x007a0a00, 0x5b)
bool t_script_build_building::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_build_building::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_build_building::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<0>: t_town::create_building(+8) on the town of the context, through the adventure town at +0x14 or the town at +0x24; map:34579
VA_CHS_1_1(0x007a0a60, 0x37)
void t_script_build_building::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_build_building::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_build_building::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_build_building::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63150; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a0aa0, 0x49, STATIC_INIT_DISPATCH, script_build_building)

// name:C; dyninit; see ledger; map:63152
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<0,t_script_build_building>::k_factory")

// name:A; map symbol; map:34583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_building t_script_build_building::get_building() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_building get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_town_building const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<0,t_script_build_building>::k_factory")

// name:A; dyninit; see ledger; map:34587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<0,t_script_build_building>::k_factory")

// name:A; map symbol; map:34588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<0>::~t_script_action_factory<0>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0), then stores vftable t_script_action_factory<0>; map:34589
VA_CHS_1_1(0x007a0b10, 0x14)
t_script_action_factory<0>::t_script_action_factory<0>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34590
VA_CHS_1_1(0x007a0b30, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<0>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<0>::t_script_action<0>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<0>: news 0xc, copies the building, stores vftable t_script_action<0>: clone; map:34592
VA_CHS_1_1(0x007a0b80, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<0, t_script_build_building>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<0, t_script_build_building>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<0>::t_script_action<0>(t_script_action<0> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34595
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<0>")

// name:A; map symbol; map:34596
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<0>")

// name:A; map symbol; map:34597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<0, t_script_build_building>::t_script_action_base<0, t_script_build_building>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_build_building::t_script_build_building()
{
    // Body unavailable.
}

// name:A; map symbol; map:34599
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_build_building)

// name:A; map symbol; map:34600
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_build_building)

// name:A; map symbol; map:34601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_build_building::~t_script_build_building()
{
    // Body unavailable.
}

// name:A; map symbol; map:34602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<0, t_script_build_building>::t_script_action_base<0, t_script_build_building>(
    t_script_action_base<0, t_script_build_building> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<0>::~t_script_action<0>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<0, t_script_build_building>::~t_script_action_base<0, t_script_build_building>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34605
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<0, t_script_build_building>")

// name:A; map symbol; map:34606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<0, t_script_build_building>")

// name:A; map symbol; map:34607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_build_building::t_script_build_building(t_script_build_building const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45397
DATA_CHS_1_1_COMPGEN(0x008f78a4, "const t_script_action_factory<0>::`vftable'")

// confidence:A; rtti-name; map:45398
DATA_CHS_1_1_COMPGEN(0x008f78ac, "const t_script_action<0>::`vftable'")

// name:A; map symbol; map:45399
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<0, t_script_build_building>::`vftable'")

// name:A; map symbol; map:45400
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_build_building::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0A@@@;bcd=526698;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54966
DATA_CHS_1_1_COMPGEN(0x00926698, "t_script_action_factory<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0A@@@;vft=4f78a4;col=5266d0;td=5cc018;chd=5266c0;offset=0;cdOffset=0;validated-hierarchy; map:54967
DATA_CHS_1_1_COMPGEN(0x009266b0, "t_script_action_factory<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0A@@@;vft=4f78a4;col=5266d0;td=5cc018;chd=5266c0;offset=0;cdOffset=0;validated-hierarchy; map:54968
DATA_CHS_1_1_COMPGEN(0x009266c0, "t_script_action_factory<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0A@@@;vft=4f78a4;col=5266d0;td=5cc018;chd=5266c0;offset=0;cdOffset=0;validated-hierarchy; map:54969
DATA_CHS_1_1_COMPGEN(0x009266d0, "const t_script_action_factory<0>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_build_building@@;bcd=5266e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54970
DATA_CHS_1_1_COMPGEN(0x009266e8, "t_script_build_building::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0A@Vt_script_build_building@@@@;bcd=526700;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54971
DATA_CHS_1_1_COMPGEN(0x00926700, "t_script_action_base<0, t_script_build_building>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0A@@@;bcd=526718;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54972
DATA_CHS_1_1_COMPGEN(0x00926718, "t_script_action<0>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0A@@@;vft=4f78ac;col=526758;td=5cc0b8;chd=526748;offset=0;cdOffset=0;validated-hierarchy; map:54973
DATA_CHS_1_1_COMPGEN(0x00926730, "t_script_action<0>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0A@@@;vft=4f78ac;col=526758;td=5cc0b8;chd=526748;offset=0;cdOffset=0;validated-hierarchy; map:54974
DATA_CHS_1_1_COMPGEN(0x00926748, "t_script_action<0>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0A@@@;vft=4f78ac;col=526758;td=5cc0b8;chd=526748;offset=0;cdOffset=0;validated-hierarchy; map:54975
DATA_CHS_1_1_COMPGEN(0x00926758, "const t_script_action<0>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54976
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<0, t_script_build_building>::`RTTI Base Class Array'")

// name:A; map symbol; map:54977
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<0, t_script_build_building>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54978
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<0, t_script_build_building>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54979
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_build_building::`RTTI Base Class Array'")

// name:A; map symbol; map:54980
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_build_building::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_build_building::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0A@@@;td=5cc018;validated-header; map:59211
DATA_CHS_1_1_COMPGEN(0x009cc018, "t_script_action_factory<0> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_build_building@@;td=5cc048;validated-header; map:59212
DATA_CHS_1_1_COMPGEN(0x009cc048, "t_script_build_building `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0A@Vt_script_build_building@@@@;td=5cc070;validated-header; map:59213
DATA_CHS_1_1_COMPGEN(0x009cc070, "t_script_action_base<0, t_script_build_building> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0A@@@;td=5cc0b8;validated-header; map:59214
DATA_CHS_1_1_COMPGEN(0x009cc0b8, "t_script_action<0> `RTTI Type Descriptor'")
