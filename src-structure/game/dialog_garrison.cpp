// dialog_garrison.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 92/154 (A:71 B:13 C:8); unaccounted 62; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (92 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65970; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679bd0, 0x15, STATIC_INIT_DISPATCH, "dialog_garrison#1")

// name:C; dyninit; see ledger; map:65971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_garrison#1")

// confidence:C; dyninit-init; owner-conf-C; map:65972; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679bf0, 0x16, STATIC_INIT_DISPATCH, "dialog_garrison#2")

// name:C; dyninit; see ledger; map:65973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_garrison#2")

// name:C; dyninit; see ledger; map:65974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_garrison#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65975; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679c10, 0xa, STATIC_DTOR, "dialog_garrison#2")

// confidence:C; dyninit-init; owner-conf-C; map:65976; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679c20, 0x16, STATIC_INIT_DISPATCH, "dialog_garrison#3")

// name:C; dyninit; see ledger; map:65977
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_garrison#3")

// name:C; dyninit; see ledger; map:65978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_garrison#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65979; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679c40, 0xa, STATIC_DTOR, "dialog_garrison#3")

// confidence:C; dyninit-init; owner-conf-C; map:65980; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679c50, 0x11, STATIC_INIT_DISPATCH, "dialog_garrison#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:65981; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679c70, 0xd2, STATIC_CTOR, "dialog_garrison#4")

// name:C; dyninit; see ledger; map:65982
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_garrison#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65983; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679d50, 0xa, STATIC_DTOR, "dialog_garrison#4")

// confidence:B; dyninit-init; owner-conf-B; map:65984; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679d60, 0x11, STATIC_INIT_DISPATCH, k_garrison_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:65985; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679d80, 0xd8, STATIC_CTOR, k_garrison_bitmaps)

// name:B; dyninit; see ledger; map:65986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_garrison_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:65987; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679e60, 0xa, STATIC_DTOR, k_garrison_bitmaps)

// confidence:A; read; t_window ctor with style 2, zeroes +0xc4..+0xe8 and stores vftable t_dialog_garrison; map:24935
VA_CHS_1_1(0x00679e70, 0x88)
t_dialog_garrison::t_dialog_garrison(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores army at +0xe4, garrison object at +0xd0 and adventure frame at +0xcc, calls create_garrison_window, builds title and text, then t_window::init; map:24936
VA_CHS_1_1(0x0067a050, 0x73a)
void t_dialog_garrison::init_dialog(
    t_army* arg_0,
    t_ownable_garrisonable_adv_object* arg_1,
    t_adventure_frame* arg_2,
    std::string const& arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; places garrison_rings, split_button, move_up, move_down and Single_Row_Background and binds the garrison click, drag and split handlers to the two array windows; map:24937
VA_CHS_1_1(0x0067a790, 0xe52)
void t_dialog_garrison::create_garrison_window()
{
    // Body unavailable.
}

// confidence:A; read; keeps itself alive, places the new army (+0xe4) with find_adjacent_space or closes, updates and selects armies in the adventure frame, then check_enemy_attack; map:24938
VA_CHS_1_1(0x0067b670, 0x301)
void t_dialog_garrison::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; casts the dragged object to t_drag_creature, compares its window with +0xd4 and one virtual value of both stacks, writes the bool & result; bound as drag validate handler; map:24939
VA_CHS_1_1(0x0067b980, 0xcf)
void t_dialog_garrison::check_drag_drop(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; when source or target array is the garrison's (+0xd0 + 0x54) writes at least 1 through the min pointers of t_split_min_max_data; bound as split min max handler; map:24940
VA_CHS_1_1(0x0067ba50, 0xb3)
void t_dialog_garrison::check_split(t_creature_array_window::t_split_min_max_data& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a t_army_dialog_garrison for the clicked slot of the window's array, runs it modal and updates both creature array windows; bound as double click handler; map:24941
VA_CHS_1_1(0x0067bb10, 0xe0)
void t_dialog_garrison::creature_double_click(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the button "move_down" with k_move_garrison_down_button: merges the garrison window +0xd4 into the army window +0xe8; map:24942
VA_CHS_1_1(0x0067bbf0, 0x63)
void t_dialog_garrison::move_down_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound to the button "move_up" with k_move_up_button: merges the army window +0xe8 into the garrison window +0xd4; map:24943
VA_CHS_1_1(0x0067bc60, 0x81)
void t_dialog_garrison::move_up_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound to the split buttons: with +0x4d of the button set, calls set_divide_mode on both windows with a cancel handler, else releases the button and cancels the mode; map:24944
VA_CHS_1_1(0x0067bcf0, 0x120)
void t_dialog_garrison::split_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; set_pressed(false) on the split button +0xe0, then t_creature_array_window::cancel_divide_mode on +0xd4 and +0xe8; map:24945
VA_CHS_1_1(0x0067be10, 0x2c)
void t_dialog_garrison::cancel_divide_mode()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65988; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0067c0a0, 0x20)
// dialog_garrison$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65990; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0067c0c0, 0x5c)
// dialog_garrison$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_garrison$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_garrison$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_garrison$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:24946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_garrison)

// confidence:B; anchor; virtual; map:24947
VA_CHS_1_1_COMPGEN(0x00679f00, 0x1e, VECTOR_DELETING_DTOR, t_dialog_garrison)

// confidence:A; read; called by the t_dialog_garrison deleting dtor: releases the counted pointers +0xe8, +0xe4, +0xe0, +0xd4, +0xd0 and the bitmap group +0xc4, then ~t_window; map:24948
VA_CHS_1_1(0x00679f20, 0x124)
t_dialog_garrison::~t_dialog_garrison()
{
    // Body unavailable.
}

// confidence:A; read; stores the by-value counted handler at +0x10c of t_creature_array_window; create_garrison_window passes it the bound check_split handler made by 27bf60; map:24949
VA_CHS_1_1(0x0067b5f0, 0x7b)
void t_creature_array_window::set_split_min_max_handler(
    t_handler_1<t_creature_array_window::t_split_min_max_data&> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_creature_array_window::t_split_min_max_data&>& t_handler_1<t_creature_array_window::t_split_min_max_data&>::operator=(
    t_handler_1<t_creature_array_window::t_split_min_max_data&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_dialog_garrison>::~t_counted_ptr<t_army_dialog_garrison>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>& t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>::operator=(
    t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_garrisonable_adv_object>::t_counted_ptr<t_ownable_garrisonable_adv_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_garrisonable_adv_object>& t_counted_ptr<t_ownable_garrisonable_adv_object>::operator=(
    t_ownable_garrisonable_adv_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_garrisonable_adv_object* t_counted_ptr<t_ownable_garrisonable_adv_object>::operator t_ownable_garrisonable_adv_object*(

) const
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_garrison, t_button *> in a new 0x18 node returned through ECX; map:24956
VA_CHS_1_1(0x0067be40, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_garrison& arg_0, void (t_dialog_garrison::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_garrison, t_creature_array_window *, int> in a new 0x18 node; map:24957
VA_CHS_1_1(0x0067bea0, 0x5e)
t_handler_2<t_creature_array_window*, int> bound_handler(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_garrison, drag_drop_validate_data, bool &> in a new 0x18 node; map:24958
VA_CHS_1_1(0x0067bf00, 0x5e)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> bound_handler(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_garrison, t_split_min_max_data &> in a new 0x18 node; map:24959
VA_CHS_1_1(0x0067bf60, 0x5e)
t_handler_1<t_creature_array_window::t_split_min_max_data&> bound_handler(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window::t_split_min_max_data&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_dialog_garrison>::t_counted_ptr<t_army_dialog_garrison>(t_army_dialog_garrison* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_dialog_garrison* t_counted_ptr<t_army_dialog_garrison>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler<t_dialog_garrison> in a new 0x18 node; split_clicked binds the no-argument cancel_divide_mode with it; map:24962
VA_CHS_1_1(0x0067bfc0, 0x5e)
t_handler bound_handler(t_dialog_garrison& arg_0, void (t_dialog_garrison::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:24963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_creature_array_window::t_split_min_max_data&>::t_handler_1<t_creature_array_window::t_split_min_max_data&>(
    t_handler_base_1<t_creature_array_window::t_split_min_max_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_garrison, t_button*>::t_bound_handler_1<t_dialog_garrison, t_button*>(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_garrison, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::operator()(
    t_creature_array_window* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(t_creature_array_window::t_split_min_max_data&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::operator()(
    t_creature_array_window::t_split_min_max_data& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_garrison>::t_bound_handler<t_dialog_garrison>(
    t_dialog_garrison& arg_0,
    void (t_dialog_garrison::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_dialog_garrison>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:24974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_button*>")

// name:A; map symbol; map:24975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_button*>")

// name:A; map symbol; map:24976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>")

// name:A; map symbol; map:24977
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>")

// name:A; map symbol; map:24978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:24979
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:24980
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:24981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:24982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::t_handler_base_1<t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24983
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_garrison>")

// name:A; map symbol; map:24984
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_dialog_garrison>")

// name:A; map symbol; map:24985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_garrison, t_button*>::~t_bound_handler_1<t_dialog_garrison, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::~t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 279b70, the deleting dtor of the drag_drop_validate_data, bool & handlers: resets t_abstract_function_2 at +8 and t_counted_object at 0; also unwound as t_handler_base_2 by 118d70; shares its body with map 24932,14162,14191; map:24987
VA_CHS_1_1(0x0067c040, 0x21)
t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::~t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 2ba0d0, slot 0 of t_handler_base_1 and t_bound_handler_1<t_dialog_garrison> for t_split_min_max_data: resets t_abstract_function_1 at +8 and t_counted_object at 0; unwound as base by t_add_2nd_handler_1; shares its body with map 24988; map:24989
VA_CHS_1_1(0x0067c070, 0x21)
t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::~t_handler_base_1<t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::~t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24991
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>")

// confidence:A; read; slot 0 of the t_abstract_function_1<void, t_split_min_max_data &> vftable: stores that vftable, frees on bit 0; shares its body with map 24991; map:24992
VA_CHS_1_1_COMPGEN(0x0067c020, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:24993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>")

// confidence:A; read; slot 0 of t_handler_base_1<t_split_min_max_data &> (whose vftable 2b9e10 stores) and of the t_dialog_garrison bound handler: calls 27c070, tests bit 0 and frees; shares its body with map 24993,24981,24980; map:24994
VA_CHS_1_1_COMPGEN(0x006ba0d0, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:24995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_garrison>::~t_bound_handler<t_dialog_garrison>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>::t_counted_ptr<t_handler_base_1<t_creature_array_window::t_split_min_max_data&>>(
    t_handler_base_1<t_creature_array_window::t_split_min_max_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24998
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:24999
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_button*>")

// name:A; map symbol; map:25000
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:25001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>")

// name:A; map symbol; map:25002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>")

// name:A; map symbol; map:25003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_garrison>")

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:44340
DATA_CHS_1_1_COMPGEN(0x008ed1c4, "const t_dialog_garrison::`vftable'")

// confidence:A; rtti-name; map:44341
DATA_CHS_1_1_COMPGEN(0x008ed230, "const t_bound_handler_1<t_dialog_garrison, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44342
DATA_CHS_1_1_COMPGEN(0x008ed23c, "const t_bound_handler_1<t_dialog_garrison, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44343
DATA_CHS_1_1_COMPGEN(0x008ed244, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:B; rtti-order; map:44344
DATA_CHS_1_1_COMPGEN(0x008ed250, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44345
DATA_CHS_1_1_COMPGEN(0x008ed258, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:44346
DATA_CHS_1_1_COMPGEN(0x008ed264, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44347
DATA_CHS_1_1_COMPGEN(0x008ed26c, "const t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`vftable'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:B; rtti-order; map:44348
DATA_CHS_1_1_COMPGEN(0x008ed278, "const t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44349
DATA_CHS_1_1_COMPGEN(0x008ed28c, "const t_bound_handler<t_dialog_garrison>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44350
DATA_CHS_1_1_COMPGEN(0x008ed298, "const t_bound_handler<t_dialog_garrison>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44351
DATA_CHS_1_1_COMPGEN(0x008ee88c, "const t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`vftable'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:B; rtti-order; map:44352
DATA_CHS_1_1_COMPGEN(0x008ee898, "const t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44353
DATA_CHS_1_1_COMPGEN(0x008ed280, "const t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`vftable'")

// === .rdata$r (39 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_garrison@@;bcd=518a48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52026
DATA_CHS_1_1_COMPGEN(0x00918a48, "t_dialog_garrison::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_garrison@@;vft=4ed1c4;col=518a88;td=5bb4a8;chd=518a78;offset=0;cdOffset=0;validated-hierarchy; map:52027
DATA_CHS_1_1_COMPGEN(0x00918a60, "t_dialog_garrison::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_garrison@@;vft=4ed1c4;col=518a88;td=5bb4a8;chd=518a78;offset=0;cdOffset=0;validated-hierarchy; map:52028
DATA_CHS_1_1_COMPGEN(0x00918a78, "t_dialog_garrison::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_garrison@@;vft=4ed1c4;col=518a88;td=5bb4a8;chd=518a78;offset=0;cdOffset=0;validated-hierarchy; map:52029
DATA_CHS_1_1_COMPGEN(0x00918a88, "const t_dialog_garrison::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@PAVt_button@@@@;vft=4ed230;col=518aa0;td=5bb4f8;chd=518ae8;offset=8;cdOffset=0;validated-hierarchy; map:52030
DATA_CHS_1_1_COMPGEN(0x00918aa0, "const t_bound_handler_1<t_dialog_garrison, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@PAVt_button@@@@;bcd=518ab8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52031
DATA_CHS_1_1_COMPGEN(0x00918ab8, "t_bound_handler_1<t_dialog_garrison, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@PAVt_button@@@@;vft=4ed230;col=518aa0;td=5bb4f8;chd=518ae8;offset=8;cdOffset=0;validated-hierarchy; map:52032
DATA_CHS_1_1_COMPGEN(0x00918ad0, "t_bound_handler_1<t_dialog_garrison, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@PAVt_button@@@@;vft=4ed230;col=518aa0;td=5bb4f8;chd=518ae8;offset=8;cdOffset=0;validated-hierarchy; map:52033
DATA_CHS_1_1_COMPGEN(0x00918ae8, "t_bound_handler_1<t_dialog_garrison, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_garrison, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@PAVt_creature_array_window@@H@@;vft=4ed244;col=518b10;td=5bb540;chd=518b58;offset=8;cdOffset=0;validated-hierarchy; map:52035
DATA_CHS_1_1_COMPGEN(0x00918b10, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@PAVt_creature_array_window@@H@@;bcd=518b28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52036
DATA_CHS_1_1_COMPGEN(0x00918b28, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@PAVt_creature_array_window@@H@@;vft=4ed244;col=518b10;td=5bb540;chd=518b58;offset=8;cdOffset=0;validated-hierarchy; map:52037
DATA_CHS_1_1_COMPGEN(0x00918b40, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@PAVt_creature_array_window@@H@@;vft=4ed244;col=518b10;td=5bb540;chd=518b58;offset=8;cdOffset=0;validated-hierarchy; map:52038
DATA_CHS_1_1_COMPGEN(0x00918b58, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52039
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed258;col=518b80;td=5bb598;chd=518bc8;offset=8;cdOffset=0;validated-hierarchy; map:52040
DATA_CHS_1_1_COMPGEN(0x00918b80, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=518b98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52041
DATA_CHS_1_1_COMPGEN(0x00918b98, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed258;col=518b80;td=5bb598;chd=518bc8;offset=8;cdOffset=0;validated-hierarchy; map:52042
DATA_CHS_1_1_COMPGEN(0x00918bb0, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed258;col=518b80;td=5bb598;chd=518bc8;offset=8;cdOffset=0;validated-hierarchy; map:52043
DATA_CHS_1_1_COMPGEN(0x00918bc8, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52044
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed26c;col=518bf0;td=5bb668;chd=518c68;offset=8;cdOffset=0;validated-hierarchy; map:52045
DATA_CHS_1_1_COMPGEN(0x00918bf0, "const t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;bcd=518c08;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52046
DATA_CHS_1_1_COMPGEN(0x00918c08, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@AAUt_split_min_max_data@t_creature_array_window@@@@;bcd=518c20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52047
DATA_CHS_1_1_COMPGEN(0x00918c20, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@AAUt_split_min_max_data@t_creature_array_window@@@@;bcd=518c38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52048
DATA_CHS_1_1_COMPGEN(0x00918c38, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed26c;col=518bf0;td=5bb668;chd=518c68;offset=8;cdOffset=0;validated-hierarchy; map:52049
DATA_CHS_1_1_COMPGEN(0x00918c50, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed26c;col=518bf0;td=5bb668;chd=518c68;offset=8;cdOffset=0;validated-hierarchy; map:52050
DATA_CHS_1_1_COMPGEN(0x00918c68, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_garrison@@@@;vft=4ed28c;col=518cd8;td=5bb730;chd=518d20;offset=8;cdOffset=0;validated-hierarchy; map:52052
DATA_CHS_1_1_COMPGEN(0x00918cd8, "const t_bound_handler<t_dialog_garrison>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_dialog_garrison@@@@;bcd=518cf0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52053
DATA_CHS_1_1_COMPGEN(0x00918cf0, "t_bound_handler<t_dialog_garrison>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_garrison@@@@;vft=4ed28c;col=518cd8;td=5bb730;chd=518d20;offset=8;cdOffset=0;validated-hierarchy; map:52054
DATA_CHS_1_1_COMPGEN(0x00918d08, "t_bound_handler<t_dialog_garrison>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_garrison@@@@;vft=4ed28c;col=518cd8;td=5bb730;chd=518d20;offset=8;cdOffset=0;validated-hierarchy; map:52055
DATA_CHS_1_1_COMPGEN(0x00918d20, "t_bound_handler<t_dialog_garrison>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_dialog_garrison>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_1@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ee88c;col=51b698;td=5bb610;chd=51b6c0;offset=8;cdOffset=0;validated-hierarchy; map:52057
DATA_CHS_1_1_COMPGEN(0x0091b698, "const t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_1@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ee88c;col=51b698;td=5bb610;chd=51b6c0;offset=8;cdOffset=0;validated-hierarchy; map:52058
DATA_CHS_1_1_COMPGEN(0x0091b6b0, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_1@AAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ee88c;col=51b698;td=5bb610;chd=51b6c0;offset=8;cdOffset=0;validated-hierarchy; map:52059
DATA_CHS_1_1_COMPGEN(0x0091b6c0, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52060
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_creature_array_window::t_split_min_max_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;bcd=518c90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52061
DATA_CHS_1_1_COMPGEN(0x00918c90, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed280;col=518cc0;td=5bb6d0;chd=518cb0;offset=0;cdOffset=0;validated-hierarchy; map:52062
DATA_CHS_1_1_COMPGEN(0x00918ca8, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed280;col=518cc0;td=5bb6d0;chd=518cb0;offset=0;cdOffset=0;validated-hierarchy; map:52063
DATA_CHS_1_1_COMPGEN(0x00918cb0, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;vft=4ed280;col=518cc0;td=5bb6d0;chd=518cb0;offset=0;cdOffset=0;validated-hierarchy; map:52064
DATA_CHS_1_1_COMPGEN(0x00918cc0, "const t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>::`RTTI Complete Object Locator'")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_garrison@@;td=5bb4a8;validated-header; map:58499
DATA_CHS_1_1_COMPGEN(0x009bb4a8, "t_dialog_garrison `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@PAVt_button@@@@;td=5bb4f8;validated-header; map:58500
DATA_CHS_1_1_COMPGEN(0x009bb4f8, "t_bound_handler_1<t_dialog_garrison, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@PAVt_creature_array_window@@H@@;td=5bb540;validated-header; map:58501
DATA_CHS_1_1_COMPGEN(0x009bb540, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_garrison@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;td=5bb598;validated-header; map:58502
DATA_CHS_1_1_COMPGEN(0x009bb598, "t_bound_handler_2<t_dialog_garrison, t_creature_array_window::t_drag_drop_validate_data const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XAAUt_split_min_max_data@t_creature_array_window@@@@;td=5bb6d0;validated-header; map:58503
DATA_CHS_1_1_COMPGEN(0x009bb6d0, "t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@AAUt_split_min_max_data@t_creature_array_window@@@@;td=5bb610;validated-header; map:58504
DATA_CHS_1_1_COMPGEN(0x009bb610, "t_handler_base_1<t_creature_array_window::t_split_min_max_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_garrison@@AAUt_split_min_max_data@t_creature_array_window@@@@;td=5bb668;validated-header; map:58505
DATA_CHS_1_1_COMPGEN(0x009bb668, "t_bound_handler_1<t_dialog_garrison, t_creature_array_window::t_split_min_max_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_dialog_garrison@@@@;td=5bb730;validated-header; map:58506
DATA_CHS_1_1_COMPGEN(0x009bb730, "t_bound_handler<t_dialog_garrison> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60207
DATA_CHS_1_1(0x00a03ef0)
t_bitmap_group_cache k_garrison_bitmaps; // Initial value unavailable.
