// new_map_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\new_map_dialog.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 196/332 (A:143 B:22 C:31); unaccounted 136; skipped std 129.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (226 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64085; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007395b0, 0x15, STATIC_INIT_DISPATCH, "new_map_dialog#1")

// name:C; dyninit; see ledger; map:64086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "new_map_dialog#1")

// confidence:C; dyninit-init; owner-conf-C; map:64087; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007395d0, 0x11, STATIC_INIT_DISPATCH, k_new_map_bitmaps)

// confidence:C; dyninit-ctor; owner-conf-C; map:64088; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007395f0, 0xd8, STATIC_CTOR, k_new_map_bitmaps)

// name:C; dyninit; see ledger; map:64089
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_new_map_bitmaps)

// confidence:C; dyninit-dtor; owner-conf-C; map:64090; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007396d0, 0xa, STATIC_DTOR, k_new_map_bitmaps)

// confidence:B; dyninit-init; owner-conf-B; map:64091; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007396e0, 0x11, STATIC_INIT_DISPATCH, g_difficulty_icons)

// confidence:B; dyninit-ctor; owner-conf-B; map:64092; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00739700, 0xd8, STATIC_CTOR, g_difficulty_icons)

// name:A; dyninit; see ledger; map:64093
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_difficulty_icons)

// confidence:B; dyninit-dtor; owner-conf-B; map:64094; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007397e0, 0xa, STATIC_DTOR, g_difficulty_icons)

namespace {

// name:A; map symbol; map:30507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header* t_subfolder_info::get_file_header_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:30508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header const* t_subfolder_info::get_file_header_ptr() const
{
    // Body unavailable.
}

// confidence:A; read; returns this+8, the string: slots 1, 4, 5, 6 and 8 of t_subfolder_info (description, file name, loss, name, victory), slot 4 of t_campaign_file_info and get_name of the campaign header; shares its body with map 30510,30511,30513,30514,30518,18728; map:30509
VA_CHS_1_1(0x007397f0, 0x4)
std::string const& t_subfolder_info::get_file_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_subfolder_info::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_subfolder_info::get_description() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_subfolder_info::get_number_of_maps() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_subfolder_info::get_victory_condition() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_subfolder_info::get_loss_condition() const
{
    // Body unavailable.
}

// confidence:A; read; t_new_map_file_info base, copies the string to +8, stores the counted header at +0x18 and vftable t_campaign_file_info; map:30515
VA_CHS_1_1(0x00739800, 0x98)
t_campaign_file_info::t_campaign_file_info(
    std::string const& arg_0,
    t_counted_ptr<t_campaign_file_header> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the header pointer +0x18: slots 2 and 3 of t_campaign_file_info, the const and plain get_file_header_ptr between get_description and get_file_name; shares its body with map 30517; map:30516
VA_CHS_1_1(0x00739950, 0x4)
t_campaign_file_header* t_campaign_file_info::get_file_header_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:30517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header const* t_campaign_file_info::get_file_header_ptr() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_campaign_file_info::get_file_name() const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_campaign_file_info, tail call of slot 7 of the header, which is its get_name (3397f0 in the campaign header vftable); map:30519
VA_CHS_1_1(0x00739960, 0x8)
std::string const& t_campaign_file_info::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_campaign_file_info, the first name in alphabetical order: returns the string at +0x10 of get_map_header(0); map:30520
VA_CHS_1_1(0x00739970, 0xe)
std::string const& t_campaign_file_info::get_description() const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_campaign_file_info, tail call of slot 3 of the header, get_map_count; map:30521
VA_CHS_1_1(0x00739980, 0x8)
int t_campaign_file_info::get_number_of_maps() const
{
    // Body unavailable.
}

// confidence:A; read; slot 8, the last of t_campaign_file_info: returns the string at +0x40 of get_map_header(0); map:30522
VA_CHS_1_1(0x00739990, 0xe)
std::string const& t_campaign_file_info::get_victory_condition() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_campaign_file_info, between get_file_name and get_name: returns the string at +0x50 of get_map_header(0); map:30523
VA_CHS_1_1(0x007399a0, 0xe)
std::string const& t_campaign_file_info::get_loss_condition() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header const& get_map_header(t_new_map_file_info const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the selected file of the map dialog, runs t_multi_scenario_dialog or t_new_map_options_dialog by header slot 8 and returns read_game_file with the chosen settings; map:30525
VA_CHS_1_1(0x007399b0, 0x449)
t_counted_ptr<t_adventure_map> do_adventure_map_dialogs(t_new_map_dialog* const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64095; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00739e70, 0x11, STATIC_INIT_DISPATCH, "new_map_dialog#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:64096; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00739e90, 0xd2, STATIC_CTOR, "new_map_dialog#4")

// name:C; dyninit; see ledger; map:64097
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "new_map_dialog#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:64098; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00739f70, 0xa, STATIC_DTOR, "new_map_dialog#4")

// confidence:A; read; eight ints: resizes the title at +0 and centres the four icons and the text of the line in their columns, hiding those with a negative position; map:30526
VA_CHS_1_1(0x00739f80, 0x2f3)
void t_new_map_line::set_columns(
    int arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    int arg_4,
    int arg_5,
    int arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// name:A; map symbol; map:64099
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void move_column(t_window* arg_0, int arg_1, int arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; stores dialog and the two handlers at +0x40 and +0x44, creates the toggle button with click and double click handlers and fills both t_new_map_line parts; map:30527
VA_CHS_1_1(0x0073a280, 0x1095)
void t_new_map_item::init(
    t_screen_point arg_0,
    t_window* arg_1,
    t_button_group& arg_2,
    t_screen_rect arg_3,
    int arg_4,
    int arg_5,
    t_handler_1<int> arg_6,
    t_handler_1<int> arg_7,
    int arg_8
)
{
    // Body unavailable.
}

// confidence:A; read; when the button is pressed (+0x134) calls the handler at +0x40 with the item index; init sets it as the click handler of the toggle button; map:30528
VA_CHS_1_1(0x0073b320, 0x26)
void t_new_map_item::clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; when the button is pressed (+0x134) calls the handler at +0x44 with the item index; init passes it to set_double_click_handler; map:30529
VA_CHS_1_1(0x0073b350, 0x26)
void t_new_map_item::double_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ten ints made relative to the button: calls t_new_map_line::set_columns for +0xc and +0x24 and places the difficulty icon at +0x48; map:30530
VA_CHS_1_1(0x0073b380, 0x16d)
void t_new_map_item::set_columns(
    int arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    int arg_4,
    int arg_5,
    int arg_6,
    int arg_7,
    int arg_8,
    int arg_9
)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:64100; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073b4f0, 0x11, STATIC_INIT_DISPATCH, k_text_parent_folder)

// confidence:B; dyninit-ctor; owner-conf-B; map:64101; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073b510, 0xd2, STATIC_CTOR, k_text_parent_folder)

// name:A; dyninit; see ledger; map:64102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_parent_folder)

// confidence:B; dyninit-dtor; owner-conf-B; map:64103; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073b5f0, 0xa, STATIC_DTOR, k_text_parent_folder)

// confidence:A; read; fills the item's text windows from the file info: folder name in brackets when there is no header, else name, counts and icons of the map header; map:30531
VA_CHS_1_1(0x0073b600, 0x858)
void t_new_map_item::set(t_new_map_file_info const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_new_map_item::set_highlighted(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_new_map_item::set_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64104; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073be60, 0x11, STATIC_INIT_DISPATCH, k_text_cancel)

// confidence:C; dyninit-ctor; owner-conf-C; map:64105; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073be80, 0xd2, STATIC_CTOR, k_text_cancel)

// name:C; dyninit; see ledger; map:64106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_cancel)

// confidence:C; dyninit-dtor; owner-conf-C; map:64107; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073bf60, 0xa, STATIC_DTOR, k_text_cancel)

// confidence:B; dyninit-init; owner-conf-B; map:64108; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073bf70, 0x11, STATIC_INIT_DISPATCH, k_text_next)

// confidence:B; dyninit-ctor; owner-conf-B; map:64109; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073bf90, 0xd2, STATIC_CTOR, k_text_next)

// name:A; dyninit; see ledger; map:64110
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_next)

// confidence:B; dyninit-dtor; owner-conf-B; map:64111; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c070, 0xa, STATIC_DTOR, k_text_next)

// confidence:C; dyninit-init; owner-conf-C; map:64112; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c080, 0x11, STATIC_INIT_DISPATCH, k_text_play_this_map)

// confidence:C; dyninit-ctor; owner-conf-C; map:64113; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c0a0, 0xd2, STATIC_CTOR, k_text_play_this_map)

// name:C; dyninit; see ledger; map:64114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_play_this_map)

// confidence:C; dyninit-dtor; owner-conf-C; map:64115; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c180, 0xa, STATIC_DTOR, k_text_play_this_map)

// confidence:C; dyninit-init; owner-conf-C; map:64116; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c190, 0x11, STATIC_INIT_DISPATCH, "new_map_dialog#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:64117; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c1b0, 0xd2, STATIC_CTOR, "new_map_dialog#9")

// name:C; dyninit; see ledger; map:64118
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "new_map_dialog#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:64119; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c290, 0xa, STATIC_DTOR, "new_map_dialog#9")

// confidence:C; dyninit-init; owner-conf-C; map:64120; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c2a0, 0x11, STATIC_INIT_DISPATCH, k_text_cancel_help)

// confidence:C; dyninit-ctor; owner-conf-C; map:64121; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c2c0, 0xd2, STATIC_CTOR, k_text_cancel_help)

// name:C; dyninit; see ledger; map:64122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_cancel_help)

// confidence:C; dyninit-dtor; owner-conf-C; map:64123; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073c3a0, 0xa, STATIC_DTOR, k_text_cancel_help)

// confidence:A; read; t_window base, stores vftable t_new_map_dialog, loads "file_open" layers, creates the buttons, calls create_controls and init; map:30534
VA_CHS_1_1(0x0073c3b0, 0x895)
t_new_map_dialog::t_new_map_dialog(t_window* arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_new_map_dialog::get_difficulty_icon(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden point result: finds the layer named by the string in the bitmap group +0xd0 and returns its corner minus the corner of the window at +0xd4; map:30536
VA_CHS_1_1(0x0073cf80, 0x12e)
t_screen_point t_new_map_dialog::find_location(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; string, point, sort order and parent: creates a t_toggle_button, sets its layers and binds sort_maps (3405b0) with the sort order as second argument; map:30537
VA_CHS_1_1(0x0073d0b0, 0x1ad)
t_toggle_button* t_new_map_dialog::create_toggle_button(
    std::string const& arg_0,
    t_screen_point arg_1,
    t_new_map_dialog::t_sort_order arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64124; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d260, 0x15, STATIC_INIT_DISPATCH, "new_map_dialog#11")

// name:C; dyninit; see ledger; map:64125
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "new_map_dialog#11")

// confidence:C; dyninit-init; owner-conf-C; map:64126; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d280, 0xe, STATIC_INIT_DISPATCH, "new_map_dialog#12")

// name:C; dyninit; see ledger; map:64127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "new_map_dialog#12")

// confidence:C; dyninit-init; owner-conf-C; map:64128; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d290, 0x11, STATIC_INIT_DISPATCH, "new_map_dialog#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:64129; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d2b0, 0xd2, STATIC_CTOR, "new_map_dialog#13")

// name:C; dyninit; see ledger; map:64130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "new_map_dialog#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:64131; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d390, 0xa, STATIC_DTOR, "new_map_dialog#13")

// confidence:C; dyninit-init; owner-conf-C; map:64132; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d3a0, 0x11, STATIC_INIT_DISPATCH, "new_map_dialog#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:64133; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d3c0, 0xd2, STATIC_CTOR, "new_map_dialog#14")

// name:C; dyninit; see ledger; map:64134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "new_map_dialog#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:64135; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0073d4a0, 0xa, STATIC_DTOR, "new_map_dialog#14")

// confidence:A; read; called by the constructor: builds "choose_file_grid", the sort toggle buttons, the item vector, the scrollbar and the details button, then reads the directory; map:30538
VA_CHS_1_1(0x0073d4b0, 0x17c4)
void t_new_map_dialog::create_controls()
{
    // Body unavailable.
}

// confidence:A; read; changes the directory (throws t_directory_changer failure), stores it at +0x110, lists files into t_campaign_file_info and folders into t_subfolder_info, sorts and selects; map:30539
VA_CHS_1_1(0x0073ef40, 0x67e)
void t_new_map_dialog::read_directory(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; lays out the columns whose show flags +0x178 to +0x17f are set, moves the header buttons and calls set_columns of every item; map:30540
VA_CHS_1_1(0x0073f7a0, 0x594)
void t_new_map_dialog::set_columns()
{
    // Body unavailable.
}

// confidence:A; read; stores the first line at +0x1a8, calls t_new_map_item::set for the visible files and hides the remaining items; map:30541
VA_CHS_1_1(0x0073fd40, 0x1bc)
void t_new_map_dialog::set_top_line(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ignores the scrollbar and passes the position to set_top_line; create_controls binds it to the scrollbar; map:30542
VA_CHS_1_1(0x0073ff00, 0xd)
void t_new_map_dialog::file_scroll(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the selected index +0x174 to top line plus row and enables or disables the next button; called by file_clicked; map:30543
VA_CHS_1_1(0x0073ff10, 0xce)
void t_new_map_dialog::set_highlight(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; create_controls binds it as the single click handler of the items: calls set_highlight(row) and shows the map description of the file; map:30544
VA_CHS_1_1(0x0073ffe0, 0x1b1)
void t_new_map_dialog::file_clicked(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; create_controls binds it as the double click handler: opens a folder with read_directory, else runs do_adventure_map_dialogs and closes the dialog; map:30545
VA_CHS_1_1(0x007401a0, 0x1ba)
void t_new_map_dialog::file_double_clicked(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; button handler: hides the dialog, runs do_adventure_map_dialogs, stores the map at +0xc4 and closes with result 1, or shows the dialog again; map:30546
VA_CHS_1_1(0x00740360, 0xd5)
void t_new_map_dialog::begin(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the result +0xc to 0 and closes; the t_new_map_dialog constructor binds it next to begin, the other dialogs' cancel and close handlers are merged here; shares its body with map 25048,25286,25480,24812; map:30547
VA_CHS_1_1(0x00740440, 0x11)
void t_new_map_dialog::cancel(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; runs a t_new_game_details_dialog with the six column flags, copies the flags back when accepted and calls set_columns; map:30548
VA_CHS_1_1(0x00740460, 0x149)
void t_new_map_dialog::scenario_details(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switches on the sort order argument over nine sorts of the file vector, then finds the selected file again and calls set_top_line; map:30549
VA_CHS_1_1(0x007405b0, 0x2b8)
void t_new_map_dialog::sort_maps(t_button* arg_0, t_new_map_dialog::t_sort_order arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64136; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00743520, 0x20)
// new_map_dialog$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64138; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00744a90, 0x5c)
// new_map_dialog$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// new_map_dialog$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// new_map_dialog$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// new_map_dialog$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; zeroes the reference count at +4 and stores vftable t_new_map_file_info; read_directory calls it for the base of a t_subfolder_info; map:30550
VA_CHS_1_1(0x0073f740, 0x10)
t_new_map_file_info::t_new_map_file_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:30551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_file_info::~t_new_map_file_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:30552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_new_map_file_info)

// name:A; map symbol; map:30553
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_new_map_file_info)

// name:A; map symbol; map:30554
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_campaign_file_info)

// confidence:B; anchor; virtual; map:30555
VA_CHS_1_1_COMPGEN(0x007398a0, 0x1e, VECTOR_DELETING_DTOR, t_campaign_file_info)

namespace {

// confidence:A; read; called by the deleting destructor 3398a0 of t_campaign_file_info: releases the header at +0x18 and the string at +8; map:30556
VA_CHS_1_1(0x007398c0, 0x8a)
t_campaign_file_info::~t_campaign_file_info()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:30557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header& t_new_map_dialog::get_file_header()
{
    // Body unavailable.
}

// confidence:A; read; hidden string result: the directory string at +0x110 plus get_file_name (slot 4) of the selected entry +0x174; map:30558
VA_CHS_1_1(0x00739e00, 0x3c)
std::string t_new_map_dialog::get_file_name()
{
    // Body unavailable.
}

// name:A; map symbol; map:30559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_map_options_dialog::get_guards_move() const
{
    // Body unavailable.
}

// confidence:A; read; returns +0x104 of the t_new_map_options_dialog; do_adventure_map_dialogs passes it as the t_difficulty argument of read_game_file; map:30560
VA_CHS_1_1(0x00739e50, 0x7)
t_difficulty t_new_map_options_dialog::get_player_difficulty() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address +0x140 in the t_new_map_options_dialog; passed as the t_player_setup pointer of read_game_file; map:30561
VA_CHS_1_1(0x00739e60, 0x7)
t_player_setup* t_new_map_options_dialog::get_player_setup()
{
    // Body unavailable.
}

// name:A; map symbol; map:30562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_map_file_info::is_folder() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_map_dialog::showing_difficulty()
{
    // Body unavailable.
}

// name:A; map symbol; map:30564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_new_map_dialog)

// confidence:B; anchor; virtual; map:30565
VA_CHS_1_1_COMPGEN(0x0073cc50, 0x1e, VECTOR_DELETING_DTOR, t_new_map_dialog)

// confidence:A; read; called by the deleting destructor 33cc50: destroys the item vector at +0x14c, the file vector at +0x120 and the remaining windows down to ~t_window; map:30566
VA_CHS_1_1(0x0073cc70, 0x310)
t_new_map_dialog::~t_new_map_dialog()
{
    // Body unavailable.
}

// name:A; map symbol; map:30567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_item::t_new_map_item(t_new_map_dialog* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes six pointers; create_controls calls it twice for the two 0x18 byte lines of a t_new_map_item; map:30568
VA_CHS_1_1(0x0073ec80, 0x16)
t_new_map_line::t_new_map_line()
{
    // Body unavailable.
}

// confidence:A; read; releases six counted pointers +0x14 down to +0, the members of t_new_map_line; ~t_new_map_item unwinds it at +0xc and +0x24; map:30569
VA_CHS_1_1(0x0073eca0, 0xd4)
t_new_map_line::~t_new_map_line()
{
    // Body unavailable.
}

// confidence:A; read; releases +0x48 to +0x3c, two six pointer lines at +0x24 and +0xc and the pointers at +8 and +4; called for every 0x50 byte item; map:30570
VA_CHS_1_1(0x0073ed80, 0x1b9)
t_new_map_item::~t_new_map_item()
{
    // Body unavailable.
}

// name:A; map symbol; map:30571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_directory_changer::t_directory_changer(char const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_constructor_failure<t_directory_changer, std::runtime_error>::~t_constructor_failure<t_directory_changer, std::runtime_error>(

)
{
    // Body unavailable.
}

// confidence:A; read; copies exception and message string of the argument and stores vftable t_constructor_failure<t_directory_changer, runtime_error>: copy constructor used for the throw; map:30573
VA_CHS_1_1(0x0073f5c0, 0x15a)
t_constructor_failure<t_directory_changer, std::runtime_error>::t_constructor_failure<t_directory_changer, std::runtime_error>(
    t_constructor_failure<t_directory_changer, std::runtime_error> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_constructor_failure<t_directory_changer, std::runtime_error>")

// name:A; map symbol; map:30575
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_constructor_failure<t_directory_changer, std::runtime_error>")

namespace {

// name:A; map symbol; map:30576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_subfolder_info::t_subfolder_info(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:30577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_subfolder_info)

// confidence:A; read; slot 0 of t_subfolder_info and of the byte-identical t_file_name_body: calls 33f750, tests bit 0 and frees; shares its body with map 30577,18922,18921; map:30578
VA_CHS_1_1_COMPGEN(0x0073f720, 0x1e, VECTOR_DELETING_DTOR, t_subfolder_info)

namespace {

// confidence:A; read; called by the deleting destructor 33f720: releases the string at +8 and stores vftable t_counted_object; map:30579
VA_CHS_1_1(0x0073f750, 0x44)
t_subfolder_info::~t_subfolder_info()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:30580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_map_file_info>::~t_counted_ptr<t_new_map_file_info>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::size_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::difficulty_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::players_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::humans_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::allies_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_new_game_details_dialog::number_of_maps_checked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_game_details_dialog>::~t_counted_ptr<t_new_game_details_dialog>()
{
    // Body unavailable.
}

// confidence:A; read; runtime_error built from build_msg, then vftable t_constructor_failure<t_directory_changer, runtime_error>; thrown when chdir fails; map:30602
VA_CHS_1_1(0x007408d0, 0xad)
t_constructor_failure<t_directory_changer, std::runtime_error>::t_constructor_failure<t_directory_changer, std::runtime_error>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_map_file_info>::t_counted_ptr<t_new_map_file_info>(t_new_map_file_info* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_map_file_info>::t_counted_ptr<t_new_map_file_info>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_map_file_info>& t_counted_ptr<t_new_map_file_info>::operator=(
    t_counted_ptr<t_new_map_file_info> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_file_info* t_counted_ptr<t_new_map_file_info>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_file_info& t_counted_ptr<t_new_map_file_info>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; hidden result only: returns an empty string, which the default constructor 3408d0 passes to runtime_error; map:30634
VA_CHS_1_1(0x00740bf0, 0x1e)
std::string t_constructor_failure<t_directory_changer, std::runtime_error>::build_msg()
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates and stores the t_bound_handler_1<t_new_map_item, t_button *> vftables, the item and a 4 byte member pointer; map:30635
VA_CHS_1_1(0x00740c10, 0x57)
t_handler_1<t_button*> bound_handler(t_new_map_item& arg_0, void (t_new_map_item::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates and stores the t_bound_handler_1<t_new_map_dialog, t_button *> vftables, the dialog and an 8 byte member pointer; map:30636
VA_CHS_1_1(0x00740c70, 0x5e)
t_handler_1<t_button*> bound_handler(t_new_map_dialog& arg_0, void (t_new_map_dialog::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates and stores the t_bound_handler_2<t_new_map_dialog, t_button *, t_sort_order> vftables, the dialog and an 8 byte member pointer; map:30637
VA_CHS_1_1(0x00740cd0, 0x5e)
t_handler_2<t_button*, t_new_map_dialog::t_sort_order> bound_handler(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(t_button*, t_new_map_dialog::t_sort_order)
)
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates a t_add_2nd_handler_1<t_button *, t_sort_order>, stores the sort order from EDX and the handler, then releases the by-value handler; map:30638
VA_CHS_1_1(0x00740d30, 0xbb)
t_handler_1<t_button*> add_2nd_argument(
    t_handler_2<t_button*, t_new_map_dialog::t_sort_order> arg_0,
    t_new_map_dialog::t_sort_order arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_new_map_dialog::t_sort_order>::~t_handler_2<t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>::~t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>(

)
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates and stores the t_bound_handler_1<t_new_map_dialog, int> vftables, the dialog and an 8 byte member pointer; map:30641
VA_CHS_1_1(0x00740df0, 0x5e)
t_handler_1<int> bound_handler(t_new_map_dialog& arg_0, void (t_new_map_dialog::*)(int))
{
    // Body unavailable.
}

// confidence:A; read; factory with hidden result: allocates and stores the t_bound_handler_2<t_new_map_dialog, t_scrollbar *, int> vftables, the dialog and an 8 byte member pointer; map:30642
VA_CHS_1_1(0x00740e50, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_game_details_dialog>::t_counted_ptr<t_new_game_details_dialog>(
    t_new_game_details_dialog* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_game_details_dialog* t_counted_ptr<t_new_game_details_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30667
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_new_map_file_info>")

// name:A; map symbol; map:30668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_item& t_new_map_item::operator=(t_new_map_item const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_item::t_new_map_item(t_new_map_item const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_new_map_item 33ed80, tests bit 0 and frees; ~t_new_map_dialog calls it for the items; map:30670
VA_CHS_1_1_COMPGEN(0x00741390, 0x1e, SCALAR_DELETING_DTOR, t_new_map_item)

// name:A; map symbol; map:30671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_line& t_new_map_line::operator=(t_new_map_line const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_new_map_line::t_new_map_line(t_new_map_line const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<int>::t_handler_1<int>(t_handler_1<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_new_map_dialog::t_sort_order>::t_handler_2<t_button*, t_new_map_dialog::t_sort_order>(
    t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>* t_handler_2<t_button*, t_new_map_dialog::t_sort_order>::operator t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_item, t_button*>::t_bound_handler_1<t_new_map_item, t_button*>(
    t_new_map_item& arg_0,
    void (t_new_map_item::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_new_map_item, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_dialog, t_button*>::t_bound_handler_1<t_new_map_dialog, t_button*>(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_new_map_dialog, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(t_button*, t_new_map_dialog::t_sort_order)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::operator()(
    t_button* arg_0,
    t_new_map_dialog::t_sort_order arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>(
    t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>* arg_0,
    t_new_map_dialog::t_sort_order arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_dialog, int>::t_bound_handler_1<t_new_map_dialog, int>(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_new_map_dialog, int>::operator()(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>(
    t_new_map_dialog& arg_0,
    void (t_new_map_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of 83 t_bound_handler_2 vftables, two of t_new_map_dialog among them: calls the 8 byte member pointer at +8 on the object +4 with both arguments; shares its body with map 30681,9142,14146,14371,14373,14460,14562,14566,15872,17161,17171,18403,18407,18631,19240,23419,23839,23887,23918,23955,23957,24167,24250,24425,24431,24462,24539,24630,24632,24707,24771,24883,24887,24926,24967,24969,25071,25075,25120,25144,25175,25179,25223,25294,25296,25460,25462,25489,25721,27510,27512,27518,28070,28074,28076,28078,28361,30483,30855,31119,31123,32293,32385,32387,33052,33453,37045,37049,37427,38227,38231,38235,38313,38753,39442,39444,39488,39492,40013,40017,40021,40614; map:30687
VA_CHS_1_1(0x007413b0, 0x1a)
void t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30688
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_item, t_button*>")

// name:A; map symbol; map:30689
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_new_map_item, t_button*>")

// name:A; map symbol; map:30690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, t_button*>")

// name:A; map symbol; map:30691
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, t_button*>")

// name:A; map symbol; map:30692
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_new_map_dialog, t_button *, t_sort_order>: calls 341430, tests bit 0 and frees; shares its body with map 30692; map:30693
VA_CHS_1_1_COMPGEN(0x007413d0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30695
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1<t_button *, t_sort_order>: calls 341460, tests bit 0 and frees; shares its body with map 30695; map:30696
VA_CHS_1_1_COMPGEN(0x00741410, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30697
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, int>")

// name:A; map symbol; map:30698
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, int>")

// name:A; map symbol; map:30699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:30700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:30701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_item, t_button*>::~t_bound_handler_1<t_new_map_item, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_dialog, t_button*>::~t_bound_handler_1<t_new_map_dialog, t_button*>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor 3413d0: resets the t_abstract_function_2<void, t_button *, t_sort_order> and t_counted_object vftables; map:30703
VA_CHS_1_1(0x00741430, 0x21)
t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::~t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::~t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::~t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_button *, t_sort_order>: stores that vftable, tests bit 0 and frees; shares its body with map 30706; map:30707
VA_CHS_1_1_COMPGEN(0x007413f0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30708
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30709
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor 341410: releases the handler at +0x10 and resets the base vftables; map:30711
VA_CHS_1_1(0x00741460, 0x66)
t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::~t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_new_map_dialog, int>::~t_bound_handler_1<t_new_map_dialog, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::~t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:30714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_new_map_dialog::t_sort_order>::operator()(
    t_button* arg_0,
    t_new_map_dialog::t_sort_order arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_text_window>::t_counted_ptr<t_text_window>(t_counted_ptr<t_text_window> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_text_window>& t_counted_ptr<t_text_window>::operator=(
    t_counted_ptr<t_text_window> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; copies the pointer from the source counted pointer and increments its count, returns this: counted-pointer copy constructor, merged for all types; position in new_map_dialog.obj; shares its body with map 30715,30718,1185; map:30717
VA_CHS_1_1(0x007414d0, 0x14)
t_counted_ptr<t_handler_base_1<int>>::t_counted_ptr<t_handler_base_1<int>>(
    t_counted_ptr<t_handler_base_1<int>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_new_map_file_info>::t_counted_ptr<t_new_map_file_info>(
    t_counted_ptr<t_new_map_file_info> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_constructor_failure<t_directory_changer, std::runtime_error>::build_msg(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>::t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>(
    t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>* t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>::operator t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>& t_counted_ptr<t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>>::operator*(

) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares header field +0x38, then falls back to the name order; predicate of sort order 0 (the "allies" button passes 0); map:30736
VA_CHS_1_1(0x00741770, 0x150)
bool t_sort_allies::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares folder before file, then get_name and get_file_name without case; it is the predicate of sort order 4 and the tie break of all the others; map:30737
VA_CHS_1_1(0x00742600, 0x98)
bool t_sort_name::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header field +0x3c, then falls back to the name order; predicate of sort order 1 (the "difficulty" button passes 1); map:30741
VA_CHS_1_1(0x00741b10, 0x150)
bool t_sort_difficulty::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header field +0x34, then falls back to the name order; predicate of sort order 2 (the "humans" button passes 2); map:30745
VA_CHS_1_1(0x00741eb0, 0x150)
bool t_sort_humans::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header string +0x50, the loss condition, then falls back to the name order; predicate of sort order 3 in sort_maps; map:30749
VA_CHS_1_1(0x00742250, 0x157)
bool t_sort_loss::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header field +0x30, then falls back to the name order; predicate of sort order 5 (the "players" button passes 5); map:30756
VA_CHS_1_1(0x007428f0, 0x150)
bool t_sort_players::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header field +0x24, then falls back to the name order; predicate of sort order 6 (the "size" button passes 6); map:30760
VA_CHS_1_1(0x00742c90, 0x150)
bool t_sort_size::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares slot 7, get_number_of_maps, then falls back to the name order; predicate of sort order 7 in sort_maps; map:30764
VA_CHS_1_1(0x00743030, 0x13a)
bool t_sort_map_count::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; compares header string +0x40, the victory condition, then falls back to the name order; predicate of sort order 8 in sort_maps; map:30768
VA_CHS_1_1(0x007433c0, 0x157)
bool t_sort_victory::operator()(
    t_counted_ptr<t_new_map_file_info> const& arg_0,
    t_counted_ptr<t_new_map_file_info> const& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:30798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_item, t_button*>")

// name:A; map symbol; map:30799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, t_button*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 341410; map:30800
VA_CHS_1_1_COMPGEN(0x00747ec0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>")

// name:A; map symbol; map:30802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_new_map_dialog, int>")

// name:A; map symbol; map:30803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:30804
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>")

// === .rdata (20 symbols) ===

// confidence:A; rtti-name; map:44897
DATA_CHS_1_1_COMPGEN(0x008f31b4, "const t_campaign_file_info::`vftable'")

// confidence:A; rtti-name; map:44898
DATA_CHS_1_1_COMPGEN(0x008f31dc, "const t_new_map_file_info::`vftable'")

// confidence:A; rtti-name; map:44899
DATA_CHS_1_1_COMPGEN(0x008f3204, "const t_new_map_dialog::`vftable'")

// confidence:A; rtti-name; map:44900
DATA_CHS_1_1_COMPGEN(0x008f3298, "const t_constructor_failure<t_directory_changer, std::runtime_error>::`vftable'")

// confidence:A; rtti-name; map:44901
DATA_CHS_1_1_COMPGEN(0x008f3270, "const t_subfolder_info::`vftable'")

// confidence:A; rtti-name; map:44902
DATA_CHS_1_1_COMPGEN(0x008f32a8, "const t_bound_handler_1<t_new_map_item, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44903
DATA_CHS_1_1_COMPGEN(0x008f32b4, "const t_bound_handler_1<t_new_map_item, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44904
DATA_CHS_1_1_COMPGEN(0x008f32bc, "const t_bound_handler_1<t_new_map_dialog, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44905
DATA_CHS_1_1_COMPGEN(0x008f32c8, "const t_bound_handler_1<t_new_map_dialog, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44906
DATA_CHS_1_1_COMPGEN(0x008f32d0, "const t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>'}")

// confidence:B; rtti-order; map:44907
DATA_CHS_1_1_COMPGEN(0x008f32dc, "const t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44908
DATA_CHS_1_1_COMPGEN(0x008f32f0, "const t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44909
DATA_CHS_1_1_COMPGEN(0x008f32fc, "const t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44910
DATA_CHS_1_1_COMPGEN(0x008f3304, "const t_bound_handler_1<t_new_map_dialog, int>::`vftable'{for `t_abstract_function_1<void, int>'}")

// confidence:B; rtti-order; map:44911
DATA_CHS_1_1_COMPGEN(0x008f3310, "const t_bound_handler_1<t_new_map_dialog, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44912
DATA_CHS_1_1_COMPGEN(0x008f3318, "const t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44913
DATA_CHS_1_1_COMPGEN(0x008f3324, "const t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44914
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>'}")

// name:A; map symbol; map:44915
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44916
DATA_CHS_1_1_COMPGEN(0x008f32e4, "const t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`vftable'")

// === .rdata$r (60 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_new_map_file_info@@;bcd=520160;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53550
DATA_CHS_1_1_COMPGEN(0x00920160, "t_new_map_file_info::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_info@?%C:\work\game\new_map_dialog.cpp113572790@@;bcd=520110;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53551
DATA_CHS_1_1_COMPGEN(0x00920110, "t_campaign_file_info::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f31b4;col=520148;td=5c4ba0;chd=520138;offset=0;cdOffset=0;validated-hierarchy; map:53552
DATA_CHS_1_1_COMPGEN(0x00920128, "t_campaign_file_info::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f31b4;col=520148;td=5c4ba0;chd=520138;offset=0;cdOffset=0;validated-hierarchy; map:53553
DATA_CHS_1_1_COMPGEN(0x00920138, "t_campaign_file_info::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f31b4;col=520148;td=5c4ba0;chd=520138;offset=0;cdOffset=0;validated-hierarchy; map:53554
DATA_CHS_1_1_COMPGEN(0x00920148, "const t_campaign_file_info::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_new_map_file_info@@;vft=4f31dc;col=520198;td=5c4bf0;chd=520188;offset=0;cdOffset=0;validated-hierarchy; map:53555
DATA_CHS_1_1_COMPGEN(0x00920178, "t_new_map_file_info::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_new_map_file_info@@;vft=4f31dc;col=520198;td=5c4bf0;chd=520188;offset=0;cdOffset=0;validated-hierarchy; map:53556
DATA_CHS_1_1_COMPGEN(0x00920188, "t_new_map_file_info::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_new_map_file_info@@;vft=4f31dc;col=520198;td=5c4bf0;chd=520188;offset=0;cdOffset=0;validated-hierarchy; map:53557
DATA_CHS_1_1_COMPGEN(0x00920198, "const t_new_map_file_info::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_new_map_dialog@@;bcd=5201b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53558
DATA_CHS_1_1_COMPGEN(0x009201b0, "t_new_map_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_new_map_dialog@@;vft=4f3204;col=5201f0;td=5c4c50;chd=5201e0;offset=0;cdOffset=0;validated-hierarchy; map:53559
DATA_CHS_1_1_COMPGEN(0x009201c8, "t_new_map_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_new_map_dialog@@;vft=4f3204;col=5201f0;td=5c4c50;chd=5201e0;offset=0;cdOffset=0;validated-hierarchy; map:53560
DATA_CHS_1_1_COMPGEN(0x009201e0, "t_new_map_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_new_map_dialog@@;vft=4f3204;col=5201f0;td=5c4c50;chd=5201e0;offset=0;cdOffset=0;validated-hierarchy; map:53561
DATA_CHS_1_1_COMPGEN(0x009201f0, "const t_new_map_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@;bcd=520258;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53562
DATA_CHS_1_1_COMPGEN(0x00920258, "t_constructor_failure<t_directory_changer, std::runtime_error>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@;vft=4f3298;col=520290;td=5c4da0;chd=520280;offset=0;cdOffset=0;validated-hierarchy; map:53563
DATA_CHS_1_1_COMPGEN(0x00920270, "t_constructor_failure<t_directory_changer, std::runtime_error>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@;vft=4f3298;col=520290;td=5c4da0;chd=520280;offset=0;cdOffset=0;validated-hierarchy; map:53564
DATA_CHS_1_1_COMPGEN(0x00920280, "t_constructor_failure<t_directory_changer, std::runtime_error>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@;vft=4f3298;col=520290;td=5c4da0;chd=520280;offset=0;cdOffset=0;validated-hierarchy; map:53565
DATA_CHS_1_1_COMPGEN(0x00920290, "const t_constructor_failure<t_directory_changer, std::runtime_error>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_subfolder_info@?%C:\work\game\new_map_dialog.cpp113572790@@;bcd=520208;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53566
DATA_CHS_1_1_COMPGEN(0x00920208, "t_subfolder_info::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_subfolder_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f3270;col=520240;td=5c4d50;chd=520230;offset=0;cdOffset=0;validated-hierarchy; map:53567
DATA_CHS_1_1_COMPGEN(0x00920220, "t_subfolder_info::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_subfolder_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f3270;col=520240;td=5c4d50;chd=520230;offset=0;cdOffset=0;validated-hierarchy; map:53568
DATA_CHS_1_1_COMPGEN(0x00920230, "t_subfolder_info::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_subfolder_info@?%C:\work\game\new_map_dialog.cpp113572790@@;vft=4f3270;col=520240;td=5c4d50;chd=520230;offset=0;cdOffset=0;validated-hierarchy; map:53569
DATA_CHS_1_1_COMPGEN(0x00920240, "const t_subfolder_info::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_item@@PAVt_button@@@@;vft=4f32a8;col=5202a8;td=5c4e00;chd=5202f0;offset=8;cdOffset=0;validated-hierarchy; map:53570
DATA_CHS_1_1_COMPGEN(0x009202a8, "const t_bound_handler_1<t_new_map_item, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_new_map_item@@PAVt_button@@@@;bcd=5202c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53571
DATA_CHS_1_1_COMPGEN(0x009202c0, "t_bound_handler_1<t_new_map_item, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_item@@PAVt_button@@@@;vft=4f32a8;col=5202a8;td=5c4e00;chd=5202f0;offset=8;cdOffset=0;validated-hierarchy; map:53572
DATA_CHS_1_1_COMPGEN(0x009202d8, "t_bound_handler_1<t_new_map_item, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_item@@PAVt_button@@@@;vft=4f32a8;col=5202a8;td=5c4e00;chd=5202f0;offset=8;cdOffset=0;validated-hierarchy; map:53573
DATA_CHS_1_1_COMPGEN(0x009202f0, "t_bound_handler_1<t_new_map_item, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53574
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_new_map_item, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@PAVt_button@@@@;vft=4f32bc;col=520318;td=5c4e48;chd=520360;offset=8;cdOffset=0;validated-hierarchy; map:53575
DATA_CHS_1_1_COMPGEN(0x00920318, "const t_bound_handler_1<t_new_map_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@PAVt_button@@@@;bcd=520330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53576
DATA_CHS_1_1_COMPGEN(0x00920330, "t_bound_handler_1<t_new_map_dialog, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@PAVt_button@@@@;vft=4f32bc;col=520318;td=5c4e48;chd=520360;offset=8;cdOffset=0;validated-hierarchy; map:53577
DATA_CHS_1_1_COMPGEN(0x00920348, "t_bound_handler_1<t_new_map_dialog, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@PAVt_button@@@@;vft=4f32bc;col=520318;td=5c4e48;chd=520360;offset=8;cdOffset=0;validated-hierarchy; map:53578
DATA_CHS_1_1_COMPGEN(0x00920360, "t_bound_handler_1<t_new_map_dialog, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53579
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_new_map_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_button@@W4t_sort_order@1@@@;vft=4f32d0;col=5203d0;td=5c4f38;chd=520448;offset=8;cdOffset=0;validated-hierarchy; map:53580
DATA_CHS_1_1_COMPGEN(0x009203d0, "const t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;bcd=5203e8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53581
DATA_CHS_1_1_COMPGEN(0x009203e8, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;bcd=520400;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53582
DATA_CHS_1_1_COMPGEN(0x00920400, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_button@@W4t_sort_order@1@@@;bcd=520418;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53583
DATA_CHS_1_1_COMPGEN(0x00920418, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_button@@W4t_sort_order@1@@@;vft=4f32d0;col=5203d0;td=5c4f38;chd=520448;offset=8;cdOffset=0;validated-hierarchy; map:53584
DATA_CHS_1_1_COMPGEN(0x00920430, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_button@@W4t_sort_order@1@@@;vft=4f32d0;col=5203d0;td=5c4f38;chd=520448;offset=8;cdOffset=0;validated-hierarchy; map:53585
DATA_CHS_1_1_COMPGEN(0x00920448, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53586
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32f0;col=520470;td=5c4f90;chd=5204b8;offset=8;cdOffset=0;validated-hierarchy; map:53587
DATA_CHS_1_1_COMPGEN(0x00920470, "const t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;bcd=520488;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53588
DATA_CHS_1_1_COMPGEN(0x00920488, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32f0;col=520470;td=5c4f90;chd=5204b8;offset=8;cdOffset=0;validated-hierarchy; map:53589
DATA_CHS_1_1_COMPGEN(0x009204a0, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32f0;col=520470;td=5c4f90;chd=5204b8;offset=8;cdOffset=0;validated-hierarchy; map:53590
DATA_CHS_1_1_COMPGEN(0x009204b8, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53591
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@H@@;vft=4f3304;col=5204e0;td=5c4fe8;chd=520528;offset=8;cdOffset=0;validated-hierarchy; map:53592
DATA_CHS_1_1_COMPGEN(0x009204e0, "const t_bound_handler_1<t_new_map_dialog, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@H@@;bcd=5204f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53593
DATA_CHS_1_1_COMPGEN(0x009204f8, "t_bound_handler_1<t_new_map_dialog, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@H@@;vft=4f3304;col=5204e0;td=5c4fe8;chd=520528;offset=8;cdOffset=0;validated-hierarchy; map:53594
DATA_CHS_1_1_COMPGEN(0x00920510, "t_bound_handler_1<t_new_map_dialog, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@H@@;vft=4f3304;col=5204e0;td=5c4fe8;chd=520528;offset=8;cdOffset=0;validated-hierarchy; map:53595
DATA_CHS_1_1_COMPGEN(0x00920528, "t_bound_handler_1<t_new_map_dialog, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53596
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_new_map_dialog, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_scrollbar@@H@@;vft=4f3318;col=520550;td=5c5020;chd=520598;offset=8;cdOffset=0;validated-hierarchy; map:53597
DATA_CHS_1_1_COMPGEN(0x00920550, "const t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_scrollbar@@H@@;bcd=520568;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53598
DATA_CHS_1_1_COMPGEN(0x00920568, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_scrollbar@@H@@;vft=4f3318;col=520550;td=5c5020;chd=520598;offset=8;cdOffset=0;validated-hierarchy; map:53599
DATA_CHS_1_1_COMPGEN(0x00920580, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_scrollbar@@H@@;vft=4f3318;col=520550;td=5c5020;chd=520598;offset=8;cdOffset=0;validated-hierarchy; map:53600
DATA_CHS_1_1_COMPGEN(0x00920598, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53601
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53602
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>'}")

// name:A; map symbol; map:53603
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Array'")

// name:A; map symbol; map:53604
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53605
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;bcd=520388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53606
DATA_CHS_1_1_COMPGEN(0x00920388, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32e4;col=5203b8;td=5c4e90;chd=5203a8;offset=0;cdOffset=0;validated-hierarchy; map:53607
DATA_CHS_1_1_COMPGEN(0x009203a0, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32e4;col=5203b8;td=5c4e90;chd=5203a8;offset=0;cdOffset=0;validated-hierarchy; map:53608
DATA_CHS_1_1_COMPGEN(0x009203a8, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;vft=4f32e4;col=5203b8;td=5c4e90;chd=5203a8;offset=0;cdOffset=0;validated-hierarchy; map:53609
DATA_CHS_1_1_COMPGEN(0x009203b8, "const t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order>::`RTTI Complete Object Locator'")

// === .xdata$x (3 symbols) ===

// name:A; map symbol; map:57230
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@@8??0?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@QAE@ABV0@@Z28

// name:A; map symbol; map:57231
DATA_CHS_1_1(UNACCOUNTED)
// __CTA3?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@

// name:A; map symbol; map:57232
DATA_CHS_1_1(UNACCOUNTED)
// __TI3?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_new_map_file_info@@;td=5c4bf0;validated-header; map:58878
DATA_CHS_1_1_COMPGEN(0x009c4bf0, "t_new_map_file_info `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file_info@?%C:\work\game\new_map_dialog.cpp113572790@@;td=5c4ba0;validated-header; map:58879
DATA_CHS_1_1_COMPGEN(0x009c4ba0, "t_campaign_file_info `RTTI Type Descriptor'")

// name:A; map symbol; map:58880
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_folder_entries[ m_selected_ite...")

// name:A; map symbol; map:58881
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\new_map_dialog.h")

// confidence:A; rtti-type-name; type-name=.?AVt_new_map_dialog@@;td=5c4c50;validated-header; map:58882
DATA_CHS_1_1_COMPGEN(0x009c4c50, "t_new_map_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_constructor_failure@Vt_directory_changer@@Vruntime_error@std@@@@;td=5c4da0;validated-header; map:58883
DATA_CHS_1_1_COMPGEN(0x009c4da0, "t_constructor_failure<t_directory_changer, std::runtime_error> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_subfolder_info@?%C:\work\game\new_map_dialog.cpp113572790@@;td=5c4d50;validated-header; map:58884
DATA_CHS_1_1_COMPGEN(0x009c4d50, "t_subfolder_info `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_new_map_item@@PAVt_button@@@@;td=5c4e00;validated-header; map:58885
DATA_CHS_1_1_COMPGEN(0x009c4e00, "t_bound_handler_1<t_new_map_item, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@PAVt_button@@@@;td=5c4e48;validated-header; map:58886
DATA_CHS_1_1_COMPGEN(0x009c4e48, "t_bound_handler_1<t_new_map_dialog, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;td=5c4e90;validated-header; map:58887
DATA_CHS_1_1_COMPGEN(0x009c4e90, "t_abstract_function_2<void, t_button*, t_new_map_dialog::t_sort_order> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;td=5c4ee8;validated-header; map:58888
DATA_CHS_1_1_COMPGEN(0x009c4ee8, "t_handler_base_2<t_button*, t_new_map_dialog::t_sort_order> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_button@@W4t_sort_order@1@@@;td=5c4f38;validated-header; map:58889
DATA_CHS_1_1_COMPGEN(0x009c4f38, "t_bound_handler_2<t_new_map_dialog, t_button*, t_new_map_dialog::t_sort_order> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_sort_order@t_new_map_dialog@@@@;td=5c4f90;validated-header; map:58890
DATA_CHS_1_1_COMPGEN(0x009c4f90, "t_add_2nd_handler_1<t_button*, t_new_map_dialog::t_sort_order> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_new_map_dialog@@H@@;td=5c4fe8;validated-header; map:58891
DATA_CHS_1_1_COMPGEN(0x009c4fe8, "t_bound_handler_1<t_new_map_dialog, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_new_map_dialog@@PAVt_scrollbar@@H@@;td=5c5020;validated-header; map:58892
DATA_CHS_1_1_COMPGEN(0x009c5020, "t_bound_handler_2<t_new_map_dialog, t_scrollbar*, int> `RTTI Type Descriptor'")

// name:A; map symbol; map:58893
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_directory_changer `RTTI Type Descriptor'")

// === .bss (7 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60307
DATA_CHS_1_1(0x00a092d0)
t_external_string const k_text_parent_folder; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60308
DATA_CHS_1_1(0x00a09300)
t_external_string const k_text_play_this_map; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60309
DATA_CHS_1_1(0x00a09318)
t_external_string const k_text_cancel_help; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60310
DATA_CHS_1_1(0x00a09330)
t_external_string const k_text_cancel; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60311
DATA_CHS_1_1(0x00a09348)
t_bitmap_group_cache g_difficulty_icons; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60312
DATA_CHS_1_1(0x00a09350)
t_bitmap_group_cache const k_new_map_bitmaps; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60313
DATA_CHS_1_1(0x00a09358)
t_external_string const k_text_next; // Initial value unavailable.
