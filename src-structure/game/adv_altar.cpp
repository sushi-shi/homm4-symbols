// adv_altar.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_altar.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 54/127 (A:39 B:14 C:1); unaccounted 73; skipped std 35.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (84 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71269; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042beb0, 0x15, STATIC_INIT_DISPATCH, "adv_altar#1")

// name:C; dyninit; see ledger; map:71270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_altar#1")

// confidence:B; dyninit-init; owner-conf-B; map:71271; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042bed0, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:71272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:71273; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042bef0, 0x1c, STATIC_INIT_DISPATCH, k_random_registration)

// name:B; dyninit; see ledger; map:71274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_random_registration)

// confidence:A; read; loops over the 0x24 skills whose parent skill is the argument, asks t_hero::can_learn for level + 1 and returns the skill or -1; ECX skill, EDX hero; map:3593
VA_CHS_1_1(0x0042bf10, 0x58)
t_skill_type hero_can_learn_more_skill(t_skill_type arg_0, t_hero const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc (string, type, vbase flag); stores the t_adv_altar vftables and copies the subtype from the qualified type's +4 to +0x48; called by create 2d500; map:3594
VA_CHS_1_1(0x0042bf70, 0x11b)
t_adv_altar::t_adv_altar(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (skill, vbase flag); picks the model name from a table by skill, stores the t_adv_altar vftables and the skill at +0x48; called by t_random_altar::place; map:3595
VA_CHS_1_1(0x0042c120, 0x1a6)
t_adv_altar::t_adv_altar(t_skill_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_altar; for the computer calls select_skill_for_computer, else collects the heroes able to learn and opens a t_dialog_altar; map:3596
VA_CHS_1_1(0x0042c2d0, 0x694)
void t_adv_altar::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; ranks heroes by ai_value_of_skill_increase + 100, then learn_skill and update_class for the best; called by activate_trigger for computer players; map:3597
VA_CHS_1_1(0x0042c970, 0x1e7)
void t_adv_altar::select_skill_for_computer(t_army& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 41 of t_adv_altar, t_single_use_object, t_adv_mages_chest and t_adv_magic_gem; reads 4 bytes from the streambuf into +0x48, returns true; shares its body with map 4696,4761,37364; map:3598
VA_CHS_1_1(0x0042cb60, 0x43)
bool t_adv_altar::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 43 of t_adv_altar and t_adv_magic_gem only; writes the 4 bytes at +0x48 to the streambuf, returns true; shares its body with map 4762; map:3599
VA_CHS_1_1(0x0042cbb0, 0x3f)
bool t_adv_altar::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3600
VA_CHS_1_1(0x0042cbf0, 0x13c)
float t_adv_altar::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (string, vbase flag); sets the bitset<9> at +0x48 to 0x1ff, 4 at +0x68 and the t_random_altar vftables; map:3601
VA_CHS_1_1(0x0042cd30, 0x131)
t_random_altar::t_random_altar(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3602
VA_CHS_1_1(0x0042cf30, 0x105)
bool t_random_altar::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3603
VA_CHS_1_1(0x0042d040, 0x220)
bool t_random_altar::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3604
VA_CHS_1_1(0x0042d290, 0x6f)
void t_random_altar::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71275; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0042d5e0, 0x20)
// adv_altar$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71277; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0042d600, 0x5c)
// adv_altar$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_altar$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_altar$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_altar$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill::t_skill(t_skill_type arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_altar)

// confidence:A; read; slot 0 of all three t_adv_altar vftables; calls 2c0c0, then the virtual base dtor at +0x50, frees on bit 0; shares its body with map 3606; map:3607
VA_CHS_1_1_COMPGEN(0x0042c090, 0x2d, SCALAR_DELETING_DTOR, t_adv_altar)

// name:A; map symbol; map:3608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_altar::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_altar deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object on this and releases no pointer: ~t_adv_altar, not a counted pointer dtor; map:3609
VA_CHS_1_1(0x0042c0c0, 0x57)
t_adv_altar::~t_adv_altar()
{
    // Body unavailable.
}

// name:A; map symbol; map:3610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_altar>::~t_counted_ptr<t_dialog_altar>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3611
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_altar)

// confidence:A; read; slot 0 of all three t_random_altar vftables; calls 2cea0, then the virtual base dtor at +0x70, frees on bit 0; shares its body with map 3611; map:3612
VA_CHS_1_1_COMPGEN(0x0042ce70, 0x2d, SCALAR_DELETING_DTOR, t_random_altar)

// name:A; map symbol; map:3613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_altar::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_altar deleting dtor; frees the linkage string at +0x58, then ~t_adventure_object and ~t_abstract_stationary_adv_object: ~t_random_altar with ~t_linkage_data inlined; map:3614
VA_CHS_1_1(0x0042cea0, 0x86)
t_random_altar::~t_random_altar()
{
    // Body unavailable.
}

// name:A; map symbol; map:3615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_linkage_data::~t_linkage_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:3621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<9> operator&(std::bitset<9> const& arg_0, std::bitset<9> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_altar>::t_register_with_type<t_adv_altar>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_altar>::t_object_registration<t_random_altar>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type enum_incr(t_skill_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery enum_add(t_skill_mastery arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_altar>::t_counted_ptr<t_dialog_altar>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_altar>& t_counted_ptr<t_dialog_altar>::operator=(t_dialog_altar* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_altar* t_counted_ptr<t_dialog_altar>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<9> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_random_number_generator::operator()(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_altar>::t_object_factory_with_type<t_adv_altar>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_altar>; news 0x5c bytes and calls the t_adv_altar ctor with name and type; map:3661
VA_CHS_1_1(0x0042d500, 0x67)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_altar>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_altar>::t_object_factory<t_random_altar>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_altar>; news 0x7c bytes and calls the t_random_altar ctor with the name; map:3663
VA_CHS_1_1(0x0042d570, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_altar>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery enum_incr(t_skill_mastery& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3665
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_altar)

// name:A; map symbol; map:3666
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_altar)

// name:A; map symbol; map:3667
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_altar)

// name:A; map symbol; map:3668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_altar)

// name:A; map symbol; map:3669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 36}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 36}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 36}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 36}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 36}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 36}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 36}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 36}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 36}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 36}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 36}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 36}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 36}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 36}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 36}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 36}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 36}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 36}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x2c and jumps to e9020; map:3694
VA_CHS_1_1(0x0042d830, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 44}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (14 symbols) ===

// name:A; map symbol; map:42664
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42665
DATA_CHS_1_1_COMPGEN(0x008d9d4c, "const t_adv_altar::`vftable'")

// confidence:B; rtti-order; map:42666
DATA_CHS_1_1_COMPGEN(0x008d9e0c, "const t_adv_altar::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42667
DATA_CHS_1_1_COMPGEN(0x008d9e14, "const t_adv_altar::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42669
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42670
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42671
DATA_CHS_1_1_COMPGEN(0x008d9ee0, "const t_random_altar::`vftable'")

// confidence:B; rtti-order; map:42672
DATA_CHS_1_1_COMPGEN(0x008d9fa0, "const t_random_altar::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42673
DATA_CHS_1_1_COMPGEN(0x008d9fa8, "const t_random_altar::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42674
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42676
DATA_CHS_1_1_COMPGEN(0x008d9d3c, "const t_object_factory_with_type<t_adv_altar>::`vftable'")

// confidence:A; rtti-name; map:42677
DATA_CHS_1_1_COMPGEN(0x008d9d44, "const t_object_factory<t_random_altar>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:47755
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_altar@@;vft=4d9d4c;col=502e18;td=59f9d0;chd=502ea0;offset=88;cdOffset=0;validated-hierarchy; map:47756
DATA_CHS_1_1_COMPGEN(0x00902e18, "const t_adv_altar::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47757
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_altar@@;bcd=502e60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47758
DATA_CHS_1_1_COMPGEN(0x00902e60, "t_adv_altar::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_altar@@;vft=4d9d4c;col=502e18;td=59f9d0;chd=502ea0;offset=88;cdOffset=0;validated-hierarchy; map:47759
DATA_CHS_1_1_COMPGEN(0x00902e78, "t_adv_altar::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_altar@@;vft=4d9d4c;col=502e18;td=59f9d0;chd=502ea0;offset=88;cdOffset=0;validated-hierarchy; map:47760
DATA_CHS_1_1_COMPGEN(0x00902ea0, "t_adv_altar::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_altar::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47762
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_altar@@;vft=4d9ee0;col=502ec8;td=59fa00;chd=502f50;offset=120;cdOffset=0;validated-hierarchy; map:47763
DATA_CHS_1_1_COMPGEN(0x00902ec8, "const t_random_altar::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47764
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_altar@@;bcd=502f10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47765
DATA_CHS_1_1_COMPGEN(0x00902f10, "t_random_altar::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_altar@@;vft=4d9ee0;col=502ec8;td=59fa00;chd=502f50;offset=120;cdOffset=0;validated-hierarchy; map:47766
DATA_CHS_1_1_COMPGEN(0x00902f28, "t_random_altar::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_altar@@;vft=4d9ee0;col=502ec8;td=59fa00;chd=502f50;offset=120;cdOffset=0;validated-hierarchy; map:47767
DATA_CHS_1_1_COMPGEN(0x00902f50, "t_random_altar::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47768
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_altar::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_altar@@@@;bcd=502d78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47769
DATA_CHS_1_1_COMPGEN(0x00902d78, "t_object_factory_with_type<t_adv_altar>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_altar@@@@;vft=4d9d3c;col=502db0;td=59f958;chd=502da0;offset=0;cdOffset=0;validated-hierarchy; map:47770
DATA_CHS_1_1_COMPGEN(0x00902d90, "t_object_factory_with_type<t_adv_altar>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_altar@@@@;vft=4d9d3c;col=502db0;td=59f958;chd=502da0;offset=0;cdOffset=0;validated-hierarchy; map:47771
DATA_CHS_1_1_COMPGEN(0x00902da0, "t_object_factory_with_type<t_adv_altar>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_altar@@@@;vft=4d9d3c;col=502db0;td=59f958;chd=502da0;offset=0;cdOffset=0;validated-hierarchy; map:47772
DATA_CHS_1_1_COMPGEN(0x00902db0, "const t_object_factory_with_type<t_adv_altar>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_altar@@@@;bcd=502dc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47773
DATA_CHS_1_1_COMPGEN(0x00902dc8, "t_object_factory<t_random_altar>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_altar@@@@;vft=4d9d44;col=502e00;td=59f998;chd=502df0;offset=0;cdOffset=0;validated-hierarchy; map:47774
DATA_CHS_1_1_COMPGEN(0x00902de0, "t_object_factory<t_random_altar>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_altar@@@@;vft=4d9d44;col=502e00;td=59f998;chd=502df0;offset=0;cdOffset=0;validated-hierarchy; map:47775
DATA_CHS_1_1_COMPGEN(0x00902df0, "t_object_factory<t_random_altar>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_altar@@@@;vft=4d9d44;col=502e00;td=59f998;chd=502df0;offset=0;cdOffset=0;validated-hierarchy; map:47776
DATA_CHS_1_1_COMPGEN(0x00902e00, "const t_object_factory<t_random_altar>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_altar@@;td=59f9d0;validated-header; map:57434
DATA_CHS_1_1_COMPGEN(0x0099f9d0, "t_adv_altar `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_altar@@;td=59fa00;validated-header; map:57435
DATA_CHS_1_1_COMPGEN(0x0099fa00, "t_random_altar `RTTI Type Descriptor'")

// name:A; map symbol; map:57436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "\\0\\x01\\x01\\x02\\x01\\x02\\x02\\x03\\x01\\x02\\x02\\x03\\x02\\x03\\x03\\x04")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_altar@@@@;td=59f958;validated-header; map:57437
DATA_CHS_1_1_COMPGEN(0x0099f958, "t_object_factory_with_type<t_adv_altar> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_altar@@@@;td=59f998;validated-header; map:57438
DATA_CHS_1_1_COMPGEN(0x0099f998, "t_object_factory<t_random_altar> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59944
DATA_CHS_1_1(0x009db920)
t_register_with_type<t_adv_altar> k_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:59945
DATA_CHS_1_1(0x009db924)
t_object_registration<t_random_altar> k_random_registration; // Initial value unavailable.

} // anonymous namespace
