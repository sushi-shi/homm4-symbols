// button_group.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/77 (A:39 B:3 C:0); unaccounted 35; skipped std 16.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (46 symbols) ===

// confidence:A; read; binds t_button_group::clicked with the button's old click handler (+0xcc) as second argument, installs it and pushes the button on the vector; map:18541
VA_CHS_1_1(0x00589eb0, 0x142)
void t_button_group::add(t_toggle_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the button is pressed (+0x134) calls set_pressed(entry == button) on every entry, then calls the passed handler with the button; map:18542
VA_CHS_1_1(0x0058a000, 0x94)
void t_button_group::clicked(t_button* arg_0, t_handler_1<t_button*> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loops over all entries, sets the disabled byte +0xe0 to !arg and calls t_button::set_image when it changes; map:18543
VA_CHS_1_1(0x0058a0a0, 0x3d)
void t_button_group::enable(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same +0xe0 update and set_image on the single entry [index]; ret 8 = (int, bool); map:18544
VA_CHS_1_1(0x0058a0e0, 0x29)
void t_button_group::enable(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bounds-checks the int argument against the vector and calls set_pressed(true) on that entry: select(int), no handler is returned; map:18545
VA_CHS_1_1(0x0058a110, 0x28)
void t_button_group::select(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_button_group::set_visible(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loops over all entries calling t_window::set_visible(arg); ret 4 = (bool); map:18547
VA_CHS_1_1(0x0058a140, 0x2b)
void t_button_group::set_visible(bool arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68875; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058a560, 0x20, STATIC_INIT_DISPATCH, button_group)

// name:A; map symbol; map:18548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_button*> t_button::get_click_handler() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_button*>::t_handler_1<t_button*>(t_handler_1<t_button*> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_button*>>::t_counted_ptr<t_handler_base_1<t_button*>>(
    t_counted_ptr<t_handler_base_1<t_button*>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; fastcall with hidden result in ecx and object in edx: news 0x14 bytes, stores t_bound_handler_2<t_button_group,...> vftables, returns the counted pointer; map:18562
VA_CHS_1_1(0x0058a170, 0x57)
t_handler_2<t_button*, t_handler_1<t_button*>> bound_handler(
    t_button_group& arg_0,
    void (t_button_group::*)(t_button*, t_handler_1<t_button*>)
)
{
    // Body unavailable.
}

// confidence:A; read; takes two handlers by value, news t_add_2nd_handler_1 from them, returns it through the hidden pointer and releases both arguments; map:18563
VA_CHS_1_1(0x0058a1d0, 0xd9)
t_handler_1<t_button*> add_2nd_argument(
    t_handler_2<t_button*, t_handler_1<t_button*>> arg_0,
    t_handler_1<t_button*> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_handler_1<t_button*>>::~t_handler_2<t_button*, t_handler_1<t_button*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>::~t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_toggle_button>::t_counted_ptr<t_toggle_button>(t_toggle_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_toggle_button* t_counted_ptr<t_toggle_button>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_handler_1<t_button*>>::t_handler_2<t_button*, t_handler_1<t_button*>>(
    t_handler_base_2<t_button*, t_handler_1<t_button*>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler_1<t_button*>>* t_handler_2<t_button*, t_handler_1<t_button*>>::operator t_handler_base_2<t_button*, t_handler_1<t_button*>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>(
    t_button_group& arg_0,
    void (t_button_group::*)(t_button*, t_handler_1<t_button*>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_bound_handler_2<t_button_group> abstract_function vftable: copies the handler argument and calls the bound member pointer; map:18575
VA_CHS_1_1(0x0058a2b0, 0x6f)
void t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::operator()(
    t_button* arg_0,
    t_handler_1<t_button*> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores t_handler_base_1 then t_add_2nd_handler_1 vftables, keeps the handler at +0xc and the base handler at +0x10; map:18576
VA_CHS_1_1(0x0058a320, 0x60)
t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>(
    t_handler_base_2<t_button*, t_handler_1<t_button*>>* arg_0,
    t_handler_1<t_button*> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_2nd_handler_1: pushes a copy of the stored handler and calls the t_handler_2 operator() with the button; map:18577
VA_CHS_1_1(0x0058a380, 0x25)
void t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>")

// confidence:A; read; slot 0 of the t_bound_handler_2<t_button_group> vftable: calls its destructor 18a410 and frees on bit 0; shares its body with map 18578; map:18579
VA_CHS_1_1_COMPGEN(0x0058a3b0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>")

// name:A; map symbol; map:18580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler_1<t_button*>>::t_handler_base_2<t_button*, t_handler_1<t_button*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>")

// confidence:A; read; slot 0 of the t_add_2nd_handler_1 vftable: calls destructor 18a440 and frees on bit 0; shares its body with map 18581; map:18582
VA_CHS_1_1_COMPGEN(0x0058a3f0, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>")

// confidence:A; read; called only by the t_bound_handler_2 deleting dtor: resets the t_abstract_function_2 subobject at +8 and then t_counted_object at +0, so it is the whole object's dtor, not ~t_abstract_function_2; map:18583
VA_CHS_1_1(0x0058a410, 0x21)
t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::~t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler_1<t_button*>>::~t_handler_base_2<t_button*, t_handler_1<t_button*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::~t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>")

// confidence:A; read; stores the t_abstract_function_2<void,t_button*,t_handler_1> vftable inline and is slot 0 of exactly that vftable, not of t_add_2nd_handler_1; shares its body with map 18586; map:18587
VA_CHS_1_1_COMPGEN(0x0058a3d0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>")

// name:A; map symbol; map:18588
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler_1<t_button*>>")

// name:A; map symbol; map:18589
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler_1<t_button*>>")

// name:A; map symbol; map:18590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointers at +0x10 and +0xc then resets t_abstract_function_1 and t_counted_object vftables; called by the t_add_2nd_handler_1 deleting dtor; map:18591
VA_CHS_1_1(0x0058a440, 0x81)
t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::~t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the handler pointer is set calls slot 1 of its function object with the button and a copy of the t_handler_1 argument, then releases the argument; map:18592
VA_CHS_1_1(0x0058a4d0, 0x84)
void t_handler_2<t_button*, t_handler_1<t_button*>>::operator()(
    t_button* arg_0,
    t_handler_1<t_button*> arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_toggle_button>::t_counted_ptr<t_toggle_button>(t_counted_ptr<t_toggle_button> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_toggle_button>& t_counted_ptr<t_toggle_button>::operator=(
    t_counted_ptr<t_toggle_button> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>::t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>(
    t_handler_base_2<t_button*, t_handler_1<t_button*>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler_1<t_button*>>* t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>::operator t_handler_base_2<t_button*, t_handler_1<t_button*>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_handler_1<t_button*>>& t_counted_ptr<t_handler_base_2<t_button*, t_handler_1<t_button*>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>")

// name:A; map symbol; map:18599
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_handler_1<t_button*>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 18a3b0; map:18600
VA_CHS_1_1_COMPGEN(0x0058a590, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:43785
DATA_CHS_1_1_COMPGEN(0x008e53c4, "const t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`vftable'{for `t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>'}")

// confidence:B; rtti-order; map:43786
DATA_CHS_1_1_COMPGEN(0x008e53d0, "const t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43787
DATA_CHS_1_1_COMPGEN(0x008e53e4, "const t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:43788
DATA_CHS_1_1_COMPGEN(0x008e53f0, "const t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43789
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler_1<t_button*>>::`vftable'{for `t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>'}")

// name:A; map symbol; map:43790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler_1<t_button*>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43791
DATA_CHS_1_1_COMPGEN(0x008e53d8, "const t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`vftable'")

// === .rdata$r (20 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_button_group@@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53c4;col=510318;td=5afda0;chd=510390;offset=8;cdOffset=0;validated-hierarchy; map:50369
DATA_CHS_1_1_COMPGEN(0x00910318, "const t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;bcd=510330;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50370
DATA_CHS_1_1_COMPGEN(0x00910330, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;bcd=510348;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50371
DATA_CHS_1_1_COMPGEN(0x00910348, "t_handler_base_2<t_button*, t_handler_1<t_button*>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_button_group@@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;bcd=510360;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50372
DATA_CHS_1_1_COMPGEN(0x00910360, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_button_group@@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53c4;col=510318;td=5afda0;chd=510390;offset=8;cdOffset=0;validated-hierarchy; map:50373
DATA_CHS_1_1_COMPGEN(0x00910378, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_button_group@@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53c4;col=510318;td=5afda0;chd=510390;offset=8;cdOffset=0;validated-hierarchy; map:50374
DATA_CHS_1_1_COMPGEN(0x00910390, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50375
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53e4;col=510400;td=5afe58;chd=510448;offset=8;cdOffset=0;validated-hierarchy; map:50376
DATA_CHS_1_1_COMPGEN(0x00910400, "const t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;bcd=510418;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50377
DATA_CHS_1_1_COMPGEN(0x00910418, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53e4;col=510400;td=5afe58;chd=510448;offset=8;cdOffset=0;validated-hierarchy; map:50378
DATA_CHS_1_1_COMPGEN(0x00910430, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53e4;col=510400;td=5afe58;chd=510448;offset=8;cdOffset=0;validated-hierarchy; map:50379
DATA_CHS_1_1_COMPGEN(0x00910448, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50380
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>'}")

// name:A; map symbol; map:50382
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_handler_1<t_button*>>::`RTTI Base Class Array'")

// name:A; map symbol; map:50383
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_handler_1<t_button*>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50384
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;bcd=5103b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50385
DATA_CHS_1_1_COMPGEN(0x009103b8, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53d8;col=5103e8;td=5afe00;chd=5103d8;offset=0;cdOffset=0;validated-hierarchy; map:50386
DATA_CHS_1_1_COMPGEN(0x009103d0, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53d8;col=5103e8;td=5afe00;chd=5103d8;offset=0;cdOffset=0;validated-hierarchy; map:50387
DATA_CHS_1_1_COMPGEN(0x009103d8, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;vft=4e53d8;col=5103e8;td=5afe00;chd=5103d8;offset=0;cdOffset=0;validated-hierarchy; map:50388
DATA_CHS_1_1_COMPGEN(0x009103e8, "const t_abstract_function_2<void, t_button*, t_handler_1<t_button*>>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;td=5afe00;validated-header; map:58107
DATA_CHS_1_1_COMPGEN(0x009afe00, "t_abstract_function_2<void, t_button*, t_handler_1<t_button*>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;td=5afd50;validated-header; map:58108
DATA_CHS_1_1_COMPGEN(0x009afd50, "t_handler_base_2<t_button*, t_handler_1<t_button*>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_button_group@@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;td=5afda0;validated-header; map:58109
DATA_CHS_1_1_COMPGEN(0x009afda0, "t_bound_handler_2<t_button_group, t_button*, t_handler_1<t_button*>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@V?$t_handler_1@PAVt_button@@@@@@;td=5afe58;validated-header; map:58110
DATA_CHS_1_1_COMPGEN(0x009afe58, "t_add_2nd_handler_1<t_button*, t_handler_1<t_button*>> `RTTI Type Descriptor'")
