// dialog_options_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 46/66 (A:29 B:5 C:12); unaccounted 20; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (46 symbols) ===

// confidence:A; read; t_window ctor, stores vftable t_dialog_options_base, takes over the by-value cached bitmap group, makes the ok button and calls create_scrollbars; map:25203
VA_CHS_1_1(0x0068a3d0, 0x6cf)
t_dialog_options_base::t_dialog_options_base(t_window* arg_0, t_cached_ptr<t_bitmap_group> arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_options_base::create_text(char const* arg_0, std::string arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the named rectangle and makes two t_text_windows, one left with the by-value string and one right with the number converted by an inlined log2 (ret 24); map:25205
VA_CHS_1_1(0x0068aac0, 0x35c)
t_text_window* t_dialog_options_base::create_text_with_value(char const* arg_0, std::string arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; format_string("%d") of the int into the t_text_window argument; this is not used (ret 8); map:25206
VA_CHS_1_1(0x0068ae20, 0x86)
void t_dialog_options_base::set_text_value(t_text_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns 2 * log2(x / 100) rounded away from zero; options_dialog::create_scrollbars turns a stored speed into a scrollbar position with it; map:25207
VA_CHS_1_1(0x0068aeb0, 0x41)
int t_dialog_options_base::convert_speed_from_linear(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 100 * 2^(x / 2) + 0.5; the army and enemy speed handlers turn the scrollbar position into a stored speed with it; map:25208
VA_CHS_1_1(0x0068af00, 0x3a)
int t_dialog_options_base::convert_speed_to_linear(int arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65826; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068af40, 0x11, STATIC_INIT_DISPATCH, "dialog_options_base#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65827; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068af60, 0xd2, STATIC_CTOR, "dialog_options_base#1")

// name:C; dyninit; see ledger; map:65828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_options_base#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65829; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b040, 0xa, STATIC_DTOR, "dialog_options_base#1")

// confidence:C; dyninit-init; owner-conf-C; map:65830; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b050, 0x11, STATIC_INIT_DISPATCH, "dialog_options_base#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65831; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b070, 0xd2, STATIC_CTOR, "dialog_options_base#2")

// name:C; dyninit; see ledger; map:65832
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_options_base#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65833; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b150, 0xa, STATIC_DTOR, "dialog_options_base#2")

// confidence:C; dyninit-init; owner-conf-C; map:65834; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b160, 0x11, STATIC_INIT_DISPATCH, "dialog_options_base#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65835; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b180, 0xd2, STATIC_CTOR, "dialog_options_base#3")

// name:C; dyninit; see ledger; map:65836
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_options_base#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65837; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b260, 0xa, STATIC_DTOR, "dialog_options_base#3")

// confidence:C; dyninit-init; owner-conf-C; map:65838; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b270, 0x11, STATIC_INIT_DISPATCH, "dialog_options_base#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:65839; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b290, 0xd2, STATIC_CTOR, "dialog_options_base#4")

// name:C; dyninit; see ledger; map:65840
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_options_base#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65841; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068b370, 0xa, STATIC_DTOR, "dialog_options_base#4")

// confidence:A; read; makes the sound_volume, music_volume and combat_animation_speed scrollbars with their texts and binds sound, music and combat speed handlers; map:25209
VA_CHS_1_1(0x0068b380, 0x657)
void t_dialog_options_base::create_scrollbars()
{
    // Body unavailable.
}

// confidence:A; read; bound to the scrollbar "sound_volume": sets the sound volume through 3d7130, the one cancel restores from +0xe4, and prints it to the sound text +0xdc; map:25210
VA_CHS_1_1(0x0068b9e0, 0x2a)
void t_dialog_options_base::sound_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the scrollbar "music_volume": sets the music volume through 335ff0, the one cancel restores from +0xe0, and prints it to the music text +0xd8; map:25211
VA_CHS_1_1(0x0068ba10, 0x2a)
void t_dialog_options_base::music_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the scrollbar "combat_animation_speed": stores 100 * 2^(x / 2) at +0xd0 and prints the position to +0xd4; map:25212
VA_CHS_1_1(0x0068ba40, 0x57)
void t_dialog_options_base::combat_speed_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of t_dialog_options_base: result +0xc = 0, restores sound volume +0xe4 and music volume +0xe0, closes; map:25213
VA_CHS_1_1(0x0068baa0, 0x2d)
void t_dialog_options_base::cancel(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25214
VA_CHS_1_1(0x0068bad0, 0x22)
void t_dialog_options_base::ok_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; makes a t_toggle_button from g_checkbox at the named rectangle with the by-value click handler and bool, and a t_text_window beside it (ret 16); map:25215
VA_CHS_1_1(0x0068bb00, 0x303)
t_toggle_button* t_dialog_options_base::add_checkbox(
    std::string const& arg_0,
    t_handler_1<t_button*> arg_1,
    bool arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65842; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068bed0, 0x20, STATIC_INIT_DISPATCH, dialog_options_base)

// name:A; map symbol; map:25216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_options_base)

// confidence:B; anchor; virtual; map:25217
VA_CHS_1_1_COMPGEN(0x0068aaa0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_options_base)

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_options_base, t_button *> in a new 0x18 node; map:25218
VA_CHS_1_1(0x0068be10, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_options_base& arg_0, void (t_dialog_options_base::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_options_base, t_scrollbar *, int> in a new 0x18 node; map:25219
VA_CHS_1_1(0x0068be70, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_dialog_options_base& arg_0,
    void (t_dialog_options_base::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_options_base, t_button*>::t_bound_handler_1<t_dialog_options_base, t_button*>(
    t_dialog_options_base& arg_0,
    void (t_dialog_options_base::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_options_base, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>(
    t_dialog_options_base& arg_0,
    void (t_dialog_options_base::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25224
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_options_base, t_button*>")

// name:A; map symbol; map:25225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_options_base, t_button*>")

// name:A; map symbol; map:25226
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>")

// name:A; map symbol; map:25227
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>")

// name:A; map symbol; map:25228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_options_base, t_button*>::~t_bound_handler_1<t_dialog_options_base, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::~t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25230
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_options_base, t_button*>")

// name:A; map symbol; map:25231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44387
DATA_CHS_1_1_COMPGEN(0x008ed704, "const t_dialog_options_base::`vftable'")

// confidence:A; rtti-name; map:44388
DATA_CHS_1_1_COMPGEN(0x008ed778, "const t_bound_handler_1<t_dialog_options_base, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44389
DATA_CHS_1_1_COMPGEN(0x008ed784, "const t_bound_handler_1<t_dialog_options_base, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44390
DATA_CHS_1_1_COMPGEN(0x008ed78c, "const t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:44391
DATA_CHS_1_1_COMPGEN(0x008ed798, "const t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_options_base@@;vft=4ed704;col=519590;td=5ba960;chd=519580;offset=0;cdOffset=0;validated-hierarchy; map:52158
DATA_CHS_1_1_COMPGEN(0x00919568, "t_dialog_options_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_options_base@@;vft=4ed704;col=519590;td=5ba960;chd=519580;offset=0;cdOffset=0;validated-hierarchy; map:52159
DATA_CHS_1_1_COMPGEN(0x00919580, "t_dialog_options_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_options_base@@;vft=4ed704;col=519590;td=5ba960;chd=519580;offset=0;cdOffset=0;validated-hierarchy; map:52160
DATA_CHS_1_1_COMPGEN(0x00919590, "const t_dialog_options_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_options_base@@PAVt_button@@@@;vft=4ed778;col=5195a8;td=5bc200;chd=5195f0;offset=8;cdOffset=0;validated-hierarchy; map:52161
DATA_CHS_1_1_COMPGEN(0x009195a8, "const t_bound_handler_1<t_dialog_options_base, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_options_base@@PAVt_button@@@@;bcd=5195c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52162
DATA_CHS_1_1_COMPGEN(0x009195c0, "t_bound_handler_1<t_dialog_options_base, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_options_base@@PAVt_button@@@@;vft=4ed778;col=5195a8;td=5bc200;chd=5195f0;offset=8;cdOffset=0;validated-hierarchy; map:52163
DATA_CHS_1_1_COMPGEN(0x009195d8, "t_bound_handler_1<t_dialog_options_base, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_options_base@@PAVt_button@@@@;vft=4ed778;col=5195a8;td=5bc200;chd=5195f0;offset=8;cdOffset=0;validated-hierarchy; map:52164
DATA_CHS_1_1_COMPGEN(0x009195f0, "t_bound_handler_1<t_dialog_options_base, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_options_base, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_options_base@@PAVt_scrollbar@@H@@;vft=4ed78c;col=519618;td=5bc248;chd=519660;offset=8;cdOffset=0;validated-hierarchy; map:52166
DATA_CHS_1_1_COMPGEN(0x00919618, "const t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_options_base@@PAVt_scrollbar@@H@@;bcd=519630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52167
DATA_CHS_1_1_COMPGEN(0x00919630, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_options_base@@PAVt_scrollbar@@H@@;vft=4ed78c;col=519618;td=5bc248;chd=519660;offset=8;cdOffset=0;validated-hierarchy; map:52168
DATA_CHS_1_1_COMPGEN(0x00919648, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_options_base@@PAVt_scrollbar@@H@@;vft=4ed78c;col=519618;td=5bc248;chd=519660;offset=8;cdOffset=0;validated-hierarchy; map:52169
DATA_CHS_1_1_COMPGEN(0x00919660, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52170
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_options_base@@PAVt_button@@@@;td=5bc200;validated-header; map:58527
DATA_CHS_1_1_COMPGEN(0x009bc200, "t_bound_handler_1<t_dialog_options_base, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_options_base@@PAVt_scrollbar@@H@@;td=5bc248;validated-header; map:58528
DATA_CHS_1_1_COMPGEN(0x009bc248, "t_bound_handler_2<t_dialog_options_base, t_scrollbar*, int> `RTTI Type Descriptor'")
