// simple_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/8 (A:7 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; t_basic_dialog with ok button, text from ECX and title from EDX, opened at the by-value point and run modal; ret 8; map:37224
VA_CHS_1_1(0x007bdf30, 0x135)
void ok_dialog(std::string const& arg_0, t_screen_point arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; by the bool in DL takes the middle of the main window or the mouse position and calls the point version of ok_dialog; ret 4 = the title string; map:37225
VA_CHS_1_1(0x007be070, 0x6c)
void ok_dialog(std::string const& arg_0, bool arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; t_basic_dialog with ok and cancel buttons at the by-value point, returns whether run_modal gave non-zero; map:37226
VA_CHS_1_1(0x007be0e0, 0x139)
bool yes_no_dialog(std::string const& arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; by the bool in DL takes the middle of the main window or the mouse position and calls the point version of yes_no_dialog; ret 0; map:37227
VA_CHS_1_1(0x007be220, 0x60)
bool yes_no_dialog(std::string const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes a t_popup_window at the point with a t_basic_dialog in it, upper-cases the first letter of the by-value string; ret 24 = string and point, window in ECX; map:37228
VA_CHS_1_1(0x007be280, 0x219)
void show_popup_text(std::string arg_0, t_window* arg_1, t_screen_point arg_2)
{
    // Body unavailable.
}

// confidence:A; read; copies its by-value string and passes the main window and the point to 3be280; ret 24 and no register argument; map:37229
VA_CHS_1_1(0x007be4a0, 0x8f)
void show_popup_text(std::string arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the point from the window argument in ECX (middle of the x edges, bottom y) and calls the point version; ret 16 = the by-value string; map:37230
VA_CHS_1_1(0x007be530, 0x9f)
void show_popup_text(std::string arg_0, t_window const* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62795; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007be5d0, 0x20, STATIC_INIT_DISPATCH, simple_dialog)
