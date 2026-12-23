// script_display_text.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/70 (A:28 B:4 C:3); unaccounted 35; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (46 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63097; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a32d0, 0x15, STATIC_INIT_DISPATCH, "script_display_text#1")

// name:C; dyninit; see ledger; map:63098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_display_text#1")

// confidence:C; dyninit-init; owner-conf-C; map:63099; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a32f0, 0x16, STATIC_INIT_DISPATCH, "script_display_text#2")

// name:C; dyninit; see ledger; map:63100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_display_text#2")

// name:C; dyninit; see ledger; map:63101
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "script_display_text#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63102; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a3310, 0xa, STATIC_DTOR, "script_display_text#2")

// confidence:A; read; slot 10 of t_script_action<18>: read_string16 into the text at +0x18, then t_script_sequence::read_from_map if the version is at least 1; map:34947
VA_CHS_1_1(0x007a3320, 0x3d)
bool t_script_display_text::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<18>: t_script_sequence::read, then read_string16 into the text at +0x18; map:34948
VA_CHS_1_1(0x007a3360, 0x2b)
bool t_script_display_text::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<18>: sequence write (3aeb50, slot 11 of t_script_sequence), then length and text of the string at +0x18; map:34949
VA_CHS_1_1(0x007a3390, 0x6e)
bool t_script_display_text::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_display_text::execute_dialog(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<18>: news a t_basic_dialog into a0b858, runs the sequence, shows the text for the player of the map at context +0x1c: hero; map:34951
VA_CHS_1_1(0x007a3400, 0x101)
void t_script_display_text::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<18>: dialog as in slot 8, map at context +0x10: town; map:34952
VA_CHS_1_1(0x007a3510, 0x101)
void t_script_display_text::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<18>: dialog as in slot 8, map at context +0, calls slot 6 of the sequence (3aeca0): object; map:34953
VA_CHS_1_1(0x007a3620, 0x100)
void t_script_display_text::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<18>: map at context +0x18, tests is_game_over and halts movement before the dialog: army; map:34954
VA_CHS_1_1(0x007a3720, 0x12e)
void t_script_display_text::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_action<18>: dialog as in slot 8, map at context +0, calls slot 4 of the sequence (3aed60): global; map:34955
VA_CHS_1_1(0x007a3850, 0x100)
void t_script_display_text::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<18>: calls slot 1 (add_icons) of the finished subaction with the dialog a0b858; map:34956
VA_CHS_1_1(0x007a3950, 0x13)
void t_script_display_text::executed_subaction(t_abstract_script_action const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63103; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a3970, 0x70)
// script_display_text$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63105
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<42,t_script_sequence>::k_factory")

// name:C; dyninit; see ledger; map:63106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<18,t_script_display_text>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63107; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a3c10, 0x5c)
// script_display_text$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_display_text$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_display_text$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_display_text$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:34957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_dialog* t_counted_ptr<t_basic_dialog>::get() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<18,t_script_display_text>::k_factory")

// name:A; dyninit; see ledger; map:34959
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<18,t_script_display_text>::k_factory")

// name:A; map symbol; map:34960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<18>::~t_script_action_factory<18>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x12), then stores vftable t_script_action_factory<18>; map:34961
VA_CHS_1_1(0x007a3a00, 0x14)
t_script_action_factory<18>::t_script_action_factory<18>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34962
VA_CHS_1_1(0x007a3a20, 0x8d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<18>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<18>::t_script_action<18>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<18>: news 0x28, copies the sequence and the text, stores vftable t_script_action<18>: clone; map:34964
VA_CHS_1_1(0x007a3ab0, 0x93)
t_counted_ptr<t_abstract_script_action> t_script_action_base<18, t_script_display_text>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<18, t_script_display_text>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<18>::t_script_action<18>(t_script_action<18> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34967
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<18>")

// confidence:B; anchor; virtual; map:34968
VA_CHS_1_1_COMPGEN(0x007a3b50, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<18>")

// name:A; map symbol; map:34969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<18, t_script_display_text>::t_script_action_base<18, t_script_display_text>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<18, t_script_display_text>::t_script_action_base<18, t_script_display_text>(
    t_script_action_base<18, t_script_display_text> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the string at +0x1c, releases the subactions of the vector at +0xc; called by the deleting dtor 3a3b50 of t_script_action<18>; map:34971
VA_CHS_1_1(0x007a3b70, 0x99)
t_script_action<18>::~t_script_action<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<18, t_script_display_text>::~t_script_action_base<18, t_script_display_text>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<18, t_script_display_text>")

// name:A; map symbol; map:34974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<18, t_script_display_text>")

// name:A; map symbol; map:34975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_display_text::t_script_display_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:34976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_display_text::~t_script_display_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:34977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_display_text::t_script_display_text(t_script_display_text const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_display_text)

// name:A; map symbol; map:34979
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_display_text)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45444
DATA_CHS_1_1_COMPGEN(0x008f7c34, "const t_script_action_factory<18>::`vftable'")

// confidence:A; rtti-name; map:45445
DATA_CHS_1_1_COMPGEN(0x008f7c3c, "const t_script_action<18>::`vftable'")

// name:A; map symbol; map:45446
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<18, t_script_display_text>::`vftable'")

// name:A; map symbol; map:45447
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_display_text::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BC@@@;bcd=527140;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55154
DATA_CHS_1_1_COMPGEN(0x00927140, "t_script_action_factory<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BC@@@;vft=4f7c34;col=527178;td=5cca48;chd=527168;offset=0;cdOffset=0;validated-hierarchy; map:55155
DATA_CHS_1_1_COMPGEN(0x00927158, "t_script_action_factory<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BC@@@;vft=4f7c34;col=527178;td=5cca48;chd=527168;offset=0;cdOffset=0;validated-hierarchy; map:55156
DATA_CHS_1_1_COMPGEN(0x00927168, "t_script_action_factory<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BC@@@;vft=4f7c34;col=527178;td=5cca48;chd=527168;offset=0;cdOffset=0;validated-hierarchy; map:55157
DATA_CHS_1_1_COMPGEN(0x00927178, "const t_script_action_factory<18>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_display_text@@;bcd=527190;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55158
DATA_CHS_1_1_COMPGEN(0x00927190, "t_script_display_text::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BC@Vt_script_display_text@@@@;bcd=5271a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55159
DATA_CHS_1_1_COMPGEN(0x009271a8, "t_script_action_base<18, t_script_display_text>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BC@@@;bcd=5271c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55160
DATA_CHS_1_1_COMPGEN(0x009271c0, "t_script_action<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BC@@@;vft=4f7c3c;col=527208;td=5ccae8;chd=5271f8;offset=0;cdOffset=0;validated-hierarchy; map:55161
DATA_CHS_1_1_COMPGEN(0x009271d8, "t_script_action<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BC@@@;vft=4f7c3c;col=527208;td=5ccae8;chd=5271f8;offset=0;cdOffset=0;validated-hierarchy; map:55162
DATA_CHS_1_1_COMPGEN(0x009271f8, "t_script_action<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BC@@@;vft=4f7c3c;col=527208;td=5ccae8;chd=5271f8;offset=0;cdOffset=0;validated-hierarchy; map:55163
DATA_CHS_1_1_COMPGEN(0x00927208, "const t_script_action<18>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55164
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<18, t_script_display_text>::`RTTI Base Class Array'")

// name:A; map symbol; map:55165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<18, t_script_display_text>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55166
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<18, t_script_display_text>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55167
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_display_text::`RTTI Base Class Array'")

// name:A; map symbol; map:55168
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_display_text::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55169
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_display_text::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BC@@@;td=5cca48;validated-header; map:59264
DATA_CHS_1_1_COMPGEN(0x009cca48, "t_script_action_factory<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_display_text@@;td=5cca78;validated-header; map:59265
DATA_CHS_1_1_COMPGEN(0x009cca78, "t_script_display_text `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BC@Vt_script_display_text@@@@;td=5ccaa0;validated-header; map:59266
DATA_CHS_1_1_COMPGEN(0x009ccaa0, "t_script_action_base<18, t_script_display_text> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BC@@@;td=5ccae8;validated-header; map:59267
DATA_CHS_1_1_COMPGEN(0x009ccae8, "t_script_action<18> `RTTI Type Descriptor'")
