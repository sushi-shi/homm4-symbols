// adv_object_flag.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_flag.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/22 (A:15 B:1 C:0); unaccounted 6; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

namespace {

// confidence:A; read; builds static array of 7 t_animation_cache from "flags.red", "flags.blue", "flags.green", "flags.orange"..., returns cache[color].get as t_cached_ptr; map:4987
VA_CHS_1_1(0x00445280, 0x30c)
t_cached_ptr<t_animation> get_flag_animation(t_player_color arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine registered by get_flag_animation: eh vector destructor iterator over its 7-element, 12-byte static cache array at 9dca28; only array dtor among the obj's $E functions; map:71004; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00445590, 0x14)
// get_flag_animation$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:4988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point get_base_point(t_animation const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; static rect 9dca18: union over the 7 colors of the flag animation rect minus base point, returns its address; map:4989
VA_CHS_1_1(0x004455b0, 0x268)
t_screen_rect const& t_adv_object_flag::get_flag_extent()
{
    // Body unavailable.
}

// confidence:A; read; empty atexit routine registered by get_flag_extent for its static t_screen_rect (trivial dtor, the 5-byte empty $E of this obj); map:71005; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00445820, 0x1)
// t_adv_object_flag::get_flag_extent$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; stores t_adv_object_flag vftable, get_flag_animation(color), base point, offset, depth, rand() % total animation time; map:4990
VA_CHS_1_1(0x00445830, 0xef)
t_adv_object_flag::t_adv_object_flag(t_player_color arg_0, t_screen_point const& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores t_adv_object_flag vftable, unlocks and releases the cached animation at +4, ends with t_adv_object_subimage_base vftable; called by its deleting dtor; map:4991
VA_CHS_1_1(0x00445920, 0x8f)
t_adv_object_flag::~t_adv_object_flag()
{
    // Body unavailable.
}

// confidence:A; read; (time + offset +0x24) / ms per frame % frame count of the animation at +8; map:4992
VA_CHS_1_1(0x004459b0, 0x33)
int t_adv_object_flag::compute_frame(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_adv_object_flag; clips the frame layer to a rect argument and draws shifted, alpha 15 or partial (5 args, ret 20); map:4993
VA_CHS_1_1(0x004459f0, 0x157)
void t_adv_object_flag::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_adv_object_flag; draws the whole frame layer at point + offset - base point without clipping (ret 12); map:4994
VA_CHS_1_1(0x00445b50, 0x7a)
void t_adv_object_flag::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_adv_object_flag; returns +0x20, the int ctor argument (depth offset); map:4995
VA_CHS_1_1(0x00445bd0, 0x4)
int t_adv_object_flag::get_depth_offset() const
{
    // Body unavailable.
}

// confidence:A; read; returns element count of the animation's frame vector (+0x24), used by the animates methods; map:4996
VA_CHS_1_1(0x00445be0, 0x19)
int t_adv_object_flag::get_frame_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_object_flag; static get_flag_extent rect shifted by the position at +0x18, no frame argument; map:4997
VA_CHS_1_1(0x00445c00, 0x5c)
t_screen_rect t_adv_object_flag::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_adv_object_flag; takes a frame, returns that frame layer's rect + position - base point; map:4998
VA_CHS_1_1(0x00445c60, 0x69)
t_screen_rect t_adv_object_flag::get_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_bitmap_layer::contains on the frame's layer with point - position + base point, returns bool; map:4999
VA_CHS_1_1(0x00445cd0, 0x4c)
bool t_adv_object_flag::hit_test(int arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_flag::is_underlay() const
{
    // Body unavailable.
}

// confidence:A; read; if color differs from +0xc: assigns get_flag_animation(color) to the cached pointer, stores color and recomputes the base point; map:5001
VA_CHS_1_1(0x00445d20, 0x152)
void t_adv_object_flag::set_color(t_player_color arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_adv_object_flag::pick_time_offset() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71006; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00445f50, 0x20, STATIC_INIT_DISPATCH, adv_object_flag)

// name:A; map symbol; map:5003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_animation>& t_cached_ptr<t_animation>::operator=(t_cached_ptr<t_animation> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color enum_incr(t_player_color& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_animation>::assign(t_animation* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}
