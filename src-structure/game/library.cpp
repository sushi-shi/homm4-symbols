// library.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/69 (A:20 B:5 C:1); unaccounted 43; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64857; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5190, 0x1e, STATIC_INIT_DISPATCH, "library#1")

// name:C; dyninit; see ledger; map:64858
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "library#1")

// confidence:A; read; get_skill_set(true, true, true, false) into the t_war_institute constructor, then stores the t_library vftables; map:28157
VA_CHS_1_1(0x006f51b0, 0xcc)
t_library::t_library(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28158
VA_CHS_1_1(0x006f5310, 0x62)
float t_library::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28159
VA_CHS_1_1(0x006f5380, 0x4b)
float t_library::ai_value_to_hero(t_hero const* arg_0, t_creature_array const* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64859; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5440, 0x20, STATIC_INIT_DISPATCH, library)

// name:A; map symbol; map:28160
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_library)

// confidence:A; read; slot 0 of the t_library vftables: calls 2f52b0, destroys the virtual base at +0x60, frees on bit 0; shares its body with map 28160; map:28161
VA_CHS_1_1_COMPGEN(0x006f5280, 0x2d, SCALAR_DELETING_DTOR, t_library)

// name:A; map symbol; map:28162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_library::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_library deleting destructor: ~t_adventure_object, then ~t_abstract_stationary_adv_object of +0x4c; map:28163
VA_CHS_1_1(0x006f52b0, 0x57)
t_library::~t_library()
{
    // Body unavailable.
}

// confidence:A; read; called only by the t_war_institute deleting destructor: destroys the t_adventure_object base and the t_abstract_stationary_adv_object at +0x4c; map:28164
VA_CHS_1_1(0x0083e030, 0x57)
t_war_institute::~t_war_institute()
{
    // Body unavailable.
}

// name:A; map symbol; map:28165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_library>::t_object_registration<t_library>(t_adv_object_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_library>::t_object_factory<t_library>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_library>: news 0x6c bytes and calls the t_library constructor with the name; map:28167
VA_CHS_1_1(0x006f53d0, 0x62)
t_stationary_adventure_object* t_object_factory<t_library>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28168
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_library)

// name:A; map symbol; map:28169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_library)

// name:A; map symbol; map:28170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 20}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 20}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 20}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 20}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 20}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 20}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 20}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 20}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 20}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 20}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 20}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 20}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 20}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 20}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 20}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 20}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 20}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 20}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x1c and jumps to e9020; map:28195
VA_CHS_1_1(0x006f5610, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28197
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 28}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:28200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (7 symbols) ===

// name:A; map symbol; map:44654
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44655
DATA_CHS_1_1_COMPGEN(0x008f0984, "const t_library::`vftable'")

// confidence:B; rtti-order; map:44656
DATA_CHS_1_1_COMPGEN(0x008f0a44, "const t_library::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44657
DATA_CHS_1_1_COMPGEN(0x008f0a4c, "const t_library::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44658
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44659
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44660
DATA_CHS_1_1_COMPGEN(0x008f097c, "const t_object_factory<t_library>::`vftable'")

// === .rdata$r (12 symbols) ===

// name:A; map symbol; map:52931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_library@@;vft=4f0984;col=51cf20;td=5c1500;chd=51cfc8;offset=104;cdOffset=0;validated-hierarchy; map:52932
DATA_CHS_1_1_COMPGEN(0x0091cf20, "const t_library::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52933
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_war_institute@@;bcd=51cf68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52934
DATA_CHS_1_1_COMPGEN(0x0091cf68, "t_war_institute::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_library@@;bcd=51cf80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52935
DATA_CHS_1_1_COMPGEN(0x0091cf80, "t_library::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_library@@;vft=4f0984;col=51cf20;td=5c1500;chd=51cfc8;offset=104;cdOffset=0;validated-hierarchy; map:52936
DATA_CHS_1_1_COMPGEN(0x0091cf98, "t_library::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_library@@;vft=4f0984;col=51cf20;td=5c1500;chd=51cfc8;offset=104;cdOffset=0;validated-hierarchy; map:52937
DATA_CHS_1_1_COMPGEN(0x0091cfc8, "t_library::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52938
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_library::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_library@@@@;bcd=51ced0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52939
DATA_CHS_1_1_COMPGEN(0x0091ced0, "t_object_factory<t_library>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_library@@@@;vft=4f097c;col=51cf08;td=5c14b0;chd=51cef8;offset=0;cdOffset=0;validated-hierarchy; map:52940
DATA_CHS_1_1_COMPGEN(0x0091cee8, "t_object_factory<t_library>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_library@@@@;vft=4f097c;col=51cf08;td=5c14b0;chd=51cef8;offset=0;cdOffset=0;validated-hierarchy; map:52941
DATA_CHS_1_1_COMPGEN(0x0091cef8, "t_object_factory<t_library>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_library@@@@;vft=4f097c;col=51cf08;td=5c14b0;chd=51cef8;offset=0;cdOffset=0;validated-hierarchy; map:52942
DATA_CHS_1_1_COMPGEN(0x0091cf08, "const t_object_factory<t_library>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_war_institute@@;td=5c14e0;validated-header; map:58722
DATA_CHS_1_1_COMPGEN(0x009c14e0, "t_war_institute `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_library@@;td=5c1500;validated-header; map:58723
DATA_CHS_1_1_COMPGEN(0x009c1500, "t_library `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_library@@@@;td=5c14b0;validated-header; map:58724
DATA_CHS_1_1_COMPGEN(0x009c14b0, "t_object_factory<t_library> `RTTI Type Descriptor'")
