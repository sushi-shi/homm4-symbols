// simple_adv_object_image.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/11 (A:7 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; slot 0x15 of t_simple_adv_object_image_24: assigns its vector of 0x68-byte t_bitmap_layer_24 at +0x58 to the group argument; map:37214
VA_CHS_1_1(0x007bd620, 0x1f1)
void t_simple_adv_object_image_24::get_frames(t_bitmap_group_24& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simple_adv_object_image_24::set_frames(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simple_adv_object_image_24::set_frames(t_bitmap_group_24 const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version from the streambuf argument (throws t_streambuf_read_failure), then reads the image sequence and reports a changed rect through slot 0x11: read(streambuf &); map:37217
VA_CHS_1_1(0x007bd820, 0x114)
bool t_simple_adv_object_image_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads the image sequence by the version argument from the streambuf and reports a changed rect through slot 0x11, no version read of its own; ret 8 = streambuf and int; map:37218
VA_CHS_1_1(0x007bd940, 0xae)
bool t_simple_adv_object_image_24::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simple_adv_object_image_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 0x16 of t_simple_adv_object_image: draws the overlay layer +0x52 and the frame's layer clipped to the source rect with the opacity argument; ret 20; map:37220
VA_CHS_1_1(0x007bd9f0, 0x197)
void t_simple_adv_object_image::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 0x15 of t_simple_adv_object_image: draws the layer +0x52 and the frame's layer whole at the point; ret 12 = frame, bitmap, point; map:37221
VA_CHS_1_1(0x007bdb90, 0x110)
void t_simple_adv_object_image::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 0x18 of t_simple_adv_object_image: draws the shadow layer +0x54 and the frame's second index clipped to the source rect; ret 16; map:37222
VA_CHS_1_1(0x007bdca0, 0x143)
void t_simple_adv_object_image::draw_shadow_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 0x17 of t_simple_adv_object_image: draws the shadow layer +0x54 and the frame's second index whole at the point; ret 12; map:37223
VA_CHS_1_1(0x007bddf0, 0x111)
void t_simple_adv_object_image::draw_shadow_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62797; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007bdf10, 0x20, STATIC_INIT_DISPATCH, simple_adv_object_image)
