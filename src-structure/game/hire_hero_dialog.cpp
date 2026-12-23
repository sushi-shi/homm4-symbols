// hire_hero_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 113/196 (A:90 B:10 C:13); unaccounted 83; skipped std 6.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (112 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64946; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dd8d0, 0x15, STATIC_INIT_DISPATCH, "hire_hero_dialog#1")

// name:C; dyninit; see ledger; map:64947
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hire_hero_dialog#1")

// confidence:C; dyninit-init; owner-conf-C; map:64948; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dd8f0, 0x11, STATIC_INIT_DISPATCH, "hire_hero_dialog#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:64949; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dd910, 0xd8, STATIC_CTOR, "hire_hero_dialog#2")

// name:C; dyninit; see ledger; map:64950
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hire_hero_dialog#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:64951; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dd9f0, 0xa, STATIC_DTOR, "hire_hero_dialog#2")

// confidence:C; dyninit-init; owner-conf-C; map:64952; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dda00, 0x11, STATIC_INIT_DISPATCH, "hire_hero_dialog#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:64953; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006dda20, 0xd2, STATIC_CTOR, "hire_hero_dialog#3")

// name:C; dyninit; see ledger; map:64954
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hire_hero_dialog#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:64955; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddb00, 0xa, STATIC_DTOR, "hire_hero_dialog#3")

// confidence:C; dyninit-init; owner-conf-C; map:64956; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddb10, 0x11, STATIC_INIT_DISPATCH, "hire_hero_dialog#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:64957; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddb30, 0xd2, STATIC_CTOR, "hire_hero_dialog#4")

// name:C; dyninit; see ledger; map:64958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hire_hero_dialog#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:64959; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddc10, 0xa, STATIC_DTOR, "hire_hero_dialog#4")

// confidence:C; dyninit-init; owner-conf-C; map:64960; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddc20, 0x11, STATIC_INIT_DISPATCH, "hire_hero_dialog#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:64961; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddc40, 0xd2, STATIC_CTOR, "hire_hero_dialog#5")

// name:C; dyninit; see ledger; map:64962
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hire_hero_dialog#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:64963; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ddd20, 0xa, STATIC_DTOR, "hire_hero_dialog#5")

// confidence:A; read; builds the dialog from help block and bitmap group "tavern", copies the 11 costs from arg 1 into the hero data array +0x140, stores vftable t_hire_hero_dialog; map:27477
VA_CHS_1_1(0x006ddd30, 0x224d)
t_hire_hero_dialog::t_hire_hero_dialog(int const* arg_0, int arg_1, t_adventure_map const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loops over 11 classes with nonzero cost, gets get_unused_heroes for both sexes, builds a button bound to class_selected each and selects a random class; map:27478
VA_CHS_1_1(0x006e0340, 0x79a)
void t_hire_hero_dialog::create_class_buttons()
{
    // Body unavailable.
}

// confidence:A; read; stores the class at +0x11c, sets class/alignment text, cost and buy button, shows the class's starting skills and calls change_portrait; map:27479
VA_CHS_1_1(0x006e0ae0, 0x37a)
void t_hire_hero_dialog::class_selected(t_button* arg_0, t_hero_class arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies the selected t_default_hero of the current class into +0x108, loads get_hero_portrait in two sizes and updates windows, name and scrollbar; map:27480
VA_CHS_1_1(0x006e0e60, 0x28e)
void t_hire_hero_dialog::change_portrait()
{
    // Body unavailable.
}

// confidence:A; read; gets the edit window's text as new hero name +0x124 and replaces every occurrence of the old name in the biography +0x108; map:27481
VA_CHS_1_1(0x006e10f0, 0x2d2)
void t_hire_hero_dialog::name_change(t_text_edit_window* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:27482
VA_CHS_1_1(0x006e13d0, 0xd)
void t_hire_hero_dialog::on_close()
{
    // Body unavailable.
}

// confidence:A; read; if the scrollbar value differs from the class's hero index +0x1c stores it and calls change_portrait; map:27483
VA_CHS_1_1(0x006e13e0, 0x28)
void t_hire_hero_dialog::portrait_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if the button is on and the sex differs stores the bool, refills the class's hero list with get_unused_heroes, picks a random one and calls change_portrait; map:27484
VA_CHS_1_1(0x006e1410, 0x27f)
void t_hire_hero_dialog::sex_selected(t_button* arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64964; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006e1f10, 0x20)
// hire_hero_dialog$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64966; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006e1f30, 0x5c)
// hire_hero_dialog$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hire_hero_dialog$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hire_hero_dialog$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hire_hero_dialog$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:27485
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_hire_hero_dialog)

// confidence:B; anchor; virtual; map:27486
VA_CHS_1_1_COMPGEN(0x006dff80, 0x1e, SCALAR_DELETING_DTOR, t_hire_hero_dialog)

// confidence:A; read; element ctor of the dialog's 0x28-byte array at +0x140: zeroes a counted pointer, a cached pointer +4 and a vector +0xc; map:27487
VA_CHS_1_1(0x006dffa0, 0x41)
t_hire_hero_dialog::t_hero_data::t_hero_data()
{
    // Body unavailable.
}

// confidence:A; read; element dtor of the 0x28-byte array: destroys the t_default_hero vector +0xc, the cached bitmap +4 and the counted window +0; map:27488
VA_CHS_1_1(0x006dfff0, 0xe5)
t_hire_hero_dialog::t_hero_data::~t_hero_data()
{
    // Body unavailable.
}

// confidence:A; read; called by the dialog's deleting dtor; destroys the three skill icons +0x334, the 11 hero data +0x140, all counted members and the t_dialog_box base; map:27489
VA_CHS_1_1(0x006e00e0, 0x25f)
t_hire_hero_dialog::~t_hire_hero_dialog()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores t_bound_handler_2<t_hire_hero_dialog, t_scrollbar *, int> vftables, object and method, returns it counted; map:27494
VA_CHS_1_1(0x006e1790, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores t_bound_handler_2<t_hire_hero_dialog, t_button *, bool> vftables, object and method, returns it counted; map:27495
VA_CHS_1_1(0x006e17f0, 0x5e)
t_handler_2<t_button*, bool> bound_handler(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_button*, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; news t_add_2nd_handler_1<t_button *, bool>, keeps the bool from DL at +0xc and the counted handler, then releases the argument; map:27496
VA_CHS_1_1(0x006e1850, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, bool> arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, bool>::~t_handler_2<t_button*, bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, bool>>::~t_counted_ptr<t_handler_base_2<t_button*, bool>>()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window *> vftables, object and method, returns it counted; map:27499
VA_CHS_1_1(0x006e1910, 0x5e)
t_handler_1<t_text_edit_window*> bound_handler(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_text_edit_window*)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores t_bound_handler_2<t_hire_hero_dialog, t_button *, t_hero_class> vftables, object and method, returns it counted; map:27500
VA_CHS_1_1(0x006e1970, 0x5e)
t_handler_2<t_button*, t_hero_class> bound_handler(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_button*, t_hero_class)
)
{
    // Body unavailable.
}

// confidence:A; read; news t_add_2nd_handler_1<t_button *, t_hero_class>, keeps the class from EDX at +0xc and the counted handler, then releases the argument; map:27501
VA_CHS_1_1(0x006e19d0, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, t_hero_class> arg_0, t_hero_class arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_hero_class>::~t_handler_2<t_button*, t_hero_class>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>::~t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, bool>::t_handler_2<t_button*, bool>(t_handler_base_2<t_button*, bool>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, bool>* t_handler_2<t_button*, bool>::operator t_handler_base_2<t_button*, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_hero_class>::t_handler_2<t_button*, t_hero_class>(
    t_handler_base_2<t_button*, t_hero_class>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero_class>* t_handler_2<t_button*, t_hero_class>::operator t_handler_base_2<t_button*, t_hero_class>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_button*, bool)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::operator()(t_button* arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, bool>::t_add_2nd_handler_1<t_button*, bool>(
    t_handler_base_2<t_button*, bool>* arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_2nd_handler_1<t_button *, bool>: pushes the byte kept at +4 as second argument and calls the wrapped handler's operator(); map:27514
VA_CHS_1_1(0x006e1cd0, 0x1e)
void t_add_2nd_handler_1<t_button*, bool>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_text_edit_window*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::operator()(t_text_edit_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>(
    t_hire_hero_dialog& arg_0,
    void (t_hire_hero_dialog::*)(t_button*, t_hero_class)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::operator()(
    t_button* arg_0,
    t_hero_class arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_hero_class>::t_add_2nd_handler_1<t_button*, t_hero_class>(
    t_handler_base_2<t_button*, t_hero_class>* arg_0,
    t_hero_class arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_hero_class>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27521
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:27522
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:27523
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_hire_hero_dialog, t_button *, bool>: calls its dtor 2e1dd0, tests bit 0, frees; shares its body with map 27523; map:27524
VA_CHS_1_1_COMPGEN(0x006e1cf0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>")

// name:A; map symbol; map:27525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, bool>::t_handler_base_2<t_button*, bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, bool>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button *, bool> vftables; calls 2e1e00, tests bit 0, frees (names of 2e1d30 and 2e1db0 were swapped); shares its body with map 27526; map:27527
VA_CHS_1_1_COMPGEN(0x006e1d30, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, bool>")

// name:A; map symbol; map:27528
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")

// confidence:A; read; slot 0 of t_bound_handler_1<X, t_text_edit_window *> for the dialogs hire hero, cheat, save game and score: calls the shared dtor 1acae0, tests bit 0, frees; shares its body with map 27528,19341,19342,25274,25275,25334,25335; map:27529
VA_CHS_1_1_COMPGEN(0x006e1d50, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")

// name:A; map symbol; map:27530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>")

// confidence:A; read; slot 0 of t_bound_handler_2<t_hire_hero_dialog, t_button *, t_hero_class>: calls its dtor 2e1e70, tests bit 0, frees; shares its body with map 27530; map:27531
VA_CHS_1_1_COMPGEN(0x006e1d70, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>")

// name:A; map symbol; map:27532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero_class>::t_handler_base_2<t_button*, t_hero_class>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27533
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero_class>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button *, t_hero_class> vftables; calls 2e1ea0, tests bit 0, frees; shares its body with map 27533; map:27534
VA_CHS_1_1_COMPGEN(0x006e1db0, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero_class>")

// name:A; map symbol; map:27535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::~t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the bool handler's deleting dtor; stores vftable t_abstract_function_2<void, t_button *, bool> at +8 and t_counted_object at +0; map:27536
VA_CHS_1_1(0x006e1dd0, 0x21)
t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::~t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, bool>::~t_handler_base_2<t_button*, bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, bool>::~t_abstract_function_2<void, t_button*, bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27539
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, bool>")

// confidence:A; read; stores vftable t_abstract_function_2<void, t_button *, bool>, tests bit 0, frees; slot 0 of that class; shares its body with map 27539; map:27540
VA_CHS_1_1_COMPGEN(0x006e1d10, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, bool>")

// name:A; map symbol; map:27541
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, bool>")

// name:A; map symbol; map:27542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, bool>")

// name:A; map symbol; map:27543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, bool>::t_abstract_function_2<void, t_button*, bool>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor in the t_add_2nd_handler_1<t_button *, bool> vftable; releases the wrapped handler at +0x10, restores base vftables; map:27544
VA_CHS_1_1(0x006e1e00, 0x66)
t_add_2nd_handler_1<t_button*, bool>::~t_add_2nd_handler_1<t_button*, bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::~t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_hero_class handler's deleting dtor; stores vftable t_abstract_function_2<void, t_button *, t_hero_class> at +8 and t_counted_object at +0; map:27546
VA_CHS_1_1(0x006e1e70, 0x21)
t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::~t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:27547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero_class>::~t_handler_base_2<t_button*, t_hero_class>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_hero_class>::~t_abstract_function_2<void, t_button*, t_hero_class>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27549
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_hero_class>")

// confidence:A; read; stores vftable t_abstract_function_2<void, t_button *, t_hero_class>, tests bit 0, frees; slot 0 of that class; shares its body with map 27549; map:27550
VA_CHS_1_1_COMPGEN(0x006e1d90, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_hero_class>")

// name:A; map symbol; map:27551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero_class>")

// name:A; map symbol; map:27552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero_class>")

// name:A; map symbol; map:27553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_hero_class>::t_abstract_function_2<void, t_button*, t_hero_class>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor in the t_add_2nd_handler_1<t_button *, t_hero_class> vftable; releases the wrapped handler at +0x10, restores base vftables; map:27554
VA_CHS_1_1(0x006e1ea0, 0x66)
t_add_2nd_handler_1<t_button*, t_hero_class>::~t_add_2nd_handler_1<t_button*, t_hero_class>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, bool>::operator()(t_button* arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_hero_class>::operator()(t_button* arg_0, t_hero_class arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, bool>>::t_counted_ptr<t_handler_base_2<t_button*, bool>>(
    t_handler_base_2<t_button*, bool>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, bool>* t_counted_ptr<t_handler_base_2<t_button*, bool>>::operator t_handler_base_2<t_button*, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, bool>& t_counted_ptr<t_handler_base_2<t_button*, bool>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>::t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>(
    t_handler_base_2<t_button*, t_hero_class>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero_class>* t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>::operator t_handler_base_2<t_button*, t_hero_class>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero_class>& t_counted_ptr<t_handler_base_2<t_button*, t_hero_class>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e1cf0; map:27563
VA_CHS_1_1_COMPGEN(0x006e1fd0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>")

// name:A; map symbol; map:27564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, bool>")

// name:A; map symbol; map:27565
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero_class>")

// name:A; map symbol; map:27566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, bool>")

// name:A; map symbol; map:27567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero_class>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e1d50; map:27568
VA_CHS_1_1_COMPGEN(0x005acb90, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e1d50; map:27568
VA_CHS_1_1_COMPGEN(0x0068d660, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e1d50; map:27568
VA_CHS_1_1_COMPGEN(0x00695b00, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e1d50; map:27568
VA_CHS_1_1_COMPGEN(0x006e1fb0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>")

// name:A; map symbol; map:27569
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>")

// name:A; map symbol; map:27570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>")

// === .rdata (19 symbols) ===

// confidence:A; rtti-name; map:44599
DATA_CHS_1_1_COMPGEN(0x008f05ac, "const t_hire_hero_dialog::`vftable'")

// confidence:A; rtti-name; map:44600
DATA_CHS_1_1_COMPGEN(0x008f0618, "const t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44601
DATA_CHS_1_1_COMPGEN(0x008f0624, "const t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44602
DATA_CHS_1_1_COMPGEN(0x008f062c, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`vftable'{for `t_abstract_function_2<void, t_button*, bool>'}")

// confidence:B; rtti-order; map:44603
DATA_CHS_1_1_COMPGEN(0x008f0638, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44604
DATA_CHS_1_1_COMPGEN(0x008f064c, "const t_add_2nd_handler_1<t_button*, bool>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44605
DATA_CHS_1_1_COMPGEN(0x008f0658, "const t_add_2nd_handler_1<t_button*, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44606
DATA_CHS_1_1_COMPGEN(0x008f0660, "const t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`vftable'{for `t_abstract_function_1<void, t_text_edit_window*>'}")

// confidence:B; rtti-order; map:44607
DATA_CHS_1_1_COMPGEN(0x008f066c, "const t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44608
DATA_CHS_1_1_COMPGEN(0x008f0674, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`vftable'{for `t_abstract_function_2<void, t_button*, t_hero_class>'}")

// confidence:B; rtti-order; map:44609
DATA_CHS_1_1_COMPGEN(0x008f0680, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44610
DATA_CHS_1_1_COMPGEN(0x008f0694, "const t_add_2nd_handler_1<t_button*, t_hero_class>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44611
DATA_CHS_1_1_COMPGEN(0x008f06a0, "const t_add_2nd_handler_1<t_button*, t_hero_class>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44612
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, bool>::`vftable'{for `t_abstract_function_2<void, t_button*, bool>'}")

// name:A; map symbol; map:44613
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, bool>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44614
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero_class>::`vftable'{for `t_abstract_function_2<void, t_button*, t_hero_class>'}")

// name:A; map symbol; map:44615
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero_class>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44616
DATA_CHS_1_1_COMPGEN(0x008f0640, "const t_abstract_function_2<void, t_button*, bool>::`vftable'")

// confidence:A; rtti-name; map:44617
DATA_CHS_1_1_COMPGEN(0x008f0688, "const t_abstract_function_2<void, t_button*, t_hero_class>::`vftable'")

// === .rdata$r (54 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_hire_hero_dialog@@;bcd=51c2a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52770
DATA_CHS_1_1_COMPGEN(0x0091c2a0, "t_hire_hero_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_hire_hero_dialog@@;vft=4f05ac;col=51c2e8;td=5c0818;chd=51c2d8;offset=0;cdOffset=0;validated-hierarchy; map:52771
DATA_CHS_1_1_COMPGEN(0x0091c2b8, "t_hire_hero_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_hire_hero_dialog@@;vft=4f05ac;col=51c2e8;td=5c0818;chd=51c2d8;offset=0;cdOffset=0;validated-hierarchy; map:52772
DATA_CHS_1_1_COMPGEN(0x0091c2d8, "t_hire_hero_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_hire_hero_dialog@@;vft=4f05ac;col=51c2e8;td=5c0818;chd=51c2d8;offset=0;cdOffset=0;validated-hierarchy; map:52773
DATA_CHS_1_1_COMPGEN(0x0091c2e8, "const t_hire_hero_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_scrollbar@@H@@;vft=4f0618;col=51c300;td=5c0908;chd=51c348;offset=8;cdOffset=0;validated-hierarchy; map:52774
DATA_CHS_1_1_COMPGEN(0x0091c300, "const t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_scrollbar@@H@@;bcd=51c318;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52775
DATA_CHS_1_1_COMPGEN(0x0091c318, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_scrollbar@@H@@;vft=4f0618;col=51c300;td=5c0908;chd=51c348;offset=8;cdOffset=0;validated-hierarchy; map:52776
DATA_CHS_1_1_COMPGEN(0x0091c330, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_scrollbar@@H@@;vft=4f0618;col=51c300;td=5c0908;chd=51c348;offset=8;cdOffset=0;validated-hierarchy; map:52777
DATA_CHS_1_1_COMPGEN(0x0091c348, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52778
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@_N@@;vft=4f062c;col=51c3b8;td=5c09c8;chd=51c430;offset=8;cdOffset=0;validated-hierarchy; map:52779
DATA_CHS_1_1_COMPGEN(0x0091c3b8, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, bool>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;bcd=51c3d0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52780
DATA_CHS_1_1_COMPGEN(0x0091c3d0, "t_abstract_function_2<void, t_button*, bool>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@_N@@;bcd=51c3e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52781
DATA_CHS_1_1_COMPGEN(0x0091c3e8, "t_handler_base_2<t_button*, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@_N@@;bcd=51c400;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52782
DATA_CHS_1_1_COMPGEN(0x0091c400, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@_N@@;vft=4f062c;col=51c3b8;td=5c09c8;chd=51c430;offset=8;cdOffset=0;validated-hierarchy; map:52783
DATA_CHS_1_1_COMPGEN(0x0091c418, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@_N@@;vft=4f062c;col=51c3b8;td=5c09c8;chd=51c430;offset=8;cdOffset=0;validated-hierarchy; map:52784
DATA_CHS_1_1_COMPGEN(0x0091c430, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52785
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@_N@@;vft=4f064c;col=51c458;td=5c0a10;chd=51c4a0;offset=8;cdOffset=0;validated-hierarchy; map:52786
DATA_CHS_1_1_COMPGEN(0x0091c458, "const t_add_2nd_handler_1<t_button*, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@_N@@;bcd=51c470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52787
DATA_CHS_1_1_COMPGEN(0x0091c470, "t_add_2nd_handler_1<t_button*, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@_N@@;vft=4f064c;col=51c458;td=5c0a10;chd=51c4a0;offset=8;cdOffset=0;validated-hierarchy; map:52788
DATA_CHS_1_1_COMPGEN(0x0091c488, "t_add_2nd_handler_1<t_button*, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@_N@@;vft=4f064c;col=51c458;td=5c0a10;chd=51c4a0;offset=8;cdOffset=0;validated-hierarchy; map:52789
DATA_CHS_1_1_COMPGEN(0x0091c4a0, "t_add_2nd_handler_1<t_button*, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_hire_hero_dialog@@PAVt_text_edit_window@@@@;vft=4f0660;col=51c4c8;td=5c0a48;chd=51c510;offset=8;cdOffset=0;validated-hierarchy; map:52791
DATA_CHS_1_1_COMPGEN(0x0091c4c8, "const t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_text_edit_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_hire_hero_dialog@@PAVt_text_edit_window@@@@;bcd=51c4e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52792
DATA_CHS_1_1_COMPGEN(0x0091c4e0, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_hire_hero_dialog@@PAVt_text_edit_window@@@@;vft=4f0660;col=51c4c8;td=5c0a48;chd=51c510;offset=8;cdOffset=0;validated-hierarchy; map:52793
DATA_CHS_1_1_COMPGEN(0x0091c4f8, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_hire_hero_dialog@@PAVt_text_edit_window@@@@;vft=4f0660;col=51c4c8;td=5c0a48;chd=51c510;offset=8;cdOffset=0;validated-hierarchy; map:52794
DATA_CHS_1_1_COMPGEN(0x0091c510, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52795
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@W4t_hero_class@@@@;vft=4f0674;col=51c580;td=5c0b20;chd=51c5f8;offset=8;cdOffset=0;validated-hierarchy; map:52796
DATA_CHS_1_1_COMPGEN(0x0091c580, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_hero_class>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;bcd=51c598;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52797
DATA_CHS_1_1_COMPGEN(0x0091c598, "t_abstract_function_2<void, t_button*, t_hero_class>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_hero_class@@@@;bcd=51c5b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52798
DATA_CHS_1_1_COMPGEN(0x0091c5b0, "t_handler_base_2<t_button*, t_hero_class>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@W4t_hero_class@@@@;bcd=51c5c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52799
DATA_CHS_1_1_COMPGEN(0x0091c5c8, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@W4t_hero_class@@@@;vft=4f0674;col=51c580;td=5c0b20;chd=51c5f8;offset=8;cdOffset=0;validated-hierarchy; map:52800
DATA_CHS_1_1_COMPGEN(0x0091c5e0, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@W4t_hero_class@@@@;vft=4f0674;col=51c580;td=5c0b20;chd=51c5f8;offset=8;cdOffset=0;validated-hierarchy; map:52801
DATA_CHS_1_1_COMPGEN(0x0091c5f8, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52802
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_hero_class@@@@;vft=4f0694;col=51c620;td=5c0b78;chd=51c668;offset=8;cdOffset=0;validated-hierarchy; map:52803
DATA_CHS_1_1_COMPGEN(0x0091c620, "const t_add_2nd_handler_1<t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_hero_class@@@@;bcd=51c638;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52804
DATA_CHS_1_1_COMPGEN(0x0091c638, "t_add_2nd_handler_1<t_button*, t_hero_class>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_hero_class@@@@;vft=4f0694;col=51c620;td=5c0b78;chd=51c668;offset=8;cdOffset=0;validated-hierarchy; map:52805
DATA_CHS_1_1_COMPGEN(0x0091c650, "t_add_2nd_handler_1<t_button*, t_hero_class>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_hero_class@@@@;vft=4f0694;col=51c620;td=5c0b78;chd=51c668;offset=8;cdOffset=0;validated-hierarchy; map:52806
DATA_CHS_1_1_COMPGEN(0x0091c668, "t_add_2nd_handler_1<t_button*, t_hero_class>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52807
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, bool>'}")

// name:A; map symbol; map:52809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, bool>::`RTTI Base Class Array'")

// name:A; map symbol; map:52810
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52811
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_hero_class>'}")

// name:A; map symbol; map:52813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_hero_class>::`RTTI Base Class Array'")

// name:A; map symbol; map:52814
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_hero_class>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52815
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero_class>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;bcd=51c370;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52816
DATA_CHS_1_1_COMPGEN(0x0091c370, "t_abstract_function_2<void, t_button*, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;vft=4f0640;col=51c3a0;td=5c0958;chd=51c390;offset=0;cdOffset=0;validated-hierarchy; map:52817
DATA_CHS_1_1_COMPGEN(0x0091c388, "t_abstract_function_2<void, t_button*, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;vft=4f0640;col=51c3a0;td=5c0958;chd=51c390;offset=0;cdOffset=0;validated-hierarchy; map:52818
DATA_CHS_1_1_COMPGEN(0x0091c390, "t_abstract_function_2<void, t_button*, bool>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;vft=4f0640;col=51c3a0;td=5c0958;chd=51c390;offset=0;cdOffset=0;validated-hierarchy; map:52819
DATA_CHS_1_1_COMPGEN(0x0091c3a0, "const t_abstract_function_2<void, t_button*, bool>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;bcd=51c538;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52820
DATA_CHS_1_1_COMPGEN(0x0091c538, "t_abstract_function_2<void, t_button*, t_hero_class>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;vft=4f0688;col=51c568;td=5c0a98;chd=51c558;offset=0;cdOffset=0;validated-hierarchy; map:52821
DATA_CHS_1_1_COMPGEN(0x0091c550, "t_abstract_function_2<void, t_button*, t_hero_class>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;vft=4f0688;col=51c568;td=5c0a98;chd=51c558;offset=0;cdOffset=0;validated-hierarchy; map:52822
DATA_CHS_1_1_COMPGEN(0x0091c558, "t_abstract_function_2<void, t_button*, t_hero_class>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;vft=4f0688;col=51c568;td=5c0a98;chd=51c558;offset=0;cdOffset=0;validated-hierarchy; map:52823
DATA_CHS_1_1_COMPGEN(0x0091c568, "const t_abstract_function_2<void, t_button*, t_hero_class>::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_hire_hero_dialog@@;td=5c0818;validated-header; map:58689
DATA_CHS_1_1_COMPGEN(0x009c0818, "t_hire_hero_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_scrollbar@@H@@;td=5c0908;validated-header; map:58690
DATA_CHS_1_1_COMPGEN(0x009c0908, "t_bound_handler_2<t_hire_hero_dialog, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@_N@@;td=5c0958;validated-header; map:58691
DATA_CHS_1_1_COMPGEN(0x009c0958, "t_abstract_function_2<void, t_button*, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@_N@@;td=5c0990;validated-header; map:58692
DATA_CHS_1_1_COMPGEN(0x009c0990, "t_handler_base_2<t_button*, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@_N@@;td=5c09c8;validated-header; map:58693
DATA_CHS_1_1_COMPGEN(0x009c09c8, "t_bound_handler_2<t_hire_hero_dialog, t_button*, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@_N@@;td=5c0a10;validated-header; map:58694
DATA_CHS_1_1_COMPGEN(0x009c0a10, "t_add_2nd_handler_1<t_button*, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_hire_hero_dialog@@PAVt_text_edit_window@@@@;td=5c0a48;validated-header; map:58695
DATA_CHS_1_1_COMPGEN(0x009c0a48, "t_bound_handler_1<t_hire_hero_dialog, t_text_edit_window*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_hero_class@@@@;td=5c0a98;validated-header; map:58696
DATA_CHS_1_1_COMPGEN(0x009c0a98, "t_abstract_function_2<void, t_button*, t_hero_class> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_hero_class@@@@;td=5c0ae0;validated-header; map:58697
DATA_CHS_1_1_COMPGEN(0x009c0ae0, "t_handler_base_2<t_button*, t_hero_class> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_hire_hero_dialog@@PAVt_button@@W4t_hero_class@@@@;td=5c0b20;validated-header; map:58698
DATA_CHS_1_1_COMPGEN(0x009c0b20, "t_bound_handler_2<t_hire_hero_dialog, t_button*, t_hero_class> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_hero_class@@@@;td=5c0b78;validated-header; map:58699
DATA_CHS_1_1_COMPGEN(0x009c0b78, "t_add_2nd_handler_1<t_button*, t_hero_class> `RTTI Type Descriptor'")
