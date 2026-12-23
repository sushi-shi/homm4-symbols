// script_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/15 (A:10 B:1 C:0); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; puts a new t_script_action<42> (0x18 bytes) into +8 and leaves vftable t_script_event: its default constructor, called by the event constructors; map:34980
VA_CHS_1_1(0x007a3c70, 0x7d)
t_script_event::t_script_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:34981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_event::t_script_event(t_script_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_event and releases the script at +8; called by the destructors of the event classes; map:34982
VA_CHS_1_1(0x007a3cf0, 0x57)
t_script_event::~t_script_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:34983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_script_event::get_script() const
{
    // Body unavailable.
}

// confidence:A; read; takes a counted pointer by value, puts it into +8 in place of the old script and releases the argument; map:34984
VA_CHS_1_1(0x007a3d50, 0x75)
void t_script_event::set_script(t_counted_ptr<t_abstract_script_action> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_abstract_script_action::reconstruct, false if null, else the result replaces the script at +8; map:34985
VA_CHS_1_1(0x007a3dd0, 0xae)
bool t_script_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_abstract_script_action::reconstruct_from_map, false if null, else the result replaces the script at +8; map:34986
VA_CHS_1_1(0x007a3e80, 0xa9)
bool t_script_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls slot 11 (write) of the script at +8 with the stream; map:34987
VA_CHS_1_1(0x007a3f30, 0x10)
bool t_script_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_event& t_script_event::operator=(t_script_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63094; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a3f40, 0x49, STATIC_INIT_DISPATCH, script_event)

// name:C; dyninit; see ledger; map:63096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<42,t_script_sequence>::k_factory")

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45448
DATA_CHS_1_1_COMPGEN(0x008f7c7c, "const t_script_event::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_event@@;vft=4f7c7c;col=527240;td=59e8a0;chd=527230;offset=0;cdOffset=0;validated-hierarchy; map:55170
DATA_CHS_1_1_COMPGEN(0x00927220, "t_script_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_event@@;vft=4f7c7c;col=527240;td=59e8a0;chd=527230;offset=0;cdOffset=0;validated-hierarchy; map:55171
DATA_CHS_1_1_COMPGEN(0x00927230, "t_script_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_event@@;vft=4f7c7c;col=527240;td=59e8a0;chd=527230;offset=0;cdOffset=0;validated-hierarchy; map:55172
DATA_CHS_1_1_COMPGEN(0x00927240, "const t_script_event::`RTTI Complete Object Locator'")
