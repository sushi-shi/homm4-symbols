// army_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\army_dialog.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 158/269 (A:142 B:12 C:4); unaccounted 111; skipped std 76.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (145 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69638; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00515710, 0x15, STATIC_INIT_DISPATCH, "army_dialog#1")

// name:C; dyninit; see ledger; map:69639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "army_dialog#1")

// confidence:C; dyninit-init; owner-conf-C; map:69640; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00515730, 0x11, STATIC_INIT_DISPATCH, "army_dialog#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:69641; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00515750, 0xd2, STATIC_CTOR, "army_dialog#2")

// name:C; dyninit; see ledger; map:69642
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_dialog#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69643; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00515830, 0xa, STATIC_DTOR, "army_dialog#2")

// confidence:A; read; calls t_army_dialog_base ctor, stores t_army_dialog vftables, zeroes +0x304..0x32c members and builds buttons, windows and icons; map:14001
VA_CHS_1_1(0x00515840, 0x5cc)
t_army_dialog::t_army_dialog(t_army* arg_0, t_army* arg_1, t_adventure_frame* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; takes the list window at +0x310 and scrolls it to its position (+0xe8) plus 1; map:14002
VA_CHS_1_1(0x005164b0, 0x16)
void t_army_dialog::army_down_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the list window at +0x310 and scrolls it to its position (+0xe8) minus 1; map:14003
VA_CHS_1_1(0x005164d0, 0x16)
void t_army_dialog::army_up_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; real start of setup_temp_army: EH prologue running into 116510, which news a t_army into +0x318 if the owner can_create_army; called by ctor and select_army; map:14004
VA_CHS_1_1(0x005164f0, 0x1eb)
void t_army_dialog::setup_temp_army()
{
    // Body unavailable.
}

// confidence:A; read; t_army_dialog#30; stores get_terrain_cost for both army positions in two int references, times 1.5 on a diagonal; map:14005
VA_CHS_1_1(0x005166e0, 0x1c7)
void t_army_dialog::get_transfer_costs(int& arg_0, int& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; t_army_dialog#28; cancel_drag, creates the leftover army from +0x318, updates or removes armies in the +0x32c map, clears +0x318; map:14006
VA_CHS_1_1(0x005168b0, 0x374)
void t_army_dialog::close_creature_windows()
{
    // Body unavailable.
}

// confidence:A; read; calls virtual close_creature_windows (+0x70), puts the argument army in +0x304, rebuilds and selects it in the list; map:14007
VA_CHS_1_1(0x00516c30, 0x22d)
void t_army_dialog::select_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; dynamic_cast of the drag object to t_drag_creature, stores into the bool whether the dragged or target stack may move (virtual +0xac); map:14008
VA_CHS_1_1(0x00516e60, 0xd6)
void t_army_dialog::validate_graveyard_drag_drop(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; calls validate_graveyard_drag_drop and, if still true, invokes and releases the by-value handler argument; map:14009
VA_CHS_1_1(0x00516f40, 0x9a)
void t_army_dialog::validate_allied_graveyard_drag_drop(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; tests whether an army is a graveyard and check_for_allied, then binds validate_[allied_]graveyard_drag_drop handlers to the windows; map:14010
VA_CHS_1_1(0x00516fe0, 0x279)
void t_army_dialog::check_for_allied_and_graveyard()
{
    // Body unavailable.
}

// confidence:A; read; t_army_dialog#29; writes the army position or saved temp position into the point and calls is_good_creation_point with the pile pointer; map:14011
VA_CHS_1_1(0x00517300, 0xb1)
void t_army_dialog::get_artifact_pile_position(
    t_adv_map_point& arg_0,
    t_counted_ptr<t_adv_artifact_pile>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; sets visibility of buttons +0x308 and +0x30c from the inverted bits 0 and 1 of the argument; map:14012
VA_CHS_1_1(0x005173c0, 0x32)
void t_army_dialog::update_scroll_buttons(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_army_dialog#15; calls the base close handling, then t_adventure_frame::update on +0xd4; map:14013
VA_CHS_1_1(0x00517400, 0x15)
void t_army_dialog::on_close()
{
    // Body unavailable.
}

// confidence:A; read; iterates the +0x32c army map and calls t_army::trigger_events on key and value of each node, stops when the game is over; map:14014
VA_CHS_1_1(0x00517420, 0x159)
void t_army_dialog::trigger_events()
{
    // Body unavailable.
}

// confidence:A; read; assigns a by-value handler to +0x314, the handler enemy_attack_handler calls; called from run_army_dialog; map:14015
VA_CHS_1_1(0x00517580, 0x7b)
void t_army_dialog::set_enemy_attack_handler(t_handler arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the handler at +0x314 if set, then t_window::close(1); map:14016
VA_CHS_1_1(0x00517600, 0x21)
void t_army_dialog::enemy_attack_handler()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69644; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00518e90, 0x20)
// army_dialog$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69646; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00518eb0, 0x5c)
// army_dialog$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_dialog$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_dialog$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_dialog$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; assigns a by-value handler to +0xec; the ctor passes a t_bound_handler_1<t_army_dialog,int> of update_scroll_buttons to the army list window; map:14017
VA_CHS_1_1(0x00515e10, 0x7b)
void t_army_list_window::set_limit_handler(t_handler_1<int> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<int>::~t_handler_1<int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<int>& t_handler_1<int>::operator=(t_handler_1<int> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<int>>::~t_counted_ptr<t_handler_base_1<int>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_army_dialog)

// confidence:A; read; slot 0 of t_army_dialog; calls 116390, frees on bit 0; shares its body with map 14021; map:14022
VA_CHS_1_1_COMPGEN(0x00515e90, 0x1e, VECTOR_DELETING_DTOR, t_army_dialog)

// confidence:A; read; called by t_army_dialog_base deleting dtor and by ~t_army_dialog; releases all members to +0x2f4, restores t_drag_artifact_source_holder vftable, ends in ~t_window; map:14023
VA_CHS_1_1(0x00515eb0, 0x4ae)
t_army_dialog_base::~t_army_dialog_base()
{
    // Body unavailable.
}

// confidence:A; read; only stores the t_drag_artifact_source_holder vftable; map:14024
VA_CHS_1_1(0x00516360, 0x7)
t_drag_artifact_source_holder::~t_drag_artifact_source_holder()
{
    // Body unavailable.
}

// name:A; map symbol; map:14025
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_drag_artifact_source_holder)

// confidence:A; read; slot 0 of t_drag_artifact_source_holder; stores its vftable and frees on bit 0; shares its body with map 14025; map:14026
VA_CHS_1_1_COMPGEN(0x00516370, 0x20, SCALAR_DELETING_DTOR, t_drag_artifact_source_holder)

// confidence:A; read; called by t_army_dialog deleting dtor; destroys the +0x32c map and the pointers +0x318..0x304 the t_army_dialog ctor made, then ~t_army_dialog_base; map:14028
VA_CHS_1_1(0x00516390, 0x103)
t_army_dialog::~t_army_dialog()
{
    // Body unavailable.
}

// confidence:A; read; jumps to ~t_window; the unwind code of all army dialogs uses it to undo their t_bitmap_layer_window base; t_gray_window's deleting dtor shares it; shares its body with map 27382; map:14029
VA_CHS_1_1(0x005164a0, 0x5)
t_bitmap_layer_window::~t_bitmap_layer_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:14030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_window>::~t_counted_ptr<t_bitmap_layer_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army_list_window::move_list(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const* t_creature_array_window::get_army() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_drag_creature::get_data() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array_window* t_drag_creature::get_source_window() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// confidence:A; read; copies the counted handler pointer at +0xe8 to the hidden return pointer; check_for_allied_and_graveyard chains the old handler with it: get_drag_validate_handler; map:14037
VA_CHS_1_1(0x00517260, 0x20)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> t_creature_array_window::get_drag_validate_handler(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns a by-value handler to +0xe8, the field 117260 returns: set_drag_validate_handler; receives the bound validate handlers; map:14039
VA_CHS_1_1(0x00517280, 0x7b)
void t_creature_array_window::set_drag_validate_handler(
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>& t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::operator=(
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(
    t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>& t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator=(
    t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>& t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14111
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army>& t_counted_ptr<t_army>::operator=(t_counted_ptr<t_army> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<int>>& t_counted_ptr<t_handler_base_1<int>>::operator=(
    t_counted_ptr<t_handler_base_1<int>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores object and two-word member pointer and the vftables of t_bound_handler_1<t_army_dialog, t_button *>, returns it counted through ECX; map:14113
VA_CHS_1_1(0x00518850, 0x5e)
t_handler_1<t_button*> bound_handler(t_army_dialog& arg_0, void (t_army_dialog::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_1<t_army_dialog, t_army *>, returns it counted through ECX; map:14114
VA_CHS_1_1(0x005188b0, 0x5e)
t_handler_1<t_army*> bound_handler(t_army_dialog& arg_0, void (t_army_dialog::*)(t_army*))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_1<t_army_dialog, int>, returns it counted through ECX; map:14115
VA_CHS_1_1(0x00518910, 0x5e)
t_handler_1<int> bound_handler(t_army_dialog& arg_0, void (t_army_dialog::*)(int))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler<t_army_dialog>, returns it counted through ECX; map:14116
VA_CHS_1_1(0x00518970, 0x5e)
t_handler bound_handler(t_army_dialog& arg_0, void (t_army_dialog::*)(void))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_3<t_army_dialog, validate data, bool &, t_handler_2>, returns it counted through ECX; map:14117
VA_CHS_1_1(0x005189d0, 0x5e)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> bound_handler(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes, builds t_add_3rd_handler_2 from the three-argument handler and the by-value t_handler_2, returns it counted and releases both arguments; map:14118
VA_CHS_1_1(0x00518a30, 0xd9)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> add_3rd_argument(
    t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> arg_0,
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>::~t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>(

)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores the vftables of t_bound_handler_2<t_army_dialog, validate data, bool &>, returns it counted through ECX; map:14121
VA_CHS_1_1(0x00518b10, 0x5e)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> bound_handler(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(
    t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<int>::t_handler_1<int>(t_handler_base_1<int>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>* t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, t_button*>::t_bound_handler_1<t_army_dialog, t_button*>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_army_dialog, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, t_army*>::t_bound_handler_1<t_army_dialog, t_army*>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_army*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_army_dialog, t_army*>::operator()(t_army* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, int>::t_bound_handler_1<t_army_dialog, int>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_army_dialog, int>::operator()(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_army_dialog>::t_bound_handler<t_army_dialog>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_army_dialog>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:14141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot of t_bound_handler_3<t_army_dialog,...>: calls the stored member pointer with the two arguments and a counted copy of the by-value handler, then releases it; map:14142
VA_CHS_1_1(0x00518b90, 0x79)
void t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2 vftables, the counted handler at +0xc and the counted third argument at +0x10; map:14143
VA_CHS_1_1(0x00518c10, 0x60)
t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>* arg_0,
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_3rd_handler_2 vftable: copies the stored handler as a third by-value argument and calls t_handler_3::operator() 118e00; map:14144
VA_CHS_1_1(0x00518c70, 0x2a)
void t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(
    t_army_dialog& arg_0,
    void (t_army_dialog::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_button*>")

// name:A; map symbol; map:14148
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_button*>")

// name:A; map symbol; map:14149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_army*>")

// confidence:A; read; slot 0 of t_bound_handler_1<t_army_dialog, t_army *> and of the whirlpool and adventure frame versions: calls the shared dtor 719f0 and frees on bit 0; shares its body with map 14149,6263,6264,9183,9184; map:14150
VA_CHS_1_1_COMPGEN(0x00518cc0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_army*>")

// name:A; map symbol; map:14151
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, int>")

// name:A; map symbol; map:14152
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, int>")

// name:A; map symbol; map:14153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<int>::t_handler_base_1<int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14154
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_army_dialog>")

// name:A; map symbol; map:14155
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_army_dialog>")

// name:A; map symbol; map:14156
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// confidence:A; read; slot 0 of t_bound_handler_3<t_army_dialog,...>: calls its dtor 118d40 and frees on bit 0; shares its body with map 14156; map:14157
VA_CHS_1_1_COMPGEN(0x00518ce0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14159
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2: calls its dtor 118d70 and frees on bit 0; shares its body with map 14159; map:14160
VA_CHS_1_1_COMPGEN(0x00518d20, 0x1e, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14164
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// confidence:A; read; stores the vftable of t_abstract_function_2<void, validate data, bool &>, whose slot 0 it is, and frees on bit 0; a pair stores no vftable; shares its body with map 14164; map:14165
VA_CHS_1_1_COMPGEN(0x00518b70, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14166
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, t_button*>::~t_bound_handler_1<t_army_dialog, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, t_army*>::~t_bound_handler_1<t_army_dialog, t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_dialog, int>::~t_bound_handler_1<t_army_dialog, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<int>::~t_handler_base_1<int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, int>::~t_abstract_function_1<void, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14173
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, int>")

// confidence:A; read; stores the vftable of t_abstract_function_1<void, int>, whose slot 0 it is, and frees on bit 0; shares its body with map 14173; map:14174
VA_CHS_1_1_COMPGEN(0x00518ca0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, int>")

// name:A; map symbol; map:14175
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<int>")

// name:A; map symbol; map:14176
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<int>")

// name:A; map symbol; map:14177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, int>::t_abstract_function_1<void, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_army_dialog>::~t_bound_handler<t_army_dialog>()
{
    // Body unavailable.
}

// confidence:A; read; writes the t_abstract_function_3 vftable at +8 and the t_counted_object one at +0; called by the deleting dtor of t_bound_handler_3<t_army_dialog,...>; map:14179
VA_CHS_1_1(0x00518d40, 0x21)
t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14182
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// confidence:A; read; stores the vftable of t_abstract_function_3<void, validate data, bool &, t_handler_2>, whose slot 0 it is, and frees on bit 0; shares its body with map 14182; map:14183
VA_CHS_1_1_COMPGEN(0x00518d00, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted argument +0x10 and the counted handler +0xc, then ends as t_abstract_function_2 and t_counted_object; called by the deleting dtor of t_add_3rd_handler_2; map:14187
VA_CHS_1_1(0x00518d70, 0x81)
t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::~t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the held handler is not null calls its operator() slot with two arguments and a counted copy of the by-value t_handler_2, then releases that argument; map:14192
VA_CHS_1_1(0x00518e00, 0x89)
void t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::t_counted_ptr<t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>(
    t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<int>>::t_counted_ptr<t_handler_base_1<int>>(t_handler_base_1<int>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>::t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>* t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>::operator t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>& t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:14198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_army_dialog>")

// name:A; map symbol; map:14199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 118ce0; map:14200
VA_CHS_1_1_COMPGEN(0x00518f40, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14201
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// name:A; map symbol; map:14202
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_button*>")

// name:A; map symbol; map:14203
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:14204
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, t_army*>")

// confidence:A; thunk; adjusts this by 0xc8 and jumps to 115e90; map:14205
VA_CHS_1_1_COMPGEN(0x00518f30, 0xb, VECTOR_DELETING_DTOR, t_army_dialog)

// name:A; map symbol; map:14206
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<int>")

// name:A; map symbol; map:14207
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_dialog, int>")

// name:A; map symbol; map:14208
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>")

// === .rdata (26 symbols) ===

// confidence:A; rtti-name; map:43400
DATA_CHS_1_1_COMPGEN(0x008e2264, "const t_army_dialog::`vftable'{for `t_drag_artifact_source_holder'}")

// confidence:B; rtti-order; map:43401
DATA_CHS_1_1_COMPGEN(0x008e2280, "const t_army_dialog::`vftable'{for `t_bitmap_layer_window'}")

// confidence:A; rtti-name; map:43402
DATA_CHS_1_1_COMPGEN(0x008e2304, "const t_drag_artifact_source_holder::`vftable'")

// confidence:A; rtti-name; map:43403
DATA_CHS_1_1_COMPGEN(0x008e2320, "const t_bound_handler_1<t_army_dialog, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:43404
DATA_CHS_1_1_COMPGEN(0x008e232c, "const t_bound_handler_1<t_army_dialog, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43405
DATA_CHS_1_1_COMPGEN(0x008e2334, "const t_bound_handler_1<t_army_dialog, t_army*>::`vftable'{for `t_abstract_function_1<void, t_army*>'}")

// confidence:B; rtti-order; map:43406
DATA_CHS_1_1_COMPGEN(0x008e2340, "const t_bound_handler_1<t_army_dialog, t_army*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43407
DATA_CHS_1_1_COMPGEN(0x008e2348, "const t_bound_handler_1<t_army_dialog, int>::`vftable'{for `t_abstract_function_1<void, int>'}")

// confidence:B; rtti-order; map:43408
DATA_CHS_1_1_COMPGEN(0x008e2354, "const t_bound_handler_1<t_army_dialog, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43409
DATA_CHS_1_1_COMPGEN(0x008e2368, "const t_bound_handler<t_army_dialog>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:43410
DATA_CHS_1_1_COMPGEN(0x008e2374, "const t_bound_handler<t_army_dialog>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43411
DATA_CHS_1_1_COMPGEN(0x008e237c, "const t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>'}")

// confidence:B; rtti-order; map:43412
DATA_CHS_1_1_COMPGEN(0x008e2388, "const t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43413
DATA_CHS_1_1_COMPGEN(0x008e23bc, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:43414
DATA_CHS_1_1_COMPGEN(0x008e23c8, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43415
DATA_CHS_1_1_COMPGEN(0x008e239c, "const t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:43416
DATA_CHS_1_1_COMPGEN(0x008e23a8, "const t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43417
DATA_CHS_1_1_COMPGEN(0x008e3c00, "const t_handler_base_1<int>::`vftable'{for `t_abstract_function_1<void, int>'}")

// confidence:B; rtti-order; map:43418
DATA_CHS_1_1_COMPGEN(0x008e3c0c, "const t_handler_base_1<int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43419
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>'}")

// name:A; map symbol; map:43420
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43421
DATA_CHS_1_1_COMPGEN(0x008e23d0, "const t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:43422
DATA_CHS_1_1_COMPGEN(0x008e23dc, "const t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43423
DATA_CHS_1_1_COMPGEN(0x008e23b0, "const t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'")

// confidence:A; rtti-name; map:43424
DATA_CHS_1_1_COMPGEN(0x008e235c, "const t_abstract_function_1<void, int>::`vftable'")

// confidence:A; rtti-name; map:43425
DATA_CHS_1_1_COMPGEN(0x008e2390, "const t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`vftable'")

// === .rdata$r (77 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_dialog@@;vft=4e2264;col=50a6c8;td=5a8720;chd=50a760;offset=200;cdOffset=0;validated-hierarchy; map:49203
DATA_CHS_1_1_COMPGEN(0x0090a6c8, "const t_army_dialog::`RTTI Complete Object Locator'{for `t_drag_artifact_source_holder'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_artifact_source_holder@@;bcd=50a6e0;pmd=200,-1,0;attributes=0;validated-hierarchy-link; map:49204
DATA_CHS_1_1_COMPGEN(0x0090a6e0, "t_drag_artifact_source_holder::`RTTI Base Class Descriptor at (200, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_window@@;bcd=50a6f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49205
DATA_CHS_1_1_COMPGEN(0x0090a6f8, "t_bitmap_layer_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_dialog_base@@;bcd=50a710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49206
DATA_CHS_1_1_COMPGEN(0x0090a710, "t_army_dialog_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_dialog@@;bcd=50a728;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49207
DATA_CHS_1_1_COMPGEN(0x0090a728, "t_army_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_dialog@@;vft=4e2264;col=50a6c8;td=5a8720;chd=50a760;offset=200;cdOffset=0;validated-hierarchy; map:49208
DATA_CHS_1_1_COMPGEN(0x0090a740, "t_army_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_dialog@@;vft=4e2264;col=50a6c8;td=5a8720;chd=50a760;offset=200;cdOffset=0;validated-hierarchy; map:49209
DATA_CHS_1_1_COMPGEN(0x0090a760, "t_army_dialog::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49210
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army_dialog::`RTTI Complete Object Locator'{for `t_bitmap_layer_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_artifact_source_holder@@;bcd=50a788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49211
DATA_CHS_1_1_COMPGEN(0x0090a788, "t_drag_artifact_source_holder::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drag_artifact_source_holder@@;vft=4e2304;col=50a7b8;td=5a86a0;chd=50a7a8;offset=0;cdOffset=0;validated-hierarchy; map:49212
DATA_CHS_1_1_COMPGEN(0x0090a7a0, "t_drag_artifact_source_holder::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drag_artifact_source_holder@@;vft=4e2304;col=50a7b8;td=5a86a0;chd=50a7a8;offset=0;cdOffset=0;validated-hierarchy; map:49213
DATA_CHS_1_1_COMPGEN(0x0090a7a8, "t_drag_artifact_source_holder::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drag_artifact_source_holder@@;vft=4e2304;col=50a7b8;td=5a86a0;chd=50a7a8;offset=0;cdOffset=0;validated-hierarchy; map:49214
DATA_CHS_1_1_COMPGEN(0x0090a7b8, "const t_drag_artifact_source_holder::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_button@@@@;vft=4e2320;col=50a7d0;td=5a87c8;chd=50a818;offset=8;cdOffset=0;validated-hierarchy; map:49215
DATA_CHS_1_1_COMPGEN(0x0090a7d0, "const t_bound_handler_1<t_army_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_button@@@@;bcd=50a7e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49216
DATA_CHS_1_1_COMPGEN(0x0090a7e8, "t_bound_handler_1<t_army_dialog, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_button@@@@;vft=4e2320;col=50a7d0;td=5a87c8;chd=50a818;offset=8;cdOffset=0;validated-hierarchy; map:49217
DATA_CHS_1_1_COMPGEN(0x0090a800, "t_bound_handler_1<t_army_dialog, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_button@@@@;vft=4e2320;col=50a7d0;td=5a87c8;chd=50a818;offset=8;cdOffset=0;validated-hierarchy; map:49218
DATA_CHS_1_1_COMPGEN(0x0090a818, "t_bound_handler_1<t_army_dialog, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49219
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_army_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_army@@@@;vft=4e2334;col=50a840;td=5a8808;chd=50a888;offset=8;cdOffset=0;validated-hierarchy; map:49220
DATA_CHS_1_1_COMPGEN(0x0090a840, "const t_bound_handler_1<t_army_dialog, t_army*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_army*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_army@@@@;bcd=50a858;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49221
DATA_CHS_1_1_COMPGEN(0x0090a858, "t_bound_handler_1<t_army_dialog, t_army*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_army@@@@;vft=4e2334;col=50a840;td=5a8808;chd=50a888;offset=8;cdOffset=0;validated-hierarchy; map:49222
DATA_CHS_1_1_COMPGEN(0x0090a870, "t_bound_handler_1<t_army_dialog, t_army*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_army@@@@;vft=4e2334;col=50a840;td=5a8808;chd=50a888;offset=8;cdOffset=0;validated-hierarchy; map:49223
DATA_CHS_1_1_COMPGEN(0x0090a888, "t_bound_handler_1<t_army_dialog, t_army*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49224
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_army_dialog, t_army*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@H@@;vft=4e2348;col=50a8f8;td=5a88a0;chd=50a970;offset=8;cdOffset=0;validated-hierarchy; map:49225
DATA_CHS_1_1_COMPGEN(0x0090a8f8, "const t_bound_handler_1<t_army_dialog, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XH@@;bcd=50a910;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49226
DATA_CHS_1_1_COMPGEN(0x0090a910, "t_abstract_function_1<void, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@H@@;bcd=50a928;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49227
DATA_CHS_1_1_COMPGEN(0x0090a928, "t_handler_base_1<int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@H@@;bcd=50a940;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49228
DATA_CHS_1_1_COMPGEN(0x0090a940, "t_bound_handler_1<t_army_dialog, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@H@@;vft=4e2348;col=50a8f8;td=5a88a0;chd=50a970;offset=8;cdOffset=0;validated-hierarchy; map:49229
DATA_CHS_1_1_COMPGEN(0x0090a958, "t_bound_handler_1<t_army_dialog, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@H@@;vft=4e2348;col=50a8f8;td=5a88a0;chd=50a970;offset=8;cdOffset=0;validated-hierarchy; map:49230
DATA_CHS_1_1_COMPGEN(0x0090a970, "t_bound_handler_1<t_army_dialog, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49231
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_army_dialog, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_army_dialog@@@@;vft=4e2368;col=50a998;td=5a88d8;chd=50a9e0;offset=8;cdOffset=0;validated-hierarchy; map:49232
DATA_CHS_1_1_COMPGEN(0x0090a998, "const t_bound_handler<t_army_dialog>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_army_dialog@@@@;bcd=50a9b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49233
DATA_CHS_1_1_COMPGEN(0x0090a9b0, "t_bound_handler<t_army_dialog>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_army_dialog@@@@;vft=4e2368;col=50a998;td=5a88d8;chd=50a9e0;offset=8;cdOffset=0;validated-hierarchy; map:49234
DATA_CHS_1_1_COMPGEN(0x0090a9c8, "t_bound_handler<t_army_dialog>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_army_dialog@@@@;vft=4e2368;col=50a998;td=5a88d8;chd=50a9e0;offset=8;cdOffset=0;validated-hierarchy; map:49235
DATA_CHS_1_1_COMPGEN(0x0090a9e0, "t_bound_handler<t_army_dialog>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49236
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_army_dialog>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e237c;col=50aa50;td=5a8a68;chd=50aac8;offset=8;cdOffset=0;validated-hierarchy; map:49237
DATA_CHS_1_1_COMPGEN(0x0090aa50, "const t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;bcd=50aa68;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49238
DATA_CHS_1_1_COMPGEN(0x0090aa68, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;bcd=50aa80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49239
DATA_CHS_1_1_COMPGEN(0x0090aa80, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;bcd=50aa98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49240
DATA_CHS_1_1_COMPGEN(0x0090aa98, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e237c;col=50aa50;td=5a8a68;chd=50aac8;offset=8;cdOffset=0;validated-hierarchy; map:49241
DATA_CHS_1_1_COMPGEN(0x0090aab0, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e237c;col=50aa50;td=5a8a68;chd=50aac8;offset=8;cdOffset=0;validated-hierarchy; map:49242
DATA_CHS_1_1_COMPGEN(0x0090aac8, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49243
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e23bc;col=50ac28;td=5a8c58;chd=50ac70;offset=8;cdOffset=0;validated-hierarchy; map:49244
DATA_CHS_1_1_COMPGEN(0x0090ac28, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=50ab08;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49245
DATA_CHS_1_1_COMPGEN(0x0090ab08, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=50ab20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49246
DATA_CHS_1_1_COMPGEN(0x0090ab20, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;bcd=50ac40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49247
DATA_CHS_1_1_COMPGEN(0x0090ac40, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e23bc;col=50ac28;td=5a8c58;chd=50ac70;offset=8;cdOffset=0;validated-hierarchy; map:49248
DATA_CHS_1_1_COMPGEN(0x0090ac58, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e23bc;col=50ac28;td=5a8c58;chd=50ac70;offset=8;cdOffset=0;validated-hierarchy; map:49249
DATA_CHS_1_1_COMPGEN(0x0090ac70, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49250
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e239c;col=50aaf0;td=5a8b80;chd=50ab68;offset=8;cdOffset=0;validated-hierarchy; map:49251
DATA_CHS_1_1_COMPGEN(0x0090aaf0, "const t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=50ab38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49252
DATA_CHS_1_1_COMPGEN(0x0090ab38, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e239c;col=50aaf0;td=5a8b80;chd=50ab68;offset=8;cdOffset=0;validated-hierarchy; map:49253
DATA_CHS_1_1_COMPGEN(0x0090ab50, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e239c;col=50aaf0;td=5a8b80;chd=50ab68;offset=8;cdOffset=0;validated-hierarchy; map:49254
DATA_CHS_1_1_COMPGEN(0x0090ab68, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49255
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_1@H@@;vft=4e3c00;col=50d5b0;td=5a8878;chd=50d5d8;offset=8;cdOffset=0;validated-hierarchy; map:49256
DATA_CHS_1_1_COMPGEN(0x0090d5b0, "const t_handler_base_1<int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, int>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_1@H@@;vft=4e3c00;col=50d5b0;td=5a8878;chd=50d5d8;offset=8;cdOffset=0;validated-hierarchy; map:49257
DATA_CHS_1_1_COMPGEN(0x0090d5c8, "t_handler_base_1<int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_1@H@@;vft=4e3c00;col=50d5b0;td=5a8878;chd=50d5d8;offset=8;cdOffset=0;validated-hierarchy; map:49258
DATA_CHS_1_1_COMPGEN(0x0090d5d8, "t_handler_base_1<int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49259
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49260
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>'}")

// name:A; map symbol; map:49261
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Array'")

// name:A; map symbol; map:49262
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49263
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23d0;col=50abd8;td=5a8b20;chd=50ac00;offset=8;cdOffset=0;validated-hierarchy; map:49264
DATA_CHS_1_1_COMPGEN(0x0090abd8, "const t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23d0;col=50abd8;td=5a8b20;chd=50ac00;offset=8;cdOffset=0;validated-hierarchy; map:49265
DATA_CHS_1_1_COMPGEN(0x0090abf0, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23d0;col=50abd8;td=5a8b20;chd=50ac00;offset=8;cdOffset=0;validated-hierarchy; map:49266
DATA_CHS_1_1_COMPGEN(0x0090ac00, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49267
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=50ab90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49268
DATA_CHS_1_1_COMPGEN(0x0090ab90, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23b0;col=50abc0;td=5a8bf0;chd=50abb0;offset=0;cdOffset=0;validated-hierarchy; map:49269
DATA_CHS_1_1_COMPGEN(0x0090aba8, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23b0;col=50abc0;td=5a8bf0;chd=50abb0;offset=0;cdOffset=0;validated-hierarchy; map:49270
DATA_CHS_1_1_COMPGEN(0x0090abb0, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4e23b0;col=50abc0;td=5a8bf0;chd=50abb0;offset=0;cdOffset=0;validated-hierarchy; map:49271
DATA_CHS_1_1_COMPGEN(0x0090abc0, "const t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XH@@;bcd=50a8b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49272
DATA_CHS_1_1_COMPGEN(0x0090a8b0, "t_abstract_function_1<void, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XH@@;vft=4e235c;col=50a8e0;td=5a8848;chd=50a8d0;offset=0;cdOffset=0;validated-hierarchy; map:49273
DATA_CHS_1_1_COMPGEN(0x0090a8c8, "t_abstract_function_1<void, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XH@@;vft=4e235c;col=50a8e0;td=5a8848;chd=50a8d0;offset=0;cdOffset=0;validated-hierarchy; map:49274
DATA_CHS_1_1_COMPGEN(0x0090a8d0, "t_abstract_function_1<void, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XH@@;vft=4e235c;col=50a8e0;td=5a8848;chd=50a8d0;offset=0;cdOffset=0;validated-hierarchy; map:49275
DATA_CHS_1_1_COMPGEN(0x0090a8e0, "const t_abstract_function_1<void, int>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;bcd=50aa08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49276
DATA_CHS_1_1_COMPGEN(0x0090aa08, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e2390;col=50aa38;td=5a8910;chd=50aa28;offset=0;cdOffset=0;validated-hierarchy; map:49277
DATA_CHS_1_1_COMPGEN(0x0090aa20, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e2390;col=50aa38;td=5a8910;chd=50aa28;offset=0;cdOffset=0;validated-hierarchy; map:49278
DATA_CHS_1_1_COMPGEN(0x0090aa28, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;vft=4e2390;col=50aa38;td=5a8910;chd=50aa28;offset=0;cdOffset=0;validated-hierarchy; map:49279
DATA_CHS_1_1_COMPGEN(0x0090aa38, "const t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>>::`RTTI Complete Object Locator'")

// === .data (20 symbols) ===

namespace {

// name:A; map symbol; map:57810
DATA_CHS_1_1(UNACCOUNTED)
int k_max_army_windows; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AVt_drag_artifact_source_holder@@;td=5a86a0;validated-header; map:57811
DATA_CHS_1_1_COMPGEN(0x009a86a0, "t_drag_artifact_source_holder `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_window@@;td=5a86d0;validated-header; map:57812
DATA_CHS_1_1_COMPGEN(0x009a86d0, "t_bitmap_layer_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_army_dialog_base@@;td=5a86f8;validated-header; map:57813
DATA_CHS_1_1_COMPGEN(0x009a86f8, "t_army_dialog_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_army_dialog@@;td=5a8720;validated-header; map:57814
DATA_CHS_1_1_COMPGEN(0x009a8720, "t_army_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_drag_object@@;td=5a8788;validated-header; map:57815
DATA_CHS_1_1_COMPGEN(0x009a8788, "t_drag_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_drag_creature@@;td=5a87a8;validated-header; map:57816
DATA_CHS_1_1_COMPGEN(0x009a87a8, "t_drag_creature `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_button@@@@;td=5a87c8;validated-header; map:57817
DATA_CHS_1_1_COMPGEN(0x009a87c8, "t_bound_handler_1<t_army_dialog, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@PAVt_army@@@@;td=5a8808;validated-header; map:57818
DATA_CHS_1_1_COMPGEN(0x009a8808, "t_bound_handler_1<t_army_dialog, t_army*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XH@@;td=5a8848;validated-header; map:57819
DATA_CHS_1_1_COMPGEN(0x009a8848, "t_abstract_function_1<void, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@H@@;td=5a8878;validated-header; map:57820
DATA_CHS_1_1_COMPGEN(0x009a8878, "t_handler_base_1<int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_army_dialog@@H@@;td=5a88a0;validated-header; map:57821
DATA_CHS_1_1_COMPGEN(0x009a88a0, "t_bound_handler_1<t_army_dialog, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_army_dialog@@@@;td=5a88d8;validated-header; map:57822
DATA_CHS_1_1_COMPGEN(0x009a88d8, "t_bound_handler<t_army_dialog> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;td=5a8910;validated-header; map:57823
DATA_CHS_1_1_COMPGEN(0x009a8910, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;td=5a89c0;validated-header; map:57824
DATA_CHS_1_1_COMPGEN(0x009a89c0, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;td=5a8a68;validated-header; map:57825
DATA_CHS_1_1_COMPGEN(0x009a8a68, "t_bound_handler_3<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;td=5a8bf0;validated-header; map:57826
DATA_CHS_1_1_COMPGEN(0x009a8bf0, "t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;td=5a8b20;validated-header; map:57827
DATA_CHS_1_1_COMPGEN(0x009a8b20, "t_handler_base_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NV?$t_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@@@;td=5a8c58;validated-header; map:57828
DATA_CHS_1_1_COMPGEN(0x009a8c58, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_army_dialog@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;td=5a8b80;validated-header; map:57829
DATA_CHS_1_1_COMPGEN(0x009a8b80, "t_bound_handler_2<t_army_dialog, t_creature_array_window::t_drag_drop_validate_data const&, bool&> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60055
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_counted_ptr<t_army>, std::pair<t_counted_ptr<t_army> const, t_counted_ptr<t_army>>, std::map<t_counted_ptr<t_army>, t_counted_ptr<t_army>, std::less<t_counted_ptr<t_army>>, std::allocator<t_counted_ptr<t_army>>>::_Kfn, std::less<t_counted_ptr<t_army>>, std::allocator<t_counted_ptr<t_army>>>::_Node*std::_Tree<t_counted_ptr<t_army>, std::pair<t_counted_ptr<t_army> const, t_counted_ptr<t_army>>, std::map<t_counted_ptr<t_army>, t_counted_ptr<t_army>, std::less<t_counted_ptr<t_army>>, std::allocator<t_counted_ptr<t_army>>>::_Kfn, std::less<t_counted_ptr<t_army>>, std::allocator<t_counted_ptr<t_army>>>::_Nil; // Initial value unavailable.
