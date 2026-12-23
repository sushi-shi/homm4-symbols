// stationary_adventure_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/31 (A:8 B:7 C:1); unaccounted 15; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// name:C; dyninit; see ledger; map:62368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "stationary_adventure_object#1")

// name:C; dyninit; see ledger; map:62369
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_adventure_object#1")

// name:C; dyninit; see ledger; map:62370
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "stationary_adventure_object#1")

// name:C; dyninit; see ledger; map:62371
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "stationary_adventure_object#1")

// name:C; dyninit; see ledger; map:62372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "stationary_adventure_object#2")

// name:C; dyninit; see ledger; map:62373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_adventure_object#2")

// name:C; dyninit; see ledger; map:62374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "stationary_adventure_object#2")

// name:C; dyninit; see ledger; map:62375
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "stationary_adventure_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:62376; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ed6b0, 0x15, STATIC_INIT_DISPATCH, "stationary_adventure_object#3")

// name:C; dyninit; see ledger; map:62377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_adventure_object#3")

// confidence:B; anchor; virtual; map:38342
VA_CHS_1_1(0x007ed6d0, 0x29)
std::string t_stationary_adventure_object::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address +0x48 of the type inside the model; get_text gives it to get_string with "name", is_ramp tests the same field; map:38343
VA_CHS_1_1(0x007ed700, 0xc)
t_qualified_adv_object_type const& t_stationary_adventure_object::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; returns the int +0x4c, second field of the type at +0x48; the shrine uses it as the spell level minus 1; map:38344
VA_CHS_1_1(0x007ed710, 0xc)
int t_stationary_adventure_object::get_major_subtype() const
{
    // Body unavailable.
}

// confidence:A; read; returns the int +0x50, third field of the type at +0x48, by value; the shrine passes it as the town type of the spell to pick_spell, so it is no type reference; map:38345
VA_CHS_1_1(0x007ed720, 0xc)
int t_stationary_adventure_object::get_minor_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_qualified_adv_object_type const& t_stationary_adventure_object::get_model_type() const
{
    // Body unavailable.
}

// confidence:A; read; get_string(type, "name") for "%object_name" and get_string(type, argument), joined with replace_keywords; map:38347
VA_CHS_1_1(0x007ed730, 0x1da)
std::string t_stationary_adventure_object::get_text(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38348
VA_CHS_1_1(0x007ed910, 0x225)
void t_stationary_adventure_object::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; screen point of the object on the adventure map minus the view position, moved up by the height the map's slot 1 gives for the object and by 0x40; returned through the hidden pointer; map:38349
VA_CHS_1_1(0x007edb40, 0xd2)
t_screen_point t_stationary_adventure_object::get_dialog_bottom(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 15: object type +0x48 == 0xa, without the subtype test that is_ramp in slot 17 adds; map:38350
VA_CHS_1_1(0x007edc20, 0x16)
bool t_stationary_adventure_object::is_bridge() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_stationary_adventure_object::is_deleted_by_deletion_marker() const
{
    // Body unavailable.
}

// confidence:A; read; slot 17: object type +0x48 == 0xa and major subtype == 1; map:38352
VA_CHS_1_1(0x007edc40, 0x22)
bool t_stationary_adventure_object::is_ramp() const
{
    // Body unavailable.
}

// confidence:A; read; slot 19: calls t_abstract_stationary_adv_object::get_subimage_depth_offset and subtracts 1 when the flag at -0x14 is set; map:38353
VA_CHS_1_1(0x007edc70, 0x19)
int t_stationary_adventure_object::get_subimage_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38354
VA_CHS_1_1(0x007edc90, 0x11e)
bool t_stationary_adventure_object::write_object(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_stationary_adventure_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38356
VA_CHS_1_1(0x007eddb0, 0x5)
bool t_stationary_adventure_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38357
VA_CHS_1_1(0x007eddc0, 0x12)
t_adv_object_icon_type t_stationary_adventure_object::get_icon_type() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62378; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007edde0, 0x20)
// stationary_adventure_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62380; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007ede00, 0x5c)
// stationary_adventure_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// stationary_adventure_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// stationary_adventure_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// stationary_adventure_object$tatexit4
// Function body not reconstructed; signature retained as a comment.
