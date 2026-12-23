// adv_keymaster_tent.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/77 (A:18 B:4 C:2); unaccounted 53; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (57 symbols) ===

// name:C; dyninit; see ledger; map:71120
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_keymaster_tent#1")

// name:C; dyninit; see ledger; map:71121
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_keymaster_tent#1")

// name:C; dyninit; see ledger; map:71122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_keymaster_tent#1")

// name:C; dyninit; see ledger; map:71123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_keymaster_tent#1")

// name:C; dyninit; see ledger; map:71124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_keymaster_tent#2")

// name:C; dyninit; see ledger; map:71125
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_keymaster_tent#2")

// name:C; dyninit; see ledger; map:71126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_keymaster_tent#2")

// name:C; dyninit; see ledger; map:71127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_keymaster_tent#2")

// confidence:C; dyninit-init; owner-conf-C; map:71128; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043daa0, 0x1c, STATIC_INIT_DISPATCH, "adv_keymaster_tent#3")

// name:C; dyninit; see ledger; map:71129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_keymaster_tent#3")

// confidence:A; read; stores the t_adv_keymaster_tent vftables over t_single_use_object and keeps the subtype of the qualified type at +0x4c; map:4646
VA_CHS_1_1(0x0043dac0, 0x161)
t_adv_keymaster_tent::t_adv_keymaster_tent(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_keymaster_tent: has_key(+0x4c) shows the "Empty" text, otherwise set_key(+0x4c, true) and the "Initial" text; map:4647
VA_CHS_1_1(0x0043dcc0, 0x3f3)
void t_adv_keymaster_tent::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4648
VA_CHS_1_1(0x0043e0c0, 0x220)
std::string t_adv_keymaster_tent::get_balloon_help() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_keymaster_tent::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4650
VA_CHS_1_1(0x0043e2e0, 0x34)
float t_adv_keymaster_tent::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:71130; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043e390, 0x20, STATIC_INIT_DISPATCH, adv_keymaster_tent)

// name:A; map symbol; map:4651
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_keymaster_tent)

// confidence:A; read; slot 0 of t_adv_keymaster_tent at all three vftables: calls 3dc60, destroys the virtual base at +0x54, tests bit 0, frees; shares its body with map 4651; map:4652
VA_CHS_1_1_COMPGEN(0x0043dc30, 0x2d, SCALAR_DELETING_DTOR, t_adv_keymaster_tent)

// name:A; map symbol; map:4653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_keymaster_tent::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_keymaster_tent deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4654
VA_CHS_1_1(0x0043dc60, 0x57)
t_adv_keymaster_tent::~t_adv_keymaster_tent()
{
    // Body unavailable.
}

// name:A; map symbol; map:4655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_keymaster_tent::get_guard_color() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_keymaster_tent>::t_register_with_type<t_adv_keymaster_tent>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_keymaster_tent>::t_object_factory_with_type<t_adv_keymaster_tent>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_keymaster_tent>: news 0x60 bytes and passes name and qualified type to the constructor; map:4658
VA_CHS_1_1(0x0043e320, 0x67)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_keymaster_tent>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4659
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_keymaster_tent)

// name:A; map symbol; map:4660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_keymaster_tent)

// name:A; map symbol; map:4661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 8}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 8}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 8}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 8}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 8}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 8}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 8}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 8}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 8}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 8}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 8}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 8}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 8}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 8}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 8}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 8}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 8}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 8}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x10 and jumps to e9020; map:4686
VA_CHS_1_1(0x0043e560, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 16}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42834
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42835
DATA_CHS_1_1_COMPGEN(0x008dc6b0, "const t_adv_keymaster_tent::`vftable'")

// confidence:B; rtti-order; map:42836
DATA_CHS_1_1_COMPGEN(0x008dc770, "const t_adv_keymaster_tent::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42837
DATA_CHS_1_1_COMPGEN(0x008dc778, "const t_adv_keymaster_tent::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42838
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42839
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42840
DATA_CHS_1_1_COMPGEN(0x008dc6a8, "const t_object_factory_with_type<t_adv_keymaster_tent>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48028
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_keymaster_tent@@;vft=4dc6b0;col=504658;td=5a1a10;chd=5046e8;offset=92;cdOffset=0;validated-hierarchy; map:48029
DATA_CHS_1_1_COMPGEN(0x00904658, "const t_adv_keymaster_tent::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48030
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_keymaster_tent@@;bcd=5046a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48031
DATA_CHS_1_1_COMPGEN(0x009046a0, "t_adv_keymaster_tent::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_keymaster_tent@@;vft=4dc6b0;col=504658;td=5a1a10;chd=5046e8;offset=92;cdOffset=0;validated-hierarchy; map:48032
DATA_CHS_1_1_COMPGEN(0x009046b8, "t_adv_keymaster_tent::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_keymaster_tent@@;vft=4dc6b0;col=504658;td=5a1a10;chd=5046e8;offset=92;cdOffset=0;validated-hierarchy; map:48033
DATA_CHS_1_1_COMPGEN(0x009046e8, "t_adv_keymaster_tent::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_keymaster_tent::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_keymaster_tent@@@@;bcd=504608;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48035
DATA_CHS_1_1_COMPGEN(0x00904608, "t_object_factory_with_type<t_adv_keymaster_tent>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_keymaster_tent@@@@;vft=4dc6a8;col=504640;td=5a19c8;chd=504630;offset=0;cdOffset=0;validated-hierarchy; map:48036
DATA_CHS_1_1_COMPGEN(0x00904620, "t_object_factory_with_type<t_adv_keymaster_tent>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_keymaster_tent@@@@;vft=4dc6a8;col=504640;td=5a19c8;chd=504630;offset=0;cdOffset=0;validated-hierarchy; map:48037
DATA_CHS_1_1_COMPGEN(0x00904630, "t_object_factory_with_type<t_adv_keymaster_tent>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_keymaster_tent@@@@;vft=4dc6a8;col=504640;td=5a19c8;chd=504630;offset=0;cdOffset=0;validated-hierarchy; map:48038
DATA_CHS_1_1_COMPGEN(0x00904640, "const t_object_factory_with_type<t_adv_keymaster_tent>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_keymaster_tent@@;td=5a1a10;validated-header; map:57485
DATA_CHS_1_1_COMPGEN(0x009a1a10, "t_adv_keymaster_tent `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_keymaster_tent@@@@;td=5a19c8;validated-header; map:57486
DATA_CHS_1_1_COMPGEN(0x009a19c8, "t_object_factory_with_type<t_adv_keymaster_tent> `RTTI Type Descriptor'")
