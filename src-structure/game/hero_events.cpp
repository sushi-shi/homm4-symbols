// hero_events.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\hero_events.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/8 (A:7 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; loops three times: new t_ownable_built_in_event, read_from_map, assigns it to the counted pointer array; map:27340
VA_CHS_1_1(0x006d3290, 0x134)
bool read_hero_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_counted_ptr<t_ownable_built_in_event> (& arg_1)[3]
)
{
    // Body unavailable.
}

// confidence:A; read; jumps to 2d3400, the read_events that news t_ownable_timed_event; map:27341
VA_CHS_1_1(0x006d33d0, 0x5)
bool read_hero_timed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; jumps to 2d3660, the read_events that news t_ownable_triggerable_event; map:27342
VA_CHS_1_1(0x006d33e0, 0x5)
bool read_hero_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; jumps to 2d38c0, the read_events that news t_ownable_continuous_event; map:27343
VA_CHS_1_1(0x006d33f0, 0x5)
bool read_hero_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65247; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d3b20, 0x20, STATIC_INIT_DISPATCH, hero_events)

namespace {

// confidence:A; read; reads a 16-bit count, news 0x4c-byte objects with the vftable of t_ownable_timed_event, reads and appends them; map:27344
VA_CHS_1_1(0x006d3400, 0x260)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, news 0x50-byte objects with the vftable of t_ownable_triggerable_event, reads and appends them; map:27345
VA_CHS_1_1(0x006d3660, 0x25c)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit count, news 0x28-byte objects with the vftable of t_ownable_continuous_event, reads and appends them; map:27346
VA_CHS_1_1(0x006d38c0, 0x260)
bool read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>>& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace
