// windows_game.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\windows_game.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 90/160 (A:61 B:0 C:29); unaccounted 70; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (146 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61178; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008443b0, 0x16, STATIC_INIT_DISPATCH, "windows_game#1")

// name:C; dyninit; see ledger; map:61179
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#1")

// name:C; dyninit; see ledger; map:61180
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:61181; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008443d0, 0xa, STATIC_DTOR, "windows_game#1")

// confidence:C; dyninit-init; owner-conf-C; map:61182; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008443e0, 0x16, STATIC_INIT_DISPATCH, "windows_game#2")

// name:C; dyninit; see ledger; map:61183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#2")

// name:C; dyninit; see ledger; map:61184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:61185; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844400, 0xa, STATIC_DTOR, "windows_game#2")

// confidence:C; dyninit-init; owner-conf-C; map:61186; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844410, 0x16, STATIC_INIT_DISPATCH, "windows_game#3")

// name:C; dyninit; see ledger; map:61187
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#3")

// name:C; dyninit; see ledger; map:61188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:61189; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844430, 0x46, STATIC_DTOR, "windows_game#3")

// confidence:C; dyninit-init; owner-conf-C; map:61190; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844480, 0xd, STATIC_INIT_DISPATCH, "windows_game#4")

// name:C; dyninit; see ledger; map:61191
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#4")

// confidence:C; dyninit-init; owner-conf-C; map:61192; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844490, 0xd, STATIC_INIT_DISPATCH, "windows_game#5")

// name:C; dyninit; see ledger; map:61193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#5")

// confidence:C; dyninit-init; owner-conf-C; map:61194; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008444a0, 0xd, STATIC_INIT_DISPATCH, "windows_game#6")

// name:C; dyninit; see ledger; map:61195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#6")

// confidence:A; read; returns a1cc94, the HWND that close_game passes to DestroyWindow (the instance for LoadMenuA is a1cc90); the direct sound constructor uses it; shares its body with map 40684; map:40668
VA_CHS_1_1(0x008444b0, 0x6)
HWND__* t_operating_system_interface::get_game_windows_handle()
{
    // Body unavailable.
}

// name:A; map symbol; map:40669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HINSTANCE__* t_operating_system_interface::get_game_windows_instance()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61196; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008444c0, 0x16, STATIC_INIT_DISPATCH, "windows_game#7")

// name:C; dyninit; see ledger; map:61197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#7")

// name:C; dyninit; see ledger; map:61198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:61199; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008444e0, 0xa, STATIC_DTOR, "windows_game#7")

// confidence:C; dyninit-init; owner-conf-C; map:61200; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008444f0, 0x16, STATIC_INIT_DISPATCH, "windows_game#8")

// name:C; dyninit; see ledger; map:61201
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#8")

// name:C; dyninit; see ledger; map:61202
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:61203; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844510, 0xa, STATIC_DTOR, "windows_game#8")

// confidence:C; dyninit-init; owner-conf-C; map:61204; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844520, 0x16, STATIC_INIT_DISPATCH, "windows_game#9")

// name:C; dyninit; see ledger; map:61205
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#9")

// name:C; dyninit; see ledger; map:61206
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:61207; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844540, 0xa, STATIC_DTOR, "windows_game#9")

// confidence:C; dyninit-init; owner-conf-C; map:61208; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844550, 0x16, STATIC_INIT_DISPATCH, "windows_game#10")

// name:C; dyninit; see ledger; map:61209
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#10")

// name:C; dyninit; see ledger; map:61210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:61211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844570, 0xa, STATIC_DTOR, "windows_game#10")

// confidence:C; dyninit-init; owner-conf-C; map:61212; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844580, 0x16, STATIC_INIT_DISPATCH, "windows_game#11")

// name:C; dyninit; see ledger; map:61213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#11")

// name:C; dyninit; see ledger; map:61214
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:61215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008445a0, 0xa, STATIC_DTOR, "windows_game#11")

// confidence:C; dyninit-init; owner-conf-C; map:61216; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008445b0, 0x16, STATIC_INIT_DISPATCH, "windows_game#12")

// name:C; dyninit; see ledger; map:61217
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#12")

// name:C; dyninit; see ledger; map:61218
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:61219; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008445d0, 0xa, STATIC_DTOR, "windows_game#12")

// confidence:C; dyninit-init; owner-conf-C; map:61220; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008445e0, 0x16, STATIC_INIT_DISPATCH, "windows_game#13")

// name:C; dyninit; see ledger; map:61221
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#13")

// name:C; dyninit; see ledger; map:61222
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:61223; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844600, 0xa, STATIC_DTOR, "windows_game#13")

// confidence:C; dyninit-init; owner-conf-C; map:61224; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844610, 0x16, STATIC_INIT_DISPATCH, "windows_game#14")

// name:C; dyninit; see ledger; map:61225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#14")

// name:C; dyninit; see ledger; map:61226
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:61227; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844630, 0xa, STATIC_DTOR, "windows_game#14")

// confidence:A; read; assigns the handler to a1a130, which window_handler runs for message 0x201 (left button down); map:40670
VA_CHS_1_1(0x00844640, 0x77)
void set_left_button_down_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a13c, which window_handler runs for message 0x202 (left button up); map:40671
VA_CHS_1_1(0x008446c0, 0x77)
void set_left_button_up_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a12c, which window_handler runs for message 0x203 (left double click); map:40672
VA_CHS_1_1(0x00844740, 0x77)
void set_left_button_double_clicked_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a124, which window_handler runs for message 0x204 (right button down); map:40673
VA_CHS_1_1(0x008447c0, 0x77)
void set_right_button_down_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a134, which the message 0x205 function 446180 runs (right button up); map:40674
VA_CHS_1_1(0x00844840, 0x77)
void set_right_button_up_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a140, which window_handler runs for message 0x206 (right double click); map:40675
VA_CHS_1_1(0x008448c0, 0x77)
void set_right_button_double_clicked_handler(t_handler_2<t_mouse_event*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a128, which window_handler runs with the key code for message 0x100; t_override_input passes its key_event; map:40676
VA_CHS_1_1(0x00844940, 0x77)
void set_key_pressed_handler(t_handler_2<t_key_code*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the handler to a1a138, which window_handler runs with the character for message 0x102; t_override_input passes its char_event; map:40677
VA_CHS_1_1(0x008449c0, 0x77)
void set_char_pressed_handler(t_handler_2<char*, bool*> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns its three handler references to a1a130, a1a13c and a1a12c, the left button down, up and double click handlers; map:40678
VA_CHS_1_1(0x00844a40, 0x85)
void set_left_button_handlers(
    t_handler_2<t_mouse_event*, bool*> const& arg_0,
    t_handler_2<t_mouse_event*, bool*> const& arg_1,
    t_handler_2<t_mouse_event*, bool*> const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; assigns its three handler references to a1a124, a1a134 and a1a140, the right button down, up and double click handlers; map:40679
VA_CHS_1_1(0x00844ad0, 0x85)
void set_right_button_handlers(
    t_handler_2<t_mouse_event*, bool*> const& arg_0,
    t_handler_2<t_mouse_event*, bool*> const& arg_1,
    t_handler_2<t_mouse_event*, bool*> const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; copies the left button handlers a1a130, a1a13c and a1a12c into its three references; run_modal saves them; map:40680
VA_CHS_1_1(0x00844b60, 0x7d)
void get_left_button_handlers(
    t_handler_2<t_mouse_event*, bool*>& arg_0,
    t_handler_2<t_mouse_event*, bool*>& arg_1,
    t_handler_2<t_mouse_event*, bool*>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; copies the right button handlers a1a124, a1a134 and a1a140 into its three references; run_modal saves them; map:40681
VA_CHS_1_1(0x00844be0, 0x7d)
void get_right_button_handlers(
    t_handler_2<t_mouse_event*, bool*>& arg_0,
    t_handler_2<t_mouse_event*, bool*>& arg_1,
    t_handler_2<t_mouse_event*, bool*>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; returns a counted copy of the key pressed handler a1a128 through ECX; map:40682
VA_CHS_1_1(0x00844c60, 0x1c)
t_handler_2<t_key_code*, bool*> get_key_pressed_handler()
{
    // Body unavailable.
}

// confidence:A; read; returns a counted copy of the char pressed handler a1a138 through ECX; map:40683
VA_CHS_1_1(0x00844c80, 0x1c)
t_handler_2<char*, bool*> get_char_pressed_handler()
{
    // Body unavailable.
}

// name:A; map symbol; map:40684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HWND__* get_main_window_handle()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61228; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00844ca0, 0xd, STATIC_INIT_DISPATCH, "windows_game#15")

// name:C; dyninit; see ledger; map:61229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#15")

// confidence:A; read; when painting is needed restores lost DirectDraw surfaces, calls t_window::paint_windows and blits the back buffer to the front; window_handler calls it for WM_PAINT, no message is read; map:40685
VA_CHS_1_1(0x00844cb0, 0x1f9)
void paint_windows()
{
    // Body unavailable.
}

// confidence:A; read; turns the eight arrow and diagonal key flags a1a108..a1a10f into a direction 0 to 7, or 8 for none; map:40686
VA_CHS_1_1(0x00844eb0, 0xa3)
t_direction get_key_direction()
{
    // Body unavailable.
}

// confidence:A; read; sets the flag a1ccbb, then dispatches messages until PeekMessage finds none (process_one_windows_message inlined) and clears the flag; map:40687
VA_CHS_1_1(0x00844f60, 0xdc)
void clear_pending_messages()
{
    // Body unavailable.
}

// name:A; map symbol; map:61230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool process_one_windows_message()
{
    // Body unavailable.
}

// name:A; map symbol; map:61231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void handle_network_event(t_network_event* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds t_game_application, copies the string to +0x14, stores the t_windows_game vftable, the two ints at +0x24 and +0x28 and this in a1cc8c; map:40688
VA_CHS_1_1(0x00845040, 0x18f)
t_windows_game::t_windows_game(std::string const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; GetMenu, LoadMenuA with the instance and the id argument, SetMenu, then DestroyMenu of the old one; does not touch this, ret 4; map:40689
VA_CHS_1_1(0x008451f0, 0x47)
void t_windows_game::load_menu(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; CheckMenuItem on the main window's menu with 8 (MF_CHECKED) when the flag is set, else 0; map:40690
VA_CHS_1_1(0x00845240, 0x30)
void check_menu_item(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; EnableMenuItem on the main window's menu with 0 when the flag is set, else 1 (MF_GRAYED); map:40691
VA_CHS_1_1(0x00845270, 0x30)
void enable_menu_item(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_hardware_cursor_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; DestroyWindow on the main window handle and clears it; called by menu_click of the game; map:40693
VA_CHS_1_1(0x008452a0, 0x17)
void close_game()
{
    // Body unavailable.
}

// confidence:A; read; ShowWindow with the stored show command a1cc9c, then UpdateWindow; called by the game's initialize; map:40694
VA_CHS_1_1(0x008452c0, 0x21)
void initialize_platform()
{
    // Body unavailable.
}

// confidence:A; read; handles one message, paints the windows, asks the game (slot 1) for the idle time and waits with MsgWaitForMultipleObjects when no message was there; map:40695
VA_CHS_1_1(0x008452f0, 0xe8)
void process_message()
{
    // Body unavailable.
}

// confidence:A; read; GetCursorPos copied unchanged to the returned point; map:40696
VA_CHS_1_1(0x008453e0, 0x25)
t_screen_point get_mouse_screen_position()
{
    // Body unavailable.
}

// confidence:A; read; GetCursorPos minus the origin +0x90 and +0x94 of the window in EDX, or of the main window when that is null; map:40697
VA_CHS_1_1(0x00845410, 0x48)
t_screen_point get_mouse_position(t_window const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the pair a1c868, a1c86c that window_handler fills with width and height of the display change message; map:40698
VA_CHS_1_1(0x00845460, 0x14)
t_screen_point get_desktop_size()
{
    // Body unavailable.
}

// name:A; map symbol; map:40699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_windows_game::create_window()
{
    // Body unavailable.
}

// confidence:A; read; LoadImageA/LoadIconA from the instance in ECX, fills WNDCLASSEX with window_handler and calls RegisterClassExA; icon and menu ids on the stack, ret 8; map:61232
VA_CHS_1_1(0x00846d10, 0xa4)
static unsigned short register_window_class(HINSTANCE__* arg_0, char const* arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; window procedure with ret 0x10: switches on the message number and ends in DefWindowProcA; map:61233
VA_CHS_1_1(0x00845480, 0xbd6)
static long __stdcall window_handler(HWND__* arg_0, unsigned int arg_1, unsigned int arg_2, long arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:61234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void handle_move(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:61235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mouse_move(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; ClientToScreen of the lParam point, fills the button and key flags +0x10..+0x14 of the event from wParam and returns the window under the mouse; map:61236
VA_CHS_1_1(0x008460c0, 0xa1)
static t_window* create_mouse_event(HWND__* arg_0, unsigned int arg_1, long arg_2, t_mouse_event& arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:61237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void left_button_down(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void left_button_up(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void left_double_click(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void right_button_down(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; window_handler calls it for message 0x205: runs the right button up handler a1a134 and then slot +0x50 of the window under the mouse; map:61241
VA_CHS_1_1(0x00846180, 0xce)
static void right_button_up(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void right_double_click(HWND__* arg_0, unsigned int arg_1, long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; ignores the size code 1 (minimized), drops the back buffer when width or height grew and moves the main window to the new client size; called for the size message; map:61243
VA_CHS_1_1(0x00846250, 0xeb)
static void handle_size(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void change_frame_size(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; memsets a 0x7c DDSURFACEDESC2, CreateSurface (+0x18) of the window-size offscreen surface at a1ccb0, then a pool of 0x30x0x30 surfaces; called on size change and by create_surfaces; map:61245
VA_CHS_1_1(0x00846340, 0x122)
static void create_back_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:61246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_key_code translate_key_code(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores GetKeyState of arrows, numpad digits, page up and page down as bools in a1a108..a1a111; called by window_handler; map:61247
VA_CHS_1_1(0x00846470, 0xf9)
static void get_game_keys()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61248; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00846570, 0x16, STATIC_INIT_DISPATCH, "windows_game#16")

// name:C; dyninit; see ledger; map:61249
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "windows_game#16")

// name:C; dyninit; see ledger; map:61250
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "windows_game#16")

// confidence:C; dyninit-dtor; owner-conf-C; map:61251; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00846590, 0x11, STATIC_DTOR, "windows_game#16")

// confidence:A; read; timeBeginPeriod, create_arguments_map from the command line, CreateWindowExA, LoadAcceleratorsA, ret 0x10; map:40700
VA_CHS_1_1(0x008465b0, 0x54c)
// _WinMain@16
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:61252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void set_pixel_masks(IDirectDraw7* arg_0, IDirectDrawSurface7* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stdcall ret 8 callback handed to EnumDisplayModes; tests 800x600, 1024x768, 1280x1024 with 16 bits, calls set_pixel_masks, flags the resolution table; map:61253
VA_CHS_1_1(0x00846dc0, 0xad)
static long __stdcall check_display_mode_bits(_DDSURFACEDESC2* arg_0, void* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; set_primary_surface + CreateSurface into a1ccac, CreateClipper (+0x10), create_back_buffer 446340, SetClipper, pixel format test for 15/16 bits; map:61254
VA_CHS_1_1(0x00846e70, 0x148)
static void create_surfaces()
{
    // Body unavailable.
}

// confidence:A; read; ClientToScreen(0,0) and GetClientRect of the main window, writes x, y, right+x, bottom+y to the returned rect in ECX; map:40701
VA_CHS_1_1(0x00846fc0, 0x5f)
t_screen_rect get_main_window_rect()
{
    // Body unavailable.
}

// confidence:A; read; fills the vector in ECX from GetClipList (+0xc) of the clipper a1cca4 over get_main_window()'s rect at +0x90; whole rect when there is no clipper; map:40702
VA_CHS_1_1(0x00847020, 0x2e1)
void get_main_window_visible_rects(std::vector<t_screen_rect, std::allocator<t_screen_rect>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds t_direct_paint_surface or t_window_paint_surface for the rect in EDX and passes it with the window to 4474f0, which calls the virtual paint; point by value, ret 8; map:40703
VA_CHS_1_1(0x00847310, 0x1d6)
void paint_window(t_window* arg_0, t_screen_point arg_1, t_screen_rect const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; tiles the rect by the surface size, sets the surface rect +0x1c..+0x28, calls window slot +0x48 with the surface and then the surface's flush slot +4; map:61255
VA_CHS_1_1(0x008474f0, 0xd3)
static void paint_window(t_window* arg_0, t_paint_surface& arg_1, t_screen_rect const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; same frame as paint_window but with the buffered direct/window paint surfaces and 4477a0, which calls t_window::paint_transparency; map:40704
VA_CHS_1_1(0x008475d0, 0x1c9)
void paint_window_transparency(t_window* arg_0, t_screen_point arg_1, t_window_rect& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; tiles the window_rect by the surface size and calls t_window::paint_transparency(surface, list at rect+0x10); map:61256
VA_CHS_1_1(0x008477a0, 0xec)
static void paint_transparency(t_window* arg_0, t_paint_surface& arg_1, t_window_rect& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:40705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void shut_down()
{
    // Body unavailable.
}

// confidence:A; read; returns a1ccb5, the flag set_resolution stores from its full-screen argument; read by t_options_dialog::create_checkboxes (changing_resolutions would return a1ccb6); map:40706
VA_CHS_1_1(0x00847890, 0x6)
bool in_full_screen_mode()
{
    // Body unavailable.
}

// name:A; map symbol; map:40707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool changing_resolutions()
{
    // Body unavailable.
}

// confidence:A; read; set_config_value('full_screen', !a1ccb5) then set_resolution(width, height, true, !a1ccb5); map:40708
VA_CHS_1_1(0x008478a0, 0x38)
void toggle_fullscreen()
{
    // Body unavailable.
}

// confidence:A; read; SetDisplayMode/SetCooperativeLevel, SetWindowLongA styles, release_surfaces and create_surfaces, MoveWindow; two ints and two bools, ret 8; map:40709
VA_CHS_1_1(0x008478e0, 0x298)
void set_resolution(int arg_0, int arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; Release (+8) on each surface of the pool a1a154, SetClipper(0), then clipper a1cca4, primary a1ccac and back buffer a1ccb0; map:61257
VA_CHS_1_1(0x00847b80, 0x8c)
static void release_surfaces()
{
    // Body unavailable.
}

// confidence:A; read; MessageBoxA(c_str, 'Fatal Error', 0x10) then exit(0); map:40710
VA_CHS_1_1(0x00847c10, 0x23)
void fatal_error(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; _getcwd (45734a) into a 0x200 stack buffer, returned as a string through ECX; map:40711
VA_CHS_1_1(0x00847c40, 0xe3)
std::string get_current_folder()
{
    // Body unavailable.
}

// confidence:A; read; PostMessageA(main window, 0x8000, 0, event in ECX) != 0; called by the t_network_session callbacks; map:40712
VA_CHS_1_1(0x00847d30, 0x1b)
bool post_network_event(t_network_event* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 9d70e8, which window_handler sets to 1 and 0 on (de)activation; read by update_sound; map:40713
VA_CHS_1_1(0x00847d50, 0x6)
bool is_game_inactive()
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:61258; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00847df0, 0x20, STATIC_INIT_DISPATCH, windows_game)

// name:A; map symbol; map:40714
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_windows_game)

// confidence:A; read; slot 0 of t_windows_game: calls the t_windows_game destructor, frees on bit 0; shares its body with map 40714; map:40715
VA_CHS_1_1_COMPGEN(0x008451d0, 0x1e, VECTOR_DELETING_DTOR, t_windows_game)

// confidence:A; read; copies the four longs of the RECT in EDX to the returned rectangle; mouse move applies it to the result of GetWindowRect; map:40716
VA_CHS_1_1(0x00846090, 0x21)
t_screen_rect from_windows_rect(tagRECT const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes four dwords and returns this: the two points of the t_mouse_event that window_handler then gives to create_mouse_event; merged with the default t_screen_rect constructor used elsewhere; shares its body with map 1441; map:40717
VA_CHS_1_1(0x00846170, 0x10)
t_mouse_event::t_mouse_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:40718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
IDirectDrawSurface7* t_direct_surface_16::get_surface()
{
    // Body unavailable.
}

// name:A; map symbol; map:40719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_direct_surface_16::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_direct_surface_16::get_width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_paint_surface::set_screen_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_paint_surface::get_window_origin() const
{
    // Body unavailable.
}

// confidence:A; read; if the counted handler is set calls slot +4 of the object at +8 with both arguments, ret 8; window_handler uses it for the mouse, key and char handlers, the creature windows for theirs; shares its body with map 40725,40726,14041,23154,23361; map:40724
VA_CHS_1_1(0x00847d60, 0x1b)
void t_handler_2<t_mouse_event*, bool*>::operator()(t_mouse_event* arg_0, bool* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_key_code*, bool*>::operator()(t_key_code* arg_0, bool* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<char*, bool*>::operator()(char* arg_0, bool* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_mouse_event*, bool*>& t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_key_code*, bool*>& t_counted_ptr<t_handler_base_2<t_key_code*, bool*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<char*, bool*>& t_counted_ptr<t_handler_base_2<char*, bool*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_direct_surface_16>::t_owned_ptr<t_direct_surface_16>(t_direct_surface_16* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_direct_surface_16>::~t_owned_ptr<t_direct_surface_16>()
{
    // Body unavailable.
}

// confidence:A; read; stores the new pointer and calls the deleting destructor of the old one, returns nothing; WinMain resets a1a150 to the new t_direct_surface_16; shares its body with map 16924,17997; map:40734
VA_CHS_1_1(0x00847dd0, 0x17)
void t_owned_ptr<t_direct_surface_16>::reset(t_direct_surface_16* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_surface_16* t_owned_ptr<t_direct_surface_16>::operator->() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:46043
DATA_CHS_1_1_COMPGEN(0x008fdc44, "const t_windows_game::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_windows_game@@;vft=4fdc44;col=52efd8;td=5bfe98;chd=52efc8;offset=0;cdOffset=0;validated-hierarchy; map:57009
DATA_CHS_1_1_COMPGEN(0x0092efb8, "t_windows_game::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_windows_game@@;vft=4fdc44;col=52efd8;td=5bfe98;chd=52efc8;offset=0;cdOffset=0;validated-hierarchy; map:57010
DATA_CHS_1_1_COMPGEN(0x0092efc8, "t_windows_game::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_windows_game@@;vft=4fdc44;col=52efd8;td=5bfe98;chd=52efc8;offset=0;cdOffset=0;validated-hierarchy; map:57011
DATA_CHS_1_1_COMPGEN(0x0092efd8, "const t_windows_game::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// name:A; map symbol; map:59719
DATA_CHS_1_1(UNACCOUNTED)
// t_graphics_mode*g_game_graphics_modes

// === .bss (9 symbols) ===

// name:A; map symbol; map:60441
DATA_CHS_1_1(UNACCOUNTED)
// bool*g_game_keys

namespace {

// name:A; map symbol; map:60442
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_right_button_down_handler; // Initial value unavailable.

// name:A; map symbol; map:60443
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_key_code*, bool*> g_key_pressed_handler; // Initial value unavailable.

// name:A; map symbol; map:60444
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_left_button_double_clicked_handler; // Initial value unavailable.

// name:A; map symbol; map:60445
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_left_button_down_handler; // Initial value unavailable.

// name:A; map symbol; map:60446
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_right_button_up_handler; // Initial value unavailable.

// name:A; map symbol; map:60447
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<char*, bool*> g_char_pressed_handler; // Initial value unavailable.

// name:A; map symbol; map:60448
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_left_button_up_handler; // Initial value unavailable.

// name:A; map symbol; map:60449
DATA_CHS_1_1(UNACCOUNTED)
t_handler_2<t_mouse_event*, bool*> g_right_button_double_clicked_handler; // Initial value unavailable.

} // anonymous namespace
