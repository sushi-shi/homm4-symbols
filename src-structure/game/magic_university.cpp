// magic_university.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\magic_university.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 58/120 (A:39 B:18 C:1); unaccounted 62; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (77 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64705; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ff380, 0x15, STATIC_INIT_DISPATCH, "magic_university#1")

// name:C; dyninit; see ledger; map:64706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "magic_university#1")

// confidence:B; dyninit-init; owner-conf-B; map:64707; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ff3a0, 0x1e, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:64708
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:64709; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ff3c0, 0x1e, STATIC_INIT_DISPATCH, k_war_university_registration)

// name:B; dyninit; see ledger; map:64710
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_war_university_registration)

// confidence:A; read; copies the stationary object, sets the 36-bit skill set at +0x48 to all ones, empties two vectors and stores the t_magic_university vftables; map:28454
VA_CHS_1_1(0x006ff3e0, 0x192)
t_magic_university::t_magic_university(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_magic_university and t_war_college: marks the player visited in +0x6c, collects the living heroes and shows "help_empty" and other texts in dialogs; map:28455
VA_CHS_1_1(0x006ff640, 0x729)
void t_magic_university::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28456
VA_CHS_1_1(0x006ffd70, 0xe)
t_skill_set const& t_magic_university::get_default_available_skill_set()
{
    // Body unavailable.
}

// confidence:A; read; four times picks a skill by select_skill_from_set from the allowed set +0x48, with get_default_available_skill_set (slot 44) as fallback, and appends it to the vector +0x5c; map:28457
VA_CHS_1_1(0x006ffd80, 0x23d)
void t_magic_university::set_available_skills()
{
    // Body unavailable.
}

// name:A; map symbol; map:28458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_magic_university::select_heroes_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_window* arg_1,
    t_army* arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28459
VA_CHS_1_1(0x006fffc0, 0x246)
bool t_magic_university::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28460
VA_CHS_1_1(0x00700210, 0xab)
bool t_magic_university::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28461
VA_CHS_1_1(0x007002c0, 0x236)
void t_magic_university::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28462
VA_CHS_1_1(0x00700500, 0x33)
void t_magic_university::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28463
VA_CHS_1_1(0x00700540, 0x6a)
bool t_magic_university::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_magic_university::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28465
VA_CHS_1_1(0x007005b0, 0x89)
float t_magic_university::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; sums over all heroes and the four skills of +0x5c the positive values of ai_value_of_skill_increase_minus_cost(2000); map:28466
VA_CHS_1_1(0x00700640, 0xd3)
float t_magic_university::sum_available_skill_values(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; if 2000 can be paid, returns the skill of +0x5c with the highest ai_value_of_skill_increase_minus_cost for the hero, else -1; map:28467
VA_CHS_1_1(0x00700720, 0xb7)
t_skill_type t_magic_university::get_best_compatible_skill(
    t_hero const* arg_0,
    t_creature_array const* arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; calls the t_magic_university constructor and then stores the t_war_college vftables; map:28468
VA_CHS_1_1(0x007007e0, 0xc3)
t_war_college::t_war_college(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_war_college: returns get_skill_set(false, true, false, true); map:28469
VA_CHS_1_1(0x00700970, 0xe)
t_skill_set const& t_war_college::get_default_available_skill_set()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28470
VA_CHS_1_1(0x00700980, 0x89)
float t_war_college::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64711; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00700d80, 0x20)
// magic_university$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64713; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00700da0, 0x5c)
// magic_university$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// magic_university$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// magic_university$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// magic_university$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28471
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_magic_university)

// confidence:A; read; slot 0 of the t_magic_university vftables: calls 2ff5b0, destroys the virtual base at +0x7c, frees on bit 0; shares its body with map 28471; map:28472
VA_CHS_1_1_COMPGEN(0x006ff580, 0x30, SCALAR_DELETING_DTOR, t_magic_university)

// name:A; map symbol; map:28473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_magic_university::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_magic_university deleting destructor: frees the vectors +0x6c and +0x5c, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:28474
VA_CHS_1_1(0x006ff5b0, 0x84)
t_magic_university::~t_magic_university()
{
    // Body unavailable.
}

// name:A; map symbol; map:28475
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_war_college)

// confidence:A; read; slot 0 of the t_war_college vftables: calls 3008e0, destroys the virtual base at +0x7c, frees on bit 0; shares its body with map 28475; map:28476
VA_CHS_1_1_COMPGEN(0x007008b0, 0x30, VECTOR_DELETING_DTOR, t_war_college)

// name:A; map symbol; map:28477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_war_college::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_war_college deleting destructor: frees the vectors +0x6c and +0x5c, then the adventure object bases; map:28478
VA_CHS_1_1(0x007008e0, 0x84)
t_war_college::~t_war_college()
{
    // Body unavailable.
}

// name:A; map symbol; map:28486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_magic_university>::t_object_registration<t_magic_university>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_war_college>::t_object_registration<t_war_college>(t_adv_object_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_magic_university>::t_object_factory<t_magic_university>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_magic_university>: news 0x88 bytes and calls the t_magic_university constructor with a temporary stationary object; map:28489
VA_CHS_1_1(0x00700ac0, 0x15a)
t_stationary_adventure_object* t_object_factory<t_magic_university>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_war_college>::t_object_factory<t_war_college>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_war_college>: news 0x88 bytes and calls the t_war_college constructor with a temporary stationary object; map:28491
VA_CHS_1_1(0x00700c20, 0x15a)
t_stationary_adventure_object* t_object_factory<t_war_college>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3008b0; map:28492
VA_CHS_1_1_COMPGEN(0x00700e00, 0x8, VECTOR_DELETING_DTOR, t_war_college)

// name:A; map symbol; map:28493
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_war_college)

// name:A; map symbol; map:28494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 48}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 48}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 48}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 48}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 48}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 48}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 48}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 48}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 48}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 48}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 48}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 48}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 48}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 48}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 48}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 48}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 48}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 48}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x38 and jumps to e9020; map:28519
VA_CHS_1_1(0x00700fb0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 56}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28525
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_magic_university)

// name:A; map symbol; map:28526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_magic_university)

// === .rdata (15 symbols) ===

// name:A; map symbol; map:44720
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44721
DATA_CHS_1_1_COMPGEN(0x008f164c, "const t_magic_university::`vftable'")

// confidence:B; rtti-order; map:44722
DATA_CHS_1_1_COMPGEN(0x008f170c, "const t_magic_university::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44723
DATA_CHS_1_1_COMPGEN(0x008f1714, "const t_magic_university::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44724
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44725
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:44726
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4009fa00000000000000

// name:A; map symbol; map:44727
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44728
DATA_CHS_1_1_COMPGEN(0x008f17e8, "const t_war_college::`vftable'")

// confidence:B; rtti-order; map:44729
DATA_CHS_1_1_COMPGEN(0x008f18a8, "const t_war_college::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44730
DATA_CHS_1_1_COMPGEN(0x008f18b0, "const t_war_college::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44731
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44732
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44733
DATA_CHS_1_1_COMPGEN(0x008f163c, "const t_object_factory<t_magic_university>::`vftable'")

// confidence:A; rtti-name; map:44734
DATA_CHS_1_1_COMPGEN(0x008f1644, "const t_object_factory<t_war_college>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:53062
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_magic_university@@;vft=4f164c;col=51dae0;td=5c1ee8;chd=51db68;offset=132;cdOffset=0;validated-hierarchy; map:53063
DATA_CHS_1_1_COMPGEN(0x0091dae0, "const t_magic_university::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53064
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_magic_university@@;bcd=51db28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53065
DATA_CHS_1_1_COMPGEN(0x0091db28, "t_magic_university::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_magic_university@@;vft=4f164c;col=51dae0;td=5c1ee8;chd=51db68;offset=132;cdOffset=0;validated-hierarchy; map:53066
DATA_CHS_1_1_COMPGEN(0x0091db40, "t_magic_university::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_magic_university@@;vft=4f164c;col=51dae0;td=5c1ee8;chd=51db68;offset=132;cdOffset=0;validated-hierarchy; map:53067
DATA_CHS_1_1_COMPGEN(0x0091db68, "t_magic_university::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53068
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_magic_university::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53069
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_war_college@@;vft=4f17e8;col=51db90;td=5c1f18;chd=51dc20;offset=132;cdOffset=0;validated-hierarchy; map:53070
DATA_CHS_1_1_COMPGEN(0x0091db90, "const t_war_college::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53071
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_war_college@@;bcd=51dbd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53072
DATA_CHS_1_1_COMPGEN(0x0091dbd8, "t_war_college::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_war_college@@;vft=4f17e8;col=51db90;td=5c1f18;chd=51dc20;offset=132;cdOffset=0;validated-hierarchy; map:53073
DATA_CHS_1_1_COMPGEN(0x0091dbf0, "t_war_college::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_war_college@@;vft=4f17e8;col=51db90;td=5c1f18;chd=51dc20;offset=132;cdOffset=0;validated-hierarchy; map:53074
DATA_CHS_1_1_COMPGEN(0x0091dc20, "t_war_college::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53075
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_college::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_magic_university@@@@;bcd=51da40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53076
DATA_CHS_1_1_COMPGEN(0x0091da40, "t_object_factory<t_magic_university>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_magic_university@@@@;vft=4f163c;col=51da78;td=5c1e78;chd=51da68;offset=0;cdOffset=0;validated-hierarchy; map:53077
DATA_CHS_1_1_COMPGEN(0x0091da58, "t_object_factory<t_magic_university>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_magic_university@@@@;vft=4f163c;col=51da78;td=5c1e78;chd=51da68;offset=0;cdOffset=0;validated-hierarchy; map:53078
DATA_CHS_1_1_COMPGEN(0x0091da68, "t_object_factory<t_magic_university>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_magic_university@@@@;vft=4f163c;col=51da78;td=5c1e78;chd=51da68;offset=0;cdOffset=0;validated-hierarchy; map:53079
DATA_CHS_1_1_COMPGEN(0x0091da78, "const t_object_factory<t_magic_university>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_war_college@@@@;bcd=51da90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53080
DATA_CHS_1_1_COMPGEN(0x0091da90, "t_object_factory<t_war_college>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_war_college@@@@;vft=4f1644;col=51dac8;td=5c1eb0;chd=51dab8;offset=0;cdOffset=0;validated-hierarchy; map:53081
DATA_CHS_1_1_COMPGEN(0x0091daa8, "t_object_factory<t_war_college>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_war_college@@@@;vft=4f1644;col=51dac8;td=5c1eb0;chd=51dab8;offset=0;cdOffset=0;validated-hierarchy; map:53082
DATA_CHS_1_1_COMPGEN(0x0091dab8, "t_object_factory<t_war_college>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_war_college@@@@;vft=4f1644;col=51dac8;td=5c1eb0;chd=51dab8;offset=0;cdOffset=0;validated-hierarchy; map:53083
DATA_CHS_1_1_COMPGEN(0x0091dac8, "const t_object_factory<t_war_college>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_magic_university@@;td=5c1ee8;validated-header; map:58748
DATA_CHS_1_1_COMPGEN(0x009c1ee8, "t_magic_university `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_war_college@@;td=5c1f18;validated-header; map:58749
DATA_CHS_1_1_COMPGEN(0x009c1f18, "t_war_college `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_magic_university@@@@;td=5c1e78;validated-header; map:58750
DATA_CHS_1_1_COMPGEN(0x009c1e78, "t_object_factory<t_magic_university> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_war_college@@@@;td=5c1eb0;validated-header; map:58751
DATA_CHS_1_1_COMPGEN(0x009c1eb0, "t_object_factory<t_war_college> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60271
DATA_CHS_1_1(0x00a08420)
t_object_registration<t_war_college> k_war_university_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60272
DATA_CHS_1_1(0x00a08424)
t_object_registration<t_magic_university> k_registration; // Initial value unavailable.

} // anonymous namespace
