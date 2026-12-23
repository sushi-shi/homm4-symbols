// carryover_hero.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\carryover_hero.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/78 (A:19 B:9 C:1); unaccounted 49; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (57 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68476; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059e9c0, 0x15, STATIC_INIT_DISPATCH, "carryover_hero#1")

// name:C; dyninit; see ledger; map:68477
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "carryover_hero#1")

// confidence:B; dyninit-init; owner-conf-B; map:68478; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059e9e0, 0x1c, STATIC_INIT_DISPATCH, g_registration)

// name:B; dyninit; see ledger; map:68479
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_registration)

namespace {

// confidence:A; read; for the 14 equipped artifacts and the +0x4dc backpack: those whose type bit is clear in the bitset<232> go to t_carryover_data::add and are cleared, the rest are kept; map:19123
VA_CHS_1_1(0x0059ea00, 0x2a9)
void strip_invalid_artifacts(
    t_hero_carryover_data& arg_0,
    t_carryover_data& arg_1,
    t_artifact_set const& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructs the t_stationary_adventure_object bases, stores vftable t_carryover_hero, fills the three event pointers at +0x48 with a new t_ownable_built_in_event; string argument plus virtual-base flag; map:19124
VA_CHS_1_1(0x0059ecb0, 0x25a)
t_carryover_hero::t_carryover_hero(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19125
VA_CHS_1_1(0x0059f0d0, 0x3ac)
void t_carryover_hero::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19126
VA_CHS_1_1(0x0059f480, 0xab)
bool t_carryover_hero::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19127
VA_CHS_1_1(0x0059f530, 0x1ab)
bool t_carryover_hero::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68480; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0059f750, 0x20)
// carryover_hero$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:68482; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0059f770, 0x5c)
// carryover_hero$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// carryover_hero$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// carryover_hero$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// carryover_hero$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_carryover_hero)

// confidence:A; read; in the t_carryover_hero vtables: calls the class destructor, destroys the virtual bases at +0xa8, frees on bit 0; shares its body with map 19128; map:19129
VA_CHS_1_1_COMPGEN(0x0059ef10, 0x33, VECTOR_DELETING_DTOR, t_carryover_hero)

// name:A; map symbol; map:19130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_carryover_hero::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the class's deleting dtor: destroys vectors +0x94, +0x84, +0x58, string +0x68, counted pointer +0x54, the 3-element array +0x48, then the base; map:19131
VA_CHS_1_1(0x0059ef50, 0x17a)
t_carryover_hero::~t_carryover_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:19132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::set_raw_adventure_movement(float arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_hero_carryover_data::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>& t_counted_ptr<t_hero_carryover_data>::operator=(
    t_hero_carryover_data* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_carryover_hero>::t_object_registration<t_carryover_hero>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_carryover_hero>::t_object_factory<t_carryover_hero>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_object_factory<t_carryover_hero> vtable: news 0xb4 bytes and runs the t_carryover_hero(string) constructor; map:19138
VA_CHS_1_1(0x0059f6e0, 0x65)
t_stationary_adventure_object* t_object_factory<t_carryover_hero>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 19ef10; map:19139
VA_CHS_1_1_COMPGEN(0x0059f7d0, 0x8, VECTOR_DELETING_DTOR, t_carryover_hero)

// name:A; map symbol; map:19140
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_carryover_hero)

// name:A; map symbol; map:19141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 92}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 92}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 92}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 92}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 92}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 92}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 92}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 92}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 92}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 92}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 92}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 92}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 92}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 92}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 92}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 92}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 92}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 92}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 92}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x64 and jumps to e9020; map:19166
VA_CHS_1_1(0x0059f980, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 100}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43832
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43833
DATA_CHS_1_1_COMPGEN(0x008e5b64, "const t_carryover_hero::`vftable'")

// confidence:B; rtti-order; map:43834
DATA_CHS_1_1_COMPGEN(0x008e5c24, "const t_carryover_hero::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43835
DATA_CHS_1_1_COMPGEN(0x008e5c2c, "const t_carryover_hero::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43836
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43837
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43838
DATA_CHS_1_1_COMPGEN(0x008e5b5c, "const t_object_factory<t_carryover_hero>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:50501
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_carryover_hero@@;vft=4e5b64;col=510e28;td=5b0da0;chd=510eb0;offset=176;cdOffset=0;validated-hierarchy; map:50502
DATA_CHS_1_1_COMPGEN(0x00910e28, "const t_carryover_hero::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50503
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_carryover_hero@@;bcd=510e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50504
DATA_CHS_1_1_COMPGEN(0x00910e70, "t_carryover_hero::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_carryover_hero@@;vft=4e5b64;col=510e28;td=5b0da0;chd=510eb0;offset=176;cdOffset=0;validated-hierarchy; map:50505
DATA_CHS_1_1_COMPGEN(0x00910e88, "t_carryover_hero::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_carryover_hero@@;vft=4e5b64;col=510e28;td=5b0da0;chd=510eb0;offset=176;cdOffset=0;validated-hierarchy; map:50506
DATA_CHS_1_1_COMPGEN(0x00910eb0, "t_carryover_hero::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50507
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_carryover_hero::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_carryover_hero@@@@;bcd=510dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50508
DATA_CHS_1_1_COMPGEN(0x00910dd8, "t_object_factory<t_carryover_hero>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_carryover_hero@@@@;vft=4e5b5c;col=510e10;td=5b0d68;chd=510e00;offset=0;cdOffset=0;validated-hierarchy; map:50509
DATA_CHS_1_1_COMPGEN(0x00910df0, "t_object_factory<t_carryover_hero>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_carryover_hero@@@@;vft=4e5b5c;col=510e10;td=5b0d68;chd=510e00;offset=0;cdOffset=0;validated-hierarchy; map:50510
DATA_CHS_1_1_COMPGEN(0x00910e00, "t_object_factory<t_carryover_hero>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_carryover_hero@@@@;vft=4e5b5c;col=510e10;td=5b0d68;chd=510e00;offset=0;cdOffset=0;validated-hierarchy; map:50511
DATA_CHS_1_1_COMPGEN(0x00910e10, "const t_object_factory<t_carryover_hero>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_carryover_hero@@;td=5b0da0;validated-header; map:58145
DATA_CHS_1_1_COMPGEN(0x009b0da0, "t_carryover_hero `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_carryover_hero@@@@;td=5b0d68;validated-header; map:58146
DATA_CHS_1_1_COMPGEN(0x009b0d68, "t_object_factory<t_carryover_hero> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60097
DATA_CHS_1_1(0x009f2a88)
t_object_registration<t_carryover_hero> g_registration; // Initial value unavailable.

} // anonymous namespace
