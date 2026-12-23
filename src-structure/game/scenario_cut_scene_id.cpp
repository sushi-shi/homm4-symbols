// scenario_cut_scene_id.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\scenario_cut_scene_id.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/13 (A:8 B:3 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

namespace {

// name:A; map symbol; map:33569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& get_empty_string()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; releases the static string a0b2d8 and clears it; get_keyword hands this routine to atexit after building the string in the inlined get_empty_string; map:63294; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00791e00, 0x45)
// get_empty_string$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; builds a static table of t_properties from "ambush", "attack castle", "chaos intro" and returns entry index * 0x20; map:33570
VA_CHS_1_1(0x00791e50, 0xf23)
t_properties const& get_properties(t_scenario_cut_scene_image_id arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:63295; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00792ea0, 0x14)
// get_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; builds the static table of voice overs from "Chaos A" and "chaos a prologue" on and returns entry index * 0x20; map:33571
VA_CHS_1_1(0x00792ec0, 0x1783)
t_properties const& get_properties(t_scenario_cut_scene_voice_over_id arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:63296; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00794650, 0x14)
// get_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns the empty static string for id -1, else the first string of the image table 391e50; map:33572
VA_CHS_1_1(0x00794670, 0x51)
std::string const& get_keyword(t_scenario_cut_scene_image_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the second string (+0x10) of the image table entry 391e50; dialog_campaign get_cache uses it; map:33573
VA_CHS_1_1(0x007946d0, 0x9)
std::string const& get_resource_name(t_scenario_cut_scene_image_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the empty static string for id -1, else the first string of the voice over table 392ec0; map:33574
VA_CHS_1_1(0x007946e0, 0x51)
std::string const& get_keyword(t_scenario_cut_scene_voice_over_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the second string (+0x10) of the voice over table entry 392ec0; play_voice_over_sound uses it; map:33575
VA_CHS_1_1(0x00794740, 0x9)
std::string const& get_resource_name(t_scenario_cut_scene_voice_over_id arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63297; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00794750, 0x20, STATIC_INIT_DISPATCH, scenario_cut_scene_id)

namespace {

// confidence:A; read; copies two strings to +0 and +0x10; both get_properties functions call it with keyword and resource name; map:33576
VA_CHS_1_1(0x00792d80, 0x117)
t_properties::t_properties(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_properties::~t_properties()
{
    // Body unavailable.
}

} // anonymous namespace
