// dialog_marketplace.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 55/85 (A:41 B:10 C:4); unaccounted 30; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (54 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65858; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685b10, 0x15, STATIC_INIT_DISPATCH, "dialog_marketplace#1")

// name:C; dyninit; see ledger; map:65859
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_marketplace#1")

// confidence:B; dyninit-init; owner-conf-B; map:65860; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685b30, 0x11, STATIC_INIT_DISPATCH, k_marketplace_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:65861; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685b50, 0xd8, STATIC_CTOR, k_marketplace_bitmaps)

// name:B; dyninit; see ledger; map:65862
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_marketplace_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:65863; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00685c30, 0xa, STATIC_DTOR, k_marketplace_bitmaps)

// confidence:A; read; t_window ctor with style 2, sets both material choices +0x190 and +0x128 to -1, zeroes the vectors +0x11c and +0x184, stores vftable t_dialog_marketplace; map:25155
VA_CHS_1_1(0x00685c40, 0xb1)
t_dialog_marketplace::t_dialog_marketplace(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads k_marketplace_bitmaps, stores the int argument as rate factor +0xd8, builds both rows of material buttons, sell, close and max buttons, scrollbar and texts; map:25156
VA_CHS_1_1(0x00685e00, 0x1ce3)
void t_dialog_marketplace::init_dialog(
    t_window* arg_0,
    t_adventure_frame* arg_1,
    std::string const& arg_2,
    std::string const& arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; called only by the marketplace init_dialog: t_button at the point with the k_large_material_bitmaps image named by the material index, help from by-value string and help block (ret 24); map:65864
VA_CHS_1_1(0x00687af0, 0x22d)
static t_button* create_marketplace_player_button(
    t_screen_point& arg_0,
    t_window* arg_1,
    int arg_2,
    std::string arg_3,
    t_help_block const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_marketplace::show_player_material_amount()
{
    // Body unavailable.
}

// confidence:A; read; takes a t_text_window in ECX and a number in EDX: abbreviate_number to the window's width and font, then t_text_window::set_text; callers pass +0x160[i] and a player material; map:65865
VA_CHS_1_1(0x00687d20, 0x8e)
static void set_text(t_text_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the first button row: stores the selling material +0x190 with its flag +0x198, moves highlight +0x17c, resets the scrollbar and shows items and rates; map:25158
VA_CHS_1_1(0x00687db0, 0xa0)
void t_dialog_marketplace::player_material_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the second button row: stores the buying material +0x128 with its flag +0x130, moves highlight +0x114, resets the scrollbar and shows items and rates; map:25159
VA_CHS_1_1(0x00687e50, 0xa0)
void t_dialog_marketplace::market_material_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; closes the old icons and puts the material images at "selling_icon" and "buying_icon" with their quantity texts; map:25160
VA_CHS_1_1(0x00687ef0, 0x491)
void t_dialog_marketplace::show_exchange_items()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65866; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00688390, 0x11, STATIC_INIT_DISPATCH, "dialog_marketplace#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65867; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006883b0, 0xd2, STATIC_CTOR, "dialog_marketplace#3")

// name:C; dyninit; see ledger; map:65868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_marketplace#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65869; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00688490, 0xa, STATIC_DTOR, "dialog_marketplace#3")

// confidence:A; read; reduces the price ratio of the seven materials by their greatest common divisor, prints it into +0xf8[i], stores the chosen ratio at +0xd0 and +0xd4 and sets the scrollbar limit; map:25161
VA_CHS_1_1(0x006884a0, 0x21b)
void t_dialog_marketplace::show_exchange_rates()
{
    // Body unavailable.
}

// confidence:A; read; writes the empty string into the seven rate texts +0xf8 that show_exchange_rates fills; called after a purchase; map:25162
VA_CHS_1_1(0x006886c0, 0x103)
void t_dialog_marketplace::reset_market_rate_text()
{
    // Body unavailable.
}

// confidence:A; read; bound to the scrollbar: position times +0xd4 and +0xd0 gives the sold and bought amounts +0x19c and +0x134, then rewrites the quantity and player texts; map:25163
VA_CHS_1_1(0x006887d0, 0xac)
void t_dialog_marketplace::scrollbar_move(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the sell button: takes the sold amount from the player and adds the bought one, clears both choices, hides the highlights, resets the rate texts; map:25164
VA_CHS_1_1(0x00688880, 0xd5)
void t_dialog_marketplace::buy_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound to the button "max_button": moves the scrollbar +0x1ac to the maximum +0x13c; closes nothing; map:25165
VA_CHS_1_1(0x00688960, 0x15)
void t_dialog_marketplace::max_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_marketplace::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65870; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00688ad0, 0x20)
// dialog_marketplace$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65872; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00688af0, 0x5c)
// dialog_marketplace$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_marketplace$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_marketplace$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_marketplace$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_marketplace)

// confidence:B; anchor; virtual; map:25168
VA_CHS_1_1_COMPGEN(0x00685d00, 0x1e, VECTOR_DELETING_DTOR, t_dialog_marketplace)

// confidence:A; read; called by the t_dialog_marketplace deleting dtor: frees the vectors +0x184 and +0x11c, releases bitmap group +0xc4, then ~t_window; map:25169
VA_CHS_1_1(0x00685d20, 0xdd)
t_dialog_marketplace::~t_dialog_marketplace()
{
    // Body unavailable.
}

// name:A; map symbol; map:25170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_dialog_marketplace::can_buy()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_marketplace, t_button *, int> in a new 0x18 node; map:25171
VA_CHS_1_1(0x00688980, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_marketplace& arg_0,
    void (t_dialog_marketplace::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_marketplace, t_button *> in a new 0x18 node; map:25172
VA_CHS_1_1(0x006889e0, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_marketplace& arg_0, void (t_dialog_marketplace::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_marketplace, t_scrollbar *, int> in a new 0x18 node; map:25173
VA_CHS_1_1(0x00688a40, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_marketplace& arg_0,
    void (t_dialog_marketplace::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_marketplace, t_button*, int>::t_bound_handler_2<t_dialog_marketplace, t_button*, int>(
    t_dialog_marketplace& arg_0,
    void (t_dialog_marketplace::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_marketplace, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_marketplace, t_button*>::t_bound_handler_1<t_dialog_marketplace, t_button*>(
    t_dialog_marketplace& arg_0,
    void (t_dialog_marketplace::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_marketplace, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>(
    t_dialog_marketplace& arg_0,
    void (t_dialog_marketplace::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25180
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>")

// name:A; map symbol; map:25181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>")

// name:A; map symbol; map:25182
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_marketplace, t_button*>")

// name:A; map symbol; map:25183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_marketplace, t_button*>")

// name:A; map symbol; map:25184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>")

// name:A; map symbol; map:25185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>")

// confidence:A; read; called by 2f4f00, slot 0 of t_handler_base_2<t_button *, int> and of the t_bound_handler_2<X, t_button *, int> vftables: resets t_abstract_function_2 at +8 and t_counted_object at 0; shares its body with map 14574,15875,18637,19247,24443,24641,24896,25082,25305,25471,14575,28122,30875,31130,32395,37058,37434,38273,39449,39501,40617; map:25186
VA_CHS_1_1(0x00688aa0, 0x21)
t_bound_handler_2<t_dialog_marketplace, t_button*, int>::~t_bound_handler_2<t_dialog_marketplace, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_marketplace, t_button*>::~t_bound_handler_1<t_dialog_marketplace, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>")

// name:A; map symbol; map:25190
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_marketplace, t_button*>")

// name:A; map symbol; map:25191
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44379
DATA_CHS_1_1_COMPGEN(0x008ed5d4, "const t_dialog_marketplace::`vftable'")

// confidence:A; rtti-name; map:44380
DATA_CHS_1_1_COMPGEN(0x008ed640, "const t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44381
DATA_CHS_1_1_COMPGEN(0x008ed64c, "const t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44382
DATA_CHS_1_1_COMPGEN(0x008ed654, "const t_bound_handler_1<t_dialog_marketplace, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44383
DATA_CHS_1_1_COMPGEN(0x008ed660, "const t_bound_handler_1<t_dialog_marketplace, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44384
DATA_CHS_1_1_COMPGEN(0x008ed668, "const t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44385
DATA_CHS_1_1_COMPGEN(0x008ed674, "const t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_marketplace@@;bcd=519360;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52135
DATA_CHS_1_1_COMPGEN(0x00919360, "t_dialog_marketplace::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_marketplace@@;vft=4ed5d4;col=5193a0;td=5bbe60;chd=519390;offset=0;cdOffset=0;validated-hierarchy; map:52136
DATA_CHS_1_1_COMPGEN(0x00919378, "t_dialog_marketplace::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_marketplace@@;vft=4ed5d4;col=5193a0;td=5bbe60;chd=519390;offset=0;cdOffset=0;validated-hierarchy; map:52137
DATA_CHS_1_1_COMPGEN(0x00919390, "t_dialog_marketplace::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_marketplace@@;vft=4ed5d4;col=5193a0;td=5bbe60;chd=519390;offset=0;cdOffset=0;validated-hierarchy; map:52138
DATA_CHS_1_1_COMPGEN(0x009193a0, "const t_dialog_marketplace::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_button@@H@@;vft=4ed640;col=5193b8;td=5bbf38;chd=519400;offset=8;cdOffset=0;validated-hierarchy; map:52139
DATA_CHS_1_1_COMPGEN(0x009193b8, "const t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_button@@H@@;bcd=5193d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52140
DATA_CHS_1_1_COMPGEN(0x009193d0, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_button@@H@@;vft=4ed640;col=5193b8;td=5bbf38;chd=519400;offset=8;cdOffset=0;validated-hierarchy; map:52141
DATA_CHS_1_1_COMPGEN(0x009193e8, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_button@@H@@;vft=4ed640;col=5193b8;td=5bbf38;chd=519400;offset=8;cdOffset=0;validated-hierarchy; map:52142
DATA_CHS_1_1_COMPGEN(0x00919400, "t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52143
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_marketplace, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_marketplace@@PAVt_button@@@@;vft=4ed654;col=519428;td=5bbf80;chd=519470;offset=8;cdOffset=0;validated-hierarchy; map:52144
DATA_CHS_1_1_COMPGEN(0x00919428, "const t_bound_handler_1<t_dialog_marketplace, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_marketplace@@PAVt_button@@@@;bcd=519440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52145
DATA_CHS_1_1_COMPGEN(0x00919440, "t_bound_handler_1<t_dialog_marketplace, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_marketplace@@PAVt_button@@@@;vft=4ed654;col=519428;td=5bbf80;chd=519470;offset=8;cdOffset=0;validated-hierarchy; map:52146
DATA_CHS_1_1_COMPGEN(0x00919458, "t_bound_handler_1<t_dialog_marketplace, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_marketplace@@PAVt_button@@@@;vft=4ed654;col=519428;td=5bbf80;chd=519470;offset=8;cdOffset=0;validated-hierarchy; map:52147
DATA_CHS_1_1_COMPGEN(0x00919470, "t_bound_handler_1<t_dialog_marketplace, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52148
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_marketplace, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_scrollbar@@H@@;vft=4ed668;col=519498;td=5bbfc8;chd=5194e0;offset=8;cdOffset=0;validated-hierarchy; map:52149
DATA_CHS_1_1_COMPGEN(0x00919498, "const t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_scrollbar@@H@@;bcd=5194b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52150
DATA_CHS_1_1_COMPGEN(0x009194b0, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_scrollbar@@H@@;vft=4ed668;col=519498;td=5bbfc8;chd=5194e0;offset=8;cdOffset=0;validated-hierarchy; map:52151
DATA_CHS_1_1_COMPGEN(0x009194c8, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_scrollbar@@H@@;vft=4ed668;col=519498;td=5bbfc8;chd=5194e0;offset=8;cdOffset=0;validated-hierarchy; map:52152
DATA_CHS_1_1_COMPGEN(0x009194e0, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52153
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_marketplace@@;td=5bbe60;validated-header; map:58522
DATA_CHS_1_1_COMPGEN(0x009bbe60, "t_dialog_marketplace `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_button@@H@@;td=5bbf38;validated-header; map:58523
DATA_CHS_1_1_COMPGEN(0x009bbf38, "t_bound_handler_2<t_dialog_marketplace, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_marketplace@@PAVt_button@@@@;td=5bbf80;validated-header; map:58524
DATA_CHS_1_1_COMPGEN(0x009bbf80, "t_bound_handler_1<t_dialog_marketplace, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_marketplace@@PAVt_scrollbar@@H@@;td=5bbfc8;validated-header; map:58525
DATA_CHS_1_1_COMPGEN(0x009bbfc8, "t_bound_handler_2<t_dialog_marketplace, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60212
DATA_CHS_1_1(0x00a04070)
t_bitmap_group_cache k_marketplace_bitmaps; // Initial value unavailable.
