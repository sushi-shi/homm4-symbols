// abstract_script_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_script_action.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 18/26 (A:17 B:1 C:0); unaccounted 8; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:A; read; reads a 16-bit version from the stream and calls the two-argument reconstruct_from_map; map:1551
VA_CHS_1_1(0x0040fee0, 0x5f)
t_counted_ptr<t_abstract_script_action> t_abstract_script_action::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; construct() then virtual 0x28 (read_from_map) with the version, null result on failure; map:1552
VA_CHS_1_1(0x0040ff40, 0xd3)
t_counted_ptr<t_abstract_script_action> t_abstract_script_action::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; construct() then virtual 0x24 (read) with the version, null result on failure; map:1553
VA_CHS_1_1(0x00410020, 0xd6)
t_counted_ptr<t_abstract_script_action> t_abstract_script_action::reconstruct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; read_string16 keyword, get_script_action_type, bounds 0x36, calls the factory table entry; map:1554
VA_CHS_1_1(0x00410100, 0xb5)
t_counted_ptr<t_abstract_script_action> t_abstract_script_action::construct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns true with two arguments; default of virtual slot 9 (0x24), which reconstruct calls as read; map:1555
VA_CHS_1_1(0x004101c0, 0x5)
bool t_abstract_script_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes get_keyword(virtual get_type) as a 16-bit length string; map:1556
VA_CHS_1_1(0x004101d0, 0x6e)
bool t_abstract_script_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sets the static removal flag to 1; map:1557
VA_CHS_1_1(0x00410240, 0x8)
void t_abstract_script_action::flag_for_removal()
{
    // Body unavailable.
}

// confidence:A; read; sets the static removal flag to 0; map:1558
VA_CHS_1_1(0x00410250, 0x8)
void t_abstract_script_action::clear_removal()
{
    // Body unavailable.
}

// confidence:A; read; returns the static removal flag byte; map:1559
VA_CHS_1_1(0x00410260, 0x6)
bool t_abstract_script_action::pending_removal()
{
    // Body unavailable.
}

// name:A; map symbol; map:1560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_script_action::get_version()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_factory and registers this in the table at [type]; map:1561
VA_CHS_1_1(0x00410270, 0x16)
t_abstract_script_action::t_factory::t_factory(t_script_action_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71381; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00410290, 0x20, STATIC_INIT_DISPATCH, abstract_script_action)

// name:A; map symbol; map:1562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>::~t_counted_ptr<t_abstract_script_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_counted_ptr_base::operator!() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>::t_counted_ptr<t_abstract_script_action>(
    t_counted_ptr<t_abstract_script_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>::t_counted_ptr<t_abstract_script_action>(
    t_abstract_script_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action* t_counted_ptr<t_abstract_script_action>::operator->() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:42528
DATA_CHS_1_1_COMPGEN(0x008d8914, "const t_abstract_script_action::t_factory::`vftable'")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=501050;pmd=4,-1,0;attributes=9;validated-hierarchy-link; map:47411
DATA_CHS_1_1_COMPGEN(0x00901050, "t_uncopyable::`RTTI Base Class Descriptor at (4, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_factory@t_abstract_script_action@@;bcd=501068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47412
DATA_CHS_1_1_COMPGEN(0x00901068, "t_abstract_script_action::t_factory::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_factory@t_abstract_script_action@@;vft=4d8914;col=5010a0;td=59e738;chd=501090;offset=0;cdOffset=0;validated-hierarchy; map:47413
DATA_CHS_1_1_COMPGEN(0x00901080, "t_abstract_script_action::t_factory::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_factory@t_abstract_script_action@@;vft=4d8914;col=5010a0;td=59e738;chd=501090;offset=0;cdOffset=0;validated-hierarchy; map:47414
DATA_CHS_1_1_COMPGEN(0x00901090, "t_abstract_script_action::t_factory::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_factory@t_abstract_script_action@@;vft=4d8914;col=5010a0;td=59e738;chd=501090;offset=0;cdOffset=0;validated-hierarchy; map:47415
DATA_CHS_1_1_COMPGEN(0x009010a0, "const t_abstract_script_action::t_factory::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_factory@t_abstract_script_action@@;td=59e738;validated-header; map:57309
DATA_CHS_1_1_COMPGEN(0x0099e738, "t_abstract_script_action::t_factory `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:59926
DATA_CHS_1_1(UNACCOUNTED)
t_abstract_script_action::t_factory const**g_factory_ptr_table; // Initial value unavailable.

// name:A; map symbol; map:59927
DATA_CHS_1_1(UNACCOUNTED)
bool t_abstract_script_action::m_removal_flag; // Initial value unavailable.
