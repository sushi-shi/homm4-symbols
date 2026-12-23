// basic_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 160/260 (A:102 B:42 C:16); unaccounted 100; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (193 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69305; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543c20, 0x1b, STATIC_INIT_DISPATCH, "basic_dialog#1")

// name:C; dyninit; see ledger; map:69306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "basic_dialog#1")

// name:C; dyninit; see ledger; map:69307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "basic_dialog#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:69308; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543d90, 0xa, STATIC_DTOR, "basic_dialog#1")

// confidence:C; dyninit-init; owner-conf-C; map:69309; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543da0, 0x1b, STATIC_INIT_DISPATCH, "basic_dialog#2")

// name:C; dyninit; see ledger; map:69310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "basic_dialog#2")

// name:C; dyninit; see ledger; map:69311
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "basic_dialog#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69312; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543dc0, 0xa, STATIC_DTOR, "basic_dialog#2")

// confidence:B; dyninit-init; owner-conf-B; map:69313; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543dd0, 0x11, STATIC_INIT_DISPATCH, k_frame_52)

// confidence:B; dyninit-ctor; owner-conf-B; map:69314; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543df0, 0xd8, STATIC_CTOR, k_frame_52)

// name:A; dyninit; see ledger; map:69315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_frame_52)

// confidence:B; dyninit-dtor; owner-conf-B; map:69316; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543ed0, 0xa, STATIC_DTOR, k_frame_52)

// confidence:B; dyninit-init; owner-conf-B; map:69317; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543ee0, 0x11, STATIC_INIT_DISPATCH, k_spell_frames)

// confidence:B; dyninit-ctor; owner-conf-B; map:69318; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543f00, 0xd8, STATIC_CTOR, k_spell_frames)

// name:A; dyninit; see ledger; map:69319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_spell_frames)

// confidence:B; dyninit-dtor; owner-conf-B; map:69320; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00543fe0, 0xa, STATIC_DTOR, k_spell_frames)

// confidence:A; read; calls t_dialog_box's ctor, builds three window lists (+0xf8, +0x10c, +0x120), stores the t_basic_dialog vftable and takes the font from get_font; map:15784
VA_CHS_1_1(0x00543ff0, 0x189)
t_basic_dialog::t_basic_dialog(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; appends the button to the list at +0xf8, the one add_close_button appends to, and sets no handler; quit calls it; map:15785
VA_CHS_1_1(0x005441a0, 0xca)
void t_basic_dialog::add_button(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::close_click_result(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; binds a close handler with the int as second argument to button+0xcc, adds key 0x1b for result 0 or 0xd for 1, appends to the list at +0xf8; map:15788
VA_CHS_1_1(0x00544270, 0x1a6)
void t_basic_dialog::add_close_button(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; appends the window to the list at +0x10c and, for a non-empty text, a new t_text_window to the list at +0x120; map:15789
VA_CHS_1_1(0x00544420, 0x200)
void t_basic_dialog::add_display_window(t_window* arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69321; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544620, 0x11, STATIC_INIT_DISPATCH, "basic_dialog#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:69322; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544640, 0xd8, STATIC_CTOR, "basic_dialog#5")

// name:C; dyninit; see ledger; map:69323
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "basic_dialog#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:69324; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544720, 0xa, STATIC_DTOR, "basic_dialog#5")

// confidence:A; read; opens the "banner" bitmap window at +0x130 and a text window at +0x12c inside its "text" frame; only set_title calls it; map:15790
VA_CHS_1_1(0x00544730, 0x331)
void t_basic_dialog::create_title()
{
    // Body unavailable.
}

// confidence:A; read; if there is no title window at +0x12c and the text is not empty calls create_title, then t_text_window::set_text; map:15791
VA_CHS_1_1(0x00544a70, 0x2f)
void t_basic_dialog::set_title(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69325; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544aa0, 0x10, STATIC_INIT_DISPATCH, "basic_dialog#6")

// name:C; dyninit; see ledger; map:69326
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "basic_dialog#6")

// confidence:C; dyninit-init; owner-conf-C; map:69327; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544ab0, 0x10, STATIC_INIT_DISPATCH, "basic_dialog#7")

// name:C; dyninit; see ledger; map:69328
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "basic_dialog#7")

// confidence:C; dyninit-init; owner-conf-C; map:69329; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00544ac0, 0x15, STATIC_INIT_DISPATCH, "basic_dialog#8")

// name:C; dyninit; see ledger; map:69330
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "basic_dialog#8")

// name:A; map symbol; map:15792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_size(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; moves the title, the text and all display windows into the rect and arranges the button list +0xf8 last; open calls it twice; ret 12; map:15793
VA_CHS_1_1(0x00544ae0, 0x486)
void t_basic_dialog::arrange_all(t_screen_rect const& arg_0, bool arg_1, t_screen_rect const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer the largest width and height of the windows between two list iterators; ret 8; map:69331
VA_CHS_1_1(0x00544f70, 0x55)
static t_screen_point find_extent(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::const_iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::const_iterator arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; moves the windows between two iterators in equal cells, centred in the rect (ECX), by the alignment in EDX, advances the rect's top and returns the width; ret 24; map:69332
VA_CHS_1_1(0x00544fd0, 0x17e)
static int arrange(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_1,
    t_screen_point arg_2,
    t_screen_point arg_3,
    t_screen_rect& arg_4,
    t_vertical_alignment arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void arrange_display_windows(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_1,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_2,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_3,
    t_screen_rect& arg_4,
    bool arg_5,
    int arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; calls find_extent on both iterator ranges (windows and texts), then arrange, or arrange_with_size with common widths when the bool in DL is set; returns the larger width; ret 16; map:69334
VA_CHS_1_1(0x00545150, 0x1fb)
static int arrange_display_window_line(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_1,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_2,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_3,
    t_screen_rect& arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; like arrange, but takes the width of each cell from the vector<int> in ECX; called only by arrange_display_window_line; ret 28; map:69335
VA_CHS_1_1(0x00545350, 0x1d0)
static int arrange_with_size(
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_0,
    std::list<t_counted_ptr<t_window>, std::allocator<t_counted_ptr<t_window>>>::iterator arg_1,
    t_screen_point arg_2,
    std::vector<int, std::allocator<int>> const& arg_3,
    t_screen_point arg_4,
    t_screen_rect& arg_5,
    t_vertical_alignment arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; arrange_all, set_size_from_children, arrange_all again, shifts by the centre flag and vertical alignment, then t_window_background::init and fit_to_parent_rect; ret 24; map:15794
VA_CHS_1_1(0x00545520, 0x11f)
void t_basic_dialog::open(
    t_screen_point arg_0,
    t_screen_rect const& arg_1,
    bool arg_2,
    t_vertical_alignment arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls the five-argument open with the centre of the parent window at +0x7c, an empty rect, true, 1 and its bool argument; map:15795
VA_CHS_1_1(0x00545640, 0x67)
void t_basic_dialog::open(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::set_font(t_cached_ptr<t_font> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates a t_window_background from the small or large text_background cache by the wrapped height and the text window at +0x140, or sets the text of the existing one; ret 8; map:15797
VA_CHS_1_1(0x005456b0, 0x396)
void t_basic_dialog::set_text(std::string const& arg_0, t_justification arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:69336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_window_background* create_text_background(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::set_color(t_pixel_24 arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::set_drop_shadow(bool arg_0, t_pixel_24 arg_1)
{
    // Body unavailable.
}

// confidence:A; read; creates a t_button from g_ok_button with the "shared" help block and calls add_close_button with result 1; map:15800
VA_CHS_1_1(0x00545a50, 0x292)
void t_basic_dialog::add_ok_button()
{
    // Body unavailable.
}

// confidence:A; read; creates a t_button from g_cancel_button with the "cancel" entry of the "shared" help block and calls add_close_button with result 0; map:15801
VA_CHS_1_1(0x00545cf0, 0x291)
void t_basic_dialog::add_cancel_button()
{
    // Body unavailable.
}

// confidence:A; read; shows the t_material_cache icon of the material with help "material_display" and a "%+i %s" or "%i %s" text of amount and material name; ret 16; map:15802
VA_CHS_1_1(0x00545f90, 0x397)
void t_basic_dialog::add_material(t_material arg_0, int arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; calls add_material(i, amount, flag, false) for each non-zero entry of the 7 materials; ret 8; map:15803
VA_CHS_1_1(0x00546330, 0x32)
void t_basic_dialog::add_materials(t_material_array const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69337; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546370, 0x11, STATIC_INIT_DISPATCH, k_text_experience)

// confidence:B; dyninit-ctor; owner-conf-B; map:69338; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546390, 0xd2, STATIC_CTOR, k_text_experience)

// name:A; dyninit; see ledger; map:69339
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_experience)

// confidence:B; dyninit-dtor; owner-conf-B; map:69340; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546470, 0xa, STATIC_DTOR, k_text_experience)

// confidence:B; dyninit-init; owner-conf-B; map:69341; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546480, 0x11, STATIC_INIT_DISPATCH, k_stat_icons_82)

// confidence:B; dyninit-ctor; owner-conf-B; map:69342; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005464a0, 0xd8, STATIC_CTOR, k_stat_icons_82)

// name:B; dyninit; see ledger; map:69343
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_stat_icons_82)

// confidence:B; dyninit-dtor; owner-conf-B; map:69344; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546580, 0xa, STATIC_DTOR, k_stat_icons_82)

// confidence:A; read; calls add_statistic with the icon "experience" and k_text_experience; one int argument; map:15804
VA_CHS_1_1(0x00546590, 0xf7)
void t_basic_dialog::add_experience(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69345; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546690, 0x11, STATIC_INIT_DISPATCH, k_stat_icons_44)

// confidence:B; dyninit-ctor; owner-conf-B; map:69346; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005466b0, 0xd8, STATIC_CTOR, k_stat_icons_44)

// name:B; dyninit; see ledger; map:69347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_stat_icons_44)

// confidence:B; dyninit-dtor; owner-conf-B; map:69348; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00546790, 0xa, STATIC_DTOR, k_stat_icons_44)

// confidence:A; read; builds a portrait window for the hero (creature ring "drag_border", "portrait" frame) and shows it with the experience text; ret 8; map:15805
VA_CHS_1_1(0x005467a0, 0x669)
void t_basic_dialog::add_experience(int arg_0, t_hero* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; shows the "experience" icon of k_stat_icons_82 with an empty text through add_display_window; no arguments; map:15806
VA_CHS_1_1(0x00546e10, 0x241)
void t_basic_dialog::add_experience_icon()
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69349; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547060, 0x11, STATIC_INIT_DISPATCH, k_text_speed)

// confidence:B; dyninit-ctor; owner-conf-B; map:69350; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547080, 0xd2, STATIC_CTOR, k_text_speed)

// name:A; dyninit; see ledger; map:69351
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_speed)

// confidence:B; dyninit-dtor; owner-conf-B; map:69352; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547160, 0xa, STATIC_DTOR, k_text_speed)

// confidence:A; read; calls add_statistic with the icon "speed" and k_text_speed; map:15807
VA_CHS_1_1(0x00547170, 0xf7)
void t_basic_dialog::add_speed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls add_statistic with the icon "movement" and k_text_movement; map:15808
VA_CHS_1_1(0x00547270, 0xf7)
void t_basic_dialog::add_movement(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69353; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547370, 0x11, STATIC_INIT_DISPATCH, k_text_damage)

// confidence:B; dyninit-ctor; owner-conf-B; map:69354; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547390, 0xd2, STATIC_CTOR, k_text_damage)

// name:A; dyninit; see ledger; map:69355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_damage)

// confidence:B; dyninit-dtor; owner-conf-B; map:69356; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547470, 0xa, STATIC_DTOR, k_text_damage)

// confidence:A; read; damage icon and a text of the low and high value, percent forms by the bool, a one-number form when both are equal; ret 12; map:15809
VA_CHS_1_1(0x00547480, 0x31f)
void t_basic_dialog::add_damage(int arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; shows the icon named by the first string with "%+i" or "%+i%%" of the int followed by a space and the second string; called by the seven add_ functions of single values; ret 16; map:15810
VA_CHS_1_1(0x005477a0, 0x262)
void t_basic_dialog::add_statistic(std::string const& arg_0, int arg_1, std::string const& arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69357; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547a10, 0x11, STATIC_INIT_DISPATCH, "basic_dialog#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:69358; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547a30, 0xd2, STATIC_CTOR, "basic_dialog#14")

// name:C; dyninit; see ledger; map:69359
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "basic_dialog#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:69360; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547b10, 0xa, STATIC_DTOR, "basic_dialog#14")

// confidence:A; read; calls add_statistic with the icon "melee_attack" and the external text 9ed6f0; map:15811
VA_CHS_1_1(0x00547b20, 0xf7)
void t_basic_dialog::add_attack(int arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69361; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547c20, 0x11, STATIC_INIT_DISPATCH, "basic_dialog#15")

// confidence:C; dyninit-ctor; owner-conf-C; map:69362; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547c40, 0xd2, STATIC_CTOR, "basic_dialog#15")

// name:C; dyninit; see ledger; map:69363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "basic_dialog#15")

// confidence:C; dyninit-dtor; owner-conf-C; map:69364; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547d20, 0xa, STATIC_DTOR, "basic_dialog#15")

// confidence:A; read; calls add_statistic with the icon "melee_defense" and the external text 9ed6c0; map:15812
VA_CHS_1_1(0x00547d30, 0xf7)
void t_basic_dialog::add_defense(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69365; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547e30, 0x11, STATIC_INIT_DISPATCH, k_text_spell_points)

// confidence:B; dyninit-ctor; owner-conf-B; map:69366; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547e50, 0xd2, STATIC_CTOR, k_text_spell_points)

// name:A; dyninit; see ledger; map:69367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_spell_points)

// confidence:B; dyninit-dtor; owner-conf-B; map:69368; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00547f30, 0xa, STATIC_DTOR, k_text_spell_points)

// confidence:A; read; calls add_statistic with the icon "spell_points" and k_text_spell_points; stands between add_defense and add_hit_points; map:15813
VA_CHS_1_1(0x00547f40, 0xf7)
void t_basic_dialog::add_spell_points(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:69369; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00548040, 0x11, STATIC_INIT_DISPATCH, k_text_hit_points)

// confidence:B; dyninit-ctor; owner-conf-B; map:69370; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00548060, 0xd2, STATIC_CTOR, k_text_hit_points)

// name:A; dyninit; see ledger; map:69371
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_hit_points)

// confidence:B; dyninit-dtor; owner-conf-B; map:69372; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00548140, 0xa, STATIC_DTOR, k_text_hit_points)

// confidence:A; read; calls add_statistic with the icon "hit_points", k_text_hit_points and its bool argument; ret 8; map:15814
VA_CHS_1_1(0x00548150, 0xfb)
void t_basic_dialog::add_hit_points(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::add_mana(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the artifact name (or "%s: %i" with the count), builds a 0x34 window with k_frame "icon" and "released" layers and a t_artifact_icon, then add_display_window; the bool selects the framed form; map:15816
VA_CHS_1_1(0x00548250, 0x44c)
void t_basic_dialog::add_artifact(t_artifact const& arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; news t_skill_icon (0xf4) from the skill reference, with the k_frame "icon"/"released" frame if the bool is set, then add_display_window with the skill name; map:15817
VA_CHS_1_1(0x005486a0, 0x338)
void t_basic_dialog::add_skill(t_skill const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_creature_stack of 1 creature from the type and passes it with both strings to add_creature_icon 148ad0; map:15818
VA_CHS_1_1(0x005489e0, 0xe5)
void t_basic_dialog::add_creature_icon(
    t_creature_type arg_0,
    std::string const& arg_1,
    std::string const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; g_creature_rings "portrait" plus the stack's own portrait layer (slot +0x48) and a "drag_border" window, sets the second string as help text and calls add_display_window with the first; map:15819
VA_CHS_1_1(0x00548ad0, 0x306)
void t_basic_dialog::add_creature_icon(
    t_creature_stack const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; makes the name and amount texts of the stack (get_army_size_name if the bool is set, else the number), upper-cases both first letters and calls add_creature_icon; map:15820
VA_CHS_1_1(0x00548de0, 0x38d)
void t_basic_dialog::add_creature(t_creature_stack const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_creature_stack from type and amount, passes it with the bool to add_creature 148de0; map:15821
VA_CHS_1_1(0x00549170, 0xe3)
void t_basic_dialog::add_creature(t_creature_type arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loops over the 7 stack pointers at +0x10 of the array and calls add_creature with the bool for each with a positive amount; map:15822
VA_CHS_1_1(0x00549260, 0x3d)
void t_basic_dialog::add_creatures(t_creature_array const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; news t_spell_icon_window (0xd8) from the spell, with the k_frame "icon"/"released" frame if the bool is set, then add_display_window; map:15823
VA_CHS_1_1(0x005492a0, 0x321)
void t_basic_dialog::add_spell(t_spell arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; news a 0xdc window through 2f6940, which stores the t_luck_icon_display vftable, and shows the number as text; map:15824
VA_CHS_1_1(0x005495d0, 0xe3)
void t_basic_dialog::add_luck(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a 0xdc window through 334be0 t_morale_icon_display (called by t_morale_object::add_icons) and shows the number as text; map:15825
VA_CHS_1_1(0x005496c0, 0xe3)
void t_basic_dialog::add_morale(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69373; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00549b50, 0x20, STATIC_INIT_DISPATCH, basic_dialog)

// confidence:A; read; makes a string of the char const *, a t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps> from it, and stores vftable t_dialog_box_cache; ret 4; map:15826
VA_CHS_1_1(0x00543c40, 0x128)
t_dialog_box_cache::t_dialog_box_cache(char const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15827
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_box_cache)

// name:A; map symbol; map:15828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_box_cache)

// name:A; map symbol; map:15829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::~t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_dialog_box_bitmaps> and releases the data at +4; the exit stubs of the static t_dialog_box_cache objects 9ed740 and 9ed710 jump to it, the shared deleting dtor 149a70 calls it; shares its body with map 15829,15831,15857; map:15830
VA_CHS_1_1(0x00543d70, 0x1d)
t_dialog_box_cache::~t_dialog_box_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:15831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_dialog_box_bitmaps>::~t_resource_cache<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24::t_pixel_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:15833
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_basic_dialog)

// confidence:B; anchor; virtual; map:15834
VA_CHS_1_1_COMPGEN(0x00544180, 0x1e, SCALAR_DELETING_DTOR, t_basic_dialog)

// name:A; map symbol; map:15835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_font::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_vector::t_string_vector()
{
    // Body unavailable.
}

// name:A; map symbol; map:15837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window_background::get_bottom_border() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window_background::get_left_border() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window_background::get_right_border() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window_background::get_top_border() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_icon>::~t_counted_ptr<t_artifact_icon>()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the counted pointer at +0 (unwinds it with 252560) and the data pointer at +4; set_text then assigns the result of the t_dialog_box_bitmaps cache get 149870 to it; no string vector has only two members; map:15849
VA_CHS_1_1(0x005497b0, 0x33)
t_cached_ptr<t_dialog_box_bitmaps>::t_cached_ptr<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_dialog_box_bitmaps>& t_cached_ptr<t_dialog_box_bitmaps>::operator=(
    t_cached_ptr<t_dialog_box_bitmaps> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_font>::t_cached_ptr<t_font>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_font* t_cached_ptr<t_font>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_font>& t_cached_ptr<t_font>::operator=(t_cached_ptr<t_font> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_window_background>::t_counted_ptr<t_window_background>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_window_background>& t_counted_ptr<t_window_background>::operator=(t_window_background* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_background* t_counted_ptr<t_window_background>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_dialog_box_bitmaps>::~t_abstract_cache<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls add_reference, do_get(progress handler) and remove_reference, returns a cached pointer through the hidden argument; set_text calls it on the two dialog box caches 9ed710 and 9ed740 and passes the result to t_window_background; map:15858
VA_CHS_1_1(0x00549870, 0x196)
t_cached_ptr<t_dialog_box_bitmaps> t_abstract_cache<t_dialog_box_bitmaps>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores the t_bound_handler_2<t_basic_dialog, t_button *, int> vftable, object and 8-byte member pointer, and returns the counted pointer through ECX; map:15860
VA_CHS_1_1(0x00549a10, 0x5e)
t_handler_2<t_button*, int> bound_handler(t_basic_dialog& arg_0, void (t_basic_dialog::*)(t_button*, int))
{
    // Body unavailable.
}

// name:A; map symbol; map:15861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_icon>::t_counted_ptr<t_artifact_icon>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_icon>& t_counted_ptr<t_artifact_icon>::operator=(t_artifact_icon* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_icon* t_counted_ptr<t_artifact_icon>::operator t_artifact_icon*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_icon* t_counted_ptr<t_artifact_icon>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15865
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_dialog_box_bitmaps>")

// confidence:A; read; slot 0 of t_dialog_box_cache, t_conversion_cache and t_abstract_cache of t_dialog_box_bitmaps: calls the shared cache destructor 143d70, tests bit 0, frees; shares its body with map 15865,15868,15869,15827,15828; map:15866
VA_CHS_1_1_COMPGEN(0x00549a70, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_dialog_box_bitmaps>")

// name:A; map symbol; map:15867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::~t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>")

// name:A; map symbol; map:15869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>")

// name:A; map symbol; map:15870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_dialog_box_bitmaps>::t_cached_ptr<t_dialog_box_bitmaps>(
    t_cached_ptr<t_dialog_box_bitmaps> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_basic_dialog, t_button*, int>::t_bound_handler_2<t_basic_dialog, t_button*, int>(
    t_basic_dialog& arg_0,
    void (t_basic_dialog::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_basic_dialog, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15873
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_basic_dialog, t_button*, int>")

// name:A; map symbol; map:15874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_basic_dialog, t_button*, int>")

// name:A; map symbol; map:15875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_basic_dialog, t_button*, int>::~t_bound_handler_2<t_basic_dialog, t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_dialog_box_bitmaps>::t_cached_ptr<t_dialog_box_bitmaps>(
    t_dialog_box_bitmaps* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_dialog_box_bitmaps>::assign(t_dialog_box_bitmaps* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_box_bitmaps* t_cached_ptr<t_dialog_box_bitmaps>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_font>::assign(t_font* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_font* t_cached_ptr<t_font>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>(
    t_abstract_cache_data<t_dialog_box_bitmaps>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_dialog_box_bitmaps>* t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::operator t_abstract_cache_data<t_dialog_box_bitmaps>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_dialog_box_bitmaps>* t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_dialog_box_bitmaps>::t_resource_cache<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_cache<t_dialog_box_bitmaps>::set(t_abstract_resource_cache_data<t_dialog_box_bitmaps>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_dialog_box_bitmaps>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:15888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_dialog_box_bitmaps>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:15889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_box_bitmaps* t_abstract_resource_cache_data<t_dialog_box_bitmaps>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_dialog_box_bitmaps>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:15891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_dialog_box_bitmaps>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:15892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_dialog_box_bitmaps>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char const* t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the t_dialog_box_bitmaps conversion cache data: reads a t_bitmap_group_24 from the stream and news a t_dialog_box_bitmaps (0x38) from it; map:15894
VA_CHS_1_1(0x00549a90, 0xba)
t_dialog_box_bitmaps* t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_resource_cache<t_dialog_box_bitmaps>")

// name:A; map symbol; map:15896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_dialog_box_bitmaps>")

// name:A; map symbol; map:15897
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>")

// confidence:A; read; slot 0 of the t_dialog_box_bitmaps conversion cache data at both vftables: calls 149b90, tests bit 0, frees; shares its body with map 15897; map:15898
VA_CHS_1_1_COMPGEN(0x00549b70, 0x1e, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>")

// confidence:A; read; called by the t_conversion_cache_data deleting dtor 149b70: the class adds nothing, so it runs the inlined t_abstract_resource_cache_data destructor (deletes the data at +0x44, frees the name string); map:15899
VA_CHS_1_1(0x00549b90, 0xd7)
t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::~t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_abstract_resource_cache_data deleting dtor 149ce0; stores that class's two vftables, deletes the data at +0x44, frees the name, ends in t_cache_base and t_abstract_cache_data destructors; map:15900
VA_CHS_1_1(0x00549d00, 0xd7)
t_abstract_resource_cache_data<t_dialog_box_bitmaps>::~t_abstract_resource_cache_data<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_dialog_box_bitmaps> vftable, destroys the t_data_lock at +8, then stores the t_counted_object vftable; map:15901
VA_CHS_1_1(0x00549c70, 0x49)
t_abstract_cache_data<t_dialog_box_bitmaps>::~t_abstract_cache_data<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15902
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_dialog_box_bitmaps>")

// confidence:B; anchor; virtual; map:15903
VA_CHS_1_1_COMPGEN(0x00549cc0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_dialog_box_bitmaps>")

// name:A; map symbol; map:15904
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_dialog_box_bitmaps> at both vftables: calls 149d00, tests bit 0, frees; shares its body with map 15904; map:15905
VA_CHS_1_1_COMPGEN(0x00549ce0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>")

// name:A; map symbol; map:15906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_dialog_box_bitmaps>::t_abstract_cache<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_dialog_box_bitmaps>::set(t_abstract_cache_data<t_dialog_box_bitmaps>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructor with the string: t_counted_object, lock at +8, t_abstract_cache_data, t_abstract_resource_cache_base(name) at +0x10, zero data pointer +0x44, stores the t_abstract_resource_cache_data<t_dialog_box_bitmaps> vftables; map:15908
VA_CHS_1_1(0x00549de0, 0x80)
t_abstract_resource_cache_data<t_dialog_box_bitmaps>::t_abstract_resource_cache_data<t_dialog_box_bitmaps>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_dialog_box_bitmaps>::t_abstract_cache_data<t_dialog_box_bitmaps>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>& t_counted_ptr<t_abstract_cache_data<t_dialog_box_bitmaps>>::operator=(
    t_abstract_cache_data<t_dialog_box_bitmaps>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_basic_dialog, t_button*, int>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 149ce0; map:15913
VA_CHS_1_1_COMPGEN(0x00549e70, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 149b70; map:15914
VA_CHS_1_1_COMPGEN(0x00549e60, 0x8, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>")

// === .rdata (12 symbols) ===

// confidence:A; rtti-name; map:43594
DATA_CHS_1_1_COMPGEN(0x008e3d9c, "const t_dialog_box_cache::`vftable'")

// confidence:A; rtti-name; map:43595
DATA_CHS_1_1_COMPGEN(0x008e3de8, "const t_basic_dialog::`vftable'")

// confidence:A; rtti-name; map:43596
DATA_CHS_1_1_COMPGEN(0x008e3de0, "const t_abstract_cache<t_dialog_box_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:43597
DATA_CHS_1_1_COMPGEN(0x008e3dd8, "const t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:43598
DATA_CHS_1_1_COMPGEN(0x008e3e54, "const t_bound_handler_2<t_basic_dialog, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:43599
DATA_CHS_1_1_COMPGEN(0x008e3e60, "const t_bound_handler_2<t_basic_dialog, t_button*, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43600
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_dialog_box_bitmaps>::`vftable'")

// confidence:A; rtti-name; map:43601
DATA_CHS_1_1_COMPGEN(0x008e3da4, "const t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43602
DATA_CHS_1_1_COMPGEN(0x008e3dbc, "const t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`vftable'{for `t_abstract_cache_data<t_dialog_box_bitmaps>'}")

// confidence:A; rtti-name; map:43603
DATA_CHS_1_1_COMPGEN(0x008e3e80, "const t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43604
DATA_CHS_1_1_COMPGEN(0x008e3e98, "const t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`vftable'{for `t_abstract_cache_data<t_dialog_box_bitmaps>'}")

// confidence:A; rtti-name; map:43605
DATA_CHS_1_1_COMPGEN(0x008e3e68, "const t_abstract_cache_data<t_dialog_box_bitmaps>::`vftable'")

// === .rdata$r (38 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_dialog_box_bitmaps@@@@;bcd=50d8e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49832
DATA_CHS_1_1_COMPGEN(0x0090d8e0, "t_abstract_cache<t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_dialog_box_bitmaps@@@@;bcd=50d8f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49833
DATA_CHS_1_1_COMPGEN(0x0090d8f8, "t_resource_cache<t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;bcd=50d910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49834
DATA_CHS_1_1_COMPGEN(0x0090d910, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_box_cache@@;bcd=50d7d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49835
DATA_CHS_1_1_COMPGEN(0x0090d7d8, "t_dialog_box_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_box_cache@@;vft=4e3d9c;col=50d818;td=5ac898;chd=50d808;offset=0;cdOffset=0;validated-hierarchy; map:49836
DATA_CHS_1_1_COMPGEN(0x0090d7f0, "t_dialog_box_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_box_cache@@;vft=4e3d9c;col=50d818;td=5ac898;chd=50d808;offset=0;cdOffset=0;validated-hierarchy; map:49837
DATA_CHS_1_1_COMPGEN(0x0090d808, "t_dialog_box_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_box_cache@@;vft=4e3d9c;col=50d818;td=5ac898;chd=50d808;offset=0;cdOffset=0;validated-hierarchy; map:49838
DATA_CHS_1_1_COMPGEN(0x0090d818, "const t_dialog_box_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_basic_dialog@@;vft=4e3de8;col=50d9c0;td=5a4648;chd=50d9b0;offset=0;cdOffset=0;validated-hierarchy; map:49839
DATA_CHS_1_1_COMPGEN(0x0090d990, "t_basic_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_basic_dialog@@;vft=4e3de8;col=50d9c0;td=5a4648;chd=50d9b0;offset=0;cdOffset=0;validated-hierarchy; map:49840
DATA_CHS_1_1_COMPGEN(0x0090d9b0, "t_basic_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_basic_dialog@@;vft=4e3de8;col=50d9c0;td=5a4648;chd=50d9b0;offset=0;cdOffset=0;validated-hierarchy; map:49841
DATA_CHS_1_1_COMPGEN(0x0090d9c0, "const t_basic_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_dialog_box_bitmaps@@@@;vft=4e3de0;col=50d978;td=5ac9a0;chd=50d968;offset=0;cdOffset=0;validated-hierarchy; map:49842
DATA_CHS_1_1_COMPGEN(0x0090d95c, "t_abstract_cache<t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_dialog_box_bitmaps@@@@;vft=4e3de0;col=50d978;td=5ac9a0;chd=50d968;offset=0;cdOffset=0;validated-hierarchy; map:49843
DATA_CHS_1_1_COMPGEN(0x0090d968, "t_abstract_cache<t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_dialog_box_bitmaps@@@@;vft=4e3de0;col=50d978;td=5ac9a0;chd=50d968;offset=0;cdOffset=0;validated-hierarchy; map:49844
DATA_CHS_1_1_COMPGEN(0x0090d978, "const t_abstract_cache<t_dialog_box_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3dd8;col=50d948;td=5aca20;chd=50d938;offset=0;cdOffset=0;validated-hierarchy; map:49845
DATA_CHS_1_1_COMPGEN(0x0090d928, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3dd8;col=50d948;td=5aca20;chd=50d938;offset=0;cdOffset=0;validated-hierarchy; map:49846
DATA_CHS_1_1_COMPGEN(0x0090d938, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3dd8;col=50d948;td=5aca20;chd=50d938;offset=0;cdOffset=0;validated-hierarchy; map:49847
DATA_CHS_1_1_COMPGEN(0x0090d948, "const t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_basic_dialog@@PAVt_button@@H@@;vft=4e3e54;col=50d9d8;td=5acbe8;chd=50da20;offset=8;cdOffset=0;validated-hierarchy; map:49848
DATA_CHS_1_1_COMPGEN(0x0090d9d8, "const t_bound_handler_2<t_basic_dialog, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_basic_dialog@@PAVt_button@@H@@;bcd=50d9f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49849
DATA_CHS_1_1_COMPGEN(0x0090d9f0, "t_bound_handler_2<t_basic_dialog, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_basic_dialog@@PAVt_button@@H@@;vft=4e3e54;col=50d9d8;td=5acbe8;chd=50da20;offset=8;cdOffset=0;validated-hierarchy; map:49850
DATA_CHS_1_1_COMPGEN(0x0090da08, "t_bound_handler_2<t_basic_dialog, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_basic_dialog@@PAVt_button@@H@@;vft=4e3e54;col=50d9d8;td=5acbe8;chd=50da20;offset=8;cdOffset=0;validated-hierarchy; map:49851
DATA_CHS_1_1_COMPGEN(0x0090da20, "t_bound_handler_2<t_basic_dialog, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49852
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_basic_dialog, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49853
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// name:A; map symbol; map:49854
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49855
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_dialog_box_bitmaps>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3da4;col=50d830;td=5ac948;chd=50d8b8;offset=16;cdOffset=0;validated-hierarchy; map:49856
DATA_CHS_1_1_COMPGEN(0x0090d830, "const t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_dialog_box_bitmaps@@@@;bcd=50d848;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49857
DATA_CHS_1_1_COMPGEN(0x0090d848, "t_abstract_cache_data<t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_dialog_box_bitmaps@@@@;bcd=50d860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49858
DATA_CHS_1_1_COMPGEN(0x0090d860, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;bcd=50d878;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49859
DATA_CHS_1_1_COMPGEN(0x0090d878, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3da4;col=50d830;td=5ac948;chd=50d8b8;offset=16;cdOffset=0;validated-hierarchy; map:49860
DATA_CHS_1_1_COMPGEN(0x0090d890, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;vft=4e3da4;col=50d830;td=5ac948;chd=50d8b8;offset=16;cdOffset=0;validated-hierarchy; map:49861
DATA_CHS_1_1_COMPGEN(0x0090d8b8, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49862
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_dialog_box_bitmaps>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e80;col=50da48;td=5ac900;chd=50da88;offset=16;cdOffset=0;validated-hierarchy; map:49863
DATA_CHS_1_1_COMPGEN(0x0090da48, "const t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e80;col=50da48;td=5ac900;chd=50da88;offset=16;cdOffset=0;validated-hierarchy; map:49864
DATA_CHS_1_1_COMPGEN(0x0090da60, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e80;col=50da48;td=5ac900;chd=50da88;offset=16;cdOffset=0;validated-hierarchy; map:49865
DATA_CHS_1_1_COMPGEN(0x0090da88, "t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49866
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_dialog_box_bitmaps>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_dialog_box_bitmaps>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e68;col=50dad8;td=5ac8c0;chd=50dac8;offset=0;cdOffset=0;validated-hierarchy; map:49867
DATA_CHS_1_1_COMPGEN(0x0090dab0, "t_abstract_cache_data<t_dialog_box_bitmaps>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e68;col=50dad8;td=5ac8c0;chd=50dac8;offset=0;cdOffset=0;validated-hierarchy; map:49868
DATA_CHS_1_1_COMPGEN(0x0090dac8, "t_abstract_cache_data<t_dialog_box_bitmaps>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_dialog_box_bitmaps@@@@;vft=4e3e68;col=50dad8;td=5ac8c0;chd=50dac8;offset=0;cdOffset=0;validated-hierarchy; map:49869
DATA_CHS_1_1_COMPGEN(0x0090dad8, "const t_abstract_cache_data<t_dialog_box_bitmaps>::`RTTI Complete Object Locator'")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_dialog_box_bitmaps@@@@;td=5ac9a0;validated-header; map:57959
DATA_CHS_1_1_COMPGEN(0x009ac9a0, "t_abstract_cache<t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_dialog_box_bitmaps@@@@;td=5ac9e0;validated-header; map:57960
DATA_CHS_1_1_COMPGEN(0x009ac9e0, "t_resource_cache<t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;td=5aca20;validated-header; map:57961
DATA_CHS_1_1_COMPGEN(0x009aca20, "t_conversion_cache<t_bitmap_group_24, t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_box_cache@@;td=5ac898;validated-header; map:57962
DATA_CHS_1_1_COMPGEN(0x009ac898, "t_dialog_box_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_basic_dialog@@PAVt_button@@H@@;td=5acbe8;validated-header; map:57963
DATA_CHS_1_1_COMPGEN(0x009acbe8, "t_bound_handler_2<t_basic_dialog, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_dialog_box_bitmaps@@@@;td=5ac8c0;validated-header; map:57964
DATA_CHS_1_1_COMPGEN(0x009ac8c0, "t_abstract_cache_data<t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_dialog_box_bitmaps@@@@;td=5ac900;validated-header; map:57965
DATA_CHS_1_1_COMPGEN(0x009ac900, "t_abstract_resource_cache_data<t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache_data@Vt_bitmap_group_24@@Vt_dialog_box_bitmaps@@@@;td=5ac948;validated-header; map:57966
DATA_CHS_1_1_COMPGEN(0x009ac948, "t_conversion_cache_data<t_bitmap_group_24, t_dialog_box_bitmaps> `RTTI Type Descriptor'")

// === .bss (9 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60067
DATA_CHS_1_1(0x009ed670)
t_bitmap_group_cache const k_frame_52; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60068
DATA_CHS_1_1(0x009ed678)
t_bitmap_group_cache const k_spell_frames; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60069
DATA_CHS_1_1(0x009ed680)
t_external_string const k_text_hit_points; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60070
DATA_CHS_1_1(0x009ed6a0)
t_external_string const k_text_spell_points; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60071
DATA_CHS_1_1(0x009ed6d8)
t_external_string k_text_experience; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60072
DATA_CHS_1_1(0x009ed720)
t_external_string const k_text_damage; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60073
DATA_CHS_1_1(0x009ed738)
t_bitmap_group_cache k_stat_icons_82; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60074
DATA_CHS_1_1(0x009ed750)
t_bitmap_group_cache k_stat_icons_44; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60075
DATA_CHS_1_1(0x009ed758)
t_external_string const k_text_speed; // Initial value unavailable.
