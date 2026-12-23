// ownable_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\ownable_event.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/23 (A:11 B:1 C:0); unaccounted 11; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:A; read; tests bit 6 for a null player, else the human or computer flag at +4 / +5 and the bit of the player's colour; map:31534
VA_CHS_1_1(0x0075d2a0, 0x67)
bool t_ownable_event::ownership_test(t_player const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads bitset<7> and two one-byte bools, the mirror of write 35d410; the from_map form with a bitset<2> is inlined in 35d500, 35d7c0 and 35da60; map:31535
VA_CHS_1_1(0x0075d310, 0x100)
bool t_ownable_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes the bitset<7> as one byte and the bools at +4 and +5; map:31537
VA_CHS_1_1(0x0075d410, 0xe5)
bool t_ownable_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a short version that must be 0, t_discrete_event::read_from_map, then the ownership bitset<7> and bitset<2> into +0x38; map:31538
VA_CHS_1_1(0x0075d500, 0x164)
bool t_ownable_built_in_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes stream and version to the timed event's read, then reads ownership at +0x40 as bitset and two bools and a bool at +0x48; map:31539
VA_CHS_1_1(0x0075d670, 0x143)
bool t_ownable_timed_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a short version that must be 0, the timed event's map form, then ownership bitset<7> and bitset<2> into +0x40; map:31540
VA_CHS_1_1(0x0075d7c0, 0x164)
bool t_ownable_timed_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_timed_event::write, then writes the ownership bitset at +0x40, its two bools and the bool at +0x48; map:31541
VA_CHS_1_1(0x0075d930, 0x123)
bool t_ownable_timed_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a short version that must be 0, t_triggerable_event::read_from_map, then ownership bitset<7> and bitset<2> into +0x48; map:31542
VA_CHS_1_1(0x0075da60, 0x164)
bool t_ownable_triggerable_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes stream and version to t_script_event::read, then reads ownership at +0x1c as bitset and two bools and a bool at +0x24; map:31543
VA_CHS_1_1(0x0075dbd0, 0x143)
bool t_ownable_continuous_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a short version that must be 0, t_continuous_event::read_from_map, the bool at +0x24, then ownership bitset<7> and bitset<2> into +0x1c; map:31544
VA_CHS_1_1(0x0075dd20, 0x18d)
bool t_ownable_continuous_event::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_script_event::write, then writes the ownership bitset at +0x1c, its two bools and the bool at +0x24; map:31545
VA_CHS_1_1(0x0075deb0, 0x123)
bool t_ownable_continuous_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63831; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0075e020, 0x20, STATIC_INIT_DISPATCH, ownable_event)

namespace {

// name:A; map symbol; map:31546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_built_in_event_special_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_built_in_event_standard_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_timed_event_special_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_timed_event_standard_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_triggerable_event_special_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_triggerable_event_standard_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_continuous_event_special_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_continuous_event_standard_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:31554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<7> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<7> const& arg_1)
{
    // Body unavailable.
}
