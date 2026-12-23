// random_town.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\random_town.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/84 (A:20 B:12 C:1); unaccounted 51; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (58 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63555; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00779390, 0x15, STATIC_INIT_DISPATCH, "random_town#1")

// name:C; dyninit; see ledger; map:63556
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "random_town#1")

// confidence:B; dyninit-init; owner-conf-B; map:63557; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007793b0, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:63558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; calls the t_abstract_town constructor, t_linkage_data at +0x120, zeroes the bit sets, stores vftable t_random_town; ret 8 with the virtual base flag; map:32974
VA_CHS_1_1(0x007793d0, 0x131)
t_random_town::t_random_town(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32975
VA_CHS_1_1(0x00779600, 0xe4)
bool t_random_town::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32976
VA_CHS_1_1(0x007796f0, 0x2a7)
bool t_random_town::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32977
VA_CHS_1_1(0x007799a0, 0x1c)
void t_random_town::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63559; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00779a30, 0x20)
// random_town$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63561; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00779a50, 0x5c)
// random_town$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// random_town$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// random_town$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// random_town$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32978
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_random_town)

// confidence:A; read; slot 0 of the five t_random_town vftables: calls ~t_random_town 379550 and the virtual base destructor at +0x154, frees on bit 0; shares its body with map 32978; map:32979
VA_CHS_1_1_COMPGEN(0x00779510, 0x33, VECTOR_DELETING_DTOR, t_random_town)

// name:A; map symbol; map:32980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_town::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_town deleting destructor: releases the counted pointer +0x14c and the linkage string +0x12c, then ~t_abstract_town; map:32981
VA_CHS_1_1(0x00779550, 0xa2)
t_random_town::~t_random_town()
{
    // Body unavailable.
}

// name:A; map symbol; map:32982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_town>::t_object_registration<t_random_town>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_town>::t_object_factory<t_random_town>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_town>: new 0x160 bytes and the t_random_town constructor; map:32984
VA_CHS_1_1(0x007799c0, 0x65)
t_stationary_adventure_object* t_object_factory<t_random_town>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 379510; map:32985
VA_CHS_1_1_COMPGEN(0x00779ab0, 0x8, VECTOR_DELETING_DTOR, t_random_town)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 379510; map:32986
VA_CHS_1_1_COMPGEN(0x00779ac0, 0x8, VECTOR_DELETING_DTOR, t_random_town)

// confidence:A; thunk; adjusts this by 0x9c and jumps to 379510; map:32987
VA_CHS_1_1_COMPGEN(0x00779ad0, 0xb, VECTOR_DELETING_DTOR, t_random_town)

// name:A; map symbol; map:32988
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_town)

// name:A; map symbol; map:32989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 264}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 264}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 264}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 264}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 264}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 264}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 264}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 264}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 252}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 264}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 264}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 264}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 264}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 264}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 264}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 264}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 264}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 264}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 264}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 264}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x110 and jumps to e9020; map:33015
VA_CHS_1_1(0x00779c90, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 272}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_town_image_level t_abstract_town::get_castle_level`vtordisp{-4, 52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 252}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 272}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (10 symbols) ===

// confidence:B; rtti-order; map:45185
DATA_CHS_1_1_COMPGEN(0x008f5dac, "const t_random_town::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:45186
DATA_CHS_1_1_COMPGEN(0x008f5dec, "const t_random_town::`vftable'{for `t_owned_adv_object'}")

// confidence:A; rtti-name; map:45187
DATA_CHS_1_1_COMPGEN(0x008f5e6c, "const t_random_town::`vftable'{for `t_abstract_grail_data_source'}")

// confidence:B; rtti-order; map:45188
DATA_CHS_1_1_COMPGEN(0x008f5e78, "const t_random_town::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:45189
DATA_CHS_1_1_COMPGEN(0x008f5eac, "const t_random_town::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45190
DATA_CHS_1_1_COMPGEN(0x008f5eb4, "const t_random_town::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45191
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`vbtable'")

// name:A; map symbol; map:45192
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45193
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45194
DATA_CHS_1_1_COMPGEN(0x008f5da4, "const t_object_factory<t_random_town>::`vftable'")

// === .rdata$r (13 symbols) ===

// name:A; map symbol; map:54282
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:54283
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`RTTI Complete Object Locator'{for `t_owned_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_town@@;vft=4f5e6c;col=523950;td=5c8d60;chd=5239f0;offset=156;cdOffset=0;validated-hierarchy; map:54284
DATA_CHS_1_1_COMPGEN(0x00923950, "const t_random_town::`RTTI Complete Object Locator'{for `t_abstract_grail_data_source'}")

// name:A; map symbol; map:54285
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:54286
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_town@@;bcd=523998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54287
DATA_CHS_1_1_COMPGEN(0x00923998, "t_random_town::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_town@@;vft=4f5e6c;col=523950;td=5c8d60;chd=5239f0;offset=156;cdOffset=0;validated-hierarchy; map:54288
DATA_CHS_1_1_COMPGEN(0x009239b0, "t_random_town::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_town@@;vft=4f5e6c;col=523950;td=5c8d60;chd=5239f0;offset=156;cdOffset=0;validated-hierarchy; map:54289
DATA_CHS_1_1_COMPGEN(0x009239f0, "t_random_town::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54290
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_town::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_town@@@@;bcd=5238d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54291
DATA_CHS_1_1_COMPGEN(0x009238d0, "t_object_factory<t_random_town>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_town@@@@;vft=4f5da4;col=523908;td=5c8d28;chd=5238f8;offset=0;cdOffset=0;validated-hierarchy; map:54292
DATA_CHS_1_1_COMPGEN(0x009238e8, "t_object_factory<t_random_town>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_town@@@@;vft=4f5da4;col=523908;td=5c8d28;chd=5238f8;offset=0;cdOffset=0;validated-hierarchy; map:54293
DATA_CHS_1_1_COMPGEN(0x009238f8, "t_object_factory<t_random_town>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_town@@@@;vft=4f5da4;col=523908;td=5c8d28;chd=5238f8;offset=0;cdOffset=0;validated-hierarchy; map:54294
DATA_CHS_1_1_COMPGEN(0x00923908, "const t_object_factory<t_random_town>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_random_town@@;td=5c8d60;validated-header; map:59040
DATA_CHS_1_1_COMPGEN(0x009c8d60, "t_random_town `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_town@@@@;td=5c8d28;validated-header; map:59041
DATA_CHS_1_1_COMPGEN(0x009c8d28, "t_object_factory<t_random_town> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60336
DATA_CHS_1_1(0x00a0a770)
t_object_registration<t_random_town> k_registration; // Initial value unavailable.

} // anonymous namespace
