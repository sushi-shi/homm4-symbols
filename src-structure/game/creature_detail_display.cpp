// creature_detail_display.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_detail_display.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/20 (A:6 B:9 C:0); unaccounted 5; skipped std 12.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:66972; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061b9c0, 0x11, STATIC_INIT_DISPATCH, k_text_hero_level)

// confidence:B; dyninit-ctor; owner-conf-B; map:66973; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061b9e0, 0xd2, STATIC_CTOR, k_text_hero_level)

// name:A; dyninit; see ledger; map:66974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_hero_level)

// confidence:B; dyninit-dtor; owner-conf-B; map:66975; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061bac0, 0xa, STATIC_DTOR, k_text_hero_level)

// confidence:B; dyninit-init; owner-conf-B; map:66976; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061bad0, 0x11, STATIC_INIT_DISPATCH, k_text_movement)

// confidence:B; dyninit-ctor; owner-conf-B; map:66977; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061baf0, 0xd2, STATIC_CTOR, k_text_movement)

// name:A; dyninit; see ledger; map:66978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_movement)

// confidence:B; dyninit-dtor; owner-conf-B; map:66979; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061bbd0, 0xa, STATIC_DTOR, k_text_movement)

// confidence:A; read; assigns the bitmap group cache, the window at +0x4c and the offsets at +0x50/+0x54, then creates the texts "creature_name", "hero_class", "health_text"; ret 32; map:23311
VA_CHS_1_1(0x0061bbe0, 0x788)
void t_creature_detail_display::create(
    t_cached_ptr<t_bitmap_group> arg_0,
    t_window* arg_1,
    t_screen_point arg_2,
    t_window* arg_3,
    t_screen_point arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; shows and hides the texts for the window's selected index, sets name, skills, abilities and the morale and luck icons; ret 8 (window, int); map:23312
VA_CHS_1_1(0x0061c370, 0x865)
void t_creature_detail_display::select_creature(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the bitmap layer by the first string and makes a t_text_window (new 0x124) in its rectangle; two strings by value and an int, ret 36; map:23313
VA_CHS_1_1(0x0061cbe0, 0x201)
t_text_window* t_creature_detail_display::create_text(std::string arg_0, std::string arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; calls the two-string create_text twice, for the label and for the value; three strings by value and an int, ret 52; map:23314
VA_CHS_1_1(0x0061cdf0, 0x147)
t_text_window* t_creature_detail_display::create_text(
    std::string arg_0,
    std::string arg_1,
    std::string arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_detail_display::set_skills(t_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; collects the 36 skills through get_skill (slot +0x50), adds mastery+1 per primary skill, sorts by t_sort_by_primary and fills the 8 t_skill_icons at +0x24; the creature overload has no skill loop or sort; map:23316
VA_CHS_1_1(0x0061cf40, 0x193)
void t_creature_detail_display::set_skills(t_hero const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66980; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061d0e0, 0x20, STATIC_INIT_DISPATCH, creature_detail_display)

// name:A; map symbol; map:23317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_text_window::set_right_justified(bool arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sort_by_primary::t_sort_by_primary(int const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares two t_skill by the primary skill totals in the int array held by this, then by primary, then by type; ret 8, bool; map:23325
VA_CHS_1_1(0x0061d320, 0x62)
bool t_sort_by_primary::operator()(t_skill const& arg_0, t_skill const& arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60188
DATA_CHS_1_1(0x009fc790)
t_external_string const k_text_movement; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60189
DATA_CHS_1_1(0x009fc7a8)
t_external_string const k_text_hero_level; // Initial value unavailable.
