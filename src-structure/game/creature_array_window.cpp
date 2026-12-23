// creature_array_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_array_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 71/131 (A:49 B:16 C:6); unaccounted 60; skipped std 30.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (110 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:67000; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612cd0, 0x11, STATIC_INIT_DISPATCH, g_divide_cursor)

// confidence:B; dyninit-ctor; owner-conf-B; map:67001; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612cf0, 0xd8, STATIC_CTOR, g_divide_cursor)

// name:B; dyninit; see ledger; map:67002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_divide_cursor)

// confidence:B; dyninit-dtor; owner-conf-B; map:67003; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612dd0, 0xa, STATIC_DTOR, g_divide_cursor)

// confidence:B; dyninit-init; owner-conf-B; map:67004; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612de0, 0x11, STATIC_INIT_DISPATCH, g_creature_rings)

// confidence:B; dyninit-ctor; owner-conf-B; map:67005; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612e00, 0xd8, STATIC_CTOR, g_creature_rings)

// name:A; dyninit; see ledger; map:67006
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_creature_rings)

// confidence:B; dyninit-dtor; owner-conf-B; map:67007; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00612ee0, 0xa, STATIC_DTOR, g_creature_rings)

namespace {

// name:A; map symbol; map:23082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_drop_target::t_drop_target(t_screen_rect const& arg_0, t_creature_array_window* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23083
VA_CHS_1_1(0x00612ef0, 0x2b0)
bool t_drop_target::accept_drag(t_drag_object* arg_0, t_mouse_event const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23084
VA_CHS_1_1(0x006131a0, 0x153)
void t_drop_target::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_drop_target::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23086
VA_CHS_1_1(0x00613300, 0x6f)
void t_drop_target::left_double_click(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_drop_target::select()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23088
VA_CHS_1_1(0x00613370, 0x6f)
void t_drop_target::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; casts the dragged object to t_drag_creature and, if is_valid_drag_drop, shows ring window +4 and hides +8 (removes the highlight); slot 13, ret 12; map:23089
VA_CHS_1_1(0x006133e0, 0x6f)
void t_drop_target::mouse_leaving(t_window* arg_0, t_window* arg_1, t_mouse_event const& arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23090
VA_CHS_1_1(0x00613450, 0x299)
void t_drop_target::drag_event(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array_window::t_linked_windows::t_linked_windows(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves every window of the argument's linked list (+0xf8) to this: sets its +0xf8 and appends it to the list at +8, erasing it from the old list; map:23092
VA_CHS_1_1(0x00613790, 0x102)
void t_creature_array_window::t_linked_windows::merge_window_into_list(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::t_linked_windows::on_destroy_window(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for every window in the list except the argument clears the ring highlight, sets selection +0x108 to -1 and fires the +0x104 handler with -1; map:23094
VA_CHS_1_1(0x006138a0, 0x94)
void t_creature_array_window::t_linked_windows::unselect_all_linked(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores t_creature_array_window vftable, builds 7 records of 0x3c bytes at +0x114 and a new t_linked_windows at +0xf8; ret 28; map:23095
VA_CHS_1_1(0x00613940, 0xf5f)
t_creature_array_window::t_creature_array_window(
    t_screen_point const& arg_0,
    t_creature_array* arg_1,
    t_creature_array_window::t_layout arg_2,
    int arg_3,
    t_window* arg_4,
    bool arg_5,
    bool arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_creature_array_window vftable, removes this from the linked list at +0xf8, destroys the 7 records and handlers, then ~t_window; map:23096
VA_CHS_1_1(0x006149a0, 0x24e)
t_creature_array_window::~t_creature_array_window()
{
    // Body unavailable.
}

// confidence:A; read; jumps to t_window::cancel_drag; slot 15 (on_close) of t_creature_array_window, t_army_dialog_base and t_dialog_booty; shares its body with map 14211,23978; map:23097
VA_CHS_1_1(0x00614bf0, 0x5)
void t_creature_array_window::on_close()
{
    // Body unavailable.
}

// confidence:A; read; bottom minus top (+0xc - +4) of the rectangle at +0x90 of the first ring window (+0x118); map:23098
VA_CHS_1_1(0x00614c00, 0x15)
int t_creature_array_window::get_frame_height() const
{
    // Body unavailable.
}

// confidence:A; read; sets portrait, number text and ring state of the 7 records from the array at +0xc8, or blanks them all when it is null, and fires the selection handler; map:23099
VA_CHS_1_1(0x00614c20, 0x9e4)
void t_creature_array_window::update(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the divide flag +0xf4 is set clears it, fires the handler at +0xd0 and calls update(false); map:23100
VA_CHS_1_1(0x00615610, 0x32)
void t_creature_array_window::cancel_divide_mode()
{
    // Body unavailable.
}

// confidence:A; read; if the divide flag +0xf4 is clear sets it, stores the counted handler argument at +0xd0 and calls update(false); map:23101
VA_CHS_1_1(0x00615650, 0x4f)
void t_creature_array_window::set_divide_mode(t_handler const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for the record index shows ring window +4 when the bool is false and +8 when it is true, the pair mouse_leaving resets; does not touch the disabled ring at +0xc; map:23102
VA_CHS_1_1(0x006156a0, 0x33)
void t_creature_array_window::set_highlight(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::set_disabled(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for an index whose disabled ring (+0x120) is hidden swaps the visibility of the ring windows +0x118 and +0x11c; map:23104
VA_CHS_1_1(0x006156e0, 0x5a)
void t_creature_array_window::toggle_highlight(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array_window::is_slot_highlighted(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a new t_creature_array pointer at +0xc8, selects the first non-empty stack and calls update(false); called by t_adventure_frame::select_army and set_army_mode; map:23106
VA_CHS_1_1(0x00615740, 0x146)
void t_creature_array_window::set_army(t_creature_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; selects the first stack with a number above 0 (or -1), unselects linked windows, updates the rings and fires the selection handler; no arguments; map:23107
VA_CHS_1_1(0x00615890, 0x12d)
void t_creature_array_window::select_first()
{
    // Body unavailable.
}

// confidence:A; read; selects t_creature_array::get_leader_index(), or -1 for an empty array; map:23108
VA_CHS_1_1(0x006159c0, 0x11b)
void t_creature_array_window::select_leader()
{
    // Body unavailable.
}

// confidence:A; read; searches a non-empty stack from the start index, upward or downward by the bool argument, modulo 7, and selects it; ret 8; map:23109
VA_CHS_1_1(0x00615ae0, 0x154)
void t_creature_array_window::select_first_valid(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; steps the selection +0x108 upward modulo 7 to the next non-empty stack, returns true when it passed the end; map:23110
VA_CHS_1_1(0x00615c40, 0x19e)
bool t_creature_array_window::select_next()
{
    // Body unavailable.
}

// confidence:A; read; steps the selection +0x108 downward modulo 7 to the previous non-empty stack, returns true when it passed the start; map:23111
VA_CHS_1_1(0x00615de0, 0x1a4)
bool t_creature_array_window::select_prev()
{
    // Body unavailable.
}

// confidence:A; read; unselects the linked windows, highlights the ring of the index argument, stores it at +0x108 and fires the +0x104 handler; map:23112
VA_CHS_1_1(0x00615f90, 0xfa)
void t_creature_array_window::select_creature(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::double_click(int arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67008; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00616090, 0x11, STATIC_INIT_DISPATCH, "creature_array_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:67009; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006160b0, 0xd2, STATIC_CTOR, "creature_array_window#3")

// name:C; dyninit; see ledger; map:67010
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_array_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:67011; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00616190, 0xa, STATIC_DTOR, "creature_array_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:67012; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006161a0, 0x11, STATIC_INIT_DISPATCH, "creature_array_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:67013; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006161c0, 0xd2, STATIC_CTOR, "creature_array_window#4")

// name:C; dyninit; see ledger; map:67014
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_array_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:67015; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006162a0, 0xa, STATIC_DTOR, "creature_array_window#4")

// confidence:A; read; true when the stack is dead or has movement (+0x70) for the cost, else shows a popup built with "%the_creature" and restores the slot's ring; ret 12; map:23114
VA_CHS_1_1(0x006162b0, 0x2ec)
bool t_creature_array_window::check_transfer_cost(t_creature_stack const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; charges the cost to the by-value stack's movement, updates the slot's transfer charge (+0x14c), adds the stack to the array and fires the +0xd4 handler; ret 16; map:23115
VA_CHS_1_1(0x006165a0, 0x16e)
void t_creature_array_window::add(t_counted_ptr<t_creature_stack> arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; cancels the drag, asks the +0x10c handler for minimum and maximum, runs a t_split_creatures_dialog and moves the difference between both windows; ret 16; map:23116
VA_CHS_1_1(0x00616710, 0x406)
bool t_creature_array_window::split_dialog(t_drag_creature* arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; calls t_creature_array::clear(int) with the slot on the array at +0xc8 when it is not null; map:23117
VA_CHS_1_1(0x00616b20, 0x17)
void t_creature_array_window::clear_slot(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array_window::is_valid_drag_drop(t_drag_artifact* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::accept_artifact_drag(t_drag_artifact* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads the stack (+0xe0) and source window (+0xe4) of the dragged creature, refuses other windows when +0xc4 is clear, then asks the validation handler +0xe8; callers pass the t_drag_creature cast; map:23120
VA_CHS_1_1(0x00616b40, 0xe5)
bool t_creature_array_window::is_valid_drag_drop(t_drag_creature* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; computes transfer costs both ways from the drag object's source window and slot, then swaps, splits or adds the stacks; called by t_drop_target::accept_drag; map:23121
VA_CHS_1_1(0x00616c30, 0x502)
void t_creature_array_window::accept_creature_drag(t_drag_creature* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; moves the argument window's stacks (creatures, live heroes, dead heroes by three bools) whose movement covers the cost into this window; ret 16; map:23122
VA_CHS_1_1(0x00617140, 0x3d6)
void t_creature_array_window::merge(t_creature_array_window* arg_0, bool arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:23123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_array_window::get_transfer_cost(
    t_creature_stack const& arg_0,
    t_creature_array const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; exchanges all 7 stacks of both windows where the movement covers the cost, updates both and selects the first stack; map:23124
VA_CHS_1_1(0x00617520, 0x335)
void t_creature_array_window::swap(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the window argument to merge_window_into_list of its own linked list object (+0xf8); map:23125
VA_CHS_1_1(0x00617860, 0x13)
void t_creature_array_window::link_selection(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::t_bar_graph::create(
    t_bitmap_layer const* arg_0,
    t_bitmap_layer const* arg_1,
    t_screen_point const& arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::t_bar_graph::set(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::t_bar_graph::set_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67016; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006178d0, 0x20, STATIC_INIT_DISPATCH, creature_array_window)

// name:A; map symbol; map:23129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_drop_target)

// name:A; map symbol; map:23130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_drop_target)

namespace {

// name:A; map symbol; map:23131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_drop_target::~t_drop_target()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_creature>::~t_counted_ptr<t_drag_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_artifact>::~t_counted_ptr<t_drag_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::changed()
{
    // Body unavailable.
}

// name:A; map symbol; map:23135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array_window::in_divide_mode() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_array_window::get_allow_drags() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_array_window::get_transfer_charge(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23138
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_array_window::t_linked_windows)

// confidence:B; anchor; virtual; map:23139
VA_CHS_1_1_COMPGEN(0x006136f0, 0x1e, SCALAR_DELETING_DTOR, t_creature_array_window::t_linked_windows)

// confidence:A; read; clears and frees the window list at +8 and stores the t_counted_object vftable; called by t_linked_windows' deleting destructor; map:23140
VA_CHS_1_1(0x00613710, 0x79)
t_creature_array_window::t_linked_windows::~t_linked_windows()
{
    // Body unavailable.
}

// name:A; map symbol; map:23141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_array_window::t_linked_windows>::~t_counted_ptr<t_creature_array_window::t_linked_windows>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_creature_array_window::t_split_min_max_data&>::~t_handler_1<t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>::~t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23144
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_creature_array_window)

// confidence:B; anchor; virtual; map:23145
VA_CHS_1_1_COMPGEN(0x006148a0, 0x1e, VECTOR_DELETING_DTOR, t_creature_array_window)

// name:A; map symbol; map:23146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array_window::t_creature_windows::t_creature_windows()
{
    // Body unavailable.
}

// confidence:A; read; releases six counted pointers at +0x14 down to +0; the element destructor the window's constructor and destructor pass to the eh vector iterators for the 7 records at +0x114 (stride 0x3c); map:23147
VA_CHS_1_1(0x006148c0, 0xd4)
t_creature_array_window::t_creature_windows::~t_creature_windows()
{
    // Body unavailable.
}

// name:A; map symbol; map:23148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_drag_creature::get_transfer_charge() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_drag_creature::get_slot() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_split_creatures_dialog::get_amount() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_split_creatures_dialog>::~t_counted_ptr<t_split_creatures_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_drag_creature::use_split_dialog() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window*, int>::t_handler_2<t_creature_array_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_creature_array_window*, int>::operator()(t_creature_array_window* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_creature_array_window::t_split_min_max_data&>::t_handler_1<t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_creature_array_window::t_split_min_max_data&>::operator()(
    t_creature_array_window::t_split_min_max_data& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window*, int>>::t_counted_ptr<t_handler_base_2<t_creature_array_window*, int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window*, int>& t_counted_ptr<t_handler_base_2<t_creature_array_window*, int>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>::t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_creature_array_window::t_split_min_max_data&>& t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_array_window::t_linked_windows>::t_counted_ptr<t_creature_array_window::t_linked_windows>(
    t_counted_ptr<t_creature_array_window::t_linked_windows> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_array_window::t_linked_windows>::t_counted_ptr<t_creature_array_window::t_linked_windows>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array_window::t_linked_windows* t_counted_ptr<t_creature_array_window::t_linked_windows>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_array_window::t_linked_windows>& t_counted_ptr<t_creature_array_window::t_linked_windows>::operator=(
    t_creature_array_window::t_linked_windows* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array_window::t_linked_windows* t_counted_ptr<t_creature_array_window::t_linked_windows>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_creature>::t_counted_ptr<t_drag_creature>(t_drag_creature* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_drag_creature* t_counted_ptr<t_drag_creature>::operator t_drag_creature*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_artifact>::t_counted_ptr<t_drag_artifact>(t_drag_artifact* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_drag_artifact* t_counted_ptr<t_drag_artifact>::operator t_drag_artifact*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_split_creatures_dialog>::t_counted_ptr<t_split_creatures_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_split_creatures_dialog>& t_counted_ptr<t_split_creatures_dialog>::operator=(
    t_split_creatures_dialog* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_split_creatures_dialog* t_counted_ptr<t_split_creatures_dialog>::operator->() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44173
DATA_CHS_1_1_COMPGEN(0x008eb694, "const t_drop_target::`vftable'")

// confidence:A; rtti-name; map:44174
DATA_CHS_1_1_COMPGEN(0x008eb700, "const t_creature_array_window::t_linked_windows::`vftable'")

// confidence:A; rtti-name; map:44175
DATA_CHS_1_1_COMPGEN(0x008eb708, "const t_creature_array_window::`vftable'")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drop_target@?%C:\work\game\creature_array_window.cpp1425129558@@;bcd=516268;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51556
DATA_CHS_1_1_COMPGEN(0x00916268, "t_drop_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drop_target@?%C:\work\game\creature_array_window.cpp1425129558@@;vft=4eb694;col=5162a8;td=5b7168;chd=516298;offset=0;cdOffset=0;validated-hierarchy; map:51557
DATA_CHS_1_1_COMPGEN(0x00916280, "t_drop_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drop_target@?%C:\work\game\creature_array_window.cpp1425129558@@;vft=4eb694;col=5162a8;td=5b7168;chd=516298;offset=0;cdOffset=0;validated-hierarchy; map:51558
DATA_CHS_1_1_COMPGEN(0x00916298, "t_drop_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drop_target@?%C:\work\game\creature_array_window.cpp1425129558@@;vft=4eb694;col=5162a8;td=5b7168;chd=516298;offset=0;cdOffset=0;validated-hierarchy; map:51559
DATA_CHS_1_1_COMPGEN(0x009162a8, "const t_drop_target::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=5162c0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51560
DATA_CHS_1_1_COMPGEN(0x009162c0, "t_uncopyable::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_linked_windows@t_creature_array_window@@;bcd=5162d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51561
DATA_CHS_1_1_COMPGEN(0x009162d8, "t_creature_array_window::t_linked_windows::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_linked_windows@t_creature_array_window@@;vft=4eb700;col=516310;td=5b71b8;chd=516300;offset=0;cdOffset=0;validated-hierarchy; map:51562
DATA_CHS_1_1_COMPGEN(0x009162f0, "t_creature_array_window::t_linked_windows::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_linked_windows@t_creature_array_window@@;vft=4eb700;col=516310;td=5b71b8;chd=516300;offset=0;cdOffset=0;validated-hierarchy; map:51563
DATA_CHS_1_1_COMPGEN(0x00916300, "t_creature_array_window::t_linked_windows::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_linked_windows@t_creature_array_window@@;vft=4eb700;col=516310;td=5b71b8;chd=516300;offset=0;cdOffset=0;validated-hierarchy; map:51564
DATA_CHS_1_1_COMPGEN(0x00916310, "const t_creature_array_window::t_linked_windows::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array_window@@;bcd=516328;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51565
DATA_CHS_1_1_COMPGEN(0x00916328, "t_creature_array_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_array_window@@;vft=4eb708;col=516368;td=5b71f0;chd=516358;offset=0;cdOffset=0;validated-hierarchy; map:51566
DATA_CHS_1_1_COMPGEN(0x00916340, "t_creature_array_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_array_window@@;vft=4eb708;col=516368;td=5b71f0;chd=516358;offset=0;cdOffset=0;validated-hierarchy; map:51567
DATA_CHS_1_1_COMPGEN(0x00916358, "t_creature_array_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_array_window@@;vft=4eb708;col=516368;td=5b71f0;chd=516358;offset=0;cdOffset=0;validated-hierarchy; map:51568
DATA_CHS_1_1_COMPGEN(0x00916368, "const t_creature_array_window::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_drop_target@?%C:\work\game\creature_array_window.cpp1425129558@@;td=5b7168;validated-header; map:58393
DATA_CHS_1_1_COMPGEN(0x009b7168, "t_drop_target `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_linked_windows@t_creature_array_window@@;td=5b71b8;validated-header; map:58394
DATA_CHS_1_1_COMPGEN(0x009b71b8, "t_creature_array_window::t_linked_windows `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature_array_window@@;td=5b71f0;validated-header; map:58395
DATA_CHS_1_1_COMPGEN(0x009b71f0, "t_creature_array_window `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60184
DATA_CHS_1_1(0x009fb848)
t_bitmap_group_cache g_creature_rings; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60185
DATA_CHS_1_1(0x009fb880)
t_bitmap_group_cache g_divide_cursor; // Initial value unavailable.
