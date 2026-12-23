// script_trigger_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/63 (A:24 B:3 C:1); unaccounted 35; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62906; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b15d0, 0x15, STATIC_INIT_DISPATCH, "script_trigger_event#1")

// name:C; dyninit; see ledger; map:62907
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_trigger_event#1")

// confidence:A; read; slots 10 and 9 of t_script_action<52> and <16>, slot 8 of t_script_boolean_expression<9> and <10>: only read_string16 to +8; shares its body with map 36639,36564,34916,34917; map:36638
VA_CHS_1_1(0x007b15f0, 0xf)
bool t_script_trigger_event::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_trigger_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<52>: t_abstract_script_action::write, then length and text of the event name +8; map:36640
VA_CHS_1_1(0x007b1600, 0x6e)
bool t_script_trigger_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<52>: process_triggerable_events(name +8, frame) on the map at hero context +0x1c; map:36641
VA_CHS_1_1(0x007b1670, 0x28)
void t_script_trigger_event::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<52>: process_triggerable_events(name +8, frame) on the map at town context +0x10; map:36642
VA_CHS_1_1(0x007b16a0, 0x28)
void t_script_trigger_event::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 6 and 4 of t_script_action<52>: process_triggerable_events(name +8, frame) on the map at context +0: object and global context; shares its body with map 36645; map:36643
VA_CHS_1_1(0x007b16d0, 0x26)
void t_script_trigger_event::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<52>: process_triggerable_events(name +8, frame) on the map at army context +0x18; map:36644
VA_CHS_1_1(0x007b1700, 0x28)
void t_script_trigger_event::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_trigger_event::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62908; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b1730, 0x49)
// script_trigger_event$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62910
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<52,t_script_trigger_event>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62911; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b18b0, 0x5c)
// script_trigger_event$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_trigger_event$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_trigger_event$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_trigger_event$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_trigger_event::get_event_name() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36647
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<52,t_script_trigger_event>::k_factory")

// name:A; dyninit; see ledger; map:36648
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<52,t_script_trigger_event>::k_factory")

// name:A; map symbol; map:36649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<52>::~t_script_action_factory<52>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x34), then stores vftable t_script_action_factory<52>; map:36650
VA_CHS_1_1(0x007b17a0, 0x14)
t_script_action_factory<52>::t_script_action_factory<52>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36651
VA_CHS_1_1(0x007b17c0, 0x47)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<52>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<52>::t_script_action<52>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<52>: news 0x18, copies the event name +8, stores vftable t_script_action<52>: clone; map:36653
VA_CHS_1_1(0x007b1810, 0x94)
t_counted_ptr<t_abstract_script_action> t_script_action_base<52, t_script_trigger_event>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<52, t_script_trigger_event>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<52>::t_script_action<52>(t_script_action<52> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<52>")

// name:A; map symbol; map:36657
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<52>")

// name:A; map symbol; map:36658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<52, t_script_trigger_event>::t_script_action_base<52, t_script_trigger_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<52, t_script_trigger_event>::t_script_action_base<52, t_script_trigger_event>(
    t_script_action_base<52, t_script_trigger_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<52>::~t_script_action<52>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<52, t_script_trigger_event>::~t_script_action_base<52, t_script_trigger_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36662
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<52, t_script_trigger_event>")

// name:A; map symbol; map:36663
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<52, t_script_trigger_event>")

// name:A; map symbol; map:36664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_trigger_event::t_script_trigger_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:36665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_trigger_event::~t_script_trigger_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:36666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_trigger_event::t_script_trigger_event(t_script_trigger_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36667
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_trigger_event)

// name:A; map symbol; map:36668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_trigger_event)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45662
DATA_CHS_1_1_COMPGEN(0x008f8d0c, "const t_script_action_factory<52>::`vftable'")

// confidence:A; rtti-name; map:45663
DATA_CHS_1_1_COMPGEN(0x008f8d14, "const t_script_action<52>::`vftable'")

// name:A; map symbol; map:45664
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<52, t_script_trigger_event>::`vftable'")

// name:A; map symbol; map:45665
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_trigger_event::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DE@@@;bcd=52a218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56025
DATA_CHS_1_1_COMPGEN(0x0092a218, "t_script_action_factory<52>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DE@@@;vft=4f8d0c;col=52a250;td=5cfd80;chd=52a240;offset=0;cdOffset=0;validated-hierarchy; map:56026
DATA_CHS_1_1_COMPGEN(0x0092a230, "t_script_action_factory<52>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DE@@@;vft=4f8d0c;col=52a250;td=5cfd80;chd=52a240;offset=0;cdOffset=0;validated-hierarchy; map:56027
DATA_CHS_1_1_COMPGEN(0x0092a240, "t_script_action_factory<52>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DE@@@;vft=4f8d0c;col=52a250;td=5cfd80;chd=52a240;offset=0;cdOffset=0;validated-hierarchy; map:56028
DATA_CHS_1_1_COMPGEN(0x0092a250, "const t_script_action_factory<52>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_trigger_event@@;bcd=52a268;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56029
DATA_CHS_1_1_COMPGEN(0x0092a268, "t_script_trigger_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DE@Vt_script_trigger_event@@@@;bcd=52a280;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56030
DATA_CHS_1_1_COMPGEN(0x0092a280, "t_script_action_base<52, t_script_trigger_event>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DE@@@;bcd=52a298;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56031
DATA_CHS_1_1_COMPGEN(0x0092a298, "t_script_action<52>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DE@@@;vft=4f8d14;col=52a2d8;td=5cfe20;chd=52a2c8;offset=0;cdOffset=0;validated-hierarchy; map:56032
DATA_CHS_1_1_COMPGEN(0x0092a2b0, "t_script_action<52>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DE@@@;vft=4f8d14;col=52a2d8;td=5cfe20;chd=52a2c8;offset=0;cdOffset=0;validated-hierarchy; map:56033
DATA_CHS_1_1_COMPGEN(0x0092a2c8, "t_script_action<52>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DE@@@;vft=4f8d14;col=52a2d8;td=5cfe20;chd=52a2c8;offset=0;cdOffset=0;validated-hierarchy; map:56034
DATA_CHS_1_1_COMPGEN(0x0092a2d8, "const t_script_action<52>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56035
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<52, t_script_trigger_event>::`RTTI Base Class Array'")

// name:A; map symbol; map:56036
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<52, t_script_trigger_event>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56037
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<52, t_script_trigger_event>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56038
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_trigger_event::`RTTI Base Class Array'")

// name:A; map symbol; map:56039
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_trigger_event::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56040
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_trigger_event::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DE@@@;td=5cfd80;validated-header; map:59489
DATA_CHS_1_1_COMPGEN(0x009cfd80, "t_script_action_factory<52> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_trigger_event@@;td=5cfdb0;validated-header; map:59490
DATA_CHS_1_1_COMPGEN(0x009cfdb0, "t_script_trigger_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DE@Vt_script_trigger_event@@@@;td=5cfdd8;validated-header; map:59491
DATA_CHS_1_1_COMPGEN(0x009cfdd8, "t_script_action_base<52, t_script_trigger_event> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DE@@@;td=5cfe20;validated-header; map:59492
DATA_CHS_1_1_COMPGEN(0x009cfe20, "t_script_action<52> `RTTI Type Descriptor'")
