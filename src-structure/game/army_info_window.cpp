// army_info_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 74/116 (A:51 B:9 C:14); unaccounted 42; skipped std 19.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (77 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69522; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527500, 0x15, STATIC_INIT_DISPATCH, "army_info_window#1")

// name:C; dyninit; see ledger; map:69523
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "army_info_window#1")

// confidence:B; dyninit-init; owner-conf-B; map:69524; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527520, 0x11, STATIC_INIT_DISPATCH, k_text_shots)

// confidence:B; dyninit-ctor; owner-conf-B; map:69525; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527540, 0xd2, STATIC_CTOR, k_text_shots)

// name:A; dyninit; see ledger; map:69526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_shots)

// confidence:B; dyninit-dtor; owner-conf-B; map:69527; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527620, 0xa, STATIC_DTOR, k_text_shots)

// confidence:C; dyninit-init; owner-conf-C; map:69528; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527630, 0x11, STATIC_INIT_DISPATCH, k_army_info_bitmaps)

// confidence:C; dyninit-ctor; owner-conf-C; map:69529; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527650, 0xd8, STATIC_CTOR, k_army_info_bitmaps)

// name:C; dyninit; see ledger; map:69530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_army_info_bitmaps)

// confidence:C; dyninit-dtor; owner-conf-C; map:69531; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00527730, 0xa, STATIC_DTOR, k_army_info_bitmaps)

// confidence:A; read; stores t_army_info_window vftable, loads k_army_info_bitmaps and g_army_layout, army at +0xc8, information level at +0x124, "background" layer, calls create_icons, create_buttons, create_text_windows; map:14413
VA_CHS_1_1(0x00527740, 0x3fc)
t_army_info_window::t_army_info_window(t_creature_array* arg_0, t_skill_mastery arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loads "shared" and "army_screen" help blocks and news t_bitmap_layer_windows for "damage" and the other icon layers; map:14414
VA_CHS_1_1(0x00527cf0, 0x11a3)
void t_army_info_window::create_icons()
{
    // Body unavailable.
}

// confidence:A; read; army_info help block, "close_button" and the open army/town/garrison buttons with bound handlers; map:14415
VA_CHS_1_1(0x00528ea0, 0x776)
void t_army_info_window::create_buttons()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69532; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529620, 0x11, STATIC_INIT_DISPATCH, "army_info_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:69533; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529640, 0xd2, STATIC_CTOR, "army_info_window#4")

// name:C; dyninit; see ledger; map:69534
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_info_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:69535; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529720, 0xa, STATIC_DTOR, "army_info_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:69536; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529730, 0x11, STATIC_INIT_DISPATCH, "army_info_window#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:69537; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529750, 0xd2, STATIC_CTOR, "army_info_window#5")

// name:C; dyninit; see ledger; map:69538
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_info_window#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:69539; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529830, 0xa, STATIC_DTOR, "army_info_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:69540; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529840, 0x11, STATIC_INIT_DISPATCH, "army_info_window#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:69541; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529860, 0xd2, STATIC_CTOR, "army_info_window#6")

// name:C; dyninit; see ledger; map:69542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "army_info_window#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:69543; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00529940, 0xa, STATIC_DTOR, "army_info_window#6")

// confidence:A; read; true entry of create_text_windows, called by the constructor: picks the neutral/your/other army title and news the title text window; its body goes on through 12a2e0, 12ad80 and 12b170; map:14416
VA_CHS_1_1(0x00529950, 0x21bb)
void t_army_info_window::create_text_windows()
{
    // Body unavailable.
}

// name:A; map symbol; map:14417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_army_info_window::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; second argument index stored at +0x128, sets the name/class/level text of get_selected_army, then calls show_stats and show_skills; map:14418
VA_CHS_1_1(0x0052bb10, 0x3a0)
void t_army_info_window::army_select(t_creature_info_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; resets the five t_skill_icons at +0x13c, then set_skill from t_hero::get_skills or set_ability from the creature traits' ability list; map:14419
VA_CHS_1_1(0x0052beb0, 0x1b4)
void t_army_info_window::show_skills()
{
    // Body unavailable.
}

// confidence:A; read; closes the window and calls t_adventure_frame::run_army_dialog with the army of the creature array; map:14420
VA_CHS_1_1(0x0052c070, 0x63)
void t_army_info_window::open_army_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; closes the window and calls t_adventure_frame::do_town_dialog with the town of the creature array; map:14421
VA_CHS_1_1(0x0052c0e0, 0x54)
void t_army_info_window::open_town_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; closes the window, then run_garrison_dialog for the own garrison or a modal t_army_dialog_garrison for a foreign one; map:14422
VA_CHS_1_1(0x0052c140, 0x105)
void t_army_info_window::open_garrison_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; formats the selected stack's hit points, damage, attack, defense, speed and movement into the text windows from +0xf0, only at information level 3; map:14423
VA_CHS_1_1(0x0052c250, 0xe11)
void t_army_info_window::show_stats()
{
    // Body unavailable.
}

// confidence:A; read; get_information_level of the army's object, news a 0x160-byte t_army_info_window(army, level, frame) and run_modal; map:14424
VA_CHS_1_1(0x0052d070, 0xaf)
void run_army_info_window(t_creature_array* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69544; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0052d220, 0x20)
// army_info_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69546; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0052d240, 0x5c)
// army_info_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_info_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_info_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// army_info_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; takes a counted handler by value and assigns it to +0xe4 of a t_creature_info_window right after its construction with the army_select handler: set_select_handler; map:14425
VA_CHS_1_1(0x00527b40, 0x7b)
void t_creature_info_window::set_select_handler(t_handler_2<t_creature_info_window*, int> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_info_window*, int>::~t_handler_2<t_creature_info_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_info_window*, int>& t_handler_2<t_creature_info_window*, int>::operator=(
    t_handler_2<t_creature_info_window*, int> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>::~t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14429
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_info_window)

// confidence:A; read; deleting destructor in slot 0 of t_army_info_window: calls 127be0, tests bit 0, frees; shares its body with map 14429; map:14430
VA_CHS_1_1_COMPGEN(0x00527bc0, 0x1e, SCALAR_DELETING_DTOR, t_army_info_window)

// confidence:A; read; class destructor called by t_army_info_window's deleting dtor: releases five skill icons at +0x13c, +0xec, two cached bitmap groups, ends in ~t_window; not a vector; map:14431
VA_CHS_1_1(0x00527be0, 0x10d)
t_army_info_window::~t_army_info_window()
{
    // Body unavailable.
}

// confidence:A; read; stores its argument at +0xc4; init_dialog calls it with 1 on a t_text_window it has just constructed; map:14432
VA_CHS_1_1(0x00656910, 0xd)
void t_text_window::set_justification(t_justification arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const* t_creature_info_window::get_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:14434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_info_window>::~t_counted_ptr<t_army_info_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>& t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>::operator=(
    t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; free function returning a handler through ECX: news t_bound_handler_2<t_army_info_window, t_creature_info_window*, int> and increments its count: bound_handler, constructor inlined; map:14451
VA_CHS_1_1(0x0052d120, 0x5e)
t_handler_2<t_creature_info_window*, int> bound_handler(
    t_army_info_window& arg_0,
    void (t_army_info_window::*)(t_creature_info_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; free function returning a handler through ECX: news t_bound_handler_1<t_army_info_window, t_button*> and increments its count: bound_handler, constructor inlined; map:14452
VA_CHS_1_1(0x0052d180, 0x5e)
t_handler_1<t_button*> bound_handler(t_army_info_window& arg_0, void (t_army_info_window::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:14453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_army_info_window>::t_counted_ptr<t_army_info_window>(t_army_info_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_army_info_window* t_counted_ptr<t_army_info_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_info_window*, int>::t_handler_2<t_creature_info_window*, int>(
    t_handler_base_2<t_creature_info_window*, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>(
    t_army_info_window& arg_0,
    void (t_army_info_window::*)(t_creature_info_window*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::operator()(
    t_creature_info_window* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_info_window, t_button*>::t_bound_handler_1<t_army_info_window, t_button*>(
    t_army_info_window& arg_0,
    void (t_army_info_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_army_info_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14463
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>")

// name:A; map symbol; map:14464
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>")

// name:A; map symbol; map:14465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_info_window*, int>::t_handler_base_2<t_creature_info_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_info_window, t_button*>")

// name:A; map symbol; map:14467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_army_info_window, t_button*>")

// name:A; map symbol; map:14468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::~t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; restores vftable t_abstract_function_2<void, t_creature_info_window *, int>; called by the deleting destructor 12d200 shared by t_handler_base_2 and t_bound_handler_2<t_army_info_window>, base cleanup of ~t_add_3rd_handler_2 260520; shares its body with map 14468; map:14469
VA_CHS_1_1(0x00660590, 0x21)
t_handler_base_2<t_creature_info_window*, int>::~t_handler_base_2<t_creature_info_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_info_window*, int>::~t_abstract_function_2<void, t_creature_info_window*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14471
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_info_window*, int>")

// confidence:A; read; stores the vftable of t_abstract_function_2<void, t_creature_info_window *, int>, tests bit 0, frees; slot 0 of that vftable; shares its body with map 14471; map:14472
VA_CHS_1_1_COMPGEN(0x0052d1e0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_info_window*, int>")

// name:A; map symbol; map:14473
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_info_window*, int>")

// confidence:A; read; deleting destructor in slot 0 of t_handler_base_2<t_creature_info_window*, int> and of the t_army_info_window bound handler: calls the shared base dtor, tests bit 0, frees; shares its body with map 14473,14463,14464; map:14474
VA_CHS_1_1_COMPGEN(0x0052d200, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_2<t_creature_info_window*, int>")

// name:A; map symbol; map:14475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_info_window*, int>::t_abstract_function_2<void, t_creature_info_window*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:14476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_army_info_window, t_button*>::~t_bound_handler_1<t_army_info_window, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:14477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>::t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>(
    t_handler_base_2<t_creature_info_window*, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:14478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_info_window*, int>")

// name:A; map symbol; map:14479
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>")

// name:A; map symbol; map:14480
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_army_info_window, t_button*>")

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:43445
DATA_CHS_1_1_COMPGEN(0x008e26b4, "const t_army_info_window::`vftable'")

// confidence:A; rtti-name; map:43446
DATA_CHS_1_1_COMPGEN(0x008e2720, "const t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_info_window*, int>'}")

// confidence:B; rtti-order; map:43447
DATA_CHS_1_1_COMPGEN(0x008e272c, "const t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43448
DATA_CHS_1_1_COMPGEN(0x008e2740, "const t_bound_handler_1<t_army_info_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:43449
DATA_CHS_1_1_COMPGEN(0x008e274c, "const t_bound_handler_1<t_army_info_window, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43450
DATA_CHS_1_1_COMPGEN(0x008ecb64, "const t_handler_base_2<t_creature_info_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_info_window*, int>'}")

// confidence:B; rtti-order; map:43451
DATA_CHS_1_1_COMPGEN(0x008ecb70, "const t_handler_base_2<t_creature_info_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43452
DATA_CHS_1_1_COMPGEN(0x008e2734, "const t_abstract_function_2<void, t_creature_info_window*, int>::`vftable'")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_info_window@@;bcd=50b0e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49333
DATA_CHS_1_1_COMPGEN(0x0090b0e8, "t_army_info_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_info_window@@;vft=4e26b4;col=50b128;td=5a9630;chd=50b118;offset=0;cdOffset=0;validated-hierarchy; map:49334
DATA_CHS_1_1_COMPGEN(0x0090b100, "t_army_info_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_info_window@@;vft=4e26b4;col=50b128;td=5a9630;chd=50b118;offset=0;cdOffset=0;validated-hierarchy; map:49335
DATA_CHS_1_1_COMPGEN(0x0090b118, "t_army_info_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_info_window@@;vft=4e26b4;col=50b128;td=5a9630;chd=50b118;offset=0;cdOffset=0;validated-hierarchy; map:49336
DATA_CHS_1_1_COMPGEN(0x0090b128, "const t_army_info_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_info_window@@PAVt_creature_info_window@@H@@;vft=4e2720;col=50b188;td=5a97c8;chd=50b200;offset=8;cdOffset=0;validated-hierarchy; map:49337
DATA_CHS_1_1_COMPGEN(0x0090b188, "const t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_info_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;bcd=50b1a0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:49338
DATA_CHS_1_1_COMPGEN(0x0090b1a0, "t_abstract_function_2<void, t_creature_info_window*, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_creature_info_window@@H@@;bcd=50b1b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49339
DATA_CHS_1_1_COMPGEN(0x0090b1b8, "t_handler_base_2<t_creature_info_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_army_info_window@@PAVt_creature_info_window@@H@@;bcd=50b1d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49340
DATA_CHS_1_1_COMPGEN(0x0090b1d0, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_info_window@@PAVt_creature_info_window@@H@@;vft=4e2720;col=50b188;td=5a97c8;chd=50b200;offset=8;cdOffset=0;validated-hierarchy; map:49341
DATA_CHS_1_1_COMPGEN(0x0090b1e8, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_army_info_window@@PAVt_creature_info_window@@H@@;vft=4e2720;col=50b188;td=5a97c8;chd=50b200;offset=8;cdOffset=0;validated-hierarchy; map:49342
DATA_CHS_1_1_COMPGEN(0x0090b200, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49343
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_army_info_window, t_creature_info_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_info_window@@PAVt_button@@@@;vft=4e2740;col=50b228;td=5a9820;chd=50b270;offset=8;cdOffset=0;validated-hierarchy; map:49344
DATA_CHS_1_1_COMPGEN(0x0090b228, "const t_bound_handler_1<t_army_info_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_army_info_window@@PAVt_button@@@@;bcd=50b240;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49345
DATA_CHS_1_1_COMPGEN(0x0090b240, "t_bound_handler_1<t_army_info_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_info_window@@PAVt_button@@@@;vft=4e2740;col=50b228;td=5a9820;chd=50b270;offset=8;cdOffset=0;validated-hierarchy; map:49346
DATA_CHS_1_1_COMPGEN(0x0090b258, "t_bound_handler_1<t_army_info_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_army_info_window@@PAVt_button@@@@;vft=4e2740;col=50b228;td=5a9820;chd=50b270;offset=8;cdOffset=0;validated-hierarchy; map:49347
DATA_CHS_1_1_COMPGEN(0x0090b270, "t_bound_handler_1<t_army_info_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49348
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_army_info_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@PAVt_creature_info_window@@H@@;vft=4ecb64;col=517d70;td=5a9788;chd=517d98;offset=8;cdOffset=0;validated-hierarchy; map:49349
DATA_CHS_1_1_COMPGEN(0x00917d70, "const t_handler_base_2<t_creature_info_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_info_window*, int>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@PAVt_creature_info_window@@H@@;vft=4ecb64;col=517d70;td=5a9788;chd=517d98;offset=8;cdOffset=0;validated-hierarchy; map:49350
DATA_CHS_1_1_COMPGEN(0x00917d88, "t_handler_base_2<t_creature_info_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@PAVt_creature_info_window@@H@@;vft=4ecb64;col=517d70;td=5a9788;chd=517d98;offset=8;cdOffset=0;validated-hierarchy; map:49351
DATA_CHS_1_1_COMPGEN(0x00917d98, "t_handler_base_2<t_creature_info_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49352
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_info_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;bcd=50b140;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49353
DATA_CHS_1_1_COMPGEN(0x0090b140, "t_abstract_function_2<void, t_creature_info_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;vft=4e2734;col=50b170;td=5a9740;chd=50b160;offset=0;cdOffset=0;validated-hierarchy; map:49354
DATA_CHS_1_1_COMPGEN(0x0090b158, "t_abstract_function_2<void, t_creature_info_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;vft=4e2734;col=50b170;td=5a9740;chd=50b160;offset=0;cdOffset=0;validated-hierarchy; map:49355
DATA_CHS_1_1_COMPGEN(0x0090b160, "t_abstract_function_2<void, t_creature_info_window*, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;vft=4e2734;col=50b170;td=5a9740;chd=50b160;offset=0;cdOffset=0;validated-hierarchy; map:49356
DATA_CHS_1_1_COMPGEN(0x0090b170, "const t_abstract_function_2<void, t_creature_info_window*, int>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_army_info_window@@;td=5a9630;validated-header; map:57845
DATA_CHS_1_1_COMPGEN(0x009a9630, "t_army_info_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_info_window@@H@@;td=5a9740;validated-header; map:57846
DATA_CHS_1_1_COMPGEN(0x009a9740, "t_abstract_function_2<void, t_creature_info_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_creature_info_window@@H@@;td=5a9788;validated-header; map:57847
DATA_CHS_1_1_COMPGEN(0x009a9788, "t_handler_base_2<t_creature_info_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_army_info_window@@PAVt_creature_info_window@@H@@;td=5a97c8;validated-header; map:57848
DATA_CHS_1_1_COMPGEN(0x009a97c8, "t_bound_handler_2<t_army_info_window, t_creature_info_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_army_info_window@@PAVt_button@@@@;td=5a9820;validated-header; map:57849
DATA_CHS_1_1_COMPGEN(0x009a9820, "t_bound_handler_1<t_army_info_window, t_button*> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60062
DATA_CHS_1_1(0x009e6f30)
t_external_string const k_text_shots; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60063
DATA_CHS_1_1(0x009e6f48)
t_bitmap_group_cache k_army_info_bitmaps; // Initial value unavailable.
