// dialog_blacksmith.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 58/86 (A:52 B:6 C:0); unaccounted 28; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (48 symbols) ===

// confidence:A; read; t_window(2, parent), two cached bitmap pointers at +0xc8 and +0xd0, arrays of 4 and 5 t_blacksmith_item_struct at +0x10c and +0x1cc, stores vftable t_dialog_blacksmith; map:23929
VA_CHS_1_1(0x0063caa0, 0x9f)
t_dialog_blacksmith::t_dialog_blacksmith(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; keeps the army at +0xd8, its owner and gold (+0x2bc), clears the 4 + 5 item entries, loads k_blacksmith_background_bitmaps and ends in create_creature_windows; five stack arguments; map:23930
VA_CHS_1_1(0x0063cc70, 0x1486)
int t_dialog_blacksmith::init_dialog(
    t_window* arg_0,
    t_army* arg_1,
    t_artifact_type* arg_2,
    t_artifact_type* arg_3,
    t_artifact_type* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; finds "army_display", builds the t_creature_array_window at +0xe0 with select and double click handlers, and the "hero_portrait" window at +0xe4; map:23931
VA_CHS_1_1(0x0063e100, 0x345)
void t_dialog_blacksmith::create_creature_windows()
{
    // Body unavailable.
}

// confidence:A; read; formats "%s_%d" and "dialog.blacksmith.%s" for one artifact type, creates its button, arrows, number and text in the item struct; five stack arguments; map:23932
VA_CHS_1_1(0x0063e450, 0xecb)
void t_dialog_blacksmith::create_item_display(
    t_artifact_type arg_0,
    char* arg_1,
    t_window* arg_2,
    t_blacksmith_item_struct* arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; increments the item count at +0x1c (limit 9999), adds get_cost to the total at +0x2c0; create_item_display binds it to the button with help "item_up"; map:23933
VA_CHS_1_1(0x0063f320, 0x14c)
void t_dialog_blacksmith::item_clicked_up(t_button* arg_0, t_blacksmith_item_struct* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; decrements the item count at +0x1c if positive, subtracts get_cost from the total at +0x2c0; bound to the button with help "item_down"; map:23934
VA_CHS_1_1(0x0063f470, 0x141)
void t_dialog_blacksmith::item_clicked_down(t_button* arg_0, t_blacksmith_item_struct* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_blacksmith::add_to_total_cost(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_blacksmith::subtract_from_total_cost(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the selected index of the creature window to +0x2d0, calls show_current_creature and updates the buy button; bound as select handler in create_creature_windows; map:23937
VA_CHS_1_1(0x0063f5c0, 0xc1)
void t_dialog_blacksmith::hero_select(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the selected creature stack, sets its portrait in the window at +0xe4 and its name as that window's help text; map:23938
VA_CHS_1_1(0x0063f690, 0x1e4)
void t_dialog_blacksmith::show_current_creature()
{
    // Body unavailable.
}

// name:A; map symbol; map:23939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_dialog_blacksmith::get_selected_creature()
{
    // Body unavailable.
}

// confidence:A; read; checks gold +0x2bc against the total +0x2c0, gives the bought default artifacts of the 4 + 5 item entries to the selected creature and clears the counts; map:23940
VA_CHS_1_1(0x0063f880, 0x596)
void t_dialog_blacksmith::buy_click(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_dialog_blacksmith::check_buy_button_disable()
{
    // Body unavailable.
}

// confidence:A; read; only closes the window with true; its address is taken in creature_double_click for the no-argument handler passed to run_army_dialog; map:23942
VA_CHS_1_1(0x0063fe20, 0x8)
void t_dialog_blacksmith::enemy_attack_handler()
{
    // Body unavailable.
}

// confidence:A; read; binds the enemy attack handler, calls t_adventure_frame::run_army_dialog with the clicked index, then refreshes selection, portrait and buy button; map:23943
VA_CHS_1_1(0x0063fe30, 0x283)
void t_dialog_blacksmith::creature_double_click(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; close(true), then check_for_event_triggers on the frame at +0xc4 if the flag +0x2d4 is set; one argument; map:23944
VA_CHS_1_1(0x006400c0, 0x23)
void t_dialog_blacksmith::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66759; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006402e0, 0x20, STATIC_INIT_DISPATCH, dialog_blacksmith)

// name:A; map symbol; map:23945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_blacksmith)

// confidence:B; anchor; virtual; map:23946
VA_CHS_1_1_COMPGEN(0x0063cb40, 0x1e, SCALAR_DELETING_DTOR, t_dialog_blacksmith)

// confidence:A; read; called by the t_dialog_blacksmith deleting destructor; destroys the 5 and 4 item structs and both cached bitmap pointers, then ~t_window; map:23947
VA_CHS_1_1(0x0063cb60, 0x10b)
t_dialog_blacksmith::~t_dialog_blacksmith()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_1<t_dialog_blacksmith, t_button *>; map:23948
VA_CHS_1_1(0x006400f0, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_blacksmith& arg_0, void (t_dialog_blacksmith::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window *, int>; map:23949
VA_CHS_1_1(0x00640150, 0x5e)
t_handler_2<t_creature_array_window*, int> bound_handler(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_2<t_dialog_blacksmith, t_button *, t_blacksmith_item_struct *>; map:23950
VA_CHS_1_1(0x006401b0, 0x5e)
t_handler_2<t_button*, t_blacksmith_item_struct*> bound_handler(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(t_button*, t_blacksmith_item_struct*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler<t_dialog_blacksmith> over t_abstract_function_0<void>; map:23951
VA_CHS_1_1(0x00640210, 0x5e)
t_handler bound_handler(t_dialog_blacksmith& arg_0, void (t_dialog_blacksmith::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:23952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_blacksmith, t_button*>::t_bound_handler_1<t_dialog_blacksmith, t_button*>(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_blacksmith, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::operator()(
    t_creature_array_window* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(t_button*, t_blacksmith_item_struct*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::operator()(
    t_button* arg_0,
    t_blacksmith_item_struct* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_blacksmith>::t_bound_handler<t_dialog_blacksmith>(
    t_dialog_blacksmith& arg_0,
    void (t_dialog_blacksmith::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_dialog_blacksmith>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:23960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_blacksmith, t_button*>")

// name:A; map symbol; map:23961
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_blacksmith, t_button*>")

// name:A; map symbol; map:23962
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")

// confidence:A; read; slot 0 of the t_bound_handler_2<..., t_creature_array_window *, int> vtables, t_dialog_blacksmith among them: calls merged destructor 436030, tests bit 0, operator delete; shares its body with map 23962; map:23963
VA_CHS_1_1_COMPGEN(0x00640270, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")

// name:A; map symbol; map:23964
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_dialog_blacksmith, t_button *, t_blacksmith_item_struct *> (and of blacksmith_window's): calls destructor 2402b0, tests bit 0, operator delete; shares its body with map 23964; map:23965
VA_CHS_1_1_COMPGEN(0x00640290, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>")

// name:A; map symbol; map:23966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_blacksmith>")

// name:A; map symbol; map:23967
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_dialog_blacksmith>")

// name:A; map symbol; map:23968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_blacksmith, t_button*>::~t_bound_handler_1<t_dialog_blacksmith, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::~t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; destructor called by 240290: restores the t_abstract_function_2<void, t_button *, t_blacksmith_item_struct *> and t_counted_object vftables; map:23970
VA_CHS_1_1(0x006402b0, 0x21)
t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::~t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_blacksmith>::~t_bound_handler<t_dialog_blacksmith>()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 240290; map:23972
VA_CHS_1_1_COMPGEN(0x00586060, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240290; map:23972
VA_CHS_1_1_COMPGEN(0x00640300, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>")

// name:A; map symbol; map:23973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_blacksmith, t_button*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x004bb9f0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x00526e10, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x00586050, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x00640320, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x0067c130, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x00685af0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x007ba210, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x008361b0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 240270; map:23974
VA_CHS_1_1_COMPGEN(0x008361c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>")

// name:A; map symbol; map:23975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_blacksmith>")

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:44223
DATA_CHS_1_1_COMPGEN(0x008ec384, "const t_dialog_blacksmith::`vftable'")

// confidence:A; rtti-name; map:44224
DATA_CHS_1_1_COMPGEN(0x008ec3f0, "const t_bound_handler_1<t_dialog_blacksmith, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44225
DATA_CHS_1_1_COMPGEN(0x008ec3fc, "const t_bound_handler_1<t_dialog_blacksmith, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44226
DATA_CHS_1_1_COMPGEN(0x008ec404, "const t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:B; rtti-order; map:44227
DATA_CHS_1_1_COMPGEN(0x008ec410, "const t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44228
DATA_CHS_1_1_COMPGEN(0x008ec418, "const t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`vftable'{for `t_abstract_function_2<void, t_button*, t_blacksmith_item_struct*>'}")

// confidence:B; rtti-order; map:44229
DATA_CHS_1_1_COMPGEN(0x008ec424, "const t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44230
DATA_CHS_1_1_COMPGEN(0x008ec42c, "const t_bound_handler<t_dialog_blacksmith>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44231
DATA_CHS_1_1_COMPGEN(0x008ec438, "const t_bound_handler<t_dialog_blacksmith>::`vftable'{for `t_counted_object'}")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_blacksmith@@;bcd=516d90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51687
DATA_CHS_1_1_COMPGEN(0x00916d90, "t_dialog_blacksmith::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_blacksmith@@;vft=4ec384;col=516dd0;td=5b81d8;chd=516dc0;offset=0;cdOffset=0;validated-hierarchy; map:51688
DATA_CHS_1_1_COMPGEN(0x00916da8, "t_dialog_blacksmith::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_blacksmith@@;vft=4ec384;col=516dd0;td=5b81d8;chd=516dc0;offset=0;cdOffset=0;validated-hierarchy; map:51689
DATA_CHS_1_1_COMPGEN(0x00916dc0, "t_dialog_blacksmith::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_blacksmith@@;vft=4ec384;col=516dd0;td=5b81d8;chd=516dc0;offset=0;cdOffset=0;validated-hierarchy; map:51690
DATA_CHS_1_1_COMPGEN(0x00916dd0, "const t_dialog_blacksmith::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_blacksmith@@PAVt_button@@@@;vft=4ec3f0;col=516de8;td=5b8228;chd=516e30;offset=8;cdOffset=0;validated-hierarchy; map:51691
DATA_CHS_1_1_COMPGEN(0x00916de8, "const t_bound_handler_1<t_dialog_blacksmith, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_blacksmith@@PAVt_button@@@@;bcd=516e00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51692
DATA_CHS_1_1_COMPGEN(0x00916e00, "t_bound_handler_1<t_dialog_blacksmith, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_blacksmith@@PAVt_button@@@@;vft=4ec3f0;col=516de8;td=5b8228;chd=516e30;offset=8;cdOffset=0;validated-hierarchy; map:51693
DATA_CHS_1_1_COMPGEN(0x00916e18, "t_bound_handler_1<t_dialog_blacksmith, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_blacksmith@@PAVt_button@@@@;vft=4ec3f0;col=516de8;td=5b8228;chd=516e30;offset=8;cdOffset=0;validated-hierarchy; map:51694
DATA_CHS_1_1_COMPGEN(0x00916e30, "t_bound_handler_1<t_dialog_blacksmith, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51695
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_blacksmith, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_creature_array_window@@H@@;vft=4ec404;col=516e58;td=5b8270;chd=516ea0;offset=8;cdOffset=0;validated-hierarchy; map:51696
DATA_CHS_1_1_COMPGEN(0x00916e58, "const t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_creature_array_window@@H@@;bcd=516e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51697
DATA_CHS_1_1_COMPGEN(0x00916e70, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_creature_array_window@@H@@;vft=4ec404;col=516e58;td=5b8270;chd=516ea0;offset=8;cdOffset=0;validated-hierarchy; map:51698
DATA_CHS_1_1_COMPGEN(0x00916e88, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_creature_array_window@@H@@;vft=4ec404;col=516e58;td=5b8270;chd=516ea0;offset=8;cdOffset=0;validated-hierarchy; map:51699
DATA_CHS_1_1_COMPGEN(0x00916ea0, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51700
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_button@@PAUt_blacksmith_item_struct@@@@;vft=4ec418;col=516ec8;td=5b82c8;chd=516f10;offset=8;cdOffset=0;validated-hierarchy; map:51701
DATA_CHS_1_1_COMPGEN(0x00916ec8, "const t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_blacksmith_item_struct*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_button@@PAUt_blacksmith_item_struct@@@@;bcd=516ee0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51702
DATA_CHS_1_1_COMPGEN(0x00916ee0, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_button@@PAUt_blacksmith_item_struct@@@@;vft=4ec418;col=516ec8;td=5b82c8;chd=516f10;offset=8;cdOffset=0;validated-hierarchy; map:51703
DATA_CHS_1_1_COMPGEN(0x00916ef8, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_button@@PAUt_blacksmith_item_struct@@@@;vft=4ec418;col=516ec8;td=5b82c8;chd=516f10;offset=8;cdOffset=0;validated-hierarchy; map:51704
DATA_CHS_1_1_COMPGEN(0x00916f10, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51705
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_blacksmith@@@@;vft=4ec42c;col=516f38;td=5b8330;chd=516f80;offset=8;cdOffset=0;validated-hierarchy; map:51706
DATA_CHS_1_1_COMPGEN(0x00916f38, "const t_bound_handler<t_dialog_blacksmith>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_dialog_blacksmith@@@@;bcd=516f50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51707
DATA_CHS_1_1_COMPGEN(0x00916f50, "t_bound_handler<t_dialog_blacksmith>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_blacksmith@@@@;vft=4ec42c;col=516f38;td=5b8330;chd=516f80;offset=8;cdOffset=0;validated-hierarchy; map:51708
DATA_CHS_1_1_COMPGEN(0x00916f68, "t_bound_handler<t_dialog_blacksmith>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_blacksmith@@@@;vft=4ec42c;col=516f38;td=5b8330;chd=516f80;offset=8;cdOffset=0;validated-hierarchy; map:51709
DATA_CHS_1_1_COMPGEN(0x00916f80, "t_bound_handler<t_dialog_blacksmith>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51710
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_dialog_blacksmith>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_blacksmith@@;td=5b81d8;validated-header; map:58421
DATA_CHS_1_1_COMPGEN(0x009b81d8, "t_dialog_blacksmith `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_blacksmith@@PAVt_button@@@@;td=5b8228;validated-header; map:58422
DATA_CHS_1_1_COMPGEN(0x009b8228, "t_bound_handler_1<t_dialog_blacksmith, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_creature_array_window@@H@@;td=5b8270;validated-header; map:58423
DATA_CHS_1_1_COMPGEN(0x009b8270, "t_bound_handler_2<t_dialog_blacksmith, t_creature_array_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_blacksmith@@PAVt_button@@PAUt_blacksmith_item_struct@@@@;td=5b82c8;validated-header; map:58424
DATA_CHS_1_1_COMPGEN(0x009b82c8, "t_bound_handler_2<t_dialog_blacksmith, t_button*, t_blacksmith_item_struct*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_dialog_blacksmith@@@@;td=5b8330;validated-header; map:58425
DATA_CHS_1_1_COMPGEN(0x009b8330, "t_bound_handler<t_dialog_blacksmith> `RTTI Type Descriptor'")
