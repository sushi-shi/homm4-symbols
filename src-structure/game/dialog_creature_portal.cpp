// dialog_creature_portal.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 48/83 (A:41 B:4 C:3); unaccounted 35; skipped std 6.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (44 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66044; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00671d70, 0x11, STATIC_INIT_DISPATCH, "dialog_creature_portal#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:66045; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00671d90, 0xd8, STATIC_CTOR, "dialog_creature_portal#1")

// name:C; dyninit; see ledger; map:66046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_creature_portal#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66047; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00671e70, 0xa, STATIC_DTOR, "dialog_creature_portal#1")

// confidence:A; read; stores vftable t_dialog_creature_portal, calls get_portal_creature_types, makes one button per creature, keeps the town at +0x1b8 and the discount at +0x1d4; map:24752
VA_CHS_1_1(0x00671e80, 0x479)
t_dialog_creature_portal::t_dialog_creature_portal(
    t_window* arg_0,
    t_town* arg_1,
    t_material_array const& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:66048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_discount_price(t_creature_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if the button is pressed (+0x134) writes the creature to town +0x154, computes the price with discount +0x1d4 and calls get_portal_population and set_creature; map:24753
VA_CHS_1_1(0x00672740, 0x6c)
void t_dialog_creature_portal::select_creature(t_button* arg_0, t_creature_type arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66049; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006729a0, 0x20, STATIC_INIT_DISPATCH, dialog_creature_portal)

// name:A; map symbol; map:24754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_creature_portal)

// confidence:B; anchor; virtual; map:24755
VA_CHS_1_1_COMPGEN(0x00672310, 0x1e, SCALAR_DELETING_DTOR, t_dialog_creature_portal)

// confidence:A; read; called by the deleting destructor 37a000 of t_recruit_dialog and unwound as the base class by the t_dialog_creature_portal constructor; map:24756
VA_CHS_1_1(0x00672330, 0x1e9)
t_recruit_dialog::~t_recruit_dialog()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor 272310; destroys the button group +0x1c4 and bitmap group +0x1bc, then the inlined ~t_recruit_dialog; map:24757
VA_CHS_1_1(0x00672520, 0x214)
t_dialog_creature_portal::~t_dialog_creature_portal()
{
    // Body unavailable.
}

// name:A; map symbol; map:24758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_town::set_portal_creature(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_2<t_dialog_creature_portal, t_button *, t_creature_type> vftable; map:24763
VA_CHS_1_1(0x006727b0, 0x5e)
t_handler_2<t_button*, t_creature_type> bound_handler(
    t_dialog_creature_portal& arg_0,
    void (t_dialog_creature_portal::*)(t_button*, t_creature_type)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler, stores vftable t_add_2nd_handler_1<t_button *, t_creature_type> and keeps the wrapped handler and the creature type; map:24764
VA_CHS_1_1(0x00672810, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, t_creature_type> arg_0, t_creature_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_creature_type>::~t_handler_2<t_button*, t_creature_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>::~t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_creature_type>::t_handler_2<t_button*, t_creature_type>(
    t_handler_base_2<t_button*, t_creature_type>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_type>* t_handler_2<t_button*, t_creature_type>::operator t_handler_base_2<t_button*, t_creature_type>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:24770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>(
    t_dialog_creature_portal& arg_0,
    void (t_dialog_creature_portal::*)(t_button*, t_creature_type)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::operator()(
    t_button* arg_0,
    t_creature_type arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_creature_type>::t_add_2nd_handler_1<t_button*, t_creature_type>(
    t_handler_base_2<t_button*, t_creature_type>* arg_0,
    t_creature_type arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_creature_type>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>")

// confidence:A; read; deleting destructor in slot 0 of the t_bound_handler_2<..., t_button *, t_creature_type> vftables of t_dialog_creature_portal and t_town_window; shares its body with map 24774,40037,40038; map:24775
VA_CHS_1_1_COMPGEN(0x006728d0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>")

// name:A; map symbol; map:24776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_type>::t_handler_base_2<t_button*, t_creature_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_type>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button *, t_creature_type> vftables; calls that class's destructor 272930 and tests the delete flag; shares its body with map 24777; map:24778
VA_CHS_1_1_COMPGEN(0x00672910, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_type>")

// name:A; map symbol; map:24779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::~t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_type>::~t_handler_base_2<t_button*, t_creature_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_creature_type>::~t_abstract_function_2<void, t_button*, t_creature_type>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_creature_type>")

// confidence:A; read; stores vftable t_abstract_function_2<void, t_button *, t_creature_type>, tests the delete flag; slot 0 of that vftable; shares its body with map 24782; map:24783
VA_CHS_1_1_COMPGEN(0x006728f0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_creature_type>")

// name:A; map symbol; map:24784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_type>")

// name:A; map symbol; map:24785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_type>")

// name:A; map symbol; map:24786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_creature_type>::t_abstract_function_2<void, t_button*, t_creature_type>(

)
{
    // Body unavailable.
}

// confidence:A; read; restores the t_add_2nd_handler_1<t_button *, t_creature_type> vftables and releases the wrapped handler; called by the deleting destructor 272910; map:24787
VA_CHS_1_1(0x00672930, 0x66)
t_add_2nd_handler_1<t_button*, t_creature_type>::~t_add_2nd_handler_1<t_button*, t_creature_type>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_creature_type>::operator()(t_button* arg_0, t_creature_type arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:24789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>::t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>(
    t_handler_base_2<t_button*, t_creature_type>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_type>* t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>::operator t_handler_base_2<t_button*, t_creature_type>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:24791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_creature_type>& t_counted_ptr<t_handler_base_2<t_button*, t_creature_type>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2728d0; map:24792
VA_CHS_1_1_COMPGEN(0x006729c0, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>")
// confidence:A; thunk; adjusts this by 0x8 and jumps to 2728d0; map:24792
VA_CHS_1_1_COMPGEN(0x00836180, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>")

// name:A; map symbol; map:24793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_creature_type>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 272910; map:24794
VA_CHS_1_1_COMPGEN(0x006729d0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_creature_type>")

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:44317
DATA_CHS_1_1_COMPGEN(0x008ecf1c, "const t_dialog_creature_portal::`vftable'")

// confidence:A; rtti-name; map:44318
DATA_CHS_1_1_COMPGEN(0x008ecf8c, "const t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`vftable'{for `t_abstract_function_2<void, t_button*, t_creature_type>'}")

// confidence:B; rtti-order; map:44319
DATA_CHS_1_1_COMPGEN(0x008ecf98, "const t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44320
DATA_CHS_1_1_COMPGEN(0x008ecfac, "const t_add_2nd_handler_1<t_button*, t_creature_type>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44321
DATA_CHS_1_1_COMPGEN(0x008ecfb8, "const t_add_2nd_handler_1<t_button*, t_creature_type>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44322
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_type>::`vftable'{for `t_abstract_function_2<void, t_button*, t_creature_type>'}")

// name:A; map symbol; map:44323
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_type>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44324
DATA_CHS_1_1_COMPGEN(0x008ecfa0, "const t_abstract_function_2<void, t_button*, t_creature_type>::`vftable'")

// === .rdata$r (25 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_recruit_dialog@@;bcd=5184d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51959
DATA_CHS_1_1_COMPGEN(0x009184d0, "t_recruit_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_creature_portal@@;bcd=5184e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51960
DATA_CHS_1_1_COMPGEN(0x009184e8, "t_dialog_creature_portal::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_creature_portal@@;vft=4ecf1c;col=518530;td=5baf38;chd=518520;offset=0;cdOffset=0;validated-hierarchy; map:51961
DATA_CHS_1_1_COMPGEN(0x00918500, "t_dialog_creature_portal::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_creature_portal@@;vft=4ecf1c;col=518530;td=5baf38;chd=518520;offset=0;cdOffset=0;validated-hierarchy; map:51962
DATA_CHS_1_1_COMPGEN(0x00918520, "t_dialog_creature_portal::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_creature_portal@@;vft=4ecf1c;col=518530;td=5baf38;chd=518520;offset=0;cdOffset=0;validated-hierarchy; map:51963
DATA_CHS_1_1_COMPGEN(0x00918530, "const t_dialog_creature_portal::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_creature_portal@@PAVt_button@@W4t_creature_type@@@@;vft=4ecf8c;col=518590;td=5baff8;chd=518608;offset=8;cdOffset=0;validated-hierarchy; map:51964
DATA_CHS_1_1_COMPGEN(0x00918590, "const t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_creature_type>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;bcd=5185a8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51965
DATA_CHS_1_1_COMPGEN(0x009185a8, "t_abstract_function_2<void, t_button*, t_creature_type>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_creature_type@@@@;bcd=5185c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51966
DATA_CHS_1_1_COMPGEN(0x009185c0, "t_handler_base_2<t_button*, t_creature_type>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_creature_portal@@PAVt_button@@W4t_creature_type@@@@;bcd=5185d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51967
DATA_CHS_1_1_COMPGEN(0x009185d8, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_creature_portal@@PAVt_button@@W4t_creature_type@@@@;vft=4ecf8c;col=518590;td=5baff8;chd=518608;offset=8;cdOffset=0;validated-hierarchy; map:51968
DATA_CHS_1_1_COMPGEN(0x009185f0, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_creature_portal@@PAVt_button@@W4t_creature_type@@@@;vft=4ecf8c;col=518590;td=5baff8;chd=518608;offset=8;cdOffset=0;validated-hierarchy; map:51969
DATA_CHS_1_1_COMPGEN(0x00918608, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51970
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_creature_type@@@@;vft=4ecfac;col=518630;td=5bb058;chd=518678;offset=8;cdOffset=0;validated-hierarchy; map:51971
DATA_CHS_1_1_COMPGEN(0x00918630, "const t_add_2nd_handler_1<t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_creature_type@@@@;bcd=518648;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51972
DATA_CHS_1_1_COMPGEN(0x00918648, "t_add_2nd_handler_1<t_button*, t_creature_type>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_creature_type@@@@;vft=4ecfac;col=518630;td=5bb058;chd=518678;offset=8;cdOffset=0;validated-hierarchy; map:51973
DATA_CHS_1_1_COMPGEN(0x00918660, "t_add_2nd_handler_1<t_button*, t_creature_type>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_creature_type@@@@;vft=4ecfac;col=518630;td=5bb058;chd=518678;offset=8;cdOffset=0;validated-hierarchy; map:51974
DATA_CHS_1_1_COMPGEN(0x00918678, "t_add_2nd_handler_1<t_button*, t_creature_type>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51975
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:51976
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_creature_type>'}")

// name:A; map symbol; map:51977
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_creature_type>::`RTTI Base Class Array'")

// name:A; map symbol; map:51978
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_creature_type>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51979
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_creature_type>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;bcd=518548;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51980
DATA_CHS_1_1_COMPGEN(0x00918548, "t_abstract_function_2<void, t_button*, t_creature_type>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;vft=4ecfa0;col=518578;td=5baf68;chd=518568;offset=0;cdOffset=0;validated-hierarchy; map:51981
DATA_CHS_1_1_COMPGEN(0x00918560, "t_abstract_function_2<void, t_button*, t_creature_type>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;vft=4ecfa0;col=518578;td=5baf68;chd=518568;offset=0;cdOffset=0;validated-hierarchy; map:51982
DATA_CHS_1_1_COMPGEN(0x00918568, "t_abstract_function_2<void, t_button*, t_creature_type>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;vft=4ecfa0;col=518578;td=5baf68;chd=518568;offset=0;cdOffset=0;validated-hierarchy; map:51983
DATA_CHS_1_1_COMPGEN(0x00918578, "const t_abstract_function_2<void, t_button*, t_creature_type>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_recruit_dialog@@;td=5baf18;validated-header; map:58484
DATA_CHS_1_1_COMPGEN(0x009baf18, "t_recruit_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_creature_portal@@;td=5baf38;validated-header; map:58485
DATA_CHS_1_1_COMPGEN(0x009baf38, "t_dialog_creature_portal `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_creature_type@@@@;td=5baf68;validated-header; map:58486
DATA_CHS_1_1_COMPGEN(0x009baf68, "t_abstract_function_2<void, t_button*, t_creature_type> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_creature_type@@@@;td=5bafb0;validated-header; map:58487
DATA_CHS_1_1_COMPGEN(0x009bafb0, "t_handler_base_2<t_button*, t_creature_type> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_creature_portal@@PAVt_button@@W4t_creature_type@@@@;td=5baff8;validated-header; map:58488
DATA_CHS_1_1_COMPGEN(0x009baff8, "t_bound_handler_2<t_dialog_creature_portal, t_button*, t_creature_type> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_creature_type@@@@;td=5bb058;validated-header; map:58489
DATA_CHS_1_1_COMPGEN(0x009bb058, "t_add_2nd_handler_1<t_button*, t_creature_type> `RTTI Type Descriptor'")
