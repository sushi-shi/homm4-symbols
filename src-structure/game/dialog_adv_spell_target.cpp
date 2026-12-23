// dialog_adv_spell_target.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 49/84 (A:32 B:5 C:12); unaccounted 35; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (53 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66799; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636bd0, 0x11, STATIC_INIT_DISPATCH, "dialog_adv_spell_target#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:66800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636bf0, 0xd8, STATIC_CTOR, "dialog_adv_spell_target#1")

// name:C; dyninit; see ledger; map:66801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_adv_spell_target#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66802; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636cd0, 0xa, STATIC_DTOR, "dialog_adv_spell_target#1")

// confidence:C; dyninit-init; owner-conf-C; map:66803; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636ce0, 0x11, STATIC_INIT_DISPATCH, "dialog_adv_spell_target#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636d00, 0xd2, STATIC_CTOR, "dialog_adv_spell_target#2")

// name:C; dyninit; see ledger; map:66805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_adv_spell_target#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66806; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636de0, 0xa, STATIC_DTOR, "dialog_adv_spell_target#2")

// confidence:C; dyninit-init; owner-conf-C; map:66807; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636df0, 0x11, STATIC_INIT_DISPATCH, "dialog_adv_spell_target#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66808; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636e10, 0xd2, STATIC_CTOR, "dialog_adv_spell_target#3")

// name:C; dyninit; see ledger; map:66809
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_adv_spell_target#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66810; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636ef0, 0xa, STATIC_DTOR, "dialog_adv_spell_target#3")

// confidence:C; dyninit-init; owner-conf-C; map:66811; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636f00, 0x11, STATIC_INIT_DISPATCH, "dialog_adv_spell_target#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66812; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636f20, 0xd2, STATIC_CTOR, "dialog_adv_spell_target#4")

// name:C; dyninit; see ledger; map:66813
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_adv_spell_target#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66814; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00637000, 0xa, STATIC_DTOR, "dialog_adv_spell_target#4")

// confidence:A; read; loads the creature select and spell target bitmaps, copies the hero vector to +0x110 and the spell to +0x128, builds the %hero_name text and windows, takes (vector const &, t_spell); map:23827
VA_CHS_1_1(0x00637010, 0x13b0)
void t_dialog_adv_spell_target::init(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_spell arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23828
VA_CHS_1_1(0x006383d0, 0x1e)
std::string t_dialog_adv_spell_target::get_status_text(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the hero at +0x12c, replaces %hero_name and %spell_name in the text and sets the text window at +0x130; map:23829
VA_CHS_1_1(0x006383f0, 0x2ab)
void t_dialog_adv_spell_target::select_hero(t_button* arg_0, t_hero* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23830
VA_CHS_1_1(0x006386a0, 0x220)
std::string t_dialog_healing_target::get_status_text(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of vtable t_dialog_mana_target: formats %spell_points and %maximum_spell_points of the hero; map:23831
VA_CHS_1_1(0x006388c0, 0x212)
std::string t_dialog_mana_target::get_status_text(t_hero const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66815; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00638d00, 0x20, STATIC_INIT_DISPATCH, dialog_adv_spell_target)

// confidence:A; read; allocates 0x18 bytes, stores vftable t_bound_handler_2<t_dialog_adv_spell_target, t_button *, t_hero *>, object and 8-byte member pointer, returns a counted pointer; map:23832
VA_CHS_1_1(0x00638ae0, 0x5e)
t_handler_2<t_button*, t_hero*> bound_handler(
    t_dialog_adv_spell_target& arg_0,
    void (t_dialog_adv_spell_target::*)(t_button*, t_hero*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, stores vftable t_add_2nd_handler_1<t_button *, t_hero *>, the hero and the by-value handler, which it then releases; map:23833
VA_CHS_1_1(0x00638b40, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, t_hero*> arg_0, t_hero* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_hero*>::~t_handler_2<t_button*, t_hero*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>::~t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_hero*>::t_handler_2<t_button*, t_hero*>(t_handler_base_2<t_button*, t_hero*>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero*>* t_handler_2<t_button*, t_hero*>::operator t_handler_base_2<t_button*, t_hero*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>(
    t_dialog_adv_spell_target& arg_0,
    void (t_dialog_adv_spell_target::*)(t_button*, t_hero*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::operator()(
    t_button* arg_0,
    t_hero* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_hero*>::t_add_2nd_handler_1<t_button*, t_hero*>(
    t_handler_base_2<t_button*, t_hero*>* arg_0,
    t_hero* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_hero*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>")

// confidence:A; read; slot 0 of vtable t_bound_handler_2<t_dialog_adv_spell_target, ...>: calls destructor 238c60, tests bit 0, operator delete; shares its body with map 23842; map:23843
VA_CHS_1_1_COMPGEN(0x00638c00, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>")

// name:A; map symbol; map:23844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero*>::t_handler_base_2<t_button*, t_hero*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23845
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero*>")

// confidence:A; read; slot 0 of vtable t_add_2nd_handler_1<t_button *, t_hero *>: calls destructor 238c90, tests bit 0, operator delete; shares its body with map 23845; map:23846
VA_CHS_1_1_COMPGEN(0x00638c40, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero*>")

// confidence:A; read; called by the deleting destructor of t_bound_handler_2<t_dialog_adv_spell_target, ...>; restores the t_abstract_function_2<t_button *, t_hero *> and t_counted_object vftables; map:23847
VA_CHS_1_1(0x00638c60, 0x21)
t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::~t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero*>::~t_handler_base_2<t_button*, t_hero*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_hero*>::~t_abstract_function_2<void, t_button*, t_hero*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23850
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_hero*>")

// confidence:A; read; slot 0 of vtable t_abstract_function_2<void, t_button *, t_hero *>: stores that vftable itself, tests bit 0, operator delete; shares its body with map 23850; map:23851
VA_CHS_1_1_COMPGEN(0x00638c20, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_hero*>")

// name:A; map symbol; map:23852
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero*>")

// name:A; map symbol; map:23853
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero*>")

// name:A; map symbol; map:23854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_hero*>::t_abstract_function_2<void, t_button*, t_hero*>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor of t_add_2nd_handler_1<t_button *, t_hero *>; releases the handler at +0x10 and restores the base vftables; map:23855
VA_CHS_1_1(0x00638c90, 0x66)
t_add_2nd_handler_1<t_button*, t_hero*>::~t_add_2nd_handler_1<t_button*, t_hero*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_hero*>::operator()(t_button* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>::t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>(
    t_handler_base_2<t_button*, t_hero*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero*>* t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>::operator t_handler_base_2<t_button*, t_hero*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_hero*>& t_counted_ptr<t_handler_base_2<t_button*, t_hero*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23860
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 238c40; map:23861
VA_CHS_1_1_COMPGEN(0x00638d20, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_hero*>")

// name:A; map symbol; map:23862
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_hero*>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44203
DATA_CHS_1_1_COMPGEN(0x008ec1fc, "const t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`vftable'{for `t_abstract_function_2<void, t_button*, t_hero*>'}")

// confidence:B; rtti-order; map:44204
DATA_CHS_1_1_COMPGEN(0x008ec208, "const t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44205
DATA_CHS_1_1_COMPGEN(0x008ec21c, "const t_add_2nd_handler_1<t_button*, t_hero*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44206
DATA_CHS_1_1_COMPGEN(0x008ec228, "const t_add_2nd_handler_1<t_button*, t_hero*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44207
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero*>::`vftable'{for `t_abstract_function_2<void, t_button*, t_hero*>'}")

// name:A; map symbol; map:44208
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44209
DATA_CHS_1_1_COMPGEN(0x008ec210, "const t_abstract_function_2<void, t_button*, t_hero*>::`vftable'")

// === .rdata$r (20 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_adv_spell_target@@PAVt_button@@PAVt_hero@@@@;vft=4ec1fc;col=516998;td=5b7de0;chd=516a10;offset=8;cdOffset=0;validated-hierarchy; map:51629
DATA_CHS_1_1_COMPGEN(0x00916998, "const t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_hero*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;bcd=5169b0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51630
DATA_CHS_1_1_COMPGEN(0x009169b0, "t_abstract_function_2<void, t_button*, t_hero*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@PAVt_hero@@@@;bcd=5169c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51631
DATA_CHS_1_1_COMPGEN(0x009169c8, "t_handler_base_2<t_button*, t_hero*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_adv_spell_target@@PAVt_button@@PAVt_hero@@@@;bcd=5169e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51632
DATA_CHS_1_1_COMPGEN(0x009169e0, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_adv_spell_target@@PAVt_button@@PAVt_hero@@@@;vft=4ec1fc;col=516998;td=5b7de0;chd=516a10;offset=8;cdOffset=0;validated-hierarchy; map:51633
DATA_CHS_1_1_COMPGEN(0x009169f8, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_adv_spell_target@@PAVt_button@@PAVt_hero@@@@;vft=4ec1fc;col=516998;td=5b7de0;chd=516a10;offset=8;cdOffset=0;validated-hierarchy; map:51634
DATA_CHS_1_1_COMPGEN(0x00916a10, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_hero@@@@;vft=4ec21c;col=516a38;td=5b7e38;chd=516a80;offset=8;cdOffset=0;validated-hierarchy; map:51636
DATA_CHS_1_1_COMPGEN(0x00916a38, "const t_add_2nd_handler_1<t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_hero@@@@;bcd=516a50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51637
DATA_CHS_1_1_COMPGEN(0x00916a50, "t_add_2nd_handler_1<t_button*, t_hero*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_hero@@@@;vft=4ec21c;col=516a38;td=5b7e38;chd=516a80;offset=8;cdOffset=0;validated-hierarchy; map:51638
DATA_CHS_1_1_COMPGEN(0x00916a68, "t_add_2nd_handler_1<t_button*, t_hero*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_hero@@@@;vft=4ec21c;col=516a38;td=5b7e38;chd=516a80;offset=8;cdOffset=0;validated-hierarchy; map:51639
DATA_CHS_1_1_COMPGEN(0x00916a80, "t_add_2nd_handler_1<t_button*, t_hero*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51640
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:51641
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_hero*>'}")

// name:A; map symbol; map:51642
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_hero*>::`RTTI Base Class Array'")

// name:A; map symbol; map:51643
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_hero*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51644
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_hero*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;bcd=516950;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51645
DATA_CHS_1_1_COMPGEN(0x00916950, "t_abstract_function_2<void, t_button*, t_hero*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;vft=4ec210;col=516980;td=5b7d60;chd=516970;offset=0;cdOffset=0;validated-hierarchy; map:51646
DATA_CHS_1_1_COMPGEN(0x00916968, "t_abstract_function_2<void, t_button*, t_hero*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;vft=4ec210;col=516980;td=5b7d60;chd=516970;offset=0;cdOffset=0;validated-hierarchy; map:51647
DATA_CHS_1_1_COMPGEN(0x00916970, "t_abstract_function_2<void, t_button*, t_hero*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;vft=4ec210;col=516980;td=5b7d60;chd=516970;offset=0;cdOffset=0;validated-hierarchy; map:51648
DATA_CHS_1_1_COMPGEN(0x00916980, "const t_abstract_function_2<void, t_button*, t_hero*>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@PAVt_hero@@@@;td=5b7d60;validated-header; map:58409
DATA_CHS_1_1_COMPGEN(0x009b7d60, "t_abstract_function_2<void, t_button*, t_hero*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@PAVt_hero@@@@;td=5b7da0;validated-header; map:58410
DATA_CHS_1_1_COMPGEN(0x009b7da0, "t_handler_base_2<t_button*, t_hero*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_adv_spell_target@@PAVt_button@@PAVt_hero@@@@;td=5b7de0;validated-header; map:58411
DATA_CHS_1_1_COMPGEN(0x009b7de0, "t_bound_handler_2<t_dialog_adv_spell_target, t_button*, t_hero*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@PAVt_hero@@@@;td=5b7e38;validated-header; map:58412
DATA_CHS_1_1_COMPGEN(0x009b7e38, "t_add_2nd_handler_1<t_button*, t_hero*> `RTTI Type Descriptor'")
