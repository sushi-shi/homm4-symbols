// creature_select_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 64/105 (A:55 B:9 C:0); unaccounted 41; skipped std 24.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (61 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:66962; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061f470, 0x11, STATIC_INIT_DISPATCH, k_creature_select_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:66963; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061f490, 0xd8, STATIC_CTOR, k_creature_select_bitmaps)

// name:B; dyninit; see ledger; map:66964
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_creature_select_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:66965; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061f570, 0xa, STATIC_DTOR, k_creature_select_bitmaps)

// confidence:A; read; installs t_creature_select_window's vftable, stores the bool at +0x110 and builds the button vector +0xcc, group +0xdc and handler +0xfc; ret 16 = point, bool, window; map:23364
VA_CHS_1_1(0x0061f580, 0x19c)
t_creature_select_window::t_creature_select_window(t_screen_point arg_0, bool arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; creates a t_toggle_button (new 0x178) with the stack's portrait and count text, binds button_click with the stack through bound_handler/add_2nd_argument, adds it to the group and moves all buttons; ret 12; map:23365
VA_CHS_1_1(0x0061f8d0, 0x3b5)
void t_creature_select_window::add(t_creature_stack const* arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; range checked button of the vector +0xd0: toggles its disabled flag +0xe0 with set_image and deselects it (403d90(0)) when the bool is false; ret 8; map:23366
VA_CHS_1_1(0x0061fc90, 0x61)
void t_creature_select_window::enable(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; range checked button of the vector +0xd0, returns whether its disabled flag +0xe0 is 0; ret 4; map:23367
VA_CHS_1_1(0x0061fd00, 0x3b)
bool t_creature_select_window::is_enabled(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; range checked button of the vector +0xd0, returns its selected flag +0x134; ret 4; map:23368
VA_CHS_1_1(0x0061fd40, 0x34)
bool t_creature_select_window::is_selected(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; assigns the string to both texts (+0x80 and +0x44) of the range checked button; ret 8 (int, string const &); map:23369
VA_CHS_1_1(0x0061fd80, 0x20b)
void t_creature_select_window::set_help_text(int arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls the handler at +0xfc with (this, stack), except in single selection mode (+0x110) when the button's selected flag +0x134 is 0; ret 8; map:23370
VA_CHS_1_1(0x0061ff90, 0x38)
void t_creature_select_window::button_click(t_button* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the first button whose disabled flag +0xe0 is 0 and calls 403d90(1) on that one only; map:23371
VA_CHS_1_1(0x0061ffd0, 0x46)
void t_creature_select_window::select_first()
{
    // Body unavailable.
}

// confidence:A; read; calls 403d90(1) (select) on every button that is not disabled; map:23372
VA_CHS_1_1(0x00620020, 0x3b)
void t_creature_select_window::select_all()
{
    // Body unavailable.
}

// confidence:A; read; calls 403d90(0) (deselect) on every button that is not disabled; map:23373
VA_CHS_1_1(0x00620060, 0x3b)
void t_creature_select_window::select_none()
{
    // Body unavailable.
}

// confidence:A; read; calls the t_creature_select_window constructor with the point, true and the window, then installs t_creature_toggle_window's vftable; ret 12; map:23374
VA_CHS_1_1(0x006200a0, 0x27)
t_creature_toggle_window::t_creature_toggle_window(t_screen_point arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_toggle_window::button_click(t_button* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66966; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006204a0, 0x20, STATIC_INIT_DISPATCH, creature_select_window)

// name:A; map symbol; map:23376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_select_window*, t_creature_stack*>::~t_handler_2<t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>::~t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_creature_select_window)

// confidence:B; anchor; virtual; map:23379
VA_CHS_1_1_COMPGEN(0x0061f720, 0x1e, VECTOR_DELETING_DTOR, t_creature_select_window)

// confidence:A; read; destroys the members at +0x104, +0xfc, +0xec, +0xdc, +0xcc and +0xc4, then ~t_window; called by the deleting destructor 21f720; map:23380
VA_CHS_1_1(0x0061f740, 0x183)
t_creature_select_window::~t_creature_select_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:23381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_button::is_enabled() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23382
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_creature_toggle_window)

// confidence:B; anchor; virtual; map:23383
VA_CHS_1_1_COMPGEN(0x006200d0, 0x1e, VECTOR_DELETING_DTOR, t_creature_toggle_window)

// confidence:A; read; called by t_creature_toggle_window's deleting destructor 2200d0; the inlined ~t_creature_select_window member releases and ~t_window; map:23384
VA_CHS_1_1(0x006200f0, 0x184)
t_creature_toggle_window::~t_creature_toggle_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:23385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_select_window*, t_creature_stack*>::t_handler_2<t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>::t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_select_window*, t_creature_stack*>& t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; read; new 0x18, installs t_bound_handler_2<t_creature_select_window,...>'s vftables, stores the object at +0xc and the 8-byte member pointer at +0x10; hidden result in ecx, ret 8; map:23407
VA_CHS_1_1(0x00620280, 0x5e)
t_handler_2<t_button*, t_creature_stack*> bound_handler(
    t_creature_select_window& arg_0,
    void (t_creature_select_window::*)(t_button*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; new 0x14, installs t_add_2nd_handler_1<t_button*, t_creature_stack*>'s vftables, stores the stack from edx and the handler passed by value, and releases that handler; ret 4; map:23408
VA_CHS_1_1(0x006202e0, 0xbb)
t_handler_1<t_button*> add_2nd_argument(
    t_handler_2<t_button*, t_creature_stack*> arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_creature_stack*>::~t_handler_2<t_button*, t_creature_stack*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>::~t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23416
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_creature_stack*>::t_handler_2<t_button*, t_creature_stack*>(
    t_handler_base_2<t_button*, t_creature_stack*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_stack*>* t_handler_2<t_button*, t_creature_stack*>::operator t_handler_base_2<t_button*, t_creature_stack*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>(
    t_creature_select_window& arg_0,
    void (t_creature_select_window::*)(t_button*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::operator()(
    t_button* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_creature_stack*>::t_add_2nd_handler_1<t_button*, t_creature_stack*>(
    t_handler_base_2<t_button*, t_creature_stack*>* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_creature_stack*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23422
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>")

// confidence:A; read; slot 0 of both t_bound_handler_2<t_creature_select_window,...> vtables: calls its destructor 220400, deletes when bit 0 is set; shares its body with map 23422; map:23423
VA_CHS_1_1_COMPGEN(0x006203a0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>")

// name:A; map symbol; map:23424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_stack*>::t_handler_base_2<t_button*, t_creature_stack*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23425
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_stack*>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button*, t_creature_stack*> vtables: calls its destructor 220430, deletes when bit 0 is set; shares its body with map 23425; map:23426
VA_CHS_1_1_COMPGEN(0x006203e0, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_stack*>")

// confidence:A; read; called by the deleting destructor 2203a0; restores the base vftables t_abstract_function_2<void,...> at +8 and t_counted_object at +0; map:23427
VA_CHS_1_1(0x00620400, 0x21)
t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::~t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_stack*>::~t_handler_base_2<t_button*, t_creature_stack*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_creature_stack*>::~t_abstract_function_2<void, t_button*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_creature_stack*>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_button*, t_creature_stack*>: restores that vftable 8ebce0 and deletes when bit 0 is set; ret 4; shares its body with map 23430; map:23431
VA_CHS_1_1_COMPGEN(0x006203c0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_creature_stack*>")

// name:A; map symbol; map:23432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_stack*>")

// name:A; map symbol; map:23433
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_stack*>")

// name:A; map symbol; map:23434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_creature_stack*>::t_abstract_function_2<void, t_button*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor 2203e0; releases the wrapped handler at +0x10, then restores the t_abstract_function_1 and t_counted_object vftables; map:23435
VA_CHS_1_1(0x00620430, 0x66)
t_add_2nd_handler_1<t_button*, t_creature_stack*>::~t_add_2nd_handler_1<t_button*, t_creature_stack*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_creature_stack*>::operator()(t_button* arg_0, t_creature_stack* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>::t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>(
    t_handler_base_2<t_button*, t_creature_stack*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_stack*>* t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>::operator t_handler_base_2<t_button*, t_creature_stack*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_stack*>& t_counted_ptr<t_handler_base_2<t_button*, t_creature_stack*>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2203a0; map:23440
VA_CHS_1_1_COMPGEN(0x006204c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>")

// name:A; map symbol; map:23441
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_stack*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2203e0; map:23442
VA_CHS_1_1_COMPGEN(0x006204d0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_stack*>")

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:44189
DATA_CHS_1_1_COMPGEN(0x008ebbf4, "const t_creature_select_window::`vftable'")

// confidence:A; rtti-name; map:44190
DATA_CHS_1_1_COMPGEN(0x008ebc60, "const t_creature_toggle_window::`vftable'")

// confidence:A; rtti-name; map:44191
DATA_CHS_1_1_COMPGEN(0x008ebccc, "const t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_button*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44192
DATA_CHS_1_1_COMPGEN(0x008ebcd8, "const t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44193
DATA_CHS_1_1_COMPGEN(0x008ebcec, "const t_add_2nd_handler_1<t_button*, t_creature_stack*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44194
DATA_CHS_1_1_COMPGEN(0x008ebcf8, "const t_add_2nd_handler_1<t_button*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_button*, t_creature_stack*>'}")

// name:A; map symbol; map:44196
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44197
DATA_CHS_1_1_COMPGEN(0x008ebce0, "const t_abstract_function_2<void, t_button*, t_creature_stack*>::`vftable'")

// === .rdata$r (28 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_select_window@@;bcd=516598;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51592
DATA_CHS_1_1_COMPGEN(0x00916598, "t_creature_select_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_select_window@@;vft=4ebbf4;col=5165d8;td=5b7528;chd=5165c8;offset=0;cdOffset=0;validated-hierarchy; map:51593
DATA_CHS_1_1_COMPGEN(0x009165b0, "t_creature_select_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_select_window@@;vft=4ebbf4;col=5165d8;td=5b7528;chd=5165c8;offset=0;cdOffset=0;validated-hierarchy; map:51594
DATA_CHS_1_1_COMPGEN(0x009165c8, "t_creature_select_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_select_window@@;vft=4ebbf4;col=5165d8;td=5b7528;chd=5165c8;offset=0;cdOffset=0;validated-hierarchy; map:51595
DATA_CHS_1_1_COMPGEN(0x009165d8, "const t_creature_select_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_toggle_window@@;bcd=5165f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51596
DATA_CHS_1_1_COMPGEN(0x009165f0, "t_creature_toggle_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_toggle_window@@;vft=4ebc60;col=516630;td=5b7560;chd=516620;offset=0;cdOffset=0;validated-hierarchy; map:51597
DATA_CHS_1_1_COMPGEN(0x00916608, "t_creature_toggle_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_toggle_window@@;vft=4ebc60;col=516630;td=5b7560;chd=516620;offset=0;cdOffset=0;validated-hierarchy; map:51598
DATA_CHS_1_1_COMPGEN(0x00916620, "t_creature_toggle_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_toggle_window@@;vft=4ebc60;col=516630;td=5b7560;chd=516620;offset=0;cdOffset=0;validated-hierarchy; map:51599
DATA_CHS_1_1_COMPGEN(0x00916630, "const t_creature_toggle_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_creature_select_window@@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebccc;col=516690;td=5b7620;chd=516708;offset=8;cdOffset=0;validated-hierarchy; map:51600
DATA_CHS_1_1_COMPGEN(0x00916690, "const t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;bcd=5166a8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51601
DATA_CHS_1_1_COMPGEN(0x009166a8, "t_abstract_function_2<void, t_button*, t_creature_stack*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@PAVt_creature_stack@@@@;bcd=5166c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51602
DATA_CHS_1_1_COMPGEN(0x009166c0, "t_handler_base_2<t_button*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_creature_select_window@@PAVt_button@@PAVt_creature_stack@@@@;bcd=5166d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51603
DATA_CHS_1_1_COMPGEN(0x009166d8, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_creature_select_window@@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebccc;col=516690;td=5b7620;chd=516708;offset=8;cdOffset=0;validated-hierarchy; map:51604
DATA_CHS_1_1_COMPGEN(0x009166f0, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_creature_select_window@@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebccc;col=516690;td=5b7620;chd=516708;offset=8;cdOffset=0;validated-hierarchy; map:51605
DATA_CHS_1_1_COMPGEN(0x00916708, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51606
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebcec;col=516730;td=5b7680;chd=516778;offset=8;cdOffset=0;validated-hierarchy; map:51607
DATA_CHS_1_1_COMPGEN(0x00916730, "const t_add_2nd_handler_1<t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_creature_stack@@@@;bcd=516748;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51608
DATA_CHS_1_1_COMPGEN(0x00916748, "t_add_2nd_handler_1<t_button*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebcec;col=516730;td=5b7680;chd=516778;offset=8;cdOffset=0;validated-hierarchy; map:51609
DATA_CHS_1_1_COMPGEN(0x00916760, "t_add_2nd_handler_1<t_button*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_creature_stack@@@@;vft=4ebcec;col=516730;td=5b7680;chd=516778;offset=8;cdOffset=0;validated-hierarchy; map:51610
DATA_CHS_1_1_COMPGEN(0x00916778, "t_add_2nd_handler_1<t_button*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51611
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:51612
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_creature_stack*>'}")

// name:A; map symbol; map:51613
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_creature_stack*>::`RTTI Base Class Array'")

// name:A; map symbol; map:51614
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51615
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;bcd=516648;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51616
DATA_CHS_1_1_COMPGEN(0x00916648, "t_abstract_function_2<void, t_button*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;vft=4ebce0;col=516678;td=5b7588;chd=516668;offset=0;cdOffset=0;validated-hierarchy; map:51617
DATA_CHS_1_1_COMPGEN(0x00916660, "t_abstract_function_2<void, t_button*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;vft=4ebce0;col=516678;td=5b7588;chd=516668;offset=0;cdOffset=0;validated-hierarchy; map:51618
DATA_CHS_1_1_COMPGEN(0x00916668, "t_abstract_function_2<void, t_button*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;vft=4ebce0;col=516678;td=5b7588;chd=516668;offset=0;cdOffset=0;validated-hierarchy; map:51619
DATA_CHS_1_1_COMPGEN(0x00916678, "const t_abstract_function_2<void, t_button*, t_creature_stack*>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_creature_select_window@@;td=5b7528;validated-header; map:58401
DATA_CHS_1_1_COMPGEN(0x009b7528, "t_creature_select_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature_toggle_window@@;td=5b7560;validated-header; map:58402
DATA_CHS_1_1_COMPGEN(0x009b7560, "t_creature_toggle_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_creature_stack@@@@;td=5b7588;validated-header; map:58403
DATA_CHS_1_1_COMPGEN(0x009b7588, "t_abstract_function_2<void, t_button*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@PAVt_creature_stack@@@@;td=5b75d8;validated-header; map:58404
DATA_CHS_1_1_COMPGEN(0x009b75d8, "t_handler_base_2<t_button*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_creature_select_window@@PAVt_button@@PAVt_creature_stack@@@@;td=5b7620;validated-header; map:58405
DATA_CHS_1_1_COMPGEN(0x009b7620, "t_bound_handler_2<t_creature_select_window, t_button*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_creature_stack@@@@;td=5b7680;validated-header; map:58406
DATA_CHS_1_1_COMPGEN(0x009b7680, "t_add_2nd_handler_1<t_button*, t_creature_stack*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60190
DATA_CHS_1_1(0x009fc7c0)
t_bitmap_group_cache const k_creature_select_bitmaps; // Initial value unavailable.
