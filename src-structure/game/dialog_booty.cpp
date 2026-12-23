// dialog_booty.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dialog_booty.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 47/67 (A:38 B:4 C:5); unaccounted 20; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66749; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00640340, 0x1b, STATIC_INIT_DISPATCH, "dialog_booty#1")

// name:C; dyninit; see ledger; map:66750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_booty#1")

// name:C; dyninit; see ledger; map:66751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_booty#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66752; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00640360, 0xa, STATIC_DTOR, "dialog_booty#1")

// confidence:C; dyninit-init; owner-conf-C; map:66753; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00640370, 0x11, STATIC_INIT_DISPATCH, "dialog_booty#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66754; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00640390, 0xd8, STATIC_CTOR, "dialog_booty#2")

// name:C; dyninit; see ledger; map:66755
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_booty#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66756; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00640470, 0xa, STATIC_DTOR, "dialog_booty#2")

namespace {

// name:A; map symbol; map:23976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_holding_drag_artifact::t_holding_drag_artifact(
    t_artifact const& arg_0,
    t_drag_artifact_source* arg_1,
    t_dialog_booty* arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_dialog_booty with the t_drag_artifact_source_holder base at +0xc4, five 0x10-byte booty displays at +0xd4, uses help block "booty"; five stack arguments; map:23977
VA_CHS_1_1(0x00640500, 0x1022)
t_dialog_booty::t_dialog_booty(
    t_window* arg_0,
    t_creature_array& arg_1,
    t_artifact_list& arg_2,
    std::string const& arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_booty::on_close()
{
    // Body unavailable.
}

// confidence:A; read; calls auto_distribute_booty(creature array +0x134, artifact list +0xd0) when the list is not empty, then close(true); bound to "ok_button" in the constructor; map:23979
VA_CHS_1_1(0x00641710, 0x42)
void t_dialog_booty::ok_clicked()
{
    // Body unavailable.
}

// confidence:A; read; decrements the scroll position +0x124 if positive and jumps to update_booty_display; bound to the "left" button; map:23980
VA_CHS_1_1(0x00641760, 0x17)
void t_dialog_booty::scroll_left()
{
    // Body unavailable.
}

// confidence:A; read; increments the scroll position +0x124 if position + 5 is below the artifact count, then update_booty_display; bound to the "right" button; map:23981
VA_CHS_1_1(0x00641780, 0x43)
void t_dialog_booty::scroll_right()
{
    // Body unavailable.
}

// confidence:A; read; closes when no artifacts remain, clamps the scroll position, fills the five displays from the artifact list and shows the arrows for more than five; map:23982
VA_CHS_1_1(0x006417d0, 0x2a6)
void t_dialog_booty::update_booty_display()
{
    // Body unavailable.
}

// name:A; map symbol; map:23983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_booty::accept_artifact_drag(t_drag_artifact* arg_0, t_drag_artifact_source* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_drag_artifact_source_holder vtable: finds the source among the five displays, creates a t_holding_drag_artifact and calls begin_drag; map:23984
VA_CHS_1_1(0x00641a80, 0xc6)
void t_dialog_booty::begin_artifact_drag(t_drag_artifact_source* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the holder vtable: resets the dragged index (+0x128) to -1 and refreshes the display; map:23985
VA_CHS_1_1(0x00641b50, 0x15)
void t_dialog_booty::restore(t_drag_artifact_source* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_booty::update_artifacts()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the holder vtable: erases the dragged artifact (0x58-byte element) from the list, resets the index to -1 and refreshes the display; map:23987
VA_CHS_1_1(0x00641b80, 0xee)
void t_dialog_booty::artifact_accepted(t_drag_artifact_source* arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66757; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00641cd0, 0x20, STATIC_INIT_DISPATCH, dialog_booty)

// name:A; map symbol; map:23988
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_holding_drag_artifact)

// confidence:B; anchor; virtual; map:23989
VA_CHS_1_1_COMPGEN(0x00640480, 0x1e, VECTOR_DELETING_DTOR, t_holding_drag_artifact)

namespace {

// confidence:A; read; called by the t_holding_drag_artifact deleting destructor; releases the dialog pointer at +0x128, then ~t_drag_artifact; map:23990
VA_CHS_1_1(0x006404a0, 0x5d)
t_holding_drag_artifact::~t_holding_drag_artifact()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23991
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_booty)

// confidence:A; read; slot 0 of vtable t_dialog_booty: calls ~t_dialog_booty 2415f0, tests bit 0, operator delete; shares its body with map 23991; map:23992
VA_CHS_1_1_COMPGEN(0x00641530, 0x1e, VECTOR_DELETING_DTOR, t_dialog_booty)

// confidence:A; read; element constructor given to the vector constructor iterator for the five 0x10-byte entries at +0xd4 of t_dialog_booty: zeroes three pointers; map:23993
VA_CHS_1_1(0x00641550, 0xe)
t_dialog_booty::t_booty_display::t_booty_display()
{
    // Body unavailable.
}

// confidence:A; read; element destructor for the same five 0x10-byte entries at +0xd4 of t_dialog_booty: releases the counted pointers at +0xc, +8, +4; map:23994
VA_CHS_1_1(0x00641560, 0x84)
t_dialog_booty::t_booty_display::~t_booty_display()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_dialog_booty deleting destructor; releases +0x138, +0x130, +0x12c, destroys the five displays at +0xd4 and the bitmaps at +0xc8, then ~t_window; map:23995
VA_CHS_1_1(0x006415f0, 0x116)
t_dialog_booty::~t_dialog_booty()
{
    // Body unavailable.
}

// name:A; map symbol; map:23996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_artifact_source>::t_counted_ptr<t_drag_artifact_source>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_artifact_source>& t_counted_ptr<t_drag_artifact_source>::operator=(
    t_drag_artifact_source* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_drag_artifact_source* t_counted_ptr<t_drag_artifact_source>::operator t_drag_artifact_source*() const
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler<t_dialog_booty>; map:23999
VA_CHS_1_1(0x00641c70, 0x5e)
t_handler bound_handler(t_dialog_booty& arg_0, void (t_dialog_booty::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:24000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_booty>::t_bound_handler<t_dialog_booty>(
    t_dialog_booty& arg_0,
    void (t_dialog_booty::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_dialog_booty>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:24002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_booty>")

// name:A; map symbol; map:24003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_dialog_booty>")

// name:A; map symbol; map:24004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_dialog_booty>::~t_bound_handler<t_dialog_booty>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24005
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_dialog_booty>")

// confidence:A; thunk; adjusts this by 0xc4 and jumps to 241530; map:24006
VA_CHS_1_1_COMPGEN(0x00641cf0, 0xb, VECTOR_DELETING_DTOR, t_dialog_booty)

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44232
DATA_CHS_1_1_COMPGEN(0x008ec468, "const t_holding_drag_artifact::`vftable'")

// confidence:A; rtti-name; map:44233
DATA_CHS_1_1_COMPGEN(0x008ec4d8, "const t_dialog_booty::`vftable'{for `t_drag_artifact_source_holder'}")

// confidence:B; rtti-order; map:44234
DATA_CHS_1_1_COMPGEN(0x008ec4f4, "const t_dialog_booty::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:44235
DATA_CHS_1_1_COMPGEN(0x008ec560, "const t_bound_handler<t_dialog_booty>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44236
DATA_CHS_1_1_COMPGEN(0x008ec56c, "const t_bound_handler<t_dialog_booty>::`vftable'{for `t_counted_object'}")

// === .rdata$r (18 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mouse_window@@;bcd=516fa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51711
DATA_CHS_1_1_COMPGEN(0x00916fa8, "t_mouse_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_object@@;bcd=516fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51712
DATA_CHS_1_1_COMPGEN(0x00916fc0, "t_drag_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_artifact@@;bcd=516fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51713
DATA_CHS_1_1_COMPGEN(0x00916fd8, "t_drag_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_holding_drag_artifact@?%C:\work\game\dialog_booty.cpp1561125566@@;bcd=516ff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51714
DATA_CHS_1_1_COMPGEN(0x00916ff0, "t_holding_drag_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_holding_drag_artifact@?%C:\work\game\dialog_booty.cpp1561125566@@;vft=4ec468;col=517038;td=5b83a8;chd=517028;offset=0;cdOffset=0;validated-hierarchy; map:51715
DATA_CHS_1_1_COMPGEN(0x00917008, "t_holding_drag_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_holding_drag_artifact@?%C:\work\game\dialog_booty.cpp1561125566@@;vft=4ec468;col=517038;td=5b83a8;chd=517028;offset=0;cdOffset=0;validated-hierarchy; map:51716
DATA_CHS_1_1_COMPGEN(0x00917028, "t_holding_drag_artifact::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_holding_drag_artifact@?%C:\work\game\dialog_booty.cpp1561125566@@;vft=4ec468;col=517038;td=5b83a8;chd=517028;offset=0;cdOffset=0;validated-hierarchy; map:51717
DATA_CHS_1_1_COMPGEN(0x00917038, "const t_holding_drag_artifact::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_booty@@;vft=4ec4d8;col=517050;td=5b83f8;chd=5170b0;offset=196;cdOffset=0;validated-hierarchy; map:51718
DATA_CHS_1_1_COMPGEN(0x00917050, "const t_dialog_booty::`RTTI Complete Object Locator'{for `t_drag_artifact_source_holder'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_artifact_source_holder@@;bcd=517068;pmd=196,-1,0;attributes=0;validated-hierarchy-link; map:51719
DATA_CHS_1_1_COMPGEN(0x00917068, "t_drag_artifact_source_holder::`RTTI Base Class Descriptor at (196, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_booty@@;bcd=517080;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51720
DATA_CHS_1_1_COMPGEN(0x00917080, "t_dialog_booty::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_booty@@;vft=4ec4d8;col=517050;td=5b83f8;chd=5170b0;offset=196;cdOffset=0;validated-hierarchy; map:51721
DATA_CHS_1_1_COMPGEN(0x00917098, "t_dialog_booty::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_booty@@;vft=4ec4d8;col=517050;td=5b83f8;chd=5170b0;offset=196;cdOffset=0;validated-hierarchy; map:51722
DATA_CHS_1_1_COMPGEN(0x009170b0, "t_dialog_booty::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51723
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_dialog_booty::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_booty@@@@;vft=4ec560;col=5170d8;td=5b8448;chd=517120;offset=8;cdOffset=0;validated-hierarchy; map:51724
DATA_CHS_1_1_COMPGEN(0x009170d8, "const t_bound_handler<t_dialog_booty>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_dialog_booty@@@@;bcd=5170f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51725
DATA_CHS_1_1_COMPGEN(0x009170f0, "t_bound_handler<t_dialog_booty>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_booty@@@@;vft=4ec560;col=5170d8;td=5b8448;chd=517120;offset=8;cdOffset=0;validated-hierarchy; map:51726
DATA_CHS_1_1_COMPGEN(0x00917108, "t_bound_handler<t_dialog_booty>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_dialog_booty@@@@;vft=4ec560;col=5170d8;td=5b8448;chd=517120;offset=8;cdOffset=0;validated-hierarchy; map:51727
DATA_CHS_1_1_COMPGEN(0x00917120, "t_bound_handler<t_dialog_booty>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51728
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_dialog_booty>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mouse_window@@;td=5b8388;validated-header; map:58426
DATA_CHS_1_1_COMPGEN(0x009b8388, "t_mouse_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_holding_drag_artifact@?%C:\work\game\dialog_booty.cpp1561125566@@;td=5b83a8;validated-header; map:58427
DATA_CHS_1_1_COMPGEN(0x009b83a8, "t_holding_drag_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_booty@@;td=5b83f8;validated-header; map:58428
DATA_CHS_1_1_COMPGEN(0x009b83f8, "t_dialog_booty `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_dialog_booty@@@@;td=5b8448;validated-header; map:58429
DATA_CHS_1_1_COMPGEN(0x009b8448, "t_bound_handler<t_dialog_booty> `RTTI Type Descriptor'")
