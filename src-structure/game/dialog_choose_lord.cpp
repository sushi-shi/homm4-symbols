// dialog_choose_lord.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dialog_choose_lord.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 57/88 (A:36 B:9 C:12); unaccounted 31; skipped std 28.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (57 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:66246; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00663290, 0x11, STATIC_INIT_DISPATCH, k_choose_lord_title)

// confidence:B; dyninit-ctor; owner-conf-B; map:66247; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006632b0, 0xd2, STATIC_CTOR, k_choose_lord_title)

// name:A; dyninit; see ledger; map:66248
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_choose_lord_title)

// confidence:B; dyninit-dtor; owner-conf-B; map:66249; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00663390, 0xa, STATIC_DTOR, k_choose_lord_title)

// confidence:C; dyninit-init; owner-conf-C; map:66250; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006633a0, 0x11, STATIC_INIT_DISPATCH, "dialog_choose_lord#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66251; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006633c0, 0xd2, STATIC_CTOR, "dialog_choose_lord#2")

// name:C; dyninit; see ledger; map:66252
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_choose_lord#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66253; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006634a0, 0xa, STATIC_DTOR, "dialog_choose_lord#2")

// confidence:C; dyninit-init; owner-conf-C; map:66254; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006634b0, 0x11, STATIC_INIT_DISPATCH, "dialog_choose_lord#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66255; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006634d0, 0xd2, STATIC_CTOR, "dialog_choose_lord#3")

// name:C; dyninit; see ledger; map:66256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_choose_lord#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66257; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006635b0, 0xa, STATIC_DTOR, "dialog_choose_lord#3")

// confidence:C; dyninit-init; owner-conf-C; map:66258; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006635c0, 0x11, STATIC_INIT_DISPATCH, "dialog_choose_lord#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66259; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006635e0, 0xd2, STATIC_CTOR, "dialog_choose_lord#4")

// name:C; dyninit; see ledger; map:66260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_choose_lord#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66261; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006636c0, 0xa, STATIC_DTOR, "dialog_choose_lord#4")

// confidence:C; dyninit-init; owner-conf-C; map:66262; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006636d0, 0x11, STATIC_INIT_DISPATCH, "dialog_choose_lord#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:66263; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006636f0, 0xd8, STATIC_CTOR, "dialog_choose_lord#5")

// name:C; dyninit; see ledger; map:66264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_choose_lord#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:66265; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006637d0, 0xa, STATIC_DTOR, "dialog_choose_lord#5")

// confidence:A; read; t_window constructor, stores vftable t_dialog_choose_lord, copies the hero vector to +0x150, keeps the town at +0x164, sorts the heroes and loads "choose_lord" help; map:24593
VA_CHS_1_1(0x006637e0, 0x1d45)
t_dialog_choose_lord::t_dialog_choose_lord(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_abstract_town* arg_1,
    t_window* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_choose_lord::cancel_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; makes display i's hero index the selection +0xcc and updates the old and new row; the constructor binds it with an index to the t_button *, int handler; map:24595
VA_CHS_1_1(0x006657b0, 0x44)
void t_dialog_choose_lord::hero_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_hero::set_nobility_town on the selected hero with the town +0x164, reports with %town_name / %governer text, then result 1 and close; map:24596
VA_CHS_1_1(0x00665800, 0x373)
void t_dialog_choose_lord::ok_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes position + i into the four displays (+0xd0, stride 0x20) and updates each; bound to the scrollbar handler in the constructor; map:24597
VA_CHS_1_1(0x00665b80, 0x2f)
void t_dialog_choose_lord::scrollbar_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_choose_lord::update_all_displays()
{
    // Body unavailable.
}

// confidence:A; read; shows hero name, skill level, nobility town and portraits of display i and presses the button when it is the selected hero; map:24599
VA_CHS_1_1(0x00665bb0, 0x571)
void t_dialog_choose_lord::update_display(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66266; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006666d0, 0x20, STATIC_INIT_DISPATCH, dialog_choose_lord)

namespace {

// name:A; map symbol; map:24600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_nobility_sorting_predicate::t_nobility_sorting_predicate(t_abstract_town* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:24601
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_choose_lord)

// confidence:B; anchor; virtual; map:24602
VA_CHS_1_1_COMPGEN(0x00665530, 0x1e, SCALAR_DELETING_DTOR, t_dialog_choose_lord)

// confidence:A; read; zeroes the counted pointers +4, +0x14..+0x1c and builds an empty list at +8; element constructor (size 0x20, count 4) for +0xd0 of t_dialog_choose_lord; map:24603
VA_CHS_1_1(0x00665550, 0x61)
t_dialog_choose_lord::t_hero_display::t_hero_display()
{
    // Body unavailable.
}

// confidence:A; read; releases +0x1c, +0x18, +0x14, destroys the list at +8 and releases +4; element destructor (size 0x20, count 4) for +0xd0 of t_dialog_choose_lord; map:24604
VA_CHS_1_1(0x006655c0, 0xe4)
t_dialog_choose_lord::t_hero_display::~t_hero_display()
{
    // Body unavailable.
}

// confidence:A; read; releases the town +0x160, frees the hero vector, destroys the four t_hero_display at +0xd0 and the bitmap group, then ~t_window; called by the deleting destructor 265530; map:24605
VA_CHS_1_1(0x006656b0, 0xf2)
t_dialog_choose_lord::~t_dialog_choose_lord()
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_1<t_dialog_choose_lord, t_button *> vftable; map:24622
VA_CHS_1_1(0x00666190, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_choose_lord& arg_0, void (t_dialog_choose_lord::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_2<t_dialog_choose_lord, t_scrollbar *, int> vftable; map:24623
VA_CHS_1_1(0x006661f0, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_choose_lord& arg_0,
    void (t_dialog_choose_lord::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_2<t_dialog_choose_lord, t_button *, int> vftable, bound to hero_clicked; no sorting in it; map:24624
VA_CHS_1_1(0x00666250, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_choose_lord& arg_0,
    void (t_dialog_choose_lord::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24626
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_bitmap_layer_cache_window>")

// name:A; map symbol; map:24627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_choose_lord, t_button*>::t_bound_handler_1<t_dialog_choose_lord, t_button*>(
    t_dialog_choose_lord& arg_0,
    void (t_dialog_choose_lord::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_choose_lord, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>(
    t_dialog_choose_lord& arg_0,
    void (t_dialog_choose_lord::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::t_bound_handler_2<t_dialog_choose_lord, t_button*, int>(
    t_dialog_choose_lord& arg_0,
    void (t_dialog_choose_lord::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24633
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_choose_lord, t_button*>")

// name:A; map symbol; map:24634
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_choose_lord, t_button*>")

// name:A; map symbol; map:24635
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>")

// name:A; map symbol; map:24636
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>")

// name:A; map symbol; map:24637
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>")

// name:A; map symbol; map:24638
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>")

// name:A; map symbol; map:24639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_choose_lord, t_button*>::~t_bound_handler_1<t_dialog_choose_lord, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::~t_bound_handler_2<t_dialog_choose_lord, t_button*, int>(

)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares t_hero::get_skill_power(3) of both heroes, then whether get_nobility_town equals the town held in *this, then +0x660; map:24647
VA_CHS_1_1(0x006665b0, 0x112)
bool t_nobility_sorting_predicate::operator()(t_hero* arg_0, t_hero* arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:24653
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>")

// name:A; map symbol; map:24654
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>")

// name:A; map symbol; map:24655
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_choose_lord, t_button*>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44294
DATA_CHS_1_1_COMPGEN(0x008ecc0c, "const t_dialog_choose_lord::`vftable'")

// confidence:A; rtti-name; map:44295
DATA_CHS_1_1_COMPGEN(0x008ecc78, "const t_bound_handler_1<t_dialog_choose_lord, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44296
DATA_CHS_1_1_COMPGEN(0x008ecc84, "const t_bound_handler_1<t_dialog_choose_lord, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44297
DATA_CHS_1_1_COMPGEN(0x008ecc8c, "const t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44298
DATA_CHS_1_1_COMPGEN(0x008ecc98, "const t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44299
DATA_CHS_1_1_COMPGEN(0x008ecca0, "const t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44300
DATA_CHS_1_1_COMPGEN(0x008eccac, "const t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_choose_lord@@;bcd=517ef8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51892
DATA_CHS_1_1_COMPGEN(0x00917ef8, "t_dialog_choose_lord::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_choose_lord@@;vft=4ecc0c;col=517f38;td=5ba278;chd=517f28;offset=0;cdOffset=0;validated-hierarchy; map:51893
DATA_CHS_1_1_COMPGEN(0x00917f10, "t_dialog_choose_lord::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_choose_lord@@;vft=4ecc0c;col=517f38;td=5ba278;chd=517f28;offset=0;cdOffset=0;validated-hierarchy; map:51894
DATA_CHS_1_1_COMPGEN(0x00917f28, "t_dialog_choose_lord::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_choose_lord@@;vft=4ecc0c;col=517f38;td=5ba278;chd=517f28;offset=0;cdOffset=0;validated-hierarchy; map:51895
DATA_CHS_1_1_COMPGEN(0x00917f38, "const t_dialog_choose_lord::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_choose_lord@@PAVt_button@@@@;vft=4ecc78;col=517f50;td=5ba318;chd=517f98;offset=8;cdOffset=0;validated-hierarchy; map:51896
DATA_CHS_1_1_COMPGEN(0x00917f50, "const t_bound_handler_1<t_dialog_choose_lord, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_choose_lord@@PAVt_button@@@@;bcd=517f68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51897
DATA_CHS_1_1_COMPGEN(0x00917f68, "t_bound_handler_1<t_dialog_choose_lord, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_choose_lord@@PAVt_button@@@@;vft=4ecc78;col=517f50;td=5ba318;chd=517f98;offset=8;cdOffset=0;validated-hierarchy; map:51898
DATA_CHS_1_1_COMPGEN(0x00917f80, "t_bound_handler_1<t_dialog_choose_lord, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_choose_lord@@PAVt_button@@@@;vft=4ecc78;col=517f50;td=5ba318;chd=517f98;offset=8;cdOffset=0;validated-hierarchy; map:51899
DATA_CHS_1_1_COMPGEN(0x00917f98, "t_bound_handler_1<t_dialog_choose_lord, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51900
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_choose_lord, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_scrollbar@@H@@;vft=4ecc8c;col=517fc0;td=5ba360;chd=518008;offset=8;cdOffset=0;validated-hierarchy; map:51901
DATA_CHS_1_1_COMPGEN(0x00917fc0, "const t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_scrollbar@@H@@;bcd=517fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51902
DATA_CHS_1_1_COMPGEN(0x00917fd8, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_scrollbar@@H@@;vft=4ecc8c;col=517fc0;td=5ba360;chd=518008;offset=8;cdOffset=0;validated-hierarchy; map:51903
DATA_CHS_1_1_COMPGEN(0x00917ff0, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_scrollbar@@H@@;vft=4ecc8c;col=517fc0;td=5ba360;chd=518008;offset=8;cdOffset=0;validated-hierarchy; map:51904
DATA_CHS_1_1_COMPGEN(0x00918008, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51905
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_button@@H@@;vft=4ecca0;col=518030;td=5ba3b0;chd=518078;offset=8;cdOffset=0;validated-hierarchy; map:51906
DATA_CHS_1_1_COMPGEN(0x00918030, "const t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_button@@H@@;bcd=518048;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51907
DATA_CHS_1_1_COMPGEN(0x00918048, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_button@@H@@;vft=4ecca0;col=518030;td=5ba3b0;chd=518078;offset=8;cdOffset=0;validated-hierarchy; map:51908
DATA_CHS_1_1_COMPGEN(0x00918060, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_button@@H@@;vft=4ecca0;col=518030;td=5ba3b0;chd=518078;offset=8;cdOffset=0;validated-hierarchy; map:51909
DATA_CHS_1_1_COMPGEN(0x00918078, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51910
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_choose_lord, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_choose_lord@@;td=5ba278;validated-header; map:58467
DATA_CHS_1_1_COMPGEN(0x009ba278, "t_dialog_choose_lord `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_choose_lord@@PAVt_button@@@@;td=5ba318;validated-header; map:58468
DATA_CHS_1_1_COMPGEN(0x009ba318, "t_bound_handler_1<t_dialog_choose_lord, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_scrollbar@@H@@;td=5ba360;validated-header; map:58469
DATA_CHS_1_1_COMPGEN(0x009ba360, "t_bound_handler_2<t_dialog_choose_lord, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_choose_lord@@PAVt_button@@H@@;td=5ba3b0;validated-header; map:58470
DATA_CHS_1_1_COMPGEN(0x009ba3b0, "t_bound_handler_2<t_dialog_choose_lord, t_button*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60205
DATA_CHS_1_1(0x00a03a50)
t_external_string const k_choose_lord_title; // Initial value unavailable.
