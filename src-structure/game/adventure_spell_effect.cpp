// adventure_spell_effect.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_spell_effect.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/201 (A:65 B:19 C:1); unaccounted 116; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (131 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69717; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f7540, 0x15, STATIC_INIT_DISPATCH, "adventure_spell_effect#1")

// name:C; dyninit; see ledger; map:69718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_spell_effect#1")

namespace {

// name:A; map symbol; map:12490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_placer::t_object_placer(
    t_adventure_map& arg_0,
    t_adventure_object& arg_1,
    t_adv_map_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; destructor of the map pointer at +0 and object at +4: calls remove_object on the map with the object; map:12491
VA_CHS_1_1(0x004f7560, 0xc)
t_object_placer::~t_object_placer()
{
    // Body unavailable.
}

// name:A; map symbol; map:12492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_processing_resumer::t_idle_processing_resumer(t_idle_processor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads the reference held at +0 and jumps to t_idle_processor::suspend_idle_processing; undoes the resume_idle_processing that run_modal f7d50 calls first, and ends the same way there inlined; map:12493
VA_CHS_1_1(0x004f7570, 0x7)
t_idle_processing_resumer::~t_idle_processing_resumer()
{
    // Body unavailable.
}

// name:A; map symbol; map:12494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point get_base_point(t_animation const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls the t_adventure_object constructor with the t_footprint at +0x40 and stores the t_adventure_spell_effect vftables; map:12495
VA_CHS_1_1(0x004f7580, 0xea)
t_adventure_spell_effect::t_adventure_spell_effect(t_adventure_object const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_spell_effect::accept(t_abstract_adv_object_visitor& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_spell_effect::accept(t_abstract_adv_object_visitor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::animates() const
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer an auto_ptr {owns false, pointer null}; slot 5 of the t_abstract_adv_object vftable in t_adventure_spell_effect and t_adventure_object, both of which define clone(); shares its body with map 11888; map:12499
VA_CHS_1_1(0x004f76f0, 0x14)
std::auto_ptr<t_abstract_adv_object> t_adventure_spell_effect::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_spell_effect::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9; ret 24, drops the first argument and calls draw_to, slot 11, with the rest; map:12501
VA_CHS_1_1(0x004f7710, 0x28)
void t_adventure_spell_effect::draw_subimage_to(
    int arg_0,
    unsigned long arg_1,
    t_screen_rect const& arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the t_footprint base at +0x40 of the complete object; slot 12; map:12502
VA_CHS_1_1(0x004f7740, 0xe)
t_footprint const& t_adventure_spell_effect::get_footprint() const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the main t_adventure_spell_effect vftable; returns an empty string through the hidden pointer; map:12503
VA_CHS_1_1(0x004f7750, 0x1e)
std::string t_adventure_spell_effect::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_adventure_spell_effect::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_adventure_spell_effect::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 16; ignores its time argument and calls slot 17, get_shadow_rect(), passing only the hidden result pointer; map:12506
VA_CHS_1_1(0x004f7770, 0x1d)
t_screen_rect t_adventure_spell_effect::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_spell_effect::get_subimage_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_spell_effect::get_subimage_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 21 and 14; ignores its one argument and calls get_rect(), slot 15, with only the hidden result pointer, which both get_subimage_rect(int) and get_rect(unsigned long) do; shares its body with map 12504; map:12509
VA_CHS_1_1(0x004f7790, 0x1d)
t_screen_rect t_adventure_spell_effect::get_subimage_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 20; drops the index and calls get_rect(time), slot 14; map:12510
VA_CHS_1_1(0x004f77b0, 0x22)
t_screen_rect t_adventure_spell_effect::get_subimage_rect(int arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 41; places the effect on the map, blocks input, calls process_message until the flag at +0x44 is set and then removes the object; map:12513
VA_CHS_1_1(0x004f77e0, 0xb3)
void t_adventure_spell_effect::run_modal()
{
    // Body unavailable.
}

// confidence:A; read; slot 26; drops the index and calls animates(), slot 3; map:12514
VA_CHS_1_1(0x004f78a0, 0x14)
bool t_adventure_spell_effect::subimage_animates(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 27; drops the index and returns the bool at +0x4c that the constructor stores; map:12515
VA_CHS_1_1(0x004f78c0, 0x6)
bool t_adventure_spell_effect::subimage_is_underlay(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 28; drops the index and calls needs_redrawing, slot 25, with the two times; map:12516
VA_CHS_1_1(0x004f78d0, 0x1e)
bool t_adventure_spell_effect::subimage_needs_redrawing(
    int arg_0,
    unsigned long arg_1,
    unsigned long arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::write_object(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the t_footprint vftable; returns the point {1,1} through the hidden pointer, so it is get_size and not one of the bool cell tests; map:12518
VA_CHS_1_1(0x004f78f0, 0x14)
t_map_point_2d t_adventure_spell_effect::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::is_cell_flat(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::is_cell_impassable(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::is_left_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::is_right_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_spell_effect::is_trigger_cell(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls the t_adventure_spell_effect constructor f7580 and t_idle_processor(1, 0x14) on +0x50, keeps the animation at +0x6c and stores the t_adventure_animation_spell_effect vftables; map:12524
VA_CHS_1_1(0x004f7910, 0x187)
t_adventure_animation_spell_effect::t_adventure_animation_spell_effect(
    t_adventure_object const& arg_0,
    bool arg_1,
    t_cached_ptr<t_animation> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the animation effect; draws the bitmap of the current frame relative to the base point; map:12525
VA_CHS_1_1(0x004f7ba0, 0x100)
void t_adventure_animation_spell_effect::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of the animation effect; returns the frame rectangle offset by the base point through the hidden pointer; map:12526
VA_CHS_1_1(0x004f7ca0, 0xa1)
t_screen_rect t_adventure_animation_spell_effect::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 41 of the animation effect; frame +0x74 = 0, start time +0x78 = get_time(), resume_idle_processing, the same process_message loop on flag +0x44 as f77e0, then suspend_idle_processing; map:12527
VA_CHS_1_1(0x004f7d50, 0xe3)
void t_adventure_animation_spell_effect::run_modal()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor vftable at +0x50; frame = elapsed time / frame delay, on_move_begin and on_move_end around the change, sets the finished flag +0x44 after the last frame; map:12528
VA_CHS_1_1(0x004f7e40, 0x77)
void t_adventure_animation_spell_effect::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; gets the animation from f80b0 (spell.adventure.magic_resistance) and stores the t_adv_magic_resistance_effect vftables; map:12529
VA_CHS_1_1(0x004f7ec0, 0xea)
t_adv_magic_resistance_effect::t_adv_magic_resistance_effect(t_army const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a function static cache for spell.adventure.magic_resistance once, registers f8220 with atexit and returns get(); map:12530
VA_CHS_1_1(0x004f80b0, 0x16b)
t_cached_ptr<t_animation> t_adv_magic_resistance_effect::get_animation()
{
    // Body unavailable.
}

// confidence:A; read; exit routine: loads the static cache 9e6b68 that get_animation f80b0 (magic resistance) registers and jumps to its destructor; map:69719; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f8220, 0xa)
// t_adv_magic_resistance_effect::get_animation$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; gets the animation from f8420 (spell.adventure.mire) and stores the t_adv_mire_effect vftables; map:12531
VA_CHS_1_1(0x004f8230, 0xea)
t_adv_mire_effect::t_adv_mire_effect(t_army const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a function static cache for spell.adventure.mire once, registers f8590 with atexit and returns get(); map:12532
VA_CHS_1_1(0x004f8420, 0x16b)
t_cached_ptr<t_animation> t_adv_mire_effect::get_animation()
{
    // Body unavailable.
}

// confidence:A; read; exit routine: loads the static cache 9e6b88 that get_animation f8420 (mire) registers and jumps to its destructor; map:69720; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f8590, 0xa)
// t_adv_mire_effect::get_animation$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69721; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f8620, 0x20)
// adventure_spell_effect$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69723; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f8640, 0x5c)
// adventure_spell_effect$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell_effect$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell_effect$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_spell_effect$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12533
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_spell_effect)

// confidence:A; read; slot 0 of every t_adventure_spell_effect vftable; calls f76a0, tests bit 0 of the argument and frees; shares its body with map 12533; map:12534
VA_CHS_1_1_COMPGEN(0x004f7670, 0x2d, VECTOR_DELETING_DTOR, t_adventure_spell_effect)

// name:A; map symbol; map:12535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adventure_spell_effect::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor f7670; runs ~t_footprint on +0x40 and ~t_adventure_object; map:12536
VA_CHS_1_1(0x004f76a0, 0x4e)
t_adventure_spell_effect::~t_adventure_spell_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:12537
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_animation_spell_effect)

// confidence:A; read; slot 0 of the t_adventure_animation_spell_effect vftables; calls f7ae0, tests bit 0 of the argument and frees; shares its body with map 12537; map:12538
VA_CHS_1_1_COMPGEN(0x004f7aa0, 0x33, SCALAR_DELETING_DTOR, t_adventure_animation_spell_effect)

// name:A; map symbol; map:12539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adventure_animation_spell_effect::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor f7aa0; releases the animation at +0x6c and runs ~t_idle_processor on +0x50, ~t_footprint on +0x40 and ~t_adventure_object; map:12540
VA_CHS_1_1(0x004f7ae0, 0xbf)
t_adventure_animation_spell_effect::~t_adventure_animation_spell_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:12541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_spell_effect::finish()
{
    // Body unavailable.
}

// name:A; map symbol; map:12542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_resistance_effect)

// confidence:A; read; slot 0 of the t_adv_magic_resistance_effect vftables; calls f7ff0, tests bit 0 of the argument and frees; shares its body with map 12542; map:12543
VA_CHS_1_1_COMPGEN(0x004f7fb0, 0x33, SCALAR_DELETING_DTOR, t_adv_magic_resistance_effect)

// name:A; map symbol; map:12544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_magic_resistance_effect::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_magic_resistance_effect deleting dtor f7fb0 before the bit test; releases the animation at +0x6c and runs ~t_idle_processor, ~t_footprint and ~t_adventure_object; map:12545
VA_CHS_1_1(0x004f7ff0, 0xbf)
t_adv_magic_resistance_effect::~t_adv_magic_resistance_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:12546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_mire_effect)

// confidence:A; read; slot 0 of the t_adv_mire_effect vftables; calls f8360, tests bit 0 of the argument and frees; shares its body with map 12546; map:12547
VA_CHS_1_1_COMPGEN(0x004f8320, 0x33, VECTOR_DELETING_DTOR, t_adv_mire_effect)

// name:A; map symbol; map:12548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_mire_effect::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_mire_effect deleting dtor f8320 before the bit test; releases the animation at +0x6c and runs ~t_idle_processor, ~t_footprint and ~t_adventure_object; map:12549
VA_CHS_1_1(0x004f8360, 0xbf)
t_adv_mire_effect::~t_adv_mire_effect()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to f7670; map:12550
VA_CHS_1_1_COMPGEN(0x004f86a0, 0x8, VECTOR_DELETING_DTOR, t_adventure_spell_effect)

// confidence:A; thunk; adjusts this by 0x40 and jumps to f7670; map:12551
VA_CHS_1_1_COMPGEN(0x004f86b0, 0x8, VECTOR_DELETING_DTOR, t_adventure_spell_effect)

// name:A; map symbol; map:12552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_spell_effect)

// name:A; map symbol; map:12553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::animates`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_spell_effect::clone`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::draw_shadow_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::draw_subimage_to`vtordisp{-4, 0}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_adventure_spell_effect::get_footprint`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_shadow_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_shadow_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_adventure_spell_effect::get_subimage_count`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_adventure_spell_effect::get_subimage_depth_offset`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_subimage_rect`vtordisp{-4, 0}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_subimage_rect`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::hit_test`vtordisp{-4, 0}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::needs_redrawing`vtordisp{-4, 0}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_animates`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_is_underlay`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_needs_redrawing`vtordisp{-4, 0}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12573
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_resistance_effect)

// name:A; map symbol; map:12574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_resistance_effect)

// name:A; map symbol; map:12575
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_resistance_effect)

// name:A; map symbol; map:12576
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_resistance_effect)

// name:A; map symbol; map:12577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::accept`vtordisp{-4, 44}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::accept`vtordisp{-4, 44}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::animates`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_spell_effect::clone`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::draw_shadow_to`vtordisp{-4, 44}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_spell_effect::draw_subimage_to`vtordisp{-4, 44}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_adventure_animation_spell_effect::draw_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_adventure_spell_effect::get_footprint`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_rect`vtordisp{-4, 44}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_animation_spell_effect::get_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_shadow_rect`vtordisp{-4, 44}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_shadow_rect`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_adventure_spell_effect::get_subimage_count`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_adventure_spell_effect::get_subimage_depth_offset`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_subimage_rect`vtordisp{-4, 44}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_adventure_spell_effect::get_subimage_rect`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::hit_test`vtordisp{-4, 44}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::needs_redrawing`vtordisp{-4, 44}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_animates`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_is_underlay`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_spell_effect::subimage_needs_redrawing`vtordisp{-4, 44}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 60}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to f8320; map:12604
VA_CHS_1_1_COMPGEN(0x004f8990, 0x8, VECTOR_DELETING_DTOR, t_adv_mire_effect)

// confidence:A; thunk; adjusts this by 0x40 and jumps to f8320; map:12605
VA_CHS_1_1_COMPGEN(0x004f89a0, 0x8, VECTOR_DELETING_DTOR, t_adv_mire_effect)

// confidence:A; thunk; adjusts this by 0x50 and jumps to f8320; map:12606
VA_CHS_1_1_COMPGEN(0x004f89b0, 0x8, VECTOR_DELETING_DTOR, t_adv_mire_effect)

// name:A; map symbol; map:12607
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mire_effect)

// name:A; map symbol; map:12608
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_animation_spell_effect)

// name:A; map symbol; map:12609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_animation_spell_effect)

// name:A; map symbol; map:12610
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_animation_spell_effect)

// name:A; map symbol; map:12611
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_animation_spell_effect)

// === .rdata (27 symbols) ===

// name:A; map symbol; map:43326
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`vftable'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:43327
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:43328
DATA_CHS_1_1_COMPGEN(0x008e1574, "const t_adventure_spell_effect::`vftable'")

// confidence:B; rtti-order; map:43329
DATA_CHS_1_1_COMPGEN(0x008e1668, "const t_adventure_spell_effect::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43330
DATA_CHS_1_1_COMPGEN(0x008e1670, "const t_adventure_spell_effect::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43331
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`vbtable'")

// confidence:B; rtti-order; map:43332
DATA_CHS_1_1_COMPGEN(0x008e1728, "const t_adventure_animation_spell_effect::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:43333
DATA_CHS_1_1_COMPGEN(0x008e1768, "const t_adventure_animation_spell_effect::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:43334
DATA_CHS_1_1_COMPGEN(0x008e17e8, "const t_adventure_animation_spell_effect::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43335
DATA_CHS_1_1_COMPGEN(0x008e17f4, "const t_adventure_animation_spell_effect::`vftable'{for `t_adventure_spell_effect'}")

// confidence:B; rtti-order; map:43336
DATA_CHS_1_1_COMPGEN(0x008e1828, "const t_adventure_animation_spell_effect::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43337
DATA_CHS_1_1_COMPGEN(0x008e1830, "const t_adventure_animation_spell_effect::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43338
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`vbtable'")

// confidence:B; rtti-order; map:43339
DATA_CHS_1_1_COMPGEN(0x008e18e8, "const t_adv_magic_resistance_effect::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:43340
DATA_CHS_1_1_COMPGEN(0x008e1928, "const t_adv_magic_resistance_effect::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:43341
DATA_CHS_1_1_COMPGEN(0x008e19a8, "const t_adv_magic_resistance_effect::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43342
DATA_CHS_1_1_COMPGEN(0x008e19b4, "const t_adv_magic_resistance_effect::`vftable'{for `t_adventure_spell_effect'}")

// confidence:B; rtti-order; map:43343
DATA_CHS_1_1_COMPGEN(0x008e19e8, "const t_adv_magic_resistance_effect::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43344
DATA_CHS_1_1_COMPGEN(0x008e19f0, "const t_adv_magic_resistance_effect::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43345
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`vbtable'")

// confidence:B; rtti-order; map:43346
DATA_CHS_1_1_COMPGEN(0x008e1aa8, "const t_adv_mire_effect::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:43347
DATA_CHS_1_1_COMPGEN(0x008e1ae8, "const t_adv_mire_effect::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:43348
DATA_CHS_1_1_COMPGEN(0x008e1b68, "const t_adv_mire_effect::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43349
DATA_CHS_1_1_COMPGEN(0x008e1b74, "const t_adv_mire_effect::`vftable'{for `t_adventure_spell_effect'}")

// confidence:B; rtti-order; map:43350
DATA_CHS_1_1_COMPGEN(0x008e1ba8, "const t_adv_mire_effect::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43351
DATA_CHS_1_1_COMPGEN(0x008e1bb0, "const t_adv_mire_effect::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43352
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`vbtable'")

// === .rdata$r (37 symbols) ===

// name:A; map symbol; map:49127
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:49128
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_spell_effect@@;vft=4e1574;col=509fe0;td=5a8400;chd=50a090;offset=92;cdOffset=0;validated-hierarchy; map:49129
DATA_CHS_1_1_COMPGEN(0x00909fe0, "const t_adventure_spell_effect::`RTTI Complete Object Locator'")

// name:A; map symbol; map:49130
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_footprint@@;bcd=50a040;pmd=64,-1,0;attributes=9;validated-hierarchy-link; map:49131
DATA_CHS_1_1_COMPGEN(0x0090a040, "t_footprint::`RTTI Base Class Descriptor at (64, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_spell_effect@@;bcd=50a058;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49132
DATA_CHS_1_1_COMPGEN(0x0090a058, "t_adventure_spell_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_spell_effect@@;vft=4e1574;col=509fe0;td=5a8400;chd=50a090;offset=92;cdOffset=0;validated-hierarchy; map:49133
DATA_CHS_1_1_COMPGEN(0x0090a070, "t_adventure_spell_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_spell_effect@@;vft=4e1574;col=509fe0;td=5a8400;chd=50a090;offset=92;cdOffset=0;validated-hierarchy; map:49134
DATA_CHS_1_1_COMPGEN(0x0090a090, "t_adventure_spell_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49135
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_spell_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49136
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:49137
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_animation_spell_effect@@;vft=4e17e8;col=50a0e8;td=5a8428;chd=50a188;offset=80;cdOffset=0;validated-hierarchy; map:49138
DATA_CHS_1_1_COMPGEN(0x0090a0e8, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:49139
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_adventure_spell_effect'}")

// name:A; map symbol; map:49140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=50a130;pmd=80,-1,0;attributes=9;validated-hierarchy-link; map:49141
DATA_CHS_1_1_COMPGEN(0x0090a130, "t_idle_processor::`RTTI Base Class Descriptor at (80, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_animation_spell_effect@@;bcd=50a148;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49142
DATA_CHS_1_1_COMPGEN(0x0090a148, "t_adventure_animation_spell_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_animation_spell_effect@@;vft=4e17e8;col=50a0e8;td=5a8428;chd=50a188;offset=80;cdOffset=0;validated-hierarchy; map:49143
DATA_CHS_1_1_COMPGEN(0x0090a160, "t_adventure_animation_spell_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_animation_spell_effect@@;vft=4e17e8;col=50a0e8;td=5a8428;chd=50a188;offset=80;cdOffset=0;validated-hierarchy; map:49144
DATA_CHS_1_1_COMPGEN(0x0090a188, "t_adventure_animation_spell_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49145
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_animation_spell_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49146
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:49147
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_magic_resistance_effect@@;vft=4e19a8;col=50a1e0;td=5a8460;chd=50a270;offset=80;cdOffset=0;validated-hierarchy; map:49148
DATA_CHS_1_1_COMPGEN(0x0090a1e0, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:49149
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_adventure_spell_effect'}")

// name:A; map symbol; map:49150
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_magic_resistance_effect@@;bcd=50a228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49151
DATA_CHS_1_1_COMPGEN(0x0090a228, "t_adv_magic_resistance_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_magic_resistance_effect@@;vft=4e19a8;col=50a1e0;td=5a8460;chd=50a270;offset=80;cdOffset=0;validated-hierarchy; map:49152
DATA_CHS_1_1_COMPGEN(0x0090a240, "t_adv_magic_resistance_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_magic_resistance_effect@@;vft=4e19a8;col=50a1e0;td=5a8460;chd=50a270;offset=80;cdOffset=0;validated-hierarchy; map:49153
DATA_CHS_1_1_COMPGEN(0x0090a270, "t_adv_magic_resistance_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49154
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_resistance_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:49155
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:49156
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_mire_effect@@;vft=4e1b68;col=50a2c8;td=5a84b0;chd=50a358;offset=80;cdOffset=0;validated-hierarchy; map:49157
DATA_CHS_1_1_COMPGEN(0x0090a2c8, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:49158
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_adventure_spell_effect'}")

// name:A; map symbol; map:49159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_mire_effect@@;bcd=50a310;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49160
DATA_CHS_1_1_COMPGEN(0x0090a310, "t_adv_mire_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_mire_effect@@;vft=4e1b68;col=50a2c8;td=5a84b0;chd=50a358;offset=80;cdOffset=0;validated-hierarchy; map:49161
DATA_CHS_1_1_COMPGEN(0x0090a328, "t_adv_mire_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_mire_effect@@;vft=4e1b68;col=50a2c8;td=5a84b0;chd=50a358;offset=80;cdOffset=0;validated-hierarchy; map:49162
DATA_CHS_1_1_COMPGEN(0x0090a358, "t_adv_mire_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49163
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mire_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_spell_effect@@;td=5a8400;validated-header; map:57779
DATA_CHS_1_1_COMPGEN(0x009a8400, "t_adventure_spell_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_animation_spell_effect@@;td=5a8428;validated-header; map:57780
DATA_CHS_1_1_COMPGEN(0x009a8428, "t_adventure_animation_spell_effect `RTTI Type Descriptor'")

// name:A; map symbol; map:57781
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "!m_done")

// name:A; map symbol; map:57782
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adventure_spell_eff...")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_magic_resistance_effect@@;td=5a8460;validated-header; map:57783
DATA_CHS_1_1_COMPGEN(0x009a8460, "t_adv_magic_resistance_effect `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_mire_effect@@;td=5a84b0;validated-header; map:57784
DATA_CHS_1_1_COMPGEN(0x009a84b0, "t_adv_mire_effect `RTTI Type Descriptor'")
