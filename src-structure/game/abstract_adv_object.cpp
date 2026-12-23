// abstract_adv_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/11 (A:4 B:1 C:0); unaccounted 6; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; stores vftable t_abstract_adv_object and returns; called by its deleting dtor 2d90; map:343
VA_CHS_1_1(0x00404b30, 0x7)
t_abstract_adv_object::~t_abstract_adv_object()
{
    // Body unavailable.
}

// confidence:A; read; slot 6, ret 12: gets the shadow rect through +0x40 and forwards to the clipped shadow overload at +0x1c; map:344
VA_CHS_1_1(0x00404b40, 0x33)
void t_abstract_adv_object::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8, ret 16: gets the subimage rect through +0x50 and forwards with 0xf to the clipped draw_subimage_to at +0x24; map:345
VA_CHS_1_1(0x00404b80, 0x3d)
void t_abstract_adv_object::draw_subimage_to(
    int arg_0,
    unsigned long arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10, ret 12: gets get_rect(time) through +0x38 and forwards to the clipped draw_to at +0x2c; map:346
VA_CHS_1_1(0x00404bc0, 0x33)
void t_abstract_adv_object::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color t_abstract_adv_object::get_player_color() const
{
    // Body unavailable.
}

// name:A; map symbol; map:348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_object::is_decorative() const
{
    // Body unavailable.
}

// name:A; map symbol; map:349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_object::uses_bridge_heights() const
{
    // Body unavailable.
}

// name:A; map symbol; map:350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_object::visible_through_obstacles(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_object::is_visible_to(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_object::can_be_hidden() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71469; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00404c00, 0x20, STATIC_INIT_DISPATCH, abstract_adv_object)
