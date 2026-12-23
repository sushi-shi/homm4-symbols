// single_use_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/29 (A:3 B:15 C:1); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (27 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62757; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c2430, 0x15, STATIC_INIT_DISPATCH, "single_use_object#1")

// name:C; dyninit; see ledger; map:62758
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "single_use_object#1")

// confidence:B; dyninit-init; owner-conf-B; map:62759; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c2450, 0x11, STATIC_INIT_DISPATCH, k_text_dead_heroes_ineligible)

// confidence:B; dyninit-ctor; owner-conf-B; map:62760; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c2470, 0xd2, STATIC_CTOR, k_text_dead_heroes_ineligible)

// name:A; dyninit; see ledger; map:62761
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_dead_heroes_ineligible)

// confidence:B; dyninit-dtor; owner-conf-B; map:62762; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c2550, 0xa, STATIC_DTOR, k_text_dead_heroes_ineligible)

// name:A; map symbol; map:37355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_single_use_object::set_use_id(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37356
VA_CHS_1_1(0x007c2560, 0x22)
void t_single_use_object::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37357
VA_CHS_1_1(0x007c2590, 0x127)
std::string t_single_use_object::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_single_use_object and six derived classes: gives the unvisited heroes of the army their bonus through slot 0x2e, set_visited, "no_heroes"/"one_hero" texts, then check_level; ret 16; map:37358
VA_CHS_1_1(0x007c26c0, 0x941)
void t_single_use_object::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_single_use_object::are_all_heroes_ineligible(t_army* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes the selected army of the adventure frame and returns whether one of its heroes has_visited this object; t_war_institute::right_click calls it; map:37360
VA_CHS_1_1(0x007c3010, 0x5d)
bool t_single_use_object::visited() const
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:62763; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c3070, 0x11, STATIC_INIT_DISPATCH, k_text_visited)

// confidence:B; dyninit-ctor; owner-conf-B; map:62764; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c3090, 0xd2, STATIC_CTOR, k_text_visited)

// name:A; dyninit; see ledger; map:62765
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_visited)

// confidence:B; dyninit-dtor; owner-conf-B; map:62766; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c3170, 0xa, STATIC_DTOR, k_text_visited)

// confidence:B; anchor; virtual; map:37361
VA_CHS_1_1(0x007c3180, 0x1db)
std::string t_single_use_object::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37362
VA_CHS_1_1(0x007c3360, 0x257)
void t_single_use_object::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 0x43 of t_single_use_object, t_adv_mages_chest and t_shroud_remover, which each declare a write: writes the 4 bytes at +0x48 to the streambuf, throws on a short write, returns true; shares its body with map 4695,37140; map:37363
VA_CHS_1_1(0x007c35c0, 0x39)
bool t_single_use_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_single_use_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37365
VA_CHS_1_1(0x007c3600, 0x2d)
void t_single_use_object::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62767; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007c3630, 0x20)
// single_use_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62769; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007c3650, 0x5c)
// single_use_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// single_use_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// single_use_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// single_use_object$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_map::get_new_single_use_id()
{
    // Body unavailable.
}

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60358
DATA_CHS_1_1(0x00a0be58)
t_external_string const k_text_dead_heroes_ineligible; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60359
DATA_CHS_1_1(0x00a0be70)
t_external_string const k_text_visited; // Initial value unavailable.
