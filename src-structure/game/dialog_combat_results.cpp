// dialog_combat_results.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dialog_combat_results.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 88/125 (A:23 B:4 C:61); unaccounted 37; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (110 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66051; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e3f0, 0x15, STATIC_INIT_DISPATCH, "dialog_combat_results#1")

// name:C; dyninit; see ledger; map:66052
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_combat_results#1")

// confidence:C; dyninit-init; owner-conf-C; map:66053; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e410, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66054; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e430, 0xd8, STATIC_CTOR, "dialog_combat_results#2")

// name:C; dyninit; see ledger; map:66055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66056; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e510, 0xa, STATIC_DTOR, "dialog_combat_results#2")

namespace {

// confidence:A; read; indexes a table of "capture_town_intro" / "capture_town_loop" names by the first argument and creates a t_bink_window, intro only when the bool is set; map:24732
VA_CHS_1_1(0x0066e520, 0x1ca)
void play_combat_results_bink_file(
    t_combat_cinematic_result arg_0,
    t_window* arg_1,
    t_screen_point arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:66057; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e6f0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66058; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e710, 0xd2, STATIC_CTOR, "dialog_combat_results#3")

// name:C; dyninit; see ledger; map:66059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66060; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066e7f0, 0xa, STATIC_DTOR, "dialog_combat_results#3")

// confidence:A; read; t_bitmap_layer_window constructor, stores vftable t_combat_results_dialog, copies the map point to +0xf0 and two t_creature_stack pointers, then initialize; 8 arguments; map:24733
VA_CHS_1_1(0x0066e800, 0x1a0)
t_combat_results_dialog::t_combat_results_dialog(
    t_window* arg_0,
    t_creature_array** arg_1,
    t_player** arg_2,
    t_creature_array* arg_3,
    t_combat_result arg_4,
    t_town const* arg_5,
    t_adv_map_point const& arg_6,
    t_counted_ptr<t_creature_stack> (& arg_7)[2]
)
{
    // Body unavailable.
}

// confidence:A; read; text window at the named rectangle, font chosen by the first bool, +0xd4 set by the second; five dword arguments (add_text_creature_select takes six); map:24734
VA_CHS_1_1(0x0066eb00, 0x23d)
t_text_window* t_combat_results_dialog::add_text(
    std::string const& arg_0,
    std::string const& arg_1,
    int arg_2,
    bool arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_text_window* t_combat_results_dialog::add_text_creature_select(
    std::string const& arg_0,
    std::string const& arg_1,
    int arg_2,
    t_screen_point arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_results_dialog::ok_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates the "ok_button" t_button with "shared" help, its bound click handler and the enter hotkey; called by initialize; map:24737
VA_CHS_1_1(0x0066ed40, 0x2eb)
void t_combat_results_dialog::create_buttons()
{
    // Body unavailable.
}

// confidence:A; read; creates the "winner_portrait" and "loser_portrait" cache windows and the creature icons; called by initialize; map:24738
VA_CHS_1_1(0x0066f030, 0x841)
void t_combat_results_dialog::create_icons()
{
    // Body unavailable.
}

// name:A; map symbol; map:66061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void set_creature(
    t_bitmap_layer_cache_window* arg_0,
    t_abstract_creature const* arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:66062; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066f880, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66063; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066f8a0, 0xd2, STATIC_CTOR, "dialog_combat_results#4")

// name:C; dyninit; see ledger; map:66064
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66065; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066f980, 0xa, STATIC_DTOR, "dialog_combat_results#4")

// confidence:C; dyninit-init; owner-conf-C; map:66066; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066f990, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:66067; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066f9b0, 0xd2, STATIC_CTOR, "dialog_combat_results#5")

// name:C; dyninit; see ledger; map:66068
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:66069; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fa90, 0xa, STATIC_DTOR, "dialog_combat_results#5")

// confidence:C; dyninit-init; owner-conf-C; map:66070; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066faa0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:66071; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fac0, 0xd2, STATIC_CTOR, "dialog_combat_results#6")

// name:C; dyninit; see ledger; map:66072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:66073; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fba0, 0xa, STATIC_DTOR, "dialog_combat_results#6")

// confidence:C; dyninit-init; owner-conf-C; map:66074; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fbb0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:66075; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fbd0, 0xd2, STATIC_CTOR, "dialog_combat_results#7")

// name:C; dyninit; see ledger; map:66076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:66077; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fcb0, 0xa, STATIC_DTOR, "dialog_combat_results#7")

// confidence:C; dyninit-init; owner-conf-C; map:66078; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fcc0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:66079; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fce0, 0xd2, STATIC_CTOR, "dialog_combat_results#8")

// name:C; dyninit; see ledger; map:66080
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:66081; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fdc0, 0xa, STATIC_DTOR, "dialog_combat_results#8")

// confidence:C; dyninit-init; owner-conf-C; map:66082; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fdd0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:66083; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fdf0, 0xd2, STATIC_CTOR, "dialog_combat_results#9")

// name:C; dyninit; see ledger; map:66084
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:66085; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fed0, 0xa, STATIC_DTOR, "dialog_combat_results#9")

// confidence:C; dyninit-init; owner-conf-C; map:66086; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fee0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:66087; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066ff00, 0xd2, STATIC_CTOR, "dialog_combat_results#10")

// name:C; dyninit; see ledger; map:66088
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:66089; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066ffe0, 0xa, STATIC_DTOR, "dialog_combat_results#10")

// confidence:C; dyninit-init; owner-conf-C; map:66090; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0066fff0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:66091; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670010, 0xd2, STATIC_CTOR, "dialog_combat_results#11")

// name:C; dyninit; see ledger; map:66092
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:66093; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006700f0, 0xa, STATIC_DTOR, "dialog_combat_results#11")

// confidence:C; dyninit-init; owner-conf-C; map:66094; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670100, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:66095; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670120, 0xd2, STATIC_CTOR, "dialog_combat_results#12")

// name:C; dyninit; see ledger; map:66096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:66097; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670200, 0xa, STATIC_DTOR, "dialog_combat_results#12")

// confidence:C; dyninit-init; owner-conf-C; map:66098; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670210, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:66099; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670230, 0xd2, STATIC_CTOR, "dialog_combat_results#13")

// name:C; dyninit; see ledger; map:66100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:66101; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670310, 0xa, STATIC_DTOR, "dialog_combat_results#13")

// confidence:C; dyninit-init; owner-conf-C; map:66102; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670320, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:66103; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670340, 0xd2, STATIC_CTOR, "dialog_combat_results#14")

// name:C; dyninit; see ledger; map:66104
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:66105; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670420, 0xa, STATIC_DTOR, "dialog_combat_results#14")

// confidence:C; dyninit-init; owner-conf-C; map:66106; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670430, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#15")

// confidence:C; dyninit-ctor; owner-conf-C; map:66107; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670450, 0xd2, STATIC_CTOR, "dialog_combat_results#15")

// name:C; dyninit; see ledger; map:66108
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#15")

// confidence:C; dyninit-dtor; owner-conf-C; map:66109; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670530, 0xa, STATIC_DTOR, "dialog_combat_results#15")

// confidence:C; dyninit-init; owner-conf-C; map:66110; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670540, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#16")

// confidence:C; dyninit-ctor; owner-conf-C; map:66111; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670560, 0xd2, STATIC_CTOR, "dialog_combat_results#16")

// name:C; dyninit; see ledger; map:66112
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#16")

// confidence:C; dyninit-dtor; owner-conf-C; map:66113; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670640, 0xa, STATIC_DTOR, "dialog_combat_results#16")

// confidence:C; dyninit-init; owner-conf-C; map:66114; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670650, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#17")

// confidence:C; dyninit-ctor; owner-conf-C; map:66115; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670670, 0xd2, STATIC_CTOR, "dialog_combat_results#17")

// name:C; dyninit; see ledger; map:66116
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#17")

// confidence:C; dyninit-dtor; owner-conf-C; map:66117; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670750, 0xa, STATIC_DTOR, "dialog_combat_results#17")

// confidence:C; dyninit-init; owner-conf-C; map:66118; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670760, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#18")

// confidence:C; dyninit-ctor; owner-conf-C; map:66119; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670780, 0xd2, STATIC_CTOR, "dialog_combat_results#18")

// name:C; dyninit; see ledger; map:66120
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#18")

// confidence:C; dyninit-dtor; owner-conf-C; map:66121; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670860, 0xa, STATIC_DTOR, "dialog_combat_results#18")

// confidence:C; dyninit-init; owner-conf-C; map:66122; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670870, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#19")

// confidence:C; dyninit-ctor; owner-conf-C; map:66123; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670890, 0xd2, STATIC_CTOR, "dialog_combat_results#19")

// name:C; dyninit; see ledger; map:66124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#19")

// confidence:C; dyninit-dtor; owner-conf-C; map:66125; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670970, 0xa, STATIC_DTOR, "dialog_combat_results#19")

// confidence:C; dyninit-init; owner-conf-C; map:66126; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670980, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#20")

// confidence:C; dyninit-ctor; owner-conf-C; map:66127; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006709a0, 0xd2, STATIC_CTOR, "dialog_combat_results#20")

// name:C; dyninit; see ledger; map:66128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#20")

// confidence:C; dyninit-dtor; owner-conf-C; map:66129; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00670a80, 0xa, STATIC_DTOR, "dialog_combat_results#20")

// confidence:A; read; finds the "cut_scene" rect, switches on the combat result +0x110 to pick the message, and fills it through format_hero_list and get_destination_name; called by initialize; map:24739
VA_CHS_1_1(0x00670a90, 0xb24)
void t_combat_results_dialog::create_text()
{
    // Body unavailable.
}

// confidence:A; read; collects the heroes of the 7 stacks into a t_hero_keyword_replacer, falls back to %hero_name when there are none; returns a string, two string arguments (ret 8); map:66130
VA_CHS_1_1(0x006715c0, 0x1ba)
static std::string format_hero_list(
    t_creature_array const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls find_nearest_town and copies the string from the town's virtual name getter; 16 bytes of stack arguments; map:66131
VA_CHS_1_1(0x00671780, 0x50)
static std::string get_destination_name(
    t_adventure_map* arg_0,
    t_player* arg_1,
    t_adv_map_point const& arg_2,
    t_creature_array& arg_3,
    t_town const* arg_4
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:66132; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006717d0, 0x11, STATIC_INIT_DISPATCH, "dialog_combat_results#21")

// confidence:C; dyninit-ctor; owner-conf-C; map:66133; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006717f0, 0xd2, STATIC_CTOR, "dialog_combat_results#21")

// name:C; dyninit; see ledger; map:66134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_combat_results#21")

// confidence:C; dyninit-dtor; owner-conf-C; map:66135; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006718d0, 0xa, STATIC_DTOR, "dialog_combat_results#21")

// confidence:A; read; sets the background bitmap and the title window +0x114, then calls create_text, create_icons and create_buttons; called by the constructor; map:24740
VA_CHS_1_1(0x006718e0, 0x35d)
void t_combat_results_dialog::initialize()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66136; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00671ce0, 0x20)
// dialog_combat_results$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:66138; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00671d00, 0x5c)
// dialog_combat_results$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_combat_results$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_combat_results$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_combat_results$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:24741
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_results_dialog)

// confidence:B; anchor; virtual; map:24742
VA_CHS_1_1_COMPGEN(0x0066e9a0, 0x1e, SCALAR_DELETING_DTOR, t_combat_results_dialog)

// confidence:A; read; destroys two counted pointers at +0xe8, bitmap groups +0xe0, +0xd8 and +0xd0, then ~t_window; called by the deleting destructor 26e9a0; map:24743
VA_CHS_1_1(0x0066e9c0, 0x136)
t_combat_results_dialog::~t_combat_results_dialog()
{
    // Body unavailable.
}

// name:A; map symbol; map:24744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool attacker_won(t_combat_result arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_1<t_combat_results_dialog, t_button *> vftable; map:24745
VA_CHS_1_1(0x00671c80, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_combat_results_dialog& arg_0,
    void (t_combat_results_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_combat_results_dialog, t_button*>::t_bound_handler_1<t_combat_results_dialog, t_button*>(
    t_combat_results_dialog& arg_0,
    void (t_combat_results_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_combat_results_dialog, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_combat_results_dialog, t_button*>")

// name:A; map symbol; map:24749
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_combat_results_dialog, t_button*>")

// name:A; map symbol; map:24750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_combat_results_dialog, t_button*>::~t_bound_handler_1<t_combat_results_dialog, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_combat_results_dialog, t_button*>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44314
DATA_CHS_1_1_COMPGEN(0x008ece8c, "const t_combat_results_dialog::`vftable'")

// confidence:A; rtti-name; map:44315
DATA_CHS_1_1_COMPGEN(0x008ecefc, "const t_bound_handler_1<t_combat_results_dialog, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44316
DATA_CHS_1_1_COMPGEN(0x008ecf08, "const t_bound_handler_1<t_combat_results_dialog, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_results_dialog@@;bcd=518408;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51950
DATA_CHS_1_1_COMPGEN(0x00918408, "t_combat_results_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_results_dialog@@;vft=4ece8c;col=518448;td=5bac18;chd=518438;offset=0;cdOffset=0;validated-hierarchy; map:51951
DATA_CHS_1_1_COMPGEN(0x00918420, "t_combat_results_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_results_dialog@@;vft=4ece8c;col=518448;td=5bac18;chd=518438;offset=0;cdOffset=0;validated-hierarchy; map:51952
DATA_CHS_1_1_COMPGEN(0x00918438, "t_combat_results_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_results_dialog@@;vft=4ece8c;col=518448;td=5bac18;chd=518438;offset=0;cdOffset=0;validated-hierarchy; map:51953
DATA_CHS_1_1_COMPGEN(0x00918448, "const t_combat_results_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_results_dialog@@PAVt_button@@@@;vft=4ecefc;col=518460;td=5baeb0;chd=5184a8;offset=8;cdOffset=0;validated-hierarchy; map:51954
DATA_CHS_1_1_COMPGEN(0x00918460, "const t_bound_handler_1<t_combat_results_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_combat_results_dialog@@PAVt_button@@@@;bcd=518478;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51955
DATA_CHS_1_1_COMPGEN(0x00918478, "t_bound_handler_1<t_combat_results_dialog, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_results_dialog@@PAVt_button@@@@;vft=4ecefc;col=518460;td=5baeb0;chd=5184a8;offset=8;cdOffset=0;validated-hierarchy; map:51956
DATA_CHS_1_1_COMPGEN(0x00918490, "t_bound_handler_1<t_combat_results_dialog, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_combat_results_dialog@@PAVt_button@@@@;vft=4ecefc;col=518460;td=5baeb0;chd=5184a8;offset=8;cdOffset=0;validated-hierarchy; map:51957
DATA_CHS_1_1_COMPGEN(0x009184a8, "t_bound_handler_1<t_combat_results_dialog, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51958
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_combat_results_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// name:A; map symbol; map:58481
DATA_CHS_1_1(UNACCOUNTED)
// t_bink_info*bink_info_array

// confidence:A; rtti-type-name; type-name=.?AVt_combat_results_dialog@@;td=5bac18;validated-header; map:58482
DATA_CHS_1_1_COMPGEN(0x009bac18, "t_combat_results_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_combat_results_dialog@@PAVt_button@@@@;td=5baeb0;validated-header; map:58483
DATA_CHS_1_1_COMPGEN(0x009baeb0, "t_bound_handler_1<t_combat_results_dialog, t_button*> `RTTI Type Descriptor'")
