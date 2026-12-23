// timed_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\timed_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/8 (A:4 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; day+1 equals the first occurrence, or the difference is a multiple of the interval; map:38893
VA_CHS_1_1(0x00803410, 0x2b)
bool t_timed_event::is_active_on_day(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::read, then reads two u16 from the streambuf; the read methods of its two subclasses call it; map:38894
VA_CHS_1_1(0x00803440, 0x9b)
bool t_timed_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::read_from_map, read_string16, then two u16; the read_from_map methods of its two subclasses call it; map:38895
VA_CHS_1_1(0x008034e0, 0x170)
bool t_timed_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_discrete_event::write, then writes two u16 through streambuf slot +0x1c; map:38896
VA_CHS_1_1(0x00803650, 0x8d)
bool t_timed_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61856; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008036e0, 0x20, STATIC_INIT_DISPATCH, timed_event)

// name:A; map symbol; map:38897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_timed_event::get_first_occurrence() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_timed_event::get_recurrence_interval() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:38899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace
