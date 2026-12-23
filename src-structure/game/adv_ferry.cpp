// adv_ferry.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_ferry.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 40/122 (A:28 B:11 C:1); unaccounted 82; skipped std 60.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (87 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71146; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043aae0, 0x15, STATIC_INIT_DISPATCH, "adv_ferry#1")

// name:C; dyninit; see ledger; map:71147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_ferry#1")

// confidence:B; dyninit-init; owner-conf-B; map:71148; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043ab00, 0x1c, STATIC_INIT_DISPATCH, g_adv_ferry_registration)

// name:B; dyninit; see ledger; map:71149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_adv_ferry_registration)

// confidence:A; read; stores t_gateway_base and then t_adv_ferry vftables, empty string at +0x48; called by its object factory; map:4451
VA_CHS_1_1(0x0043ab20, 0x15e)
t_adv_ferry::t_adv_ferry(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_ferry: collects positions and names of the other ferries of the group, "denied" text when there are none, else the teleporter entrance dialog; map:4452
VA_CHS_1_1(0x0043ae00, 0x9cc)
void t_adv_ferry::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4453
VA_CHS_1_1(0x0043b8a0, 0x81)
void t_adv_ferry::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4454
VA_CHS_1_1(0x0043b930, 0x75)
void t_adv_ferry::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4455
VA_CHS_1_1(0x0043b9b0, 0x102)
void t_adv_ferry::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71150; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043c160, 0x20)
// adv_ferry$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71152; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043c180, 0x5c)
// adv_ferry$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_ferry$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_ferry$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_ferry$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway_base::t_gateway_base(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4457
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_gateway_base)

// confidence:A; read; slot 0 of t_gateway_base at all three vftables: calls 3acb0, destroys the virtual base at +0x5c, tests bit 0, frees; shares its body with map 4457; map:4458
VA_CHS_1_1_COMPGEN(0x0043ac80, 0x2d, VECTOR_DELETING_DTOR, t_gateway_base)

// name:A; map symbol; map:4459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_gateway_base::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_gateway_base deleting dtor and unwound as base by ~t_adv_subterranean_gate: frees the name string at +0x48, then the adventure object bases; map:4460
VA_CHS_1_1(0x0043acb0, 0x86)
t_gateway_base::~t_gateway_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:4461
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ferry)

// confidence:A; read; slot 0 of t_adv_ferry at all three vftables: calls 3ad70, destroys the virtual base at +0x5c, tests bit 0, frees; shares its body with map 4461; map:4462
VA_CHS_1_1_COMPGEN(0x0043ad40, 0x2d, SCALAR_DELETING_DTOR, t_adv_ferry)

// name:A; map symbol; map:4463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_ferry::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_ferry deleting dtor before the virtual base: own copy of the gateway base cleanup (string at +0x48, then the adventure object bases); map:4464
VA_CHS_1_1(0x0043ad70, 0x86)
t_adv_ferry::~t_adv_ferry()
{
    // Body unavailable.
}

// confidence:A; read; returns a 4-dword point through ECX: a.x+b.x, a.y+b.y, a.level and a.flag copied; b is get_direction_offset's 2D offset; map:4465
VA_CHS_1_1(0x0047d7a0, 0x32)
t_adv_map_point operator+(t_adv_map_point const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point& t_adv_map_point::operator+=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_army*>::~t_handler_1<t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_army*>>::~t_counted_ptr<t_handler_base_1<t_army*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d_list::t_level_map_point_2d_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:4470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d_list::~t_level_map_point_2d_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:4471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_teleporter_entrance>::~t_counted_ptr<t_dialog_teleporter_entrance>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d_list::t_level_map_point_2d_list(t_level_map_point_2d_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_ferry>::~t_counted_const_ptr<t_adv_ferry>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_adventure_enemy_marker::get_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:4475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adv_map_point const&, bool&>::t_handler_2<t_adv_map_point const&, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_army*>::t_handler_1<t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:4527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_army*>>::t_counted_ptr<t_handler_base_1<t_army*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_ferry>::t_counted_const_ptr<t_adv_ferry>(t_adv_ferry const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_ferry const* t_counted_const_ptr<t_adv_ferry>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_ferry const* t_counted_const_ptr<t_adv_ferry>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4531
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_ferry const& t_counted_const_ptr<t_adv_ferry>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_ferry>::t_object_registration<t_adv_ferry>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway_base const* ai_select_gateway_exit(
    t_adventure_path const& arg_0,
    std::vector<t_counted_const_ptr<t_adv_ferry>, std::allocator<t_counted_const_ptr<t_adv_ferry>>>& arg_1,
    t_gateway_base const* arg_2,
    t_creature_array* arg_3,
    t_adv_map_point arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_teleporter_entrance>::t_counted_ptr<t_dialog_teleporter_entrance>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_teleporter_entrance>& t_counted_ptr<t_dialog_teleporter_entrance>::operator=(
    t_dialog_teleporter_entrance* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_teleporter_entrance* t_counted_ptr<t_dialog_teleporter_entrance>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_ferry>::t_object_factory<t_adv_ferry>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_ferry>: news 0x68 bytes and runs its constructor; map:4545
VA_CHS_1_1(0x0043be10, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_ferry>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_const_ptr<t_adv_ferry>")

// name:A; map symbol; map:4550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_ferry>::t_counted_const_ptr<t_adv_ferry>(
    t_counted_const_ptr<t_adv_ferry> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_const_ptr<t_adv_ferry>& t_counted_const_ptr<t_adv_ferry>::operator=(
    t_counted_const_ptr<t_adv_ferry> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_ferry const* t_counted_const_ptr<t_adv_ferry>::operator t_adv_ferry const*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4553
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ferry)

// name:A; map symbol; map:4554
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_ferry)

// name:A; map symbol; map:4555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 16}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 16}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 16}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 16}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 16}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 16}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 16}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 16}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 16}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 16}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 16}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 16}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 16}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 16}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 16}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 16}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 16}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 16}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x18 and jumps to e9020; map:4580
VA_CHS_1_1(0x0043c390, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 24}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3ac80; map:4586
VA_CHS_1_1_COMPGEN(0x0043c1e0, 0x8, VECTOR_DELETING_DTOR, t_gateway_base)

// name:A; map symbol; map:4587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_gateway_base)

// === .rdata (13 symbols) ===

// name:A; map symbol; map:42802
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42803
DATA_CHS_1_1_COMPGEN(0x008dbfe4, "const t_adv_ferry::`vftable'")

// confidence:B; rtti-order; map:42804
DATA_CHS_1_1_COMPGEN(0x008dc0a4, "const t_adv_ferry::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42805
DATA_CHS_1_1_COMPGEN(0x008dc0ac, "const t_adv_ferry::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42806
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42807
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42809
DATA_CHS_1_1_COMPGEN(0x008dc160, "const t_gateway_base::`vftable'")

// confidence:B; rtti-order; map:42810
DATA_CHS_1_1_COMPGEN(0x008dc220, "const t_gateway_base::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42811
DATA_CHS_1_1_COMPGEN(0x008dc228, "const t_gateway_base::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42814
DATA_CHS_1_1_COMPGEN(0x008dbfdc, "const t_object_factory<t_adv_ferry>::`vftable'")

// === .rdata$r (18 symbols) ===

// name:A; map symbol; map:47986
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_ferry@@;vft=4dbfe4;col=504258;td=5a1898;chd=5042e8;offset=100;cdOffset=0;validated-hierarchy; map:47987
DATA_CHS_1_1_COMPGEN(0x00904258, "const t_adv_ferry::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47988
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_gateway_base@@;bcd=504358;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47989
DATA_CHS_1_1_COMPGEN(0x00904358, "t_gateway_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_ferry@@;bcd=5042a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47990
DATA_CHS_1_1_COMPGEN(0x009042a0, "t_adv_ferry::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_ferry@@;vft=4dbfe4;col=504258;td=5a1898;chd=5042e8;offset=100;cdOffset=0;validated-hierarchy; map:47991
DATA_CHS_1_1_COMPGEN(0x009042b8, "t_adv_ferry::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_ferry@@;vft=4dbfe4;col=504258;td=5a1898;chd=5042e8;offset=100;cdOffset=0;validated-hierarchy; map:47992
DATA_CHS_1_1_COMPGEN(0x009042e8, "t_adv_ferry::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47993
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_ferry::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47994
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_gateway_base@@;vft=4dc160;col=504310;td=5a18b8;chd=504398;offset=100;cdOffset=0;validated-hierarchy; map:47995
DATA_CHS_1_1_COMPGEN(0x00904310, "const t_gateway_base::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_gateway_base@@;vft=4dc160;col=504310;td=5a18b8;chd=504398;offset=100;cdOffset=0;validated-hierarchy; map:47997
DATA_CHS_1_1_COMPGEN(0x00904370, "t_gateway_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_gateway_base@@;vft=4dc160;col=504310;td=5a18b8;chd=504398;offset=100;cdOffset=0;validated-hierarchy; map:47998
DATA_CHS_1_1_COMPGEN(0x00904398, "t_gateway_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47999
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway_base::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_ferry@@@@;bcd=504208;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48000
DATA_CHS_1_1_COMPGEN(0x00904208, "t_object_factory<t_adv_ferry>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ferry@@@@;vft=4dbfdc;col=504240;td=5a1868;chd=504230;offset=0;cdOffset=0;validated-hierarchy; map:48001
DATA_CHS_1_1_COMPGEN(0x00904220, "t_object_factory<t_adv_ferry>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ferry@@@@;vft=4dbfdc;col=504240;td=5a1868;chd=504230;offset=0;cdOffset=0;validated-hierarchy; map:48002
DATA_CHS_1_1_COMPGEN(0x00904230, "t_object_factory<t_adv_ferry>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_ferry@@@@;vft=4dbfdc;col=504240;td=5a1868;chd=504230;offset=0;cdOffset=0;validated-hierarchy; map:48003
DATA_CHS_1_1_COMPGEN(0x00904240, "const t_object_factory<t_adv_ferry>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_gateway_base@@;td=5a18b8;validated-header; map:57477
DATA_CHS_1_1_COMPGEN(0x009a18b8, "t_gateway_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_ferry@@;td=5a1898;validated-header; map:57478
DATA_CHS_1_1_COMPGEN(0x009a1898, "t_adv_ferry `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_ferry@@@@;td=5a1868;validated-header; map:57479
DATA_CHS_1_1_COMPGEN(0x009a1868, "t_object_factory<t_adv_ferry> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59950
DATA_CHS_1_1(0x009dc904)
t_object_registration<t_adv_ferry> g_adv_ferry_registration; // Initial value unavailable.

} // anonymous namespace
