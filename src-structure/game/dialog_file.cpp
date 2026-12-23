// dialog_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 55/87 (A:44 B:10 C:1); unaccounted 32; skipped std 60.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (56 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66009; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006739a0, 0x15, STATIC_INIT_DISPATCH, "dialog_file#1")

// name:C; dyninit; see ledger; map:66010
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_file#1")

// confidence:B; dyninit-init; owner-conf-B; map:66011; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006739c0, 0x11, STATIC_INIT_DISPATCH, k_text_read_failed)

// confidence:B; dyninit-ctor; owner-conf-B; map:66012; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006739e0, 0xd2, STATIC_CTOR, k_text_read_failed)

// name:B; dyninit; see ledger; map:66013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_read_failed)

// confidence:B; dyninit-dtor; owner-conf-B; map:66014; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00673ac0, 0xa, STATIC_DTOR, k_text_read_failed)

// confidence:A; read; t_window constructor that stores vftable t_dialog_file, sets up the button vectors +0xf0 and +0x100, finds "left" and binds file_scroll to the scrollbar +0x11c; base of the load and save dialogs; map:24809
VA_CHS_1_1(0x00673ad0, 0x69e)
t_dialog_file::t_dialog_file(t_cached_ptr<t_bitmap_group> arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the "title" rect and makes a t_text_window there from its string argument, with drop shadow; called by the load and save dialog constructors; map:24810
VA_CHS_1_1(0x00674310, 0x1f5)
void t_dialog_file::create_title(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; real start of create_buttons: loads "shared" help, makes the button at "cancel_location", then runs on past 274930 ("file_time", "line") where the file line buttons are made; called by the constructor; map:24811
VA_CHS_1_1(0x00674510, 0x1088)
void t_dialog_file::create_buttons(t_window* arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_file::cancel_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the scroll position +0x124 and refills the line texts from the file vector +0x100, with strftime for the date; bound to the scrollbar by the constructor; map:24813
VA_CHS_1_1(0x006755a0, 0x44b)
void t_dialog_file::file_scroll(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if the button is pressed (+0x134) sets the selected index +0x120 = scroll position + line and calls virtual +0x6c with that file entry; map:24814
VA_CHS_1_1(0x006759f0, 0x65)
void t_dialog_file::file_selected(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the selected index, then opens the folder with chdir and read_directory or calls virtual +0x68 for a file; create_buttons binds it with set_double_click_handler; map:24815
VA_CHS_1_1(0x00675a60, 0xed)
void t_dialog_file::double_click(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; changes to the directory of its string argument, walks it with findfirst, reads the header of every ".h4s" file, adds the entries to +0x100 and sorts them; map:24816
VA_CHS_1_1(0x00675b60, 0x723)
void t_dialog_file::read_directory(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads and compares "H4_SAVE_GAME", checks the version for 0xc..0x2f, throws t_streambuf_read_failure and fills the header fields; map:24817
VA_CHS_1_1(0x006763b0, 0x42f)
bool read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_saved_game_header& arg_1,
    t_progress_handler* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; writes "H4_SAVE_GAME", the version, the campaign reference and the header fields, throwing t_streambuf_write_failure; map:24818
VA_CHS_1_1(0x006767e0, 0x2b1)
bool write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66015; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00677e30, 0x3f)
// dialog_file$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:66018; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00678210, 0x5c)
// dialog_file$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_file$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_file$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_file$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:24819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_file)

// confidence:B; anchor; virtual; map:24820
VA_CHS_1_1_COMPGEN(0x00674170, 0x1e, SCALAR_DELETING_DTOR, t_dialog_file)

// confidence:A; read; called by the deleting destructor 274170 of t_dialog_file; frees the file vector +0x100 (0x68 each), the button vector +0xf0, the button group +0xd8 and the bitmap group +0xd0; map:24821
VA_CHS_1_1(0x00674190, 0x178)
t_dialog_file::~t_dialog_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:24822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_directory_changer::t_directory_changer(char const* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls chdir with the saved path in its own object; unwound as local directory changer by read_directory and double_click; map:24823
VA_CHS_1_1(0x00675b50, 0x8)
t_directory_changer::~t_directory_changer()
{
    // Body unavailable.
}

// name:A; map symbol; map:24824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_file_dialog_data::t_file_dialog_data()
{
    // Body unavailable.
}

// confidence:A; read; destroys the strings +0x38, +0x20 and +4 and the counted campaign reference +0x34, all members of the 0x68-byte t_file_dialog_data; ~vector calls it for each element; map:24825
VA_CHS_1_1(0x006762c0, 0xe2)
t_file_dialog_data::~t_file_dialog_data()
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_2<t_dialog_file, t_scrollbar *, int> vftable; map:24862
VA_CHS_1_1(0x00676f50, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(t_dialog_file& arg_0, void (t_dialog_file::*)(t_scrollbar*, int))
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_1<t_dialog_file, t_button *> vftable; map:24863
VA_CHS_1_1(0x00676fb0, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_file& arg_0, void (t_dialog_file::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_2<t_dialog_file, t_button *, int> vftable; map:24864
VA_CHS_1_1(0x00677010, 0x5e)
t_handler_2<t_button*, int> bound_handler(t_dialog_file& arg_0, void (t_dialog_file::*)(t_button*, int))
{
    // Body unavailable.
}

// confidence:A; read; assigns over live members: drops the old string and the old campaign reference +0x34 before storing the new, no unwind; also copies flag +0 and time +0x14 of t_file_dialog_data; map:24877
VA_CHS_1_1(0x00677900, 0x1c8)
t_file_dialog_data& t_file_dialog_data::operator=(t_file_dialog_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls 2762c0 (~t_file_dialog_data) and frees on bit 0; ~t_dialog_save_game calls it with 0 on every 0x68-byte file entry; it is in no vftable, so not a handler's dtor; map:24878
VA_CHS_1_1_COMPGEN(0x0068d600, 0x1e, SCALAR_DELETING_DTOR, t_file_dialog_data)

// confidence:A; read; copy-constructs flag +0, string +4, time +0x14 and the header at +0x18 with unwind for each, the whole 0x68-byte t_file_dialog_data; makes the by-value arguments in the sort; map:24879
VA_CHS_1_1(0x00677ad0, 0x1c8)
t_file_dialog_data::t_file_dialog_data(t_file_dialog_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copy-constructs two dwords, string +8, counted campaign reference +0x1c, string +0x20 and the tail up to +0x4c; _Median calls it on +0x18 of t_file_dialog_data; map:24880
VA_CHS_1_1(0x00677ca0, 0x187)
t_saved_game_header::t_saved_game_header(t_saved_game_header const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref::t_campaign_file_ref(t_campaign_file_ref const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::t_bound_handler_2<t_dialog_file, t_scrollbar*, int>(
    t_dialog_file& arg_0,
    void (t_dialog_file::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_file, t_button*>::t_bound_handler_1<t_dialog_file, t_button*>(
    t_dialog_file& arg_0,
    void (t_dialog_file::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_file, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_file, t_button*, int>::t_bound_handler_2<t_dialog_file, t_button*, int>(
    t_dialog_file& arg_0,
    void (t_dialog_file::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_file, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24888
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>")

// name:A; map symbol; map:24889
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>")

// name:A; map symbol; map:24890
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_file, t_button*>")

// name:A; map symbol; map:24891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_file, t_button*>")

// name:A; map symbol; map:24892
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_button*, int>")

// name:A; map symbol; map:24893
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_button*, int>")

// name:A; map symbol; map:24894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_file, t_scrollbar*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_file, t_button*>::~t_bound_handler_1<t_dialog_file, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_file, t_button*, int>::~t_bound_handler_2<t_dialog_file, t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>::t_counted_ptr<t_campaign_file_ref_body>(
    t_counted_ptr<t_campaign_file_ref_body> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns a bool: differing folder flags decide, two folders compare names with strcmpi, two files compare the time +0x14; used as the comparison in the sort; map:24903
VA_CHS_1_1(0x006778b0, 0x49)
bool operator<(t_file_dialog_data const& arg_0, t_file_dialog_data const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24909
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>")

// name:A; map symbol; map:24910
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_file, t_button*>")

// name:A; map symbol; map:24911
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_file, t_button*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44328
DATA_CHS_1_1_COMPGEN(0x008ed068, "const t_dialog_file::`vftable'")

// confidence:A; rtti-name; map:44329
DATA_CHS_1_1_COMPGEN(0x008ed0dc, "const t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44330
DATA_CHS_1_1_COMPGEN(0x008ed0e8, "const t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44331
DATA_CHS_1_1_COMPGEN(0x008ed0f0, "const t_bound_handler_1<t_dialog_file, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44332
DATA_CHS_1_1_COMPGEN(0x008ed0fc, "const t_bound_handler_1<t_dialog_file, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44333
DATA_CHS_1_1_COMPGEN(0x008ed104, "const t_bound_handler_2<t_dialog_file, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44334
DATA_CHS_1_1_COMPGEN(0x008ed110, "const t_bound_handler_2<t_dialog_file, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_file@@;bcd=518768;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51993
DATA_CHS_1_1_COMPGEN(0x00918768, "t_dialog_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_file@@;vft=4ed068;col=5187a8;td=5bb1e8;chd=518798;offset=0;cdOffset=0;validated-hierarchy; map:51994
DATA_CHS_1_1_COMPGEN(0x00918780, "t_dialog_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_file@@;vft=4ed068;col=5187a8;td=5bb1e8;chd=518798;offset=0;cdOffset=0;validated-hierarchy; map:51995
DATA_CHS_1_1_COMPGEN(0x00918798, "t_dialog_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_file@@;vft=4ed068;col=5187a8;td=5bb1e8;chd=518798;offset=0;cdOffset=0;validated-hierarchy; map:51996
DATA_CHS_1_1_COMPGEN(0x009187a8, "const t_dialog_file::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_scrollbar@@H@@;vft=4ed0dc;col=5187c0;td=5bb278;chd=518808;offset=8;cdOffset=0;validated-hierarchy; map:51997
DATA_CHS_1_1_COMPGEN(0x009187c0, "const t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_scrollbar@@H@@;bcd=5187d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51998
DATA_CHS_1_1_COMPGEN(0x009187d8, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_scrollbar@@H@@;vft=4ed0dc;col=5187c0;td=5bb278;chd=518808;offset=8;cdOffset=0;validated-hierarchy; map:51999
DATA_CHS_1_1_COMPGEN(0x009187f0, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_scrollbar@@H@@;vft=4ed0dc;col=5187c0;td=5bb278;chd=518808;offset=8;cdOffset=0;validated-hierarchy; map:52000
DATA_CHS_1_1_COMPGEN(0x00918808, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52001
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_file, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_file@@PAVt_button@@@@;vft=4ed0f0;col=518830;td=5bb2c0;chd=518878;offset=8;cdOffset=0;validated-hierarchy; map:52002
DATA_CHS_1_1_COMPGEN(0x00918830, "const t_bound_handler_1<t_dialog_file, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_file@@PAVt_button@@@@;bcd=518848;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52003
DATA_CHS_1_1_COMPGEN(0x00918848, "t_bound_handler_1<t_dialog_file, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_file@@PAVt_button@@@@;vft=4ed0f0;col=518830;td=5bb2c0;chd=518878;offset=8;cdOffset=0;validated-hierarchy; map:52004
DATA_CHS_1_1_COMPGEN(0x00918860, "t_bound_handler_1<t_dialog_file, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_file@@PAVt_button@@@@;vft=4ed0f0;col=518830;td=5bb2c0;chd=518878;offset=8;cdOffset=0;validated-hierarchy; map:52005
DATA_CHS_1_1_COMPGEN(0x00918878, "t_bound_handler_1<t_dialog_file, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52006
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_file, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_button@@H@@;vft=4ed104;col=5188a0;td=5bb300;chd=5188e8;offset=8;cdOffset=0;validated-hierarchy; map:52007
DATA_CHS_1_1_COMPGEN(0x009188a0, "const t_bound_handler_2<t_dialog_file, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_button@@H@@;bcd=5188b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52008
DATA_CHS_1_1_COMPGEN(0x009188b8, "t_bound_handler_2<t_dialog_file, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_button@@H@@;vft=4ed104;col=5188a0;td=5bb300;chd=5188e8;offset=8;cdOffset=0;validated-hierarchy; map:52009
DATA_CHS_1_1_COMPGEN(0x009188d0, "t_bound_handler_2<t_dialog_file, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_button@@H@@;vft=4ed104;col=5188a0;td=5bb300;chd=5188e8;offset=8;cdOffset=0;validated-hierarchy; map:52010
DATA_CHS_1_1_COMPGEN(0x009188e8, "t_bound_handler_2<t_dialog_file, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52011
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_file, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_file@@;td=5bb1e8;validated-header; map:58492
DATA_CHS_1_1_COMPGEN(0x009bb1e8, "t_dialog_file `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_scrollbar@@H@@;td=5bb278;validated-header; map:58493
DATA_CHS_1_1_COMPGEN(0x009bb278, "t_bound_handler_2<t_dialog_file, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_file@@PAVt_button@@@@;td=5bb2c0;validated-header; map:58494
DATA_CHS_1_1_COMPGEN(0x009bb2c0, "t_bound_handler_1<t_dialog_file, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_file@@PAVt_button@@H@@;td=5bb300;validated-header; map:58495
DATA_CHS_1_1_COMPGEN(0x009bb300, "t_bound_handler_2<t_dialog_file, t_button*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60206
DATA_CHS_1_1(0x00a03e60)
t_external_string const k_text_read_failed; // Initial value unavailable.
