// gateway_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\gateway_base.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/33 (A:14 B:6 C:1); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65353; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006bfd90, 0x15, STATIC_INIT_DISPATCH, "gateway_base#1")

// name:C; dyninit; see ledger; map:65354
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "gateway_base#1")

// confidence:B; anchor; virtual; map:26685
VA_CHS_1_1(0x006bfdb0, 0x267)
std::string t_gateway_base::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26686
VA_CHS_1_1(0x006c0020, 0x141)
std::string t_gateway_base::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_gateway_base::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26688
VA_CHS_1_1(0x006c0170, 0x190)
void t_gateway_base::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 41 of t_gateway_base and t_placed_event_base: with version >= 1 reads the string at +0x48 with read_string16; ret 0xc; shares its body with map 31764; map:26689
VA_CHS_1_1(0x006c0300, 0x24)
bool t_gateway_base::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 35 of t_gateway_base, t_placed_event_base and t_adv_object_deletion_marker: reads a two-byte version, fails above 1, for 1 reads the string at +0x48; ret 8; shares its body with map 4976,31765; map:26690
VA_CHS_1_1(0x006c0330, 0x77)
bool t_gateway_base::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 43 of t_gateway_base and t_placed_event_base: writes the two-byte length and the characters of the string at +0x48; ret 4; shares its body with map 31766; map:26691
VA_CHS_1_1(0x006c03b0, 0x62)
bool t_gateway_base::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_exit_scanner::t_exit_scanner(t_adventure_map& arg_0, t_army* arg_1, t_gateway_base const& arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:26693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army* t_exit_scanner::get_blocking_army(t_adv_map_point& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; scans the objects of the cell for an army, compares its owner and team with those of the army at +0x10 and stores army and point at +0 and +0x18, sets the bool argument to stop; ret 0xc; map:26694
VA_CHS_1_1(0x006c0420, 0x27c)
void t_exit_scanner::scan_callback(t_adv_map_point const& arg_0, t_adv_map_point const& arg_1, bool& arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; moves the army next to the exit, plays the teleport sound, record_teleport_event, resets the pathfinder and centers the view, runs the handler argument; ret 0x18 = six arguments; map:26695
VA_CHS_1_1(0x006c06a0, 0x103a)
void t_gateway_base::teleport_army(
    t_gateway_base const& arg_0,
    t_army* arg_1,
    t_adventure_frame* arg_2,
    bool arg_3,
    std::string const& arg_4,
    t_handler_1<t_army*> arg_5
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65355; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006c1760, 0x20)
// gateway_base$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65357; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006c1780, 0x5c)
// gateway_base$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway_base$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway_base$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway_base$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; news 0x14 bytes and stores the t_bound_handler_3<t_exit_scanner> vftables, object +0xc and member pointer +0x10, result through ECX; called by teleport_army; map:26696
VA_CHS_1_1(0x006c16e0, 0x57)
t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&> bound_handler(
    t_exit_scanner& arg_0,
    void (t_exit_scanner::*)(t_adv_map_point const&, t_adv_map_point const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>(
    t_exit_scanner& arg_0,
    void (t_exit_scanner::*)(t_adv_map_point const&, t_adv_map_point const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::operator()(
    t_adv_map_point const& arg_0,
    t_adv_map_point const& arg_1,
    bool& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; read; slot 0 of t_handler_base_3 and of the t_bound_handler_3 classes of t_exit_scanner, t_adjacent_point_pusher and t_visiting_army_selector: calls 435ed0, tests bit 0 and frees; shares its body with map 26699,3915,3916,12231,12232,40024,40025; map:26700
VA_CHS_1_1_COMPGEN(0x006c1740, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// name:A; map symbol; map:26701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2c1740; map:26702
VA_CHS_1_1_COMPGEN(0x00433800, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2c1740; map:26702
VA_CHS_1_1_COMPGEN(0x004efe80, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2c1740; map:26702
VA_CHS_1_1_COMPGEN(0x006c17e0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2c1740; map:26702
VA_CHS_1_1_COMPGEN(0x00836190, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44557
DATA_CHS_1_1_COMPGEN(0x008eeaf4, "const t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:44558
DATA_CHS_1_1_COMPGEN(0x008eeb00, "const t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_exit_scanner@?%C:\work\game\gateway_base.cpp458031238@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4eeaf4;col=51b8e0;td=5be808;chd=51b928;offset=8;cdOffset=0;validated-hierarchy; map:52651
DATA_CHS_1_1_COMPGEN(0x0091b8e0, "const t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_exit_scanner@?%C:\work\game\gateway_base.cpp458031238@@ABUt_adv_map_point@@ABU3@AA_N@@;bcd=51b8f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52652
DATA_CHS_1_1_COMPGEN(0x0091b8f8, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_exit_scanner@?%C:\work\game\gateway_base.cpp458031238@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4eeaf4;col=51b8e0;td=5be808;chd=51b928;offset=8;cdOffset=0;validated-hierarchy; map:52653
DATA_CHS_1_1_COMPGEN(0x0091b910, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_exit_scanner@?%C:\work\game\gateway_base.cpp458031238@@ABUt_adv_map_point@@ABU3@AA_N@@;vft=4eeaf4;col=51b8e0;td=5be808;chd=51b928;offset=8;cdOffset=0;validated-hierarchy; map:52654
DATA_CHS_1_1_COMPGEN(0x0091b928, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52655
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_exit_scanner@?%C:\work\game\gateway_base.cpp458031238@@ABUt_adv_map_point@@ABU3@AA_N@@;td=5be808;validated-header; map:58648
DATA_CHS_1_1_COMPGEN(0x009be808, "t_bound_handler_3<t_exit_scanner, t_adv_map_point const&, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")
