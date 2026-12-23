// owned_scriptable_adv_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/17 (A:4 B:5 C:1); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63799; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00761480, 0x15, STATIC_INIT_DISPATCH, "owned_scriptable_adv_object#1")

// name:C; dyninit; see ledger; map:63800
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "owned_scriptable_adv_object#1")

// confidence:A; read; static function of two objects in ECX and EDX that assigns the triggerable event vector at +0x54; map:31623
VA_CHS_1_1(0x007614a0, 0x1de)
void t_owned_scriptable_adv_object::copy_events(
    t_owned_scriptable_adv_object& arg_0,
    t_owned_scriptable_adv_object const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_owned_scriptable_adv_object::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31625
VA_CHS_1_1(0x00761680, 0x57)
bool t_owned_scriptable_adv_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31626
VA_CHS_1_1(0x007616e0, 0xda)
bool t_owned_scriptable_adv_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads the owner byte into +0x4c when the version is above 0 and the map events (361ae0) when it is above 1; map:31627
VA_CHS_1_1(0x007617c0, 0x8e)
bool t_owned_scriptable_adv_object::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; called by read: checks a saved version against get_version, then per event t_triggerable_event::read and the ownership read 35d310; map:31628
VA_CHS_1_1(0x00761850, 0x288)
bool t_owned_scriptable_adv_object::read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; called by read_from_map: reads a count and fills each event with 35da60, t_ownable_triggerable_event::read_from_map; map:31629
VA_CHS_1_1(0x00761ae0, 0x24e)
bool t_owned_scriptable_adv_object::read_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_owned_scriptable_adv_object::write_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31631
VA_CHS_1_1(0x00761d30, 0x1c7)
bool t_owned_scriptable_adv_object::process_triggerable_events(
    t_adventure_map& arg_0,
    std::string const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63801; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00761f00, 0x20)
// owned_scriptable_adv_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63803; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00761f20, 0x5c)
// owned_scriptable_adv_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_scriptable_adv_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_scriptable_adv_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_scriptable_adv_object$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_context_object::t_script_context_object(t_adventure_map* arg_0, t_owned_adv_object* arg_1)
{
    // Body unavailable.
}
