// global_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\global_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/20 (A:9 B:1 C:0); unaccounted 10; skipped std 11.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// name:A; map symbol; map:26838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_player_filtered_event::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_player_filtered_event::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_global_player_filtered_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tests the flag +4 or for a computer player (+0x7c) +5, then the bit of the player color +0x78 in the bitset<6> at 0; called by process_timed_events; no bitset<2> test; map:26841
VA_CHS_1_1(0x006c31e0, 0x57)
bool t_global_player_filtered_event::ownership_test(t_player const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls the timed event read with stream and version, then reads the player bitset to +0x40 and the flags +0x44 and +0x45 as three bytes; called by read_events; ret 8; map:26842
VA_CHS_1_1(0x006c3240, 0x121)
bool t_global_timed_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a two-byte version that must be 0, calls the timed event map reader, get_bitset<6> to +0x40 and get_bitset<2> to +0x44 and +0x45; called by read_timed_events_from_map; ret 4; map:26843
VA_CHS_1_1(0x006c3370, 0x164)
bool t_global_timed_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_timed_event::write, then writes the player bitset +0x40 and the flags +0x44 and +0x45 as three bytes; called by write_events; map:26844
VA_CHS_1_1(0x006c34e0, 0x10b)
bool t_global_timed_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a two-byte version that must be 0 and calls t_triggerable_event::read_from_map; called by read_triggerable_events_from_map; map:26845
VA_CHS_1_1(0x006c35f0, 0x61)
bool t_global_triggerable_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a two-byte version that must be 0 and calls t_continuous_event::read_from_map; called by read_continuous_events_from_map; map:26846
VA_CHS_1_1(0x006c3660, 0x61)
bool t_global_continuous_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_discrete_event::read, from version 2 on the player bitset to +0x38 and the flags +0x3c and +0x3d, then the string at +0x40; called by read_events; ret 8; map:26847
VA_CHS_1_1(0x006c36d0, 0x139)
bool t_global_placed_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; two-byte version 0 or 1, t_discrete_event::read_from_map, for 1 the player filter at +0x38, then the string at +0x40; called by read_placed_events_from_map; ret 4; map:26848
VA_CHS_1_1(0x006c3810, 0x169)
bool t_global_placed_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_discrete_event::write, the player bitset +0x38, the flags +0x3c and +0x3d, then length and characters of the string at +0x40; called by write_events; map:26849
VA_CHS_1_1(0x006c3980, 0x13a)
bool t_global_placed_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65335; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c3c20, 0x20, STATIC_INIT_DISPATCH, global_event)

namespace {

// name:A; map symbol; map:26850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int timed_event_details::to_timed_event_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int timed_event_details::to_player_filtered_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int triggerable_event_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int continuous_event_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int placed_event_details::to_discrete_event_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int placed_event_details::to_player_filtered_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<2> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}
