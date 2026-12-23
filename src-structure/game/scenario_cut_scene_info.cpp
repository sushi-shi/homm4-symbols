// scenario_cut_scene_info.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\scenario_cut_scene_info.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/12 (A:4 B:1 C:0); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

namespace {

// name:A; map symbol; map:33578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_image_id(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_scenario_cut_scene_image_id& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_voice_over_id(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_scenario_cut_scene_voice_over_id& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; reads a 16-bit version that must be 0, a string, then an image id and a voice over id with -1 for empty keywords; called by t_adventure_map::read and by read_cut_scene_info_from_map, so both readers share it; shares its body with map 33581; map:33580
VA_CHS_1_1(0x00794770, 0x97)
bool t_scenario_cut_scene_info::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_scenario_cut_scene_info::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes through streambuf slot +0x1c: version, string and the two get_keyword strings; throws t_streambuf_write_failure; called by t_adventure_map::write; map:33582
VA_CHS_1_1(0x00794810, 0x14c)
bool t_scenario_cut_scene_info::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63292; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00794c20, 0x20, STATIC_INIT_DISPATCH, scenario_cut_scene_info)

namespace {

// confidence:A; read; reads a string and compares it with get_keyword 394670 for the 0x18 image ids, giving the default id for an empty string; map:33583
VA_CHS_1_1(0x00794960, 0x15f)
bool read_id(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_scenario_cut_scene_image_id arg_1,
    t_scenario_cut_scene_image_id& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads a string and compares it with get_keyword 3946e0 for the 0x26 voice over ids; it reads, so not write (33582); map:33584
VA_CHS_1_1(0x00794ac0, 0x157)
bool read_id(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_scenario_cut_scene_voice_over_id arg_1,
    t_scenario_cut_scene_voice_over_id& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scenario_cut_scene_image_id enum_incr(t_scenario_cut_scene_image_id& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scenario_cut_scene_voice_over_id enum_incr(t_scenario_cut_scene_voice_over_id& arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:45255
DATA_CHS_1_1(UNACCOUNTED)
t_scenario_cut_scene_image_id const t_scenario_cut_scene_info::k_image_none; // Initial value unavailable.

// name:A; map symbol; map:45256
DATA_CHS_1_1(UNACCOUNTED)
t_scenario_cut_scene_voice_over_id const t_scenario_cut_scene_info::k_voice_over_none; // Initial value unavailable.
