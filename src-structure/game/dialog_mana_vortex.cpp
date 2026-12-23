// dialog_mana_vortex.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/54 (A:25 B:8 C:3); unaccounted 18; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:65876; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00683e40, 0x11, STATIC_INIT_DISPATCH, k_mana_vortex_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:65877; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00683e60, 0xd8, STATIC_CTOR, k_mana_vortex_bitmaps)

// name:B; dyninit; see ledger; map:65878
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_mana_vortex_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:65879; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00683f40, 0xa, STATIC_DTOR, k_mana_vortex_bitmaps)

// confidence:A; read; t_window ctor with style 2, zeroes strings +0xc4 and +0xe0 and bitmap group +0xd4, stores vftable t_dialog_mana_vortex; map:25133
VA_CHS_1_1(0x00683f50, 0x84)
t_dialog_mana_vortex::t_dialog_mana_vortex(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads k_mana_vortex_bitmaps, uses the single ring background without a second array and the double one with it, binds the select handler of both array windows; map:25134
VA_CHS_1_1(0x00684110, 0x13b7)
int t_dialog_mana_vortex::init_dialog(
    t_creature_array* arg_0,
    t_creature_array* arg_1,
    std::string const& arg_2,
    std::string const& arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; takes the selected hero of either array window, sets its spell points +0x73c to twice the maximum, shows a t_basic_dialog with the gain and closes; map:25135
VA_CHS_1_1(0x006854d0, 0x167)
void t_dialog_mana_vortex::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_mana_vortex::cancel_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65880; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685640, 0x11, STATIC_INIT_DISPATCH, "dialog_mana_vortex#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65881; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685660, 0xd2, STATIC_CTOR, "dialog_mana_vortex#2")

// name:C; dyninit; see ledger; map:65882
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_mana_vortex#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65883; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685740, 0xa, STATIC_DTOR, "dialog_mana_vortex#2")

// confidence:A; read; clears the text +0xdc without a hero, else writes twice the maximum minus the current spell points of the clicked slot in place of "%gain"; map:25137
VA_CHS_1_1(0x00685750, 0x2bf)
void t_dialog_mana_vortex::hero_selection_change(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65884; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685ad0, 0x20, STATIC_INIT_DISPATCH, dialog_mana_vortex)

// name:A; map symbol; map:25138
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_mana_vortex)

// confidence:B; anchor; virtual; map:25139
VA_CHS_1_1_COMPGEN(0x00683fe0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_mana_vortex)

// confidence:A; read; called by the t_dialog_mana_vortex deleting dtor: frees string +0xe0, bitmap group +0xd4 and string +0xc4, then ~t_window; map:25140
VA_CHS_1_1(0x00684000, 0x107)
t_dialog_mana_vortex::~t_dialog_mana_vortex()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window *, int> in a new 0x18 node; map:25141
VA_CHS_1_1(0x00685a10, 0x5e)
t_handler_2<t_creature_array_window*, int> bound_handler(
    t_dialog_mana_vortex& arg_0,
    void (t_dialog_mana_vortex::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_mana_vortex, t_button *> in a new 0x18 node; map:25142
VA_CHS_1_1(0x00685a70, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_mana_vortex& arg_0, void (t_dialog_mana_vortex::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:25143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>(
    t_dialog_mana_vortex& arg_0,
    void (t_dialog_mana_vortex::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::operator()(
    t_creature_array_window* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_mana_vortex, t_button*>::t_bound_handler_1<t_dialog_mana_vortex, t_button*>(
    t_dialog_mana_vortex& arg_0,
    void (t_dialog_mana_vortex::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_mana_vortex, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>")

// name:A; map symbol; map:25148
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>")

// name:A; map symbol; map:25149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>")

// name:A; map symbol; map:25150
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>")

// name:A; map symbol; map:25151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::~t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_mana_vortex, t_button*>::~t_bound_handler_1<t_dialog_mana_vortex, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25153
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>")

// name:A; map symbol; map:25154
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44374
DATA_CHS_1_1_COMPGEN(0x008ed534, "const t_dialog_mana_vortex::`vftable'")

// confidence:A; rtti-name; map:44375
DATA_CHS_1_1_COMPGEN(0x008ed5a0, "const t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:B; rtti-order; map:44376
DATA_CHS_1_1_COMPGEN(0x008ed5ac, "const t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44377
DATA_CHS_1_1_COMPGEN(0x008ed5b4, "const t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44378
DATA_CHS_1_1_COMPGEN(0x008ed5c0, "const t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_mana_vortex@@;bcd=519228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52121
DATA_CHS_1_1_COMPGEN(0x00919228, "t_dialog_mana_vortex::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_mana_vortex@@;vft=4ed534;col=519268;td=5bbd30;chd=519258;offset=0;cdOffset=0;validated-hierarchy; map:52122
DATA_CHS_1_1_COMPGEN(0x00919240, "t_dialog_mana_vortex::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_mana_vortex@@;vft=4ed534;col=519268;td=5bbd30;chd=519258;offset=0;cdOffset=0;validated-hierarchy; map:52123
DATA_CHS_1_1_COMPGEN(0x00919258, "t_dialog_mana_vortex::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_mana_vortex@@;vft=4ed534;col=519268;td=5bbd30;chd=519258;offset=0;cdOffset=0;validated-hierarchy; map:52124
DATA_CHS_1_1_COMPGEN(0x00919268, "const t_dialog_mana_vortex::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_mana_vortex@@PAVt_creature_array_window@@H@@;vft=4ed5a0;col=519280;td=5bbda8;chd=5192c8;offset=8;cdOffset=0;validated-hierarchy; map:52125
DATA_CHS_1_1_COMPGEN(0x00919280, "const t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_mana_vortex@@PAVt_creature_array_window@@H@@;bcd=519298;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52126
DATA_CHS_1_1_COMPGEN(0x00919298, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_mana_vortex@@PAVt_creature_array_window@@H@@;vft=4ed5a0;col=519280;td=5bbda8;chd=5192c8;offset=8;cdOffset=0;validated-hierarchy; map:52127
DATA_CHS_1_1_COMPGEN(0x009192b0, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_mana_vortex@@PAVt_creature_array_window@@H@@;vft=4ed5a0;col=519280;td=5bbda8;chd=5192c8;offset=8;cdOffset=0;validated-hierarchy; map:52128
DATA_CHS_1_1_COMPGEN(0x009192c8, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52129
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_mana_vortex@@PAVt_button@@@@;vft=4ed5b4;col=5192f0;td=5bbe00;chd=519338;offset=8;cdOffset=0;validated-hierarchy; map:52130
DATA_CHS_1_1_COMPGEN(0x009192f0, "const t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_mana_vortex@@PAVt_button@@@@;bcd=519308;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52131
DATA_CHS_1_1_COMPGEN(0x00919308, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_mana_vortex@@PAVt_button@@@@;vft=4ed5b4;col=5192f0;td=5bbe00;chd=519338;offset=8;cdOffset=0;validated-hierarchy; map:52132
DATA_CHS_1_1_COMPGEN(0x00919320, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_mana_vortex@@PAVt_button@@@@;vft=4ed5b4;col=5192f0;td=5bbe00;chd=519338;offset=8;cdOffset=0;validated-hierarchy; map:52133
DATA_CHS_1_1_COMPGEN(0x00919338, "t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52134
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_mana_vortex, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_mana_vortex@@;td=5bbd30;validated-header; map:58519
DATA_CHS_1_1_COMPGEN(0x009bbd30, "t_dialog_mana_vortex `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_mana_vortex@@PAVt_creature_array_window@@H@@;td=5bbda8;validated-header; map:58520
DATA_CHS_1_1_COMPGEN(0x009bbda8, "t_bound_handler_2<t_dialog_mana_vortex, t_creature_array_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_mana_vortex@@PAVt_button@@@@;td=5bbe00;validated-header; map:58521
DATA_CHS_1_1_COMPGEN(0x009bbe00, "t_bound_handler_1<t_dialog_mana_vortex, t_button*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60211
DATA_CHS_1_1(0x00a04060)
t_bitmap_group_cache k_mana_vortex_bitmaps; // Initial value unavailable.
