// recruit_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 57/85 (A:32 B:7 C:18); unaccounted 28; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (64 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63525; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779d10, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:63526; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779d30, 0xd8, STATIC_CTOR, "recruit_dialog#1")

// name:C; dyninit; see ledger; map:63527
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:63528; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779e10, 0xa, STATIC_DTOR, "recruit_dialog#1")

// confidence:B; dyninit-init; owner-conf-B; map:63529; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779e20, 0x1b, STATIC_INIT_DISPATCH, g_max_button)

// name:A; dyninit; see ledger; map:63530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_max_button)

// name:A; dyninit; see ledger; map:63531
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_max_button)

// confidence:B; dyninit-dtor; owner-conf-B; map:63532; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779e40, 0xa, STATIC_DTOR, g_max_button)

// confidence:A; read; stores vftable t_recruit_dialog, gets the "dialog.recruit" bitmap group from its cache and calls initialize; ret 0x14, no bitmap group argument; map:33023
VA_CHS_1_1(0x00779e50, 0x1b0)
t_recruit_dialog::t_recruit_dialog(
    t_window* arg_0,
    t_creature_type arg_1,
    int arg_2,
    t_material_array const& arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; same members as 379e50 but takes the cached bitmap group as an argument, copies it for initialize and releases it; ret 0x1c, called by the creature portal dialog; map:33024
VA_CHS_1_1(0x0077a020, 0x206)
t_recruit_dialog::t_recruit_dialog(
    t_window* arg_0,
    t_creature_type arg_1,
    int arg_2,
    t_material_array const& arg_3,
    t_cached_ptr<t_bitmap_group> arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; for 1 to 4 finds the "ability.%i" bitmap place, creates a t_skill_icon there and keeps it in the array at +0xc8; map:33025
VA_CHS_1_1(0x0077a230, 0x179)
void t_recruit_dialog::add_ability_icons()
{
    // Body unavailable.
}

// name:A; map symbol; map:33026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_recruit_dialog::set_ability_icons()
{
    // Body unavailable.
}

// confidence:A; read; finds the named place, moves it by font height times the line argument and creates a t_text_window with that text; ret 0x10; map:33027
VA_CHS_1_1(0x0077a3b0, 0x1f6)
t_text_window* t_recruit_dialog::add_text(
    std::string const& arg_0,
    std::string const& arg_1,
    int arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; finds the named place and creates a t_text_window with the text and font size, no line argument; ret 0xc; map:33028
VA_CHS_1_1(0x0077a5b0, 0x1f5)
t_text_window* t_recruit_dialog::add_text(std::string const& arg_0, std::string const& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; finds the icon and text places with the given prefix and creates an icon and an amount text for each material with a cost; called twice by set_creature, ret 0x10; map:33029
VA_CHS_1_1(0x0077a7b0, 0x8be)
void t_recruit_dialog::add_cost_icons(
    std::string const& arg_0,
    t_window_list& arg_1,
    std::vector<t_text_window*, std::allocator<t_text_window*>>& arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_recruit_dialog::cancel_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creates the buy and the cancel button with hotkeys, help and bound handlers; map:33031
VA_CHS_1_1(0x0077b070, 0x4e5)
void t_recruit_dialog::create_buttons()
{
    // Body unavailable.
}

// confidence:A; read; creates a t_bitmap_layer_window with help for damage, hit points, movement and the other statistic icons; map:33032
VA_CHS_1_1(0x0077b560, 0x117d)
void t_recruit_dialog::create_icons()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63533; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c6e0, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:63534; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c700, 0xd2, STATIC_CTOR, "recruit_dialog#3")

// name:C; dyninit; see ledger; map:63535
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63536; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c7e0, 0xa, STATIC_DTOR, "recruit_dialog#3")

// confidence:C; dyninit-init; owner-conf-C; map:63537; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c7f0, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:63538; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c810, 0xd2, STATIC_CTOR, "recruit_dialog#4")

// name:C; dyninit; see ledger; map:63539
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:63540; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c8f0, 0xa, STATIC_DTOR, "recruit_dialog#4")

// confidence:C; dyninit-init; owner-conf-C; map:63541; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c900, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:63542; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077c920, 0xd2, STATIC_CTOR, "recruit_dialog#5")

// name:C; dyninit; see ledger; map:63543
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:63544; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077ca00, 0xa, STATIC_DTOR, "recruit_dialog#5")

// confidence:A; read; calls add_text for available_number, recruit_number, total_cost_text and the statistic labels, then set_stats; map:33033
VA_CHS_1_1(0x0077ca10, 0x10e3)
void t_recruit_dialog::create_text()
{
    // Body unavailable.
}

// confidence:A; read; writes damage range, hit points and the other values of the creature traits +0x180 into the six statistic text windows; map:33034
VA_CHS_1_1(0x0077db00, 0x269)
void t_recruit_dialog::set_stats()
{
    // Body unavailable.
}

// confidence:A; read; keeps the available materials +0xe4, traits and bitmap group, centers the window, then calls add_ability_icons, create_icons, create_text and create_buttons; ret 0x18; map:33035
VA_CHS_1_1(0x0077dd70, 0x68f)
void t_recruit_dialog::initialize(
    t_creature_type arg_0,
    int arg_1,
    t_material_array const& arg_2,
    t_cached_ptr<t_bitmap_group> arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_recruit_dialog::maximum_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; button handler bound in create_buttons: result +0xc = chosen count +0xd8 is above 0, then t_window::close; map:33037
VA_CHS_1_1(0x0077e400, 0x1a)
void t_recruit_dialog::purchase_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_recruit_dialog::set_cost_windows(
    std::vector<t_text_window*, std::allocator<t_text_window*>>& arg_0,
    t_material_array const& arg_1
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63545; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e420, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:63546; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e440, 0xd2, STATIC_CTOR, "recruit_dialog#6")

// name:C; dyninit; see ledger; map:63547
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:63548; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e520, 0xa, STATIC_DTOR, "recruit_dialog#6")

// confidence:C; dyninit-init; owner-conf-C; map:63549; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e530, 0x11, STATIC_INIT_DISPATCH, "recruit_dialog#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:63550; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e550, 0xd2, STATIC_CTOR, "recruit_dialog#7")

// name:C; dyninit; see ledger; map:63551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "recruit_dialog#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:63552; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077e630, 0xa, STATIC_DTOR, "recruit_dialog#7")

// confidence:A; read; sets traits +0x180, available count +0xdc and the cost list +0x100, rebuilds title, ability icons and cost icons; called by the creature portal's select_creature, ret 0xc; map:33039
VA_CHS_1_1(0x0077e640, 0x8e2)
void t_recruit_dialog::set_creature(t_creature_type arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; writes the slider position as count +0xd8, shows position times cost for the 7 materials and enables the buy button +0x154 if count is above 0; ret 8; map:33040
VA_CHS_1_1(0x0077ef30, 0x1c2)
void t_recruit_dialog::slider_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63553; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0077f200, 0x20, STATIC_INIT_DISPATCH, recruit_dialog)

// name:A; map symbol; map:33041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_recruit_dialog)

// confidence:B; anchor; virtual; map:33042
VA_CHS_1_1_COMPGEN(0x0077a000, 0x1e, SCALAR_DELETING_DTOR, t_recruit_dialog)

// name:A; map symbol; map:33045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_int_array<7>::get_count() const
{
    // Body unavailable.
}

// confidence:A; read; new 0x18 bytes with the vftables t_bound_handler_1<t_recruit_dialog, t_button *>, returns a counted pointer; used by create_buttons; map:33046
VA_CHS_1_1(0x0077f140, 0x5e)
t_handler_1<t_button*> bound_handler(t_recruit_dialog& arg_0, void (t_recruit_dialog::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; new 0x18 bytes with the vftables t_bound_handler_2<t_recruit_dialog, t_scrollbar *, int>, returns a counted pointer; used by initialize; map:33047
VA_CHS_1_1(0x0077f1a0, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_recruit_dialog& arg_0,
    void (t_recruit_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_recruit_dialog, t_button*>::t_bound_handler_1<t_recruit_dialog, t_button*>(
    t_recruit_dialog& arg_0,
    void (t_recruit_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_recruit_dialog, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>(
    t_recruit_dialog& arg_0,
    void (t_recruit_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_recruit_dialog, t_button*>")

// name:A; map symbol; map:33054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_recruit_dialog, t_button*>")

// name:A; map symbol; map:33055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:33056
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:33057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_recruit_dialog, t_button*>::~t_bound_handler_1<t_recruit_dialog, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::~t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_recruit_dialog, t_button*>")

// name:A; map symbol; map:33060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:45195
DATA_CHS_1_1_COMPGEN(0x008f5f9c, "const t_recruit_dialog::`vftable'")

// confidence:A; rtti-name; map:45196
DATA_CHS_1_1_COMPGEN(0x008f600c, "const t_bound_handler_1<t_recruit_dialog, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45197
DATA_CHS_1_1_COMPGEN(0x008f6018, "const t_bound_handler_1<t_recruit_dialog, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45198
DATA_CHS_1_1_COMPGEN(0x008f6020, "const t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45199
DATA_CHS_1_1_COMPGEN(0x008f602c, "const t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_recruit_dialog@@;vft=4f5f9c;col=523a40;td=5baf18;chd=523a30;offset=0;cdOffset=0;validated-hierarchy; map:54295
DATA_CHS_1_1_COMPGEN(0x00923a18, "t_recruit_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_recruit_dialog@@;vft=4f5f9c;col=523a40;td=5baf18;chd=523a30;offset=0;cdOffset=0;validated-hierarchy; map:54296
DATA_CHS_1_1_COMPGEN(0x00923a30, "t_recruit_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_recruit_dialog@@;vft=4f5f9c;col=523a40;td=5baf18;chd=523a30;offset=0;cdOffset=0;validated-hierarchy; map:54297
DATA_CHS_1_1_COMPGEN(0x00923a40, "const t_recruit_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_recruit_dialog@@PAVt_button@@@@;vft=4f600c;col=523a58;td=5c8f28;chd=523aa0;offset=8;cdOffset=0;validated-hierarchy; map:54298
DATA_CHS_1_1_COMPGEN(0x00923a58, "const t_bound_handler_1<t_recruit_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_recruit_dialog@@PAVt_button@@@@;bcd=523a70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54299
DATA_CHS_1_1_COMPGEN(0x00923a70, "t_bound_handler_1<t_recruit_dialog, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_recruit_dialog@@PAVt_button@@@@;vft=4f600c;col=523a58;td=5c8f28;chd=523aa0;offset=8;cdOffset=0;validated-hierarchy; map:54300
DATA_CHS_1_1_COMPGEN(0x00923a88, "t_bound_handler_1<t_recruit_dialog, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_recruit_dialog@@PAVt_button@@@@;vft=4f600c;col=523a58;td=5c8f28;chd=523aa0;offset=8;cdOffset=0;validated-hierarchy; map:54301
DATA_CHS_1_1_COMPGEN(0x00923aa0, "t_bound_handler_1<t_recruit_dialog, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54302
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_recruit_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_recruit_dialog@@PAVt_scrollbar@@H@@;vft=4f6020;col=523ac8;td=5c8f70;chd=523b10;offset=8;cdOffset=0;validated-hierarchy; map:54303
DATA_CHS_1_1_COMPGEN(0x00923ac8, "const t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_recruit_dialog@@PAVt_scrollbar@@H@@;bcd=523ae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54304
DATA_CHS_1_1_COMPGEN(0x00923ae0, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_recruit_dialog@@PAVt_scrollbar@@H@@;vft=4f6020;col=523ac8;td=5c8f70;chd=523b10;offset=8;cdOffset=0;validated-hierarchy; map:54305
DATA_CHS_1_1_COMPGEN(0x00923af8, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_recruit_dialog@@PAVt_scrollbar@@H@@;vft=4f6020;col=523ac8;td=5c8f70;chd=523b10;offset=8;cdOffset=0;validated-hierarchy; map:54306
DATA_CHS_1_1_COMPGEN(0x00923b10, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54307
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_recruit_dialog@@PAVt_button@@@@;td=5c8f28;validated-header; map:59042
DATA_CHS_1_1_COMPGEN(0x009c8f28, "t_bound_handler_1<t_recruit_dialog, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_recruit_dialog@@PAVt_scrollbar@@H@@;td=5c8f70;validated-header; map:59043
DATA_CHS_1_1_COMPGEN(0x009c8f70, "t_bound_handler_2<t_recruit_dialog, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60337
DATA_CHS_1_1(0x00a0a798)
t_button_cache g_max_button; // Initial value unavailable.
