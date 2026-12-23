// dialog_kingdom_trade.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 52/81 (A:38 B:10 C:4); unaccounted 29; skipped std 16.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (50 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65904; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067eff0, 0x15, STATIC_INIT_DISPATCH, "dialog_kingdom_trade#1")

// name:C; dyninit; see ledger; map:65905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_kingdom_trade#1")

// confidence:B; dyninit-init; owner-conf-B; map:65906; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f010, 0x11, STATIC_INIT_DISPATCH, k_kingdom_trade_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:65907; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f030, 0xd8, STATIC_CTOR, k_kingdom_trade_bitmaps)

// name:B; dyninit; see ledger; map:65908
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_kingdom_trade_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:65909; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f110, 0xa, STATIC_DTOR, k_kingdom_trade_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:65910; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f120, 0x11, STATIC_INIT_DISPATCH, "dialog_kingdom_trade#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65911; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f140, 0xd2, STATIC_CTOR, "dialog_kingdom_trade#3")

// name:C; dyninit; see ledger; map:65912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_kingdom_trade#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65913; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0067f220, 0xa, STATIC_DTOR, "dialog_kingdom_trade#3")

// confidence:A; read; t_window ctor with style 2, sets +0x138 and +0x17c to -1, zeroes the vectors +0x104 and +0x168, stores vftable t_dialog_kingdom_trade; map:25040
VA_CHS_1_1(0x0067f230, 0x99)
t_dialog_kingdom_trade::t_dialog_kingdom_trade(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads k_kingdom_trade_bitmaps, creates material and player buttons, give, close and max buttons, scrollbar and texts of the kingdom trade dialog; map:25041
VA_CHS_1_1(0x0067f3d0, 0x1de9)
void t_dialog_kingdom_trade::init_dialog(
    t_window* arg_0,
    t_adventure_frame* arg_1,
    std::string const& arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_button at the point, adds the k_large_material_bitmaps image named by the material index as released and pressed image, sets help from the by-value string and help block; map:65914
VA_CHS_1_1(0x00681210, 0x22d)
static t_button* create_kingdom_trade_material_button(
    t_screen_point& arg_0,
    t_window* arg_1,
    int arg_2,
    std::string arg_3,
    t_help_block const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:65915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_button* create_kingdom_trade_player_button(
    t_screen_point& arg_0,
    t_window* arg_1,
    t_player_color arg_2,
    t_help_block const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; writes the seven material amounts of the player to the texts +0xdc, sets the scrollbar limit to the selected material and the amount text and icon; map:25042
VA_CHS_1_1(0x00681440, 0x21d)
void t_dialog_kingdom_trade::show_material_amount()
{
    // Body unavailable.
}

// confidence:A; read; stores the int as amount +0x110 and prints it into the text +0x114; bound to the scrollbar; map:25043
VA_CHS_1_1(0x00681660, 0x92)
void t_dialog_kingdom_trade::scrollbar_move(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the clicked player index at +0x17c and the player at +0x180, moves the highlight +0xf8 to the point of vector +0x168; map:25044
VA_CHS_1_1(0x00681700, 0x70)
void t_dialog_kingdom_trade::flag_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the give button: takes amount +0x110 of material +0x138 from player +0x174, adds it to player +0x180, then show_material_amount; map:25045
VA_CHS_1_1(0x00681770, 0x5e)
void t_dialog_kingdom_trade::give_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the clicked material index at +0x138, moves the highlight +0x134 to its point, scrolls to 0, clears the amount and calls show_material_amount; map:25046
VA_CHS_1_1(0x006817d0, 0x51)
void t_dialog_kingdom_trade::material_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the button "max_button" (g_max_button): moves the scrollbar +0x188 to the maximum +0xd4; closes nothing; map:25047
VA_CHS_1_1(0x00681830, 0x15)
void t_dialog_kingdom_trade::max_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_kingdom_trade::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65916; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006819a0, 0x20)
// dialog_kingdom_trade$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65918; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006819c0, 0x5c)
// dialog_kingdom_trade$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_kingdom_trade$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_kingdom_trade$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_kingdom_trade$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25049
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_kingdom_trade)

// confidence:B; anchor; virtual; map:25050
VA_CHS_1_1_COMPGEN(0x0067f2d0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_kingdom_trade)

// confidence:A; read; called by the t_dialog_kingdom_trade deleting dtor: frees the point vectors +0x168 and +0x104, releases bitmap group +0xc4, then ~t_window; map:25051
VA_CHS_1_1(0x0067f2f0, 0xdd)
t_dialog_kingdom_trade::~t_dialog_kingdom_trade()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_kingdom_trade, t_button *, int> in a new 0x18 node; map:25063
VA_CHS_1_1(0x00681850, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_kingdom_trade, t_button *> in a new 0x18 node; map:25064
VA_CHS_1_1(0x006818b0, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_button*)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar *, int> in a new 0x18 node; map:25065
VA_CHS_1_1(0x00681910, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25072
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::t_bound_handler_1<t_dialog_kingdom_trade, t_button*>(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>(
    t_dialog_kingdom_trade& arg_0,
    void (t_dialog_kingdom_trade::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>")

// name:A; map symbol; map:25077
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>")

// name:A; map symbol; map:25078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>")

// name:A; map symbol; map:25079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>")

// name:A; map symbol; map:25080
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>")

// name:A; map symbol; map:25081
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>")

// name:A; map symbol; map:25082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::~t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::~t_bound_handler_1<t_dialog_kingdom_trade, t_button*>()
{
    // Body unavailable.
}

// confidence:A; read; called only by 2f4de0, slot 0 of t_bound_handler_2<X, t_scrollbar *, int> for t_dialog_kingdom_trade and 23 other classes: resets t_abstract_function_2 at +8 and t_counted_object at 0; shares its body with map 14387,14583,24174,24263,24440,24555,24640,24713,24894,25037,25188,25229,25470,27535,28121,30713,31132,32396,33058,38316,38760,39450,39499; map:25084
VA_CHS_1_1(0x00681970, 0x21)
t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>")

// name:A; map symbol; map:25086
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>")

// name:A; map symbol; map:25087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44359
DATA_CHS_1_1_COMPGEN(0x008ed34c, "const t_dialog_kingdom_trade::`vftable'")

// confidence:A; rtti-name; map:44360
DATA_CHS_1_1_COMPGEN(0x008ed3b8, "const t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44361
DATA_CHS_1_1_COMPGEN(0x008ed3c4, "const t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44362
DATA_CHS_1_1_COMPGEN(0x008ed3cc, "const t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44363
DATA_CHS_1_1_COMPGEN(0x008ed3d8, "const t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44364
DATA_CHS_1_1_COMPGEN(0x008ed3e0, "const t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44365
DATA_CHS_1_1_COMPGEN(0x008ed3ec, "const t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_kingdom_trade@@;bcd=518e80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52079
DATA_CHS_1_1_COMPGEN(0x00918e80, "t_dialog_kingdom_trade::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_kingdom_trade@@;vft=4ed34c;col=518ec0;td=5bb9c8;chd=518eb0;offset=0;cdOffset=0;validated-hierarchy; map:52080
DATA_CHS_1_1_COMPGEN(0x00918e98, "t_dialog_kingdom_trade::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_kingdom_trade@@;vft=4ed34c;col=518ec0;td=5bb9c8;chd=518eb0;offset=0;cdOffset=0;validated-hierarchy; map:52081
DATA_CHS_1_1_COMPGEN(0x00918eb0, "t_dialog_kingdom_trade::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_kingdom_trade@@;vft=4ed34c;col=518ec0;td=5bb9c8;chd=518eb0;offset=0;cdOffset=0;validated-hierarchy; map:52082
DATA_CHS_1_1_COMPGEN(0x00918ec0, "const t_dialog_kingdom_trade::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_button@@H@@;vft=4ed3b8;col=518ed8;td=5bba78;chd=518f20;offset=8;cdOffset=0;validated-hierarchy; map:52083
DATA_CHS_1_1_COMPGEN(0x00918ed8, "const t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_button@@H@@;bcd=518ef0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52084
DATA_CHS_1_1_COMPGEN(0x00918ef0, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_button@@H@@;vft=4ed3b8;col=518ed8;td=5bba78;chd=518f20;offset=8;cdOffset=0;validated-hierarchy; map:52085
DATA_CHS_1_1_COMPGEN(0x00918f08, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_button@@H@@;vft=4ed3b8;col=518ed8;td=5bba78;chd=518f20;offset=8;cdOffset=0;validated-hierarchy; map:52086
DATA_CHS_1_1_COMPGEN(0x00918f20, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_kingdom_trade@@PAVt_button@@@@;vft=4ed3cc;col=518f48;td=5bbac8;chd=518f90;offset=8;cdOffset=0;validated-hierarchy; map:52088
DATA_CHS_1_1_COMPGEN(0x00918f48, "const t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_kingdom_trade@@PAVt_button@@@@;bcd=518f60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52089
DATA_CHS_1_1_COMPGEN(0x00918f60, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_kingdom_trade@@PAVt_button@@@@;vft=4ed3cc;col=518f48;td=5bbac8;chd=518f90;offset=8;cdOffset=0;validated-hierarchy; map:52090
DATA_CHS_1_1_COMPGEN(0x00918f78, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_kingdom_trade@@PAVt_button@@@@;vft=4ed3cc;col=518f48;td=5bbac8;chd=518f90;offset=8;cdOffset=0;validated-hierarchy; map:52091
DATA_CHS_1_1_COMPGEN(0x00918f90, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52092
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_kingdom_trade, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_scrollbar@@H@@;vft=4ed3e0;col=518fb8;td=5bbb18;chd=519000;offset=8;cdOffset=0;validated-hierarchy; map:52093
DATA_CHS_1_1_COMPGEN(0x00918fb8, "const t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_scrollbar@@H@@;bcd=518fd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52094
DATA_CHS_1_1_COMPGEN(0x00918fd0, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_scrollbar@@H@@;vft=4ed3e0;col=518fb8;td=5bbb18;chd=519000;offset=8;cdOffset=0;validated-hierarchy; map:52095
DATA_CHS_1_1_COMPGEN(0x00918fe8, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_scrollbar@@H@@;vft=4ed3e0;col=518fb8;td=5bbb18;chd=519000;offset=8;cdOffset=0;validated-hierarchy; map:52096
DATA_CHS_1_1_COMPGEN(0x00919000, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52097
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_kingdom_trade@@;td=5bb9c8;validated-header; map:58510
DATA_CHS_1_1_COMPGEN(0x009bb9c8, "t_dialog_kingdom_trade `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_button@@H@@;td=5bba78;validated-header; map:58511
DATA_CHS_1_1_COMPGEN(0x009bba78, "t_bound_handler_2<t_dialog_kingdom_trade, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_kingdom_trade@@PAVt_button@@@@;td=5bbac8;validated-header; map:58512
DATA_CHS_1_1_COMPGEN(0x009bbac8, "t_bound_handler_1<t_dialog_kingdom_trade, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_kingdom_trade@@PAVt_scrollbar@@H@@;td=5bbb18;validated-header; map:58513
DATA_CHS_1_1_COMPGEN(0x009bbb18, "t_bound_handler_2<t_dialog_kingdom_trade, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60210
DATA_CHS_1_1(0x00a03fe8)
t_bitmap_group_cache k_kingdom_trade_bitmaps; // Initial value unavailable.
