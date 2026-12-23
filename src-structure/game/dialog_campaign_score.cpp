// dialog_campaign_score.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 45/84 (A:27 B:5 C:13); unaccounted 39; skipped std 44.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (61 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66648; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00648670, 0x15, STATIC_INIT_DISPATCH, "dialog_campaign_score#1")

// name:C; dyninit; see ledger; map:66649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_campaign_score#1")

// confidence:C; dyninit-init; owner-conf-C; map:66650; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00648690, 0x11, STATIC_INIT_DISPATCH, "dialog_campaign_score#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66651; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006486b0, 0xd8, STATIC_CTOR, "dialog_campaign_score#2")

// name:C; dyninit; see ledger; map:66652
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_campaign_score#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66653; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00648790, 0xa, STATIC_DTOR, "dialog_campaign_score#2")

// confidence:C; dyninit-init; owner-conf-C; map:66654; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006487a0, 0x11, STATIC_INIT_DISPATCH, "dialog_campaign_score#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66655; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006487c0, 0xd2, STATIC_CTOR, "dialog_campaign_score#3")

// name:C; dyninit; see ledger; map:66656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_campaign_score#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66657; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006488a0, 0xa, STATIC_DTOR, "dialog_campaign_score#3")

// confidence:C; dyninit-init; owner-conf-C; map:66658; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006488b0, 0x11, STATIC_INIT_DISPATCH, "dialog_campaign_score#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66659; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006488d0, 0xd2, STATIC_CTOR, "dialog_campaign_score#4")

// name:C; dyninit; see ledger; map:66660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_campaign_score#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66661; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006489b0, 0xa, STATIC_DTOR, "dialog_campaign_score#4")

// confidence:C; dyninit-init; owner-conf-C; map:66662; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006489c0, 0x11, STATIC_INIT_DISPATCH, "dialog_campaign_score#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:66663; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006489e0, 0xd2, STATIC_CTOR, "dialog_campaign_score#5")

// name:C; dyninit; see ledger; map:66664
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_campaign_score#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:66665; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00648ac0, 0xa, STATIC_DTOR, "dialog_campaign_score#5")

// confidence:A; read; calls the t_bitmap_layer_window constructor, stores vftable t_dialog_campaign_score, keeps the string at +0x110 and calls gather_data, create_title, create_buttons and scroll; map:24097
VA_CHS_1_1(0x00648ad0, 0x3bf)
t_dialog_campaign_score::t_dialog_campaign_score(
    t_adventure_map* arg_0,
    std::string const& arg_1,
    t_window* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; creates the campaign file header, reads the carry out data and pushes a t_line_data per scenario to the vector at +0xe4 while summing score and days; map:24098
VA_CHS_1_1(0x00649030, 0x278)
void t_dialog_campaign_score::gather_data(t_adventure_map const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds layer "title" and creates one centered t_text_window with drop shadow; map:24099
VA_CHS_1_1(0x006492b0, 0x1da)
void t_dialog_campaign_score::create_title()
{
    // Body unavailable.
}

// confidence:A; read; creates the "close_button" bound to close_click with a key event, the text lines, and pushes t_line_display entries to the vector at +0xfc; map:24100
VA_CHS_1_1(0x00649490, 0x1011)
void t_dialog_campaign_score::create_buttons()
{
    // Body unavailable.
}

// confidence:A; read; keeps the scroll position at +0x128, sets the two texts of every 0xc-byte line display from the 0x20-byte line data and hides unused lines; two stack arguments; map:24101
VA_CHS_1_1(0x0064a4b0, 0xfc)
void t_dialog_campaign_score::scroll(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_high_scores::check_high_scores, closes, writes the high score file and runs a t_high_score_dialog; bound to the close button in create_buttons; map:24102
VA_CHS_1_1(0x0064a5b0, 0x20d)
void t_dialog_campaign_score::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66666; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0064b040, 0x20)
// dialog_campaign_score$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:66668; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0064b060, 0x5c)
// dialog_campaign_score$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_campaign_score$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_campaign_score$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_campaign_score$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:24103
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_campaign_score)

// confidence:B; anchor; virtual; map:24104
VA_CHS_1_1_COMPGEN(0x00648e90, 0x1e, VECTOR_DELETING_DTOR, t_dialog_campaign_score)

// confidence:A; read; called by the t_dialog_campaign_score deleting destructor; destroys the string +0x110, the vectors at +0xfc and +0xe4, the bitmaps +0xf4 and the string +0xd0; map:24105
VA_CHS_1_1(0x00648eb0, 0x173)
t_dialog_campaign_score::~t_dialog_campaign_score()
{
    // Body unavailable.
}

// name:A; map symbol; map:24106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref const& t_adventure_map::get_file_ref() const
{
    // Body unavailable.
}

// name:A; map symbol; map:24107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scenario_score t_carryover_data::get_scenario_score(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:24108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_campaign_score::t_line_data::t_line_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:24109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_campaign_score::t_line_data::~t_line_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:24110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_high_scores>::~t_counted_ptr<t_high_scores>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24111
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_high_score_dialog>::~t_counted_ptr<t_high_score_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_high_scores>::t_counted_ptr<t_high_scores>(t_counted_ptr<t_high_scores> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_high_scores* t_counted_ptr<t_high_scores>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:24147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_high_scores& t_counted_ptr<t_high_scores>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_2<t_dialog_campaign_score, t_scrollbar *, int>; map:24148
VA_CHS_1_1(0x0064ae30, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_campaign_score& arg_0,
    void (t_dialog_campaign_score::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_1<t_dialog_campaign_score, t_button *>; map:24149
VA_CHS_1_1(0x0064ae90, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_campaign_score& arg_0,
    void (t_dialog_campaign_score::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_high_score_dialog>::t_counted_ptr<t_high_score_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_high_score_dialog>& t_counted_ptr<t_high_score_dialog>::operator=(t_high_score_dialog* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_high_score_dialog* t_counted_ptr<t_high_score_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:24163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_campaign_score::t_line_data& t_dialog_campaign_score::t_line_data::operator=(
    t_dialog_campaign_score::t_line_data const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24164
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_campaign_score::t_line_data)

// name:A; map symbol; map:24165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_campaign_score::t_line_data::t_line_data(t_dialog_campaign_score::t_line_data const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>(
    t_dialog_campaign_score& arg_0,
    void (t_dialog_campaign_score::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_campaign_score, t_button*>::t_bound_handler_1<t_dialog_campaign_score, t_button*>(
    t_dialog_campaign_score& arg_0,
    void (t_dialog_campaign_score::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_campaign_score, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24170
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>")

// name:A; map symbol; map:24171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>")

// name:A; map symbol; map:24172
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_campaign_score, t_button*>")

// name:A; map symbol; map:24173
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_campaign_score, t_button*>")

// name:A; map symbol; map:24174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_campaign_score, t_button*>::~t_bound_handler_1<t_dialog_campaign_score, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24176
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>")

// name:A; map symbol; map:24177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_campaign_score, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44245
DATA_CHS_1_1_COMPGEN(0x008ec71c, "const t_dialog_campaign_score::`vftable'")

// confidence:A; rtti-name; map:44246
DATA_CHS_1_1_COMPGEN(0x008ec78c, "const t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44247
DATA_CHS_1_1_COMPGEN(0x008ec798, "const t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44248
DATA_CHS_1_1_COMPGEN(0x008ec7a0, "const t_bound_handler_1<t_dialog_campaign_score, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44249
DATA_CHS_1_1_COMPGEN(0x008ec7ac, "const t_bound_handler_1<t_dialog_campaign_score, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_campaign_score@@;bcd=517370;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51754
DATA_CHS_1_1_COMPGEN(0x00917370, "t_dialog_campaign_score::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_campaign_score@@;vft=4ec71c;col=5173b0;td=5b89e0;chd=5173a0;offset=0;cdOffset=0;validated-hierarchy; map:51755
DATA_CHS_1_1_COMPGEN(0x00917388, "t_dialog_campaign_score::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_campaign_score@@;vft=4ec71c;col=5173b0;td=5b89e0;chd=5173a0;offset=0;cdOffset=0;validated-hierarchy; map:51756
DATA_CHS_1_1_COMPGEN(0x009173a0, "t_dialog_campaign_score::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_campaign_score@@;vft=4ec71c;col=5173b0;td=5b89e0;chd=5173a0;offset=0;cdOffset=0;validated-hierarchy; map:51757
DATA_CHS_1_1_COMPGEN(0x009173b0, "const t_dialog_campaign_score::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_campaign_score@@PAVt_scrollbar@@H@@;vft=4ec78c;col=5173c8;td=5b8a68;chd=517410;offset=8;cdOffset=0;validated-hierarchy; map:51758
DATA_CHS_1_1_COMPGEN(0x009173c8, "const t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_campaign_score@@PAVt_scrollbar@@H@@;bcd=5173e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51759
DATA_CHS_1_1_COMPGEN(0x009173e0, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_campaign_score@@PAVt_scrollbar@@H@@;vft=4ec78c;col=5173c8;td=5b8a68;chd=517410;offset=8;cdOffset=0;validated-hierarchy; map:51760
DATA_CHS_1_1_COMPGEN(0x009173f8, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_campaign_score@@PAVt_scrollbar@@H@@;vft=4ec78c;col=5173c8;td=5b8a68;chd=517410;offset=8;cdOffset=0;validated-hierarchy; map:51761
DATA_CHS_1_1_COMPGEN(0x00917410, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51762
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_campaign_score@@PAVt_button@@@@;vft=4ec7a0;col=517438;td=5b8ab8;chd=517480;offset=8;cdOffset=0;validated-hierarchy; map:51763
DATA_CHS_1_1_COMPGEN(0x00917438, "const t_bound_handler_1<t_dialog_campaign_score, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_campaign_score@@PAVt_button@@@@;bcd=517450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51764
DATA_CHS_1_1_COMPGEN(0x00917450, "t_bound_handler_1<t_dialog_campaign_score, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_campaign_score@@PAVt_button@@@@;vft=4ec7a0;col=517438;td=5b8ab8;chd=517480;offset=8;cdOffset=0;validated-hierarchy; map:51765
DATA_CHS_1_1_COMPGEN(0x00917468, "t_bound_handler_1<t_dialog_campaign_score, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_campaign_score@@PAVt_button@@@@;vft=4ec7a0;col=517438;td=5b8ab8;chd=517480;offset=8;cdOffset=0;validated-hierarchy; map:51766
DATA_CHS_1_1_COMPGEN(0x00917480, "t_bound_handler_1<t_dialog_campaign_score, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51767
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_campaign_score, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_campaign_score@@;td=5b89e0;validated-header; map:58437
DATA_CHS_1_1_COMPGEN(0x009b89e0, "t_dialog_campaign_score `RTTI Type Descriptor'")

// name:A; map symbol; map:58438
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "scenario_num >= 0&& scenario_nu...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_campaign_score@@PAVt_scrollbar@@H@@;td=5b8a68;validated-header; map:58439
DATA_CHS_1_1_COMPGEN(0x009b8a68, "t_bound_handler_2<t_dialog_campaign_score, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_campaign_score@@PAVt_button@@@@;td=5b8ab8;validated-header; map:58440
DATA_CHS_1_1_COMPGEN(0x009b8ab8, "t_bound_handler_1<t_dialog_campaign_score, t_button*> `RTTI Type Descriptor'")
