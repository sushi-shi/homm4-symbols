// actor.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 54/119 (A:45 B:8 C:1); unaccounted 65; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (93 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71327; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00419a90, 0x15, STATIC_INIT_DISPATCH, "actor#1")

// name:C; dyninit; see ledger; map:71328
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "actor#1")

// confidence:A; read; installs the t_actor vftables, sets frame time 100, frame count 1, direction 1 and the current time; unwound members are the adv actor base and the sequence pointer; map:2371
VA_CHS_1_1(0x00419ab0, 0x10a)
t_actor::t_actor()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_actor: returns whether get_frame_count of the model for the current action and direction is greater than 1, a bool that changes nothing; map:2372
VA_CHS_1_1(0x00419cb0, 0x1f)
bool t_actor::do_animates() const
{
    // Body unavailable.
}

// confidence:A; read; passes its action argument and the direction +0x6c to the actor model and returns the bool; asked by t_army::touch_armies before setting an action; map:2373
VA_CHS_1_1(0x00419cd0, 0x1c)
bool t_actor::has_action(t_adv_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; records a set-action event on the map, fetches the sequence for the new action, stores the action at +0x4c, frame count, 1000/frames per second, time and frame 0; map:2374
VA_CHS_1_1(0x00419cf0, 0x19a)
void t_actor::set_action(t_adv_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_actor: calls the base version and re-applies the current action with set_action(+0x4c) so the sequence comes from the new model; returns nothing; map:2375
VA_CHS_1_1(0x00419e90, 0x1c)
void t_actor::on_model_changed()
{
    // Body unavailable.
}

// confidence:A; read; stores its argument as direction +0x6c, refetches the sequence for the current action, clamps the frame index and notes the time, between on_move_begin and on_move_end; map:2376
VA_CHS_1_1(0x00419eb0, 0x176)
void t_actor::set_direction(t_direction arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_actor::do_visible_through_obstacles() const
{
    // Body unavailable.
}

// confidence:A; read; ret 16 (time, rect, bitmap, point): offsets rect and point by the frame offset and calls the model's draw_shadow_to for the current frame; map:2378
VA_CHS_1_1(0x0041a030, 0xac)
void t_actor::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 12 (time, bitmap, point): offsets the point by the frame offset and calls the model's draw_shadow_to for the current frame, no clip rect; map:2379
VA_CHS_1_1(0x0041a0e0, 0x72)
void t_actor::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 20 (time, rect, bitmap, point, alpha): offsets rect and point and calls the model's draw_to with the given last argument; map:2380
VA_CHS_1_1(0x0041a160, 0xa0)
void t_actor::do_draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 12 (time, bitmap, point): offsets the point and calls the model's draw_to with full alpha 15; map:2381
VA_CHS_1_1(0x0041a200, 0x67)
void t_actor::do_draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_actor's own vftable next to do_draw_to: the model's get_rect for the action, moved by the frame offset; no direction or shadow involved; map:2382
VA_CHS_1_1(0x0041a270, 0x5d)
t_screen_rect t_actor::do_get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_actor's own vftable, ret 8: the model's get_rect for the action and direction, moved by the frame offset; map:2383
VA_CHS_1_1(0x0041a2d0, 0x7a)
t_screen_rect t_actor::do_get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 17 of the t_abstract_adv_object vftable at +0x78, where draw_shadow_to also lives: the model's get_shadow_rect moved by the frame offset, ret 4; map:2384
VA_CHS_1_1(0x0041a350, 0x61)
t_screen_rect t_actor::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of the t_abstract_adv_object vftable at +0x78, ret 8: the model's get_shadow_rect for action and direction, moved by the frame offset; map:2385
VA_CHS_1_1(0x0041a3c0, 0x83)
t_screen_rect t_actor::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; subtracts the frame offset from the point, computes the frame for the time and returns the model's hit_test; map:2386
VA_CHS_1_1(0x0041a450, 0x60)
bool t_actor::do_hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; compares the frame index computed for the two times, (t-start)/frame time modulo frame count, and returns whether they differ; map:2387
VA_CHS_1_1(0x0041a4b0, 0x57)
bool t_actor::do_needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor::get_frame(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; between on_move_begin and on_move_end zeroes the frame offset +0x64/+0x68 and calls set_direction with its argument; map:2389
VA_CHS_1_1(0x0041a510, 0x2e)
void t_actor::turn_to(t_direction arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2390
VA_CHS_1_1(0x0041a540, 0x17d)
bool t_actor::write_object(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2391
VA_CHS_1_1(0x0041a6c0, 0x1fd)
bool t_actor::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; between on_move_begin and on_move_end copies the two dwords of its point argument to the frame offset +0x64/+0x68; map:2392
VA_CHS_1_1(0x0041a8c0, 0x29)
void t_actor::set_frame_offset(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; between on_move_begin and on_move_end stores its argument as frame index +0x58; map:2393
VA_CHS_1_1(0x0041a8f0, 0x21)
void t_actor::set_frame(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the point +0x64/+0x68 through the hidden pointer, the pair t_actor::set_frame_offset 1a8c0 stores; slot 0 of t_actor; map:2394
VA_CHS_1_1(0x0041a920, 0x12)
t_screen_point t_actor::get_frame_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_actor::is_actor() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71329; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0041ab80, 0x20)
// actor$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71331; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0041aba0, 0x5c)
// actor$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// actor$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// actor$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// actor$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2396
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_actor)

// confidence:A; read; slot 0 of t_actor (this adjusted by 0xc): calls 19c00, destroys the virtual bases at +0x78, deletes on bit 0; shares its body with map 2396; map:2397
VA_CHS_1_1_COMPGEN(0x00419bc0, 0x34, VECTOR_DELETING_DTOR, t_actor)

// name:A; map symbol; map:2398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_actor::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; releases the cached sequence pointer at +0x50, then destroys the t_adventure_object and t_abstract_adv_actor bases; called by t_actor's deleting destructor; map:2399
VA_CHS_1_1(0x00419c00, 0xa6)
t_actor::~t_actor()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the two dwords of a cached pointer; passed as constructor with ~t_cached_ptr<t_actor_sequence> for the 14 sequence pointers of t_combat_actor_display; map:2400
VA_CHS_1_1(0x005db410, 0x33)
t_cached_ptr<t_actor_sequence>::t_cached_ptr<t_actor_sequence>()
{
    // Body unavailable.
}

// confidence:A; read; drops a cache reference under the lock (slot 3) and releases the counted pointer; unwound for the sequence pointer +0x50 of the t_actor constructor; map:2401
VA_CHS_1_1(0x0041a940, 0x74)
t_cached_ptr<t_actor_sequence>::~t_cached_ptr<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_actor_sequence>& t_cached_ptr<t_actor_sequence>::operator=(
    t_cached_ptr<t_actor_sequence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_actor_sequence>::~t_abstract_cache<t_actor_sequence>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at this+4, calls its load slot with the progress handler and fills the hidden t_cached_ptr; set_action and set_direction store the result as the actor's sequence; map:2404
VA_CHS_1_1(0x0041a9c0, 0x196)
t_cached_ptr<t_actor_sequence> t_abstract_cache<t_actor_sequence>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes 4 bytes at EDX through streambuf slot 0x1c (sputn) and throws t_streambuf_write_failure otherwise, no point fields; callers pass widened ints: put of a 4-byte int; map:2405
VA_CHS_1_1(0x0042be60, 0x2c)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_direction const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_adv_actor_action_id const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_action_id get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2413
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_actor_sequence>")

// confidence:A; read; slot 0 of t_abstract_cache<t_actor_sequence> and of the conversion, plain and scaled sequence caches: calls 21020, which stores the abstract vftable, deletes on bit 0; shares its body with map 2413,2799,2808,2976; map:2414
VA_CHS_1_1_COMPGEN(0x0041ab60, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache<t_actor_sequence>")

// name:A; map symbol; map:2415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::~t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:2416
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_actor_sequence>::t_cached_ptr<t_actor_sequence>(t_cached_ptr<t_actor_sequence> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_actor_sequence>::t_cached_ptr<t_actor_sequence>(
    t_actor_sequence* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_actor_sequence>::assign(t_actor_sequence* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence* t_cached_ptr<t_actor_sequence>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>(
    t_abstract_cache_data<t_actor_sequence>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_actor_sequence>* t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::operator t_abstract_cache_data<t_actor_sequence>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_actor_sequence>* t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::operator->(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 19bc0; map:2423
VA_CHS_1_1_COMPGEN(0x0041ac00, 0x8, VECTOR_DELETING_DTOR, t_actor)

// name:A; map symbol; map:2424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_actor)

// name:A; map symbol; map:2425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 104}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 104}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::animates`vtordisp{-4, 104}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_actor::draw_shadow_to`vtordisp{-4, 0}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_actor::draw_shadow_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 104}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 104}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 104}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 104}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_adv_actor::get_footprint`vtordisp{-4, 104}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 104}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 104}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_actor::get_shadow_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_actor::get_shadow_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_adv_actor::get_subimage_count`vtordisp{-4, 104}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_adv_actor::get_subimage_depth_offset`vtordisp{-4, 104}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 104}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 104}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::hit_test`vtordisp{-4, 104}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::needs_redrawing`vtordisp{-4, 104}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_animates`vtordisp{-4, 104}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_is_underlay`vtordisp{-4, 104}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_needs_redrawing`vtordisp{-4, 104}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x28 and jumps to e9020; map:2449
VA_CHS_1_1(0x0041ada0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::visible_through_obstacles`vtordisp{-4, 104}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 40}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_actor::is_actor`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (8 symbols) ===

// confidence:B; rtti-order; map:42593
DATA_CHS_1_1_COMPGEN(0x008d94fc, "const t_actor::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:42594
DATA_CHS_1_1_COMPGEN(0x008d953c, "const t_actor::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:42595
DATA_CHS_1_1_COMPGEN(0x008d95bc, "const t_actor::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42596
DATA_CHS_1_1_COMPGEN(0x008d95c4, "const t_actor::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:42597
DATA_CHS_1_1_COMPGEN(0x008d966c, "const t_actor::`vftable'{for `t_abstract_adv_actor'}")

// name:A; map symbol; map:42598
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42599
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`vbtable'{for `t_abstract_adv_actor'}")

// confidence:A; rtti-name; map:42600
DATA_CHS_1_1_COMPGEN(0x008d96b8, "const t_abstract_cache<t_actor_sequence>::`vftable'")

// === .rdata$r (16 symbols) ===

// name:A; map symbol; map:47543
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:47544
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actor@@;vft=4d95bc;col=501be8;td=59ec38;chd=501cb8;offset=20;cdOffset=0;validated-hierarchy; map:47545
DATA_CHS_1_1_COMPGEN(0x00901be8, "const t_actor::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// name:A; map symbol; map:47546
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object_memory_cache_refrence@@;bcd=501c18;pmd=20,-1,0;attributes=0;validated-hierarchy-link; map:47547
DATA_CHS_1_1_COMPGEN(0x00901c18, "t_adventure_object_memory_cache_refrence::`RTTI Base Class Descriptor at (20, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=501c30;pmd=12,-1,0;attributes=0;validated-hierarchy-link; map:47548
DATA_CHS_1_1_COMPGEN(0x00901c30, "t_counted_object::`RTTI Base Class Descriptor at (12, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_map_info@@;bcd=501c48;pmd=0,4,8;attributes=16;validated-hierarchy-link; map:47549
DATA_CHS_1_1_COMPGEN(0x00901c48, "t_adv_object_map_info::`RTTI Base Class Descriptor at (0, 4, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object@@;bcd=501c60;pmd=12,-1,0;attributes=0;validated-hierarchy-link; map:47550
DATA_CHS_1_1_COMPGEN(0x00901c60, "t_adventure_object::`RTTI Base Class Descriptor at (12, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actor@@;bcd=501c78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47551
DATA_CHS_1_1_COMPGEN(0x00901c78, "t_actor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actor@@;vft=4d95bc;col=501be8;td=59ec38;chd=501cb8;offset=20;cdOffset=0;validated-hierarchy; map:47552
DATA_CHS_1_1_COMPGEN(0x00901c90, "t_actor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actor@@;vft=4d95bc;col=501be8;td=59ec38;chd=501cb8;offset=20;cdOffset=0;validated-hierarchy; map:47553
DATA_CHS_1_1_COMPGEN(0x00901cb8, "t_actor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47554
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_actor::`RTTI Complete Object Locator'{for `t_abstract_adv_actor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_actor_sequence@@@@;bcd=501ce0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47555
DATA_CHS_1_1_COMPGEN(0x00901ce0, "t_abstract_cache<t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_actor_sequence@@@@;vft=4d96b8;col=501d10;td=59ec50;chd=501d00;offset=0;cdOffset=0;validated-hierarchy; map:47556
DATA_CHS_1_1_COMPGEN(0x00901cf8, "t_abstract_cache<t_actor_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_actor_sequence@@@@;vft=4d96b8;col=501d10;td=59ec50;chd=501d00;offset=0;cdOffset=0;validated-hierarchy; map:47557
DATA_CHS_1_1_COMPGEN(0x00901d00, "t_abstract_cache<t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_actor_sequence@@@@;vft=4d96b8;col=501d10;td=59ec50;chd=501d00;offset=0;cdOffset=0;validated-hierarchy; map:47558
DATA_CHS_1_1_COMPGEN(0x00901d10, "const t_abstract_cache<t_actor_sequence>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_actor@@;td=59ec38;validated-header; map:57364
DATA_CHS_1_1_COMPGEN(0x0099ec38, "t_actor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_actor_sequence@@@@;td=59ec50;validated-header; map:57365
DATA_CHS_1_1_COMPGEN(0x0099ec50, "t_abstract_cache<t_actor_sequence> `RTTI Type Descriptor'")
