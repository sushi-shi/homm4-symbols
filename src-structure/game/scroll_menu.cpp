// scroll_menu.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\scroll_menu.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 63/95 (A:54 B:6 C:3); unaccounted 32; skipped std 23.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (52 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62874; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b25b0, 0x11, STATIC_INIT_DISPATCH, "scroll_menu#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:62875; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b25d0, 0xd8, STATIC_CTOR, "scroll_menu#1")

// name:C; dyninit; see ledger; map:62876
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "scroll_menu#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:62877; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b26b0, 0xa, STATIC_DTOR, "scroll_menu#1")

namespace {

// name:A; map symbol; map:36826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animator::t_animator(t_scroll_menu* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_animator vftable: jumps to t_scroll_menu::animate with the menu at +0x1c: on_idle; map:36827
VA_CHS_1_1(0x007b26c0, 0x8)
void t_animator::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; t_window constructor on the parent, stores vftable t_scroll_menu, loads the bitmap group, finds text_size and background, collects the layers named frame into the vector +0xc4; map:36828
VA_CHS_1_1(0x007b26d0, 0x39e)
t_scroll_menu::t_scroll_menu(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_scroll_menu, deletes the animator +0x10c, releases the windows +0xf0 to +0x100 and the bitmaps +0x104, then ~t_window; called by the deleting dtor 3b2a70; map:36829
VA_CHS_1_1(0x007b2a90, 0x168)
t_scroll_menu::~t_scroll_menu()
{
    // Body unavailable.
}

// confidence:A; read; news a t_button and a t_text_window of the wrapped text height, binds button_click 3b3110 by bound_handler and add_2nd_argument to the item handler; map:36830
VA_CHS_1_1(0x007b2c00, 0x503)
void t_scroll_menu::add_item(std::string const& arg_0, t_handler arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; closes the menu with t_window::close(true), clears +0x118, then calls the t_handler argument; its address is bound in add_item; map:36831
VA_CHS_1_1(0x007b3110, 0x9d)
void t_scroll_menu::button_click(t_button* arg_0, t_handler arg_1)
{
    // Body unavailable.
}

// confidence:A; read; while the menu is visible grows the window +0xf4 by 0x28 up to the height +0xe8 and sets the next frame bitmap of the roller +0xfc; called by on_idle; map:36832
VA_CHS_1_1(0x007b31b0, 0x149)
void t_scroll_menu::animate()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36833
VA_CHS_1_1(0x007b3300, 0x17e)
void t_scroll_menu::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_scroll_menu, after left_button_down in slot 9: finds the child of the modal window under the mouse and passes the event to its slot 10, guarded by +0x118; map:36834
VA_CHS_1_1(0x007b3480, 0x97)
void t_scroll_menu::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36835
VA_CHS_1_1(0x007b3520, 0x15d)
void t_scroll_menu::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 takes a t_screen_point: finds parchment and the bottom border, builds their windows, init, fit_to_parent_rect, capture_mouse, then news the t_animator into +0x10c; map:36836
VA_CHS_1_1(0x007b3680, 0x7c3)
void t_scroll_menu::open(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62878; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b4250, 0x20, STATIC_INIT_DISPATCH, scroll_menu)

// name:A; map symbol; map:36837
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_animator)

// name:A; map symbol; map:36838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_animator)

namespace {

// name:A; map symbol; map:36839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animator::~t_animator()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:36840
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scroll_menu)

// confidence:B; anchor; virtual; map:36841
VA_CHS_1_1_COMPGEN(0x007b2a70, 0x1e, VECTOR_DELETING_DTOR, t_scroll_menu)

// confidence:A; read; news 0x18 with vftable t_bound_handler_2<t_scroll_menu, t_button *, t_handler>, stores the menu and the member function pointer, returns it through ECX; map:36859
VA_CHS_1_1(0x007b3e50, 0x5e)
t_handler_2<t_button*, t_handler> bound_handler(
    t_scroll_menu& arg_0,
    void (t_scroll_menu::*)(t_button*, t_handler)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 and builds t_add_2nd_handler_1<t_button *, t_handler> from the two handler arguments on the stack, then releases both, returns it through ECX; map:36860
VA_CHS_1_1(0x007b3eb0, 0xd9)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, t_handler> arg_0, t_handler arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:36861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_handler>::~t_handler_2<t_button*, t_handler>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_handler>>::~t_counted_ptr<t_handler_base_2<t_button*, t_handler>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_handler>::t_handler_2<t_button*, t_handler>(
    t_handler_base_2<t_button*, t_handler>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler>* t_handler_2<t_button*, t_handler>::operator t_handler_base_2<t_button*, t_handler>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::t_bound_handler_2<t_scroll_menu, t_button*, t_handler>(
    t_scroll_menu& arg_0,
    void (t_scroll_menu::*)(t_button*, t_handler)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_abstract_function_2 part of t_bound_handler_2: calls the member function pointer with the button and a copy of the handler; map:36871
VA_CHS_1_1(0x007b3f90, 0x74)
void t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::operator()(t_button* arg_0, t_handler arg_1)
{
    // Body unavailable.
}

// confidence:A; read; base handler vftables, stores the second argument at +0xc and the t_handler_base_2 at +0x10 with counts, then vftable t_add_2nd_handler_1<t_button *, t_handler>; map:36872
VA_CHS_1_1(0x007b4010, 0x60)
t_add_2nd_handler_1<t_button*, t_handler>::t_add_2nd_handler_1<t_button*, t_handler>(
    t_handler_base_2<t_button*, t_handler>* arg_0,
    t_handler arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_abstract_function_1 part of t_add_2nd_handler_1: calls the handler +0x10 by 3b41c0 with the button and a copy of the stored t_handler; map:36873
VA_CHS_1_1(0x007b4070, 0x25)
void t_add_2nd_handler_1<t_button*, t_handler>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>")

// confidence:A; read; slot 0 of both vftables of t_bound_handler_2<t_scroll_menu, t_button *, t_handler>: calls the destructor 3b4100, tests bit 0, frees; shares its body with map 36874; map:36875
VA_CHS_1_1_COMPGEN(0x007b40a0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>")

// name:A; map symbol; map:36876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler>::t_handler_base_2<t_button*, t_handler>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36877
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler>")

// confidence:A; read; slot 0 of both vftables of t_add_2nd_handler_1<t_button *, t_handler>: calls the destructor 3b4130, tests bit 0, frees; shares its body with map 36877; map:36878
VA_CHS_1_1_COMPGEN(0x007b40e0, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler>")

// confidence:A; read; stores vftable t_abstract_function_2 at +8 and t_counted_object at +0; called by the deleting dtor 3b40a0 of t_bound_handler_2; map:36879
VA_CHS_1_1(0x007b4100, 0x21)
t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::~t_bound_handler_2<t_scroll_menu, t_button*, t_handler>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler>::~t_handler_base_2<t_button*, t_handler>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_handler>::~t_abstract_function_2<void, t_button*, t_handler>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36882
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_handler>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_button *, t_handler>: stores that vftable, tests bit 0, frees: its deleting destructor; shares its body with map 36882; map:36883
VA_CHS_1_1_COMPGEN(0x007b40c0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_handler>")

// name:A; map symbol; map:36884
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler>")

// name:A; map symbol; map:36885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler>")

// name:A; map symbol; map:36886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_handler>::t_abstract_function_2<void, t_button*, t_handler>()
{
    // Body unavailable.
}

// confidence:A; read; releases the handlers at +0x10 and +0xc, then the base vftables; called by the deleting dtor 3b40e0 of t_add_2nd_handler_1; map:36887
VA_CHS_1_1(0x007b4130, 0x81)
t_add_2nd_handler_1<t_button*, t_handler>::~t_add_2nd_handler_1<t_button*, t_handler>()
{
    // Body unavailable.
}

// confidence:A; read; if the pointer is set, calls slot 1 of the t_abstract_function_2 part of the t_handler_base_2 with the button and a copy of the handler, then releases the argument; map:36888
VA_CHS_1_1(0x007b41c0, 0x84)
void t_handler_2<t_button*, t_handler>::operator()(t_button* arg_0, t_handler arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_handler>>::t_counted_ptr<t_handler_base_2<t_button*, t_handler>>(
    t_handler_base_2<t_button*, t_handler>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler>* t_counted_ptr<t_handler_base_2<t_button*, t_handler>>::operator t_handler_base_2<t_button*, t_handler>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler>& t_counted_ptr<t_handler_base_2<t_button*, t_handler>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3b40a0; map:36892
VA_CHS_1_1_COMPGEN(0x007b4270, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>")

// name:A; map symbol; map:36893
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3b40e0; map:36894
VA_CHS_1_1_COMPGEN(0x007b4280, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler>")

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:45692
DATA_CHS_1_1_COMPGEN(0x008f8ed4, "const t_animator::`vftable'")

// confidence:A; rtti-name; map:45693
DATA_CHS_1_1_COMPGEN(0x008f8ee0, "const t_scroll_menu::`vftable'")

// confidence:A; rtti-name; map:45694
DATA_CHS_1_1_COMPGEN(0x008f8f4c, "const t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`vftable'{for `t_abstract_function_2<void, t_button*, t_handler>'}")

// confidence:B; rtti-order; map:45695
DATA_CHS_1_1_COMPGEN(0x008f8f58, "const t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45696
DATA_CHS_1_1_COMPGEN(0x008f8f6c, "const t_add_2nd_handler_1<t_button*, t_handler>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45697
DATA_CHS_1_1_COMPGEN(0x008f8f78, "const t_add_2nd_handler_1<t_button*, t_handler>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45698
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler>::`vftable'{for `t_abstract_function_2<void, t_button*, t_handler>'}")

// name:A; map symbol; map:45699
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45700
DATA_CHS_1_1_COMPGEN(0x008f8f60, "const t_abstract_function_2<void, t_button*, t_handler>::`vftable'")

// === .rdata$r (28 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animator@?%C:\work\game\scroll_menu.cpp43935044@@;bcd=52a860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56145
DATA_CHS_1_1_COMPGEN(0x0092a860, "t_animator::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_animator@?%C:\work\game\scroll_menu.cpp43935044@@;vft=4f8ed4;col=52a898;td=5d0460;chd=52a888;offset=0;cdOffset=0;validated-hierarchy; map:56146
DATA_CHS_1_1_COMPGEN(0x0092a878, "t_animator::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_animator@?%C:\work\game\scroll_menu.cpp43935044@@;vft=4f8ed4;col=52a898;td=5d0460;chd=52a888;offset=0;cdOffset=0;validated-hierarchy; map:56147
DATA_CHS_1_1_COMPGEN(0x0092a888, "t_animator::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_animator@?%C:\work\game\scroll_menu.cpp43935044@@;vft=4f8ed4;col=52a898;td=5d0460;chd=52a888;offset=0;cdOffset=0;validated-hierarchy; map:56148
DATA_CHS_1_1_COMPGEN(0x0092a898, "const t_animator::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scroll_menu@@;bcd=52a8b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56149
DATA_CHS_1_1_COMPGEN(0x0092a8b0, "t_scroll_menu::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scroll_menu@@;vft=4f8ee0;col=52a8f0;td=5d04a0;chd=52a8e0;offset=0;cdOffset=0;validated-hierarchy; map:56150
DATA_CHS_1_1_COMPGEN(0x0092a8c8, "t_scroll_menu::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scroll_menu@@;vft=4f8ee0;col=52a8f0;td=5d04a0;chd=52a8e0;offset=0;cdOffset=0;validated-hierarchy; map:56151
DATA_CHS_1_1_COMPGEN(0x0092a8e0, "t_scroll_menu::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scroll_menu@@;vft=4f8ee0;col=52a8f0;td=5d04a0;chd=52a8e0;offset=0;cdOffset=0;validated-hierarchy; map:56152
DATA_CHS_1_1_COMPGEN(0x0092a8f0, "const t_scroll_menu::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_scroll_menu@@PAVt_button@@Vt_handler@@@@;vft=4f8f4c;col=52a950;td=5d0570;chd=52a9c8;offset=8;cdOffset=0;validated-hierarchy; map:56153
DATA_CHS_1_1_COMPGEN(0x0092a950, "const t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_handler>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;bcd=52a968;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:56154
DATA_CHS_1_1_COMPGEN(0x0092a968, "t_abstract_function_2<void, t_button*, t_handler>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@Vt_handler@@@@;bcd=52a980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56155
DATA_CHS_1_1_COMPGEN(0x0092a980, "t_handler_base_2<t_button*, t_handler>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_scroll_menu@@PAVt_button@@Vt_handler@@@@;bcd=52a998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56156
DATA_CHS_1_1_COMPGEN(0x0092a998, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_scroll_menu@@PAVt_button@@Vt_handler@@@@;vft=4f8f4c;col=52a950;td=5d0570;chd=52a9c8;offset=8;cdOffset=0;validated-hierarchy; map:56157
DATA_CHS_1_1_COMPGEN(0x0092a9b0, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_scroll_menu@@PAVt_button@@Vt_handler@@@@;vft=4f8f4c;col=52a950;td=5d0570;chd=52a9c8;offset=8;cdOffset=0;validated-hierarchy; map:56158
DATA_CHS_1_1_COMPGEN(0x0092a9c8, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_scroll_menu, t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@Vt_handler@@@@;vft=4f8f6c;col=52a9f0;td=5d05c0;chd=52aa38;offset=8;cdOffset=0;validated-hierarchy; map:56160
DATA_CHS_1_1_COMPGEN(0x0092a9f0, "const t_add_2nd_handler_1<t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@Vt_handler@@@@;bcd=52aa08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56161
DATA_CHS_1_1_COMPGEN(0x0092aa08, "t_add_2nd_handler_1<t_button*, t_handler>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@Vt_handler@@@@;vft=4f8f6c;col=52a9f0;td=5d05c0;chd=52aa38;offset=8;cdOffset=0;validated-hierarchy; map:56162
DATA_CHS_1_1_COMPGEN(0x0092aa20, "t_add_2nd_handler_1<t_button*, t_handler>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@Vt_handler@@@@;vft=4f8f6c;col=52a9f0;td=5d05c0;chd=52aa38;offset=8;cdOffset=0;validated-hierarchy; map:56163
DATA_CHS_1_1_COMPGEN(0x0092aa38, "t_add_2nd_handler_1<t_button*, t_handler>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56164
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:56165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_handler>'}")

// name:A; map symbol; map:56166
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_handler>::`RTTI Base Class Array'")

// name:A; map symbol; map:56167
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_handler>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56168
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;bcd=52a908;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56169
DATA_CHS_1_1_COMPGEN(0x0092a908, "t_abstract_function_2<void, t_button*, t_handler>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;vft=4f8f60;col=52a938;td=5d04e8;chd=52a928;offset=0;cdOffset=0;validated-hierarchy; map:56170
DATA_CHS_1_1_COMPGEN(0x0092a920, "t_abstract_function_2<void, t_button*, t_handler>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;vft=4f8f60;col=52a938;td=5d04e8;chd=52a928;offset=0;cdOffset=0;validated-hierarchy; map:56171
DATA_CHS_1_1_COMPGEN(0x0092a928, "t_abstract_function_2<void, t_button*, t_handler>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;vft=4f8f60;col=52a938;td=5d04e8;chd=52a928;offset=0;cdOffset=0;validated-hierarchy; map:56172
DATA_CHS_1_1_COMPGEN(0x0092a938, "const t_abstract_function_2<void, t_button*, t_handler>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_animator@?%C:\work\game\scroll_menu.cpp43935044@@;td=5d0460;validated-header; map:59519
DATA_CHS_1_1_COMPGEN(0x009d0460, "t_animator `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scroll_menu@@;td=5d04a0;validated-header; map:59520
DATA_CHS_1_1_COMPGEN(0x009d04a0, "t_scroll_menu `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@Vt_handler@@@@;td=5d04e8;validated-header; map:59521
DATA_CHS_1_1_COMPGEN(0x009d04e8, "t_abstract_function_2<void, t_button*, t_handler> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@Vt_handler@@@@;td=5d0530;validated-header; map:59522
DATA_CHS_1_1_COMPGEN(0x009d0530, "t_handler_base_2<t_button*, t_handler> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_scroll_menu@@PAVt_button@@Vt_handler@@@@;td=5d0570;validated-header; map:59523
DATA_CHS_1_1_COMPGEN(0x009d0570, "t_bound_handler_2<t_scroll_menu, t_button*, t_handler> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@Vt_handler@@@@;td=5d05c0;validated-header; map:59524
DATA_CHS_1_1_COMPGEN(0x009d05c0, "t_add_2nd_handler_1<t_button*, t_handler> `RTTI Type Descriptor'")
