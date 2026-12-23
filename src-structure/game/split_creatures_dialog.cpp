// split_creatures_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/32 (A:17 B:3 C:3); unaccounted 9; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62455; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ea980, 0x11, STATIC_INIT_DISPATCH, "split_creatures_dialog#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:62456; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ea9a0, 0xd8, STATIC_CTOR, "split_creatures_dialog#1")

// name:C; dyninit; see ledger; map:62457
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "split_creatures_dialog#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:62458; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007eaa80, 0xa, STATIC_DTOR, "split_creatures_dialog#1")

// confidence:A; read; stores vftable t_split_creatures_dialog, creature type +0xf8, counts +0xfc..+0x108 with the limits, uses "background", "title" and "left_box", ret 0x18 for six arguments; map:38305
VA_CHS_1_1(0x007eaa90, 0xcee)
t_split_creatures_dialog::t_split_creatures_dialog(
    t_creature_type arg_0,
    int arg_1,
    int arg_2,
    t_window* arg_3,
    int arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; finds the named bitmap for the rectangle, news a t_text_window with the text in it, sets a drop shadow; the constructor calls it for the title; map:38306
VA_CHS_1_1(0x007eb8e0, 0x1f0)
t_text_window* t_split_creatures_dialog::add_text(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if the value differs from +0xfc stores it and rewrites the two number texts (total +0x108 minus value, and value); map:38307
VA_CHS_1_1(0x007ebad0, 0x101)
void t_split_creatures_dialog::slider_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62459; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ebc40, 0x20, STATIC_INIT_DISPATCH, split_creatures_dialog)

// name:A; map symbol; map:38308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_split_creatures_dialog)

// confidence:B; anchor; virtual; map:38309
VA_CHS_1_1_COMPGEN(0x007eb780, 0x1e, VECTOR_DELETING_DTOR, t_split_creatures_dialog)

// confidence:A; read; called by the t_split_creatures_dialog deleting destructor 3eb780; releases three windows +0x114..+0x11c, the bitmaps +0x10c, then the t_dialog_box part; map:38310
VA_CHS_1_1(0x007eb7a0, 0x137)
t_split_creatures_dialog::~t_split_creatures_dialog()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18, stores the vftables of t_bound_handler_2<t_split_creatures_dialog, t_scrollbar *, int>, returns it counted; map:38311
VA_CHS_1_1(0x007ebbe0, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_split_creatures_dialog& arg_0,
    void (t_split_creatures_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>(
    t_split_creatures_dialog& arg_0,
    void (t_split_creatures_dialog::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38314
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:38315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>")

// name:A; map symbol; map:38316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::~t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:38317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:45853
DATA_CHS_1_1_COMPGEN(0x008fad4c, "const t_split_creatures_dialog::`vftable'")

// confidence:A; rtti-name; map:45854
DATA_CHS_1_1_COMPGEN(0x008fadb8, "const t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45855
DATA_CHS_1_1_COMPGEN(0x008fadc4, "const t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_split_creatures_dialog@@;bcd=52ca70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56564
DATA_CHS_1_1_COMPGEN(0x0092ca70, "t_split_creatures_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_split_creatures_dialog@@;vft=4fad4c;col=52cab8;td=5d4078;chd=52caa8;offset=0;cdOffset=0;validated-hierarchy; map:56565
DATA_CHS_1_1_COMPGEN(0x0092ca88, "t_split_creatures_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_split_creatures_dialog@@;vft=4fad4c;col=52cab8;td=5d4078;chd=52caa8;offset=0;cdOffset=0;validated-hierarchy; map:56566
DATA_CHS_1_1_COMPGEN(0x0092caa8, "t_split_creatures_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_split_creatures_dialog@@;vft=4fad4c;col=52cab8;td=5d4078;chd=52caa8;offset=0;cdOffset=0;validated-hierarchy; map:56567
DATA_CHS_1_1_COMPGEN(0x0092cab8, "const t_split_creatures_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_split_creatures_dialog@@PAVt_scrollbar@@H@@;vft=4fadb8;col=52cad0;td=5d40e0;chd=52cb18;offset=8;cdOffset=0;validated-hierarchy; map:56568
DATA_CHS_1_1_COMPGEN(0x0092cad0, "const t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_split_creatures_dialog@@PAVt_scrollbar@@H@@;bcd=52cae8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56569
DATA_CHS_1_1_COMPGEN(0x0092cae8, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_split_creatures_dialog@@PAVt_scrollbar@@H@@;vft=4fadb8;col=52cad0;td=5d40e0;chd=52cb18;offset=8;cdOffset=0;validated-hierarchy; map:56570
DATA_CHS_1_1_COMPGEN(0x0092cb00, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_split_creatures_dialog@@PAVt_scrollbar@@H@@;vft=4fadb8;col=52cad0;td=5d40e0;chd=52cb18;offset=8;cdOffset=0;validated-hierarchy; map:56571
DATA_CHS_1_1_COMPGEN(0x0092cb18, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56572
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_split_creatures_dialog@@;td=5d4078;validated-header; map:59610
DATA_CHS_1_1_COMPGEN(0x009d4078, "t_split_creatures_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_split_creatures_dialog@@PAVt_scrollbar@@H@@;td=5d40e0;validated-header; map:59611
DATA_CHS_1_1_COMPGEN(0x009d40e0, "t_bound_handler_2<t_split_creatures_dialog, t_scrollbar*, int> `RTTI Type Descriptor'")
