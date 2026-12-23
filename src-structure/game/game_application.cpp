// game_application.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/32 (A:19 B:3 C:2); unaccounted 8; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65404; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ba4c0, 0x16, STATIC_INIT_DISPATCH, "game_application#1")

// name:C; dyninit; see ledger; map:65405
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "game_application#1")

// name:C; dyninit; see ledger; map:65406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "game_application#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65407; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ba4e0, 0xa, STATIC_DTOR, "game_application#1")

// confidence:A; read; builds the empty argument map at +4, stores vftable t_game_application and the singleton 0xa05130; called by t_windows_game::t_windows_game; map:26431
VA_CHS_1_1(0x006ba4f0, 0xb5)
t_game_application::t_game_application()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_game_application, clears the singleton 0xa05130 and destroys the string map at +4; map:26432
VA_CHS_1_1(0x006ba5d0, 0x100)
t_game_application::~t_game_application()
{
    // Body unavailable.
}

// confidence:A; read; returns the singleton pointer 0xa05130 that the constructor sets; map:26433
VA_CHS_1_1(0x006ba6d0, 0x6)
t_game_application const& t_game_application::get()
{
    // Body unavailable.
}

// confidence:A; read; no arguments: gets the mouse screen position, get_mouse_window for it and calls update_cursor(window, point); map:26434
VA_CHS_1_1(0x006ba6e0, 0x2a)
void t_game_application::update_cursor()
{
    // Body unavailable.
}

// confidence:A; read; returns the byte 0x9be730 that set_cursor_visible writes; t_window::mouse_move and run_modal test it; map:26435
VA_CHS_1_1(0x006ba710, 0x6)
bool t_game_application::is_cursor_visible()
{
    // Body unavailable.
}

// confidence:A; read; compares CL with the byte 0x9be730, stores it and calls set_visible on the cursor window 0xa05128; map:26436
VA_CHS_1_1(0x006ba720, 0x20)
void t_game_application::set_cursor_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes get_cursor(true) of the window under the point, replaces the cursor window 0xa05128 and moves it to the point minus its hot spot; ret 0; map:26437
VA_CHS_1_1(0x006ba740, 0x1ba)
void t_game_application::update_cursor(t_window* arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; keeps the last window under the mouse in a static counted pointer, calls its mouse_leaving (slot 13) when the window changes, then update_cursor and mouse_move (slot 14); map:26438
VA_CHS_1_1(0x006ba900, 0x13f)
void t_game_application::mouse_move(t_window* arg_0, t_mouse_event& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:65408; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006baa40, 0xa)
// t_game_application::mouse_move$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; calls t_window::close_help_balloon and stores get_time in the balloon timer 0xa05134; map:26439
VA_CHS_1_1(0x006baa50, 0x10)
void t_game_application::close_help_balloon()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_game_application: opens a help balloon at the mouse when 0x3e8 ms have passed since 0xa05134, returns the time left; map:26440
VA_CHS_1_1(0x006baa60, 0x4c)
unsigned long t_game_application::idle()
{
    // Body unavailable.
}

// name:A; map symbol; map:26441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_game_application::menu_click(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_game_application::initialize()
{
    // Body unavailable.
}

// confidence:A; read; slot 3: sets the balloon timer, calls initialize (slot 4) and loops on process_message forever; map:26443
VA_CHS_1_1(0x006baab0, 0x1b)
int t_game_application::run()
{
    // Body unavailable.
}

// confidence:A; read; clears the music cache, stops the sounds, closes main and cursor windows, close_system, then the C exit; map:26444
VA_CHS_1_1(0x006baad0, 0x60)
void t_game_application::exit(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; parses name=value pairs separated by spaces and tabs from a string and inserts them into the string map at +4; called by WinMain; map:26445
VA_CHS_1_1(0x006bab30, 0x2c7)
void t_game_application::create_arguments_map(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65409; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006baf80, 0x20, STATIC_INIT_DISPATCH, game_application)

// name:A; map symbol; map:26446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_game_application)

// confidence:B; anchor; virtual; map:26447
VA_CHS_1_1_COMPGEN(0x006ba5b0, 0x1e, VECTOR_DELETING_DTOR, t_game_application)

// name:A; map symbol; map:26448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_window::to_parent(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_mouse_window::get_hot_spot() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mouse_window>& t_counted_ptr<t_mouse_window>::operator=(
    t_counted_ptr<t_mouse_window> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44547
DATA_CHS_1_1_COMPGEN(0x008ee8ac, "const t_game_application::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_game_application@@;bcd=51b758;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52629
DATA_CHS_1_1_COMPGEN(0x0091b758, "t_game_application::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_game_application@@;vft=4ee8ac;col=51b788;td=5be738;chd=51b778;offset=0;cdOffset=0;validated-hierarchy; map:52630
DATA_CHS_1_1_COMPGEN(0x0091b770, "t_game_application::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_game_application@@;vft=4ee8ac;col=51b788;td=5be738;chd=51b778;offset=0;cdOffset=0;validated-hierarchy; map:52631
DATA_CHS_1_1_COMPGEN(0x0091b778, "t_game_application::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_game_application@@;vft=4ee8ac;col=51b788;td=5be738;chd=51b778;offset=0;cdOffset=0;validated-hierarchy; map:52632
DATA_CHS_1_1_COMPGEN(0x0091b788, "const t_game_application::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_game_application@@;td=5be738;validated-header; map:58644
DATA_CHS_1_1_COMPGEN(0x009be738, "t_game_application `RTTI Type Descriptor'")
