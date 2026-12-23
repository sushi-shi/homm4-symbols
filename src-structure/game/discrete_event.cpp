// discrete_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\discrete_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/11 (A:5 B:2 C:1); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65542; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a2da0, 0x15, STATIC_INIT_DISPATCH, "discrete_event#1")

// name:C; dyninit; see ledger; map:65543
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "discrete_event#1")

// confidence:A; read; base script constructor, zeroes seven materials at +0xc and the string at +0x28, stores the t_discrete_event vftable; map:25785
VA_CHS_1_1(0x006a2dc0, 0x34)
t_discrete_event::t_discrete_event()
{
    // Body unavailable.
}

// confidence:A; read; adds the seven materials to the player clamped at 0 and, for a human with text at +0x28, runs a t_basic_dialog showing them; ret 8; map:25786
VA_CHS_1_1(0x006a2e00, 0x104)
void t_discrete_event::execute_effects(t_player& arg_0, t_adventure_frame* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; t_script_event::read with the caller's version, the string +0x28 and seven dwords through streambuf slot +0x18; map:25787
VA_CHS_1_1(0x006a2f10, 0x7d)
bool t_discrete_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_script_event::read_from_map with version 0 (to_base_map_format_version inlined), then the string and seven dwords; map:25788
VA_CHS_1_1(0x006a2f90, 0x7a)
bool t_discrete_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_script_event::write, then the length-prefixed string +0x28 and seven dwords through streambuf slot +0x1c; map:25789
VA_CHS_1_1(0x006a3010, 0xb4)
bool t_discrete_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65544; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006a30d0, 0x20)
// discrete_event$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65546; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006a30f0, 0x20)
// discrete_event$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// discrete_event$tatexit2
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:25790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace
