// stationary_combat_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 43/65 (A:30 B:3 C:10); unaccounted 22; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (65 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62346; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ede60, 0x15, STATIC_INIT_DISPATCH, "stationary_combat_object#1")

// name:C; dyninit; see ledger; map:62347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#1")

// confidence:C; dyninit-init; owner-conf-C; map:62348; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ede80, 0x15, STATIC_INIT_DISPATCH, "stationary_combat_object#2")

// name:C; dyninit; see ledger; map:62349
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:62350; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edea0, 0x15, STATIC_INIT_DISPATCH, "stationary_combat_object#3")

// name:C; dyninit; see ledger; map:62351
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#3")

// confidence:C; dyninit-init; owner-conf-C; map:62352; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edec0, 0x15, STATIC_INIT_DISPATCH, "stationary_combat_object#4")

// name:C; dyninit; see ledger; map:62353
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:62354; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edee0, 0x10, STATIC_INIT_DISPATCH, "stationary_combat_object#5")

// name:C; dyninit; see ledger; map:62355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#5")

// confidence:C; dyninit-init; owner-conf-C; map:62356; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edef0, 0x15, STATIC_INIT_DISPATCH, "stationary_combat_object#6")

// name:C; dyninit; see ledger; map:62357
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#6")

// confidence:C; dyninit-init; owner-conf-C; map:62358; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edf10, 0x16, STATIC_INIT_DISPATCH, "stationary_combat_object#7")

// name:C; dyninit; see ledger; map:62359
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#7")

// name:C; dyninit; see ledger; map:62360
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "stationary_combat_object#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:62361; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edf30, 0xa, STATIC_DTOR, "stationary_combat_object#7")

// confidence:C; dyninit-init; owner-conf-C; map:62362; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edf40, 0x16, STATIC_INIT_DISPATCH, "stationary_combat_object#8")

// name:C; dyninit; see ledger; map:62363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "stationary_combat_object#8")

// name:C; dyninit; see ledger; map:62364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "stationary_combat_object#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:62365; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007edf60, 0xa, STATIC_DTOR, "stationary_combat_object#8")

// confidence:A; read; stores the t_stationary_combat_object vftables, gets the model from the cache argument, keeps the cache name in +0x90 and starts the idle processing; map:38358
VA_CHS_1_1(0x007edf70, 0x1aa)
t_stationary_combat_object::t_stationary_combat_object(
    t_battlefield& arg_0,
    t_combat_object_model_cache const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_stationary_combat_object vftables and the t_compound_object argument in +0xa0 with a reference; t_compound_object::place calls it; map:38359
VA_CHS_1_1(0x007ee120, 0x102)
t_stationary_combat_object::t_stationary_combat_object(t_battlefield& arg_0, t_compound_object* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_stationary_combat_object vftables, releases +0xa4, +0xa0, string +0x90 and the cached model +0x88, then the bases; called by its deleting destructor; map:38360
VA_CHS_1_1(0x007ee230, 0x165)
t_stationary_combat_object::~t_stationary_combat_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:38361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_stationary_combat_object::can_be_destroyed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_type t_stationary_combat_object::get_object_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 (ret 0x10, with a rectangle): draws the common shadow layer +0x58 and the second layer index of the frame; map:38363
VA_CHS_1_1(0x007ee3a0, 0x1b0)
void t_stationary_combat_object::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 (ret 0xc, no rectangle): draws the common shadow layer +0x58 and the second layer index of the frame; map:38364
VA_CHS_1_1(0x007ee550, 0x16d)
void t_stationary_combat_object::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 (ret 0x10, with a rectangle): draws the common image layer +0x56 and the first layer index of the frame; map:38365
VA_CHS_1_1(0x007ee6c0, 0x1af)
void t_stationary_combat_object::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 (ret 0xc, no rectangle): draws the common image layer +0x56 and the first layer index of the frame; map:38366
VA_CHS_1_1(0x007ee870, 0x16c)
void t_stationary_combat_object::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the base at +8: false unless the compound object casts to t_attackable_obstacle, then asks is_underlay (slot 0x5c) and the obstacle; map:38367
VA_CHS_1_1(0x007ee9e0, 0x48)
bool t_stationary_combat_object::can_be_attacked() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the base at +8: true when the compound object does not cast to t_attackable_obstacle; map:38368
VA_CHS_1_1(0x007eea30, 0x23)
bool t_stationary_combat_object::is_permanent() const
{
    // Body unavailable.
}

// confidence:A; read; slot 9: returns the compound object +0xa0 cast to t_attackable_obstacle or null; map:38369
VA_CHS_1_1(0x007eea60, 0x1e)
t_attackable_object* t_stationary_combat_object::get_attackable_object()
{
    // Body unavailable.
}

// confidence:A; read; slot 10: returns the compound object pointer +0xa0; map:38370
VA_CHS_1_1(0x007eea80, 0x7)
t_compound_object* t_stationary_combat_object::get_compound_object() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the base at +8: returns the int +0x90 of the segment +0xa4; the footprint size getter used by all combat objects through that slot; map:38371
VA_CHS_1_1(0x007eea90, 0xd)
int t_stationary_combat_object::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: returns the int +0x78 of the segment +0xa4, between get_depth (11) and the rectangles (14) in the alphabetical slots; map:38372
VA_CHS_1_1(0x007eeaa0, 0xa)
int t_stationary_combat_object::get_height() const
{
    // Body unavailable.
}

// confidence:A; read; slot 15, one hidden result: copies the image rectangle +0x34 of the segment; map:38373
VA_CHS_1_1(0x007eeab0, 0x2c)
t_screen_rect t_stationary_combat_object::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 14, ret 8: rectangle of the frame's first layer index joined with the common image layer +0x56, moved by the segment offset; map:38374
VA_CHS_1_1(0x007eeae0, 0x109)
t_screen_rect t_stationary_combat_object::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 17, one hidden result: copies the shadow rectangle +0x44 of the segment; map:38375
VA_CHS_1_1(0x007eebf0, 0x2c)
t_screen_rect t_stationary_combat_object::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 16, ret 8: rectangle of the frame's second layer index joined with the common shadow layer +0x58, moved by the segment offset; map:38376
VA_CHS_1_1(0x007eec20, 0x10a)
t_screen_rect t_stationary_combat_object::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 19: t_bitmap_layer::contains for the point in the frame's first layer or the common layer +0x56; map:38377
VA_CHS_1_1(0x007eed30, 0xd3)
bool t_stationary_combat_object::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4: returns the flag +0x74 of the segment, first of the alphabetical slots after the bases; map:38378
VA_CHS_1_1(0x007eee10, 0xa)
bool t_stationary_combat_object::blocks_movement() const
{
    // Body unavailable.
}

// confidence:A; read; slot 20: true when the frame vector +0xc of the segment has more than one entry; map:38379
VA_CHS_1_1(0x007eee20, 0x2e)
bool t_stationary_combat_object::is_animated() const
{
    // Body unavailable.
}

// confidence:A; read; slot 23: returns the flag of the compound object (+0x25) or, without one, the flag +0x8c of the segment; map:38380
VA_CHS_1_1(0x007eee50, 0x1b)
bool t_stationary_combat_object::is_underlay() const
{
    // Body unavailable.
}

// confidence:A; read; slot 24: returns the flag +0x80 of the segment, after is_underlay (23) and before the on_ methods in the alphabetical slots; map:38381
VA_CHS_1_1(0x007eee70, 0xd)
bool t_stationary_combat_object::obscures_vision() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_stationary_combat_object::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; invalidates the object, stores the argument as frame +0x84, invalidates again; map:38383
VA_CHS_1_1(0x007eee80, 0x29)
void t_stationary_combat_object::set_frame(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; invalidates, adds 1 to frame +0x84 and wraps it at the frame count, invalidates; t_compound_object::on_idle calls it; map:38384
VA_CHS_1_1(0x007eeeb0, 0x54)
void t_stationary_combat_object::increment_frame()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_idle_processor part at +0x64: increment_frame inlined with this - 0x64; map:38385
VA_CHS_1_1(0x007eef10, 0x55)
void t_stationary_combat_object::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; slot 29: calls slot 5, remove(battlefield), of the compound object +0xa0 if there is one; map:38386
VA_CHS_1_1(0x007eef70, 0x19)
void t_stationary_combat_object::on_removed()
{
    // Body unavailable.
}

// confidence:A; read; slot 18: returns the flag +0x77 of the segment, between the shadow rectangles (17) and hit_test (19) in the alphabetical slots; map:38387
VA_CHS_1_1(0x007eef90, 0xa)
bool t_stationary_combat_object::hinders_movement() const
{
    // Body unavailable.
}

// confidence:A; read; returns the int +0x88 of the segment; get_depth compares it with 0x22 and touches_gate reads it; map:38388
VA_CHS_1_1(0x007eefa0, 0xd)
t_obstacle_type t_stationary_combat_object::get_obstacle_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 11: base get_depth, plus 10000 when the obstacle type is 0x22 and is_underlay (slot 23) is true; map:38389
VA_CHS_1_1(0x007eefb0, 0x30)
int t_stationary_combat_object::get_depth() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38390
VA_CHS_1_1(0x007eefe0, 0x26e)
bool t_stationary_combat_object::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38391
VA_CHS_1_1(0x007ef250, 0x1f6)
bool t_stationary_combat_object::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 32: t_compound_object::place_segment(battlefield, this) when +0xa0 is set, else t_battlefield::place_object at its own position; map:38392
VA_CHS_1_1(0x007ef450, 0x3a)
void t_stationary_combat_object::place_during_read(t_battlefield& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_stationary_combat_object::on_placed()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62366; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef490, 0x20, STATIC_INIT_DISPATCH, stationary_combat_object)

// name:A; map symbol; map:38394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::can_be_destroyed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_object_segment::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compound_object::is_underlay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::obscures_vision() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::hinders_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_object_segment>& t_counted_ptr<t_object_segment>::operator=(t_object_segment* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object* t_counted_ptr<t_compound_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object* t_counted_ptr<t_compound_object>::operator t_compound_object*() const
{
    // Body unavailable.
}
