// academy.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 38/99 (A:29 B:8 C:1); unaccounted 61; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (59 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71335; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00419330, 0x1c, STATIC_INIT_DISPATCH, "academy#1")

// name:C; dyninit; see ledger; map:71336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "academy#1")

// confidence:A; read; builds the stationary object from its string argument, passes through t_single_use_object and ends with the t_academy vftables; called by the t_academy factory; map:2315
VA_CHS_1_1(0x00419350, 0x157)
t_academy::t_academy(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_academy::are_all_heroes_ineligible(t_army* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2317
VA_CHS_1_1(0x004195d0, 0x149)
std::string t_academy::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2318
VA_CHS_1_1(0x00419720, 0x11)
void t_academy::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2319
VA_CHS_1_1(0x00419740, 0x83)
float t_academy::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71337; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00419840, 0x20, STATIC_INIT_DISPATCH, academy)

// name:A; map symbol; map:2320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_single_use_object::t_single_use_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_single_use_object)

// confidence:A; read; slot 0 of t_single_use_object: calls 194e0, destroys the virtual bases at +0x50, deletes on bit 0; shares its body with map 2321; map:2322
VA_CHS_1_1_COMPGEN(0x004194b0, 0x2d, VECTOR_DELETING_DTOR, t_single_use_object)

// name:A; map symbol; map:2323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_single_use_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the t_adventure_object and t_abstract_stationary_adv_object bases; called by t_single_use_object's deleting destructor and unwound in the t_war_institute constructor; map:2324
VA_CHS_1_1(0x004194e0, 0x57)
t_single_use_object::~t_single_use_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:2325
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_academy)

// confidence:A; read; slot 0 of t_academy: calls 19570, destroys the virtual bases at +0x50, deletes on bit 0; shares its body with map 2325; map:2326
VA_CHS_1_1_COMPGEN(0x00419540, 0x2d, SCALAR_DELETING_DTOR, t_academy)

// name:A; map symbol; map:2327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_academy::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the t_adventure_object and t_abstract_stationary_adv_object bases; called only by t_academy's deleting destructor; map:2328
VA_CHS_1_1(0x00419570, 0x57)
t_academy::~t_academy()
{
    // Body unavailable.
}

// confidence:A; read; returns this+0x74 (the t_creature_array base of t_army) with the null test of a base cast; both callers pass a t_army* and call t_creature_array::add on the result; map:2329
VA_CHS_1_1(0x00462040, 0xb)
t_creature_array& t_army::get_creatures()
{
    // Body unavailable.
}

// name:A; map symbol; map:2330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::add_experience(int arg_0, t_adventure_map const* arg_1, t_player* arg_2, t_window* arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:2331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack const& t_creature_array::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_academy>::t_object_registration<t_academy>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_academy>::t_object_factory<t_academy>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_academy>: allocates 0x5c bytes and runs the t_academy constructor with its string argument; map:2334
VA_CHS_1_1(0x004197d0, 0x62)
t_stationary_adventure_object* t_object_factory<t_academy>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_base::t_object_factory_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:2336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_academy)

// name:A; map symbol; map:2337
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_academy)

// name:A; map symbol; map:2338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 4}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 4}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 4}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 4}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 4}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 4}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 4}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 4}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 4}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 4}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 4}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 4}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 4}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 4}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 4}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 4}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 4}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 4}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 4}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0xc and jumps to e9020; map:2363
VA_CHS_1_1(0x00419a10, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 12}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 194b0; map:2369
VA_CHS_1_1_COMPGEN(0x00419a70, 0x8, VECTOR_DELETING_DTOR, t_single_use_object)

// name:A; map symbol; map:2370
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_single_use_object)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:42579
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42580
DATA_CHS_1_1_COMPGEN(0x008d91cc, "const t_academy::`vftable'")

// confidence:B; rtti-order; map:42581
DATA_CHS_1_1_COMPGEN(0x008d928c, "const t_academy::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42582
DATA_CHS_1_1_COMPGEN(0x008d9294, "const t_academy::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42583
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42584
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42585
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42586
DATA_CHS_1_1_COMPGEN(0x008d9354, "const t_single_use_object::`vftable'")

// confidence:B; rtti-order; map:42587
DATA_CHS_1_1_COMPGEN(0x008d9414, "const t_single_use_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42588
DATA_CHS_1_1_COMPGEN(0x008d941c, "const t_single_use_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42589
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42590
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42591
DATA_CHS_1_1_COMPGEN(0x008d91c4, "const t_object_factory<t_academy>::`vftable'")

// name:A; map symbol; map:42592
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_object_factory_base::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:47521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_academy@@;vft=4d91cc;col=501ae8;td=59ec08;chd=501b90;offset=88;cdOffset=0;validated-hierarchy; map:47522
DATA_CHS_1_1_COMPGEN(0x00901ae8, "const t_academy::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47523
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_single_use_object@@;bcd=501b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47524
DATA_CHS_1_1_COMPGEN(0x00901b30, "t_single_use_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_academy@@;bcd=501b48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47525
DATA_CHS_1_1_COMPGEN(0x00901b48, "t_academy::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_academy@@;vft=4d91cc;col=501ae8;td=59ec08;chd=501b90;offset=88;cdOffset=0;validated-hierarchy; map:47526
DATA_CHS_1_1_COMPGEN(0x00901b60, "t_academy::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_academy@@;vft=4d91cc;col=501ae8;td=59ec08;chd=501b90;offset=88;cdOffset=0;validated-hierarchy; map:47527
DATA_CHS_1_1_COMPGEN(0x00901b90, "t_academy::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47528
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_academy::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47529
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_single_use_object@@;vft=4d9354;col=501a50;td=59ebe0;chd=501ac0;offset=88;cdOffset=0;validated-hierarchy; map:47530
DATA_CHS_1_1_COMPGEN(0x00901a50, "const t_single_use_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47531
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_single_use_object@@;vft=4d9354;col=501a50;td=59ebe0;chd=501ac0;offset=88;cdOffset=0;validated-hierarchy; map:47532
DATA_CHS_1_1_COMPGEN(0x00901a98, "t_single_use_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_single_use_object@@;vft=4d9354;col=501a50;td=59ebe0;chd=501ac0;offset=88;cdOffset=0;validated-hierarchy; map:47533
DATA_CHS_1_1_COMPGEN(0x00901ac0, "t_single_use_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47534
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_single_use_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_object_factory_base@@;bcd=5019e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47535
DATA_CHS_1_1_COMPGEN(0x009019e8, "t_object_factory_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_academy@@@@;bcd=501a00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47536
DATA_CHS_1_1_COMPGEN(0x00901a00, "t_object_factory<t_academy>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_academy@@@@;vft=4d91c4;col=501a38;td=59ebb0;chd=501a28;offset=0;cdOffset=0;validated-hierarchy; map:47537
DATA_CHS_1_1_COMPGEN(0x00901a18, "t_object_factory<t_academy>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_academy@@@@;vft=4d91c4;col=501a38;td=59ebb0;chd=501a28;offset=0;cdOffset=0;validated-hierarchy; map:47538
DATA_CHS_1_1_COMPGEN(0x00901a28, "t_object_factory<t_academy>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_academy@@@@;vft=4d91c4;col=501a38;td=59ebb0;chd=501a28;offset=0;cdOffset=0;validated-hierarchy; map:47539
DATA_CHS_1_1_COMPGEN(0x00901a38, "const t_object_factory<t_academy>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47540
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_object_factory_base::`RTTI Base Class Array'")

// name:A; map symbol; map:47541
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_object_factory_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47542
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_object_factory_base::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_single_use_object@@;td=59ebe0;validated-header; map:57360
DATA_CHS_1_1_COMPGEN(0x0099ebe0, "t_single_use_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_academy@@;td=59ec08;validated-header; map:57361
DATA_CHS_1_1_COMPGEN(0x0099ec08, "t_academy `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_object_factory_base@@;td=59eb88;validated-header; map:57362
DATA_CHS_1_1_COMPGEN(0x0099eb88, "t_object_factory_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_academy@@@@;td=59ebb0;validated-header; map:57363
DATA_CHS_1_1_COMPGEN(0x0099ebb0, "t_object_factory<t_academy> `RTTI Type Descriptor'")
