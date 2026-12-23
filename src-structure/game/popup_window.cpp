// popup_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/27 (A:18 B:6 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:A; read; passes both arguments unchanged to the t_window(transparency, window) constructor, stores vftable t_popup_window, zeroes +0xc4 and +0xc8, captures the mouse; map:32159
VA_CHS_1_1(0x0076bd30, 0x66)
t_popup_window::t_popup_window(t_window::t_transparency arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds an empty rectangle from the by-value screen point, t_window(rect, 2, parent), stores vftable t_popup_window, captures the mouse; ret 0xc; map:32160
VA_CHS_1_1(0x0076bdc0, 0x82)
t_popup_window::t_popup_window(t_screen_point arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_popup_window::t_popup_window(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32162
VA_CHS_1_1(0x0076be50, 0x2d)
void t_popup_window::on_close()
{
    // Body unavailable.
}

// name:A; map symbol; map:32163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_popup_window::children_handle_mouse()
{
    // Body unavailable.
}

// confidence:A; read; finds the window under the mouse, closes the popup if asked and the target is no child, then calls the member pointer with translated coordinates; ret 0x14 fits (pmf, event, bool, bool); map:32164
VA_CHS_1_1(0x0076be80, 0x1b7)
void t_popup_window::pass_event(
    void (t_window::*)(t_mouse_event const&),
    t_mouse_event const& arg_1,
    bool arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32165
VA_CHS_1_1(0x0076c040, 0x1a)
void t_popup_window::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_popup_window: pass_event with the vcall thunk 36c410 of slot 10 (left_button_up) and close flags true, false; map:32166
VA_CHS_1_1(0x0076c060, 0x1b)
void t_popup_window::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32167
VA_CHS_1_1(0x0076c080, 0x1b)
void t_popup_window::left_double_click(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32168
VA_CHS_1_1(0x0076c0a0, 0x18e)
void t_popup_window::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 19 of t_popup_window: pass_event with the vcall thunk 36c420 that jumps to slot 19 (+0x4c), both close flags true; map:32169
VA_CHS_1_1(0x0076c230, 0x1c)
void t_popup_window::right_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32170
VA_CHS_1_1(0x0076c250, 0x1b)
void t_popup_window::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 21 of t_popup_window: pass_event with the vcall thunk 36c450 that jumps to slot 21 (+0x54), both close flags true; map:32171
VA_CHS_1_1(0x0076c270, 0x1c)
void t_popup_window::right_double_click(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_window::add_child, then grows its own rectangle to the union with the child's and moves itself to it; map:32172
VA_CHS_1_1(0x0076c290, 0xa9)
void t_popup_window::add_child(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; unites the rectangles of all children in the list +0x34 and moves the window to the result; map:32173
VA_CHS_1_1(0x0076c340, 0xc0)
void t_popup_window::update_size()
{
    // Body unavailable.
}

// name:A; map symbol; map:32174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_popup_window)

// confidence:B; anchor; virtual; map:32175
VA_CHS_1_1_COMPGEN(0x0076bda0, 0x1e, SCALAR_DELETING_DTOR, t_popup_window)

// confidence:A; read; thunk: loads the vftable and jumps to slot 9, offset 0x24 = 36; map:32176
VA_CHS_1_1(0x0076c400, 0x5)
// [thunk]: `vcall'{36, {flat}}
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; jumps through vtable offset 0x28 = 40 (slot 10); t_popup_window::left_button_up passes its address; map:32177
VA_CHS_1_1(0x0076c410, 0x5)
// [thunk]: `vcall'{40, {flat}}
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; jumps through vtable offset 0x4c = 76 (slot 19); t_popup_window::right_button_down passes its address; map:32178
VA_CHS_1_1(0x0076c420, 0x5)
// [thunk]: `vcall'{76, {flat}}
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; jumps through vtable offset 0x2c = 44 (slot 11); t_popup_window::left_double_click passes its address; map:32179
VA_CHS_1_1(0x0076c430, 0x5)
// [thunk]: `vcall'{44, {flat}}
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; jumps through vtable offset 0x50 = 80 (slot 20); t_popup_window::right_button_up passes its address; map:32180
VA_CHS_1_1(0x0076c440, 0x5)
// [thunk]: `vcall'{80, {flat}}
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; jumps through vtable offset 0x54 = 84 (slot 21); t_popup_window::right_double_click passes its address; map:32181
VA_CHS_1_1(0x0076c450, 0x5)
// [thunk]: `vcall'{84, {flat}}
// Function body not reconstructed; signature retained as a comment.

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45058
DATA_CHS_1_1_COMPGEN(0x008f4994, "const t_popup_window::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_popup_window@@;vft=4f4994;col=5221d0;td=5ba5d8;chd=5221c0;offset=0;cdOffset=0;validated-hierarchy; map:53954
DATA_CHS_1_1_COMPGEN(0x009221a8, "t_popup_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_popup_window@@;vft=4f4994;col=5221d0;td=5ba5d8;chd=5221c0;offset=0;cdOffset=0;validated-hierarchy; map:53955
DATA_CHS_1_1_COMPGEN(0x009221c0, "t_popup_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_popup_window@@;vft=4f4994;col=5221d0;td=5ba5d8;chd=5221c0;offset=0;cdOffset=0;validated-hierarchy; map:53956
DATA_CHS_1_1_COMPGEN(0x009221d0, "const t_popup_window::`RTTI Complete Object Locator'")
