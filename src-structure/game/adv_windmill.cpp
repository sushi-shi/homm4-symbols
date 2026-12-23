// adv_windmill.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_windmill.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/84 (A:20 B:8 C:1); unaccounted 55; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (63 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70692; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00471ad0, 0x1c, STATIC_INIT_DISPATCH, "adv_windmill#1")

// name:C; dyninit; see ledger; map:70693
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_windmill#1")

// confidence:A; read; stores the t_owned_scriptable_adv_object vftables inline, then the t_adv_windmill ones, and draws a random material 3..6 and amount 4..6; map:6280
VA_CHS_1_1(0x00471af0, 0x1c4)
t_adv_windmill::t_adv_windmill(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_adv_windmill::get_material() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_windmill::get_production()
{
    // Body unavailable.
}

// name:A; map symbol; map:6283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_windmill::get_version() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_windmill::reset()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_windmill: "refused_ally" and "no_heroes" texts, gives the material and sets the days at +0x6c to 7; map:6285
VA_CHS_1_1(0x00471d90, 0x7ac)
void t_adv_windmill::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6286
VA_CHS_1_1(0x00472540, 0xc4)
void t_adv_windmill::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6287
VA_CHS_1_1(0x00472610, 0x120)
void t_adv_windmill::process_new_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:6288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_windmill::randomize_production()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6289
VA_CHS_1_1(0x00472730, 0x103)
bool t_adv_windmill::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 35 of t_adv_windmill, t_adv_shipyard and t_lighthouse: reads a 2-byte version, accepts it below 3 and calls t_owned_scriptable_adv_object::read_from_map; shares its body with map 5729,28201; map:6290
VA_CHS_1_1(0x00472840, 0x66)
bool t_adv_windmill::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6291
VA_CHS_1_1(0x004728b0, 0xbd)
bool t_adv_windmill::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6292
VA_CHS_1_1(0x00472970, 0x69)
float t_adv_windmill::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70694; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00472a50, 0x20, STATIC_INIT_DISPATCH, adv_windmill)

// name:A; map symbol; map:6293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_amount::t_material_amount(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:6294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_windmill)

// confidence:A; read; slot 0 of the three t_adv_windmill vftables: calls 71cf0, the virtual bases, and frees on bit 0; shares its body with map 6294; map:6295
VA_CHS_1_1_COMPGEN(0x00471cc0, 0x2d, VECTOR_DELETING_DTOR, t_adv_windmill)

// name:A; map symbol; map:6296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_windmill::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_windmill deleting dtor: destroys the script vector at +0x58, then ~t_adventure_object and the stationary base; map:6297
VA_CHS_1_1(0x00471cf0, 0x92)
t_adv_windmill::~t_adv_windmill()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:6298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_save_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:6300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float const& t_static_vector<float, 7>::operator[](unsigned int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float const* t_static_vector<float, 7>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_windmill>::t_object_registration<t_adv_windmill>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_windmill>::t_object_factory<t_adv_windmill>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_windmill>: news 0x80 bytes and calls the t_adv_windmill ctor; map:6304
VA_CHS_1_1(0x004729e0, 0x65)
t_stationary_adventure_object* t_object_factory<t_adv_windmill>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 71cc0; map:6305
VA_CHS_1_1_COMPGEN(0x00472a70, 0x8, VECTOR_DELETING_DTOR, t_adv_windmill)

// name:A; map symbol; map:6306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_windmill)

// name:A; map symbol; map:6307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 40}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 40}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 40}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 40}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 40}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 40}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 40}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 40}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 40}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 40}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 40}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 40}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 40}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 40}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 40}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 40}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 40}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 40}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 40}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x30 and jumps to e9020; map:6333
VA_CHS_1_1(0x00472c30, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 48}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (8 symbols) ===

// name:A; map symbol; map:43109
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43110
DATA_CHS_1_1_COMPGEN(0x008e0274, "const t_adv_windmill::`vftable'")

// confidence:B; rtti-order; map:43111
DATA_CHS_1_1_COMPGEN(0x008e0334, "const t_adv_windmill::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43112
DATA_CHS_1_1_COMPGEN(0x008e033c, "const t_adv_windmill::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43113
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43114
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:43115
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3fff99999a0000000000

// confidence:A; rtti-name; map:43116
DATA_CHS_1_1_COMPGEN(0x008e026c, "const t_object_factory<t_adv_windmill>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48495
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_windmill@@;vft=4e0274;col=506f10;td=5a4488;chd=506fa0;offset=124;cdOffset=0;validated-hierarchy; map:48496
DATA_CHS_1_1_COMPGEN(0x00906f10, "const t_adv_windmill::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48497
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_windmill@@;bcd=506f58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48498
DATA_CHS_1_1_COMPGEN(0x00906f58, "t_adv_windmill::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_windmill@@;vft=4e0274;col=506f10;td=5a4488;chd=506fa0;offset=124;cdOffset=0;validated-hierarchy; map:48499
DATA_CHS_1_1_COMPGEN(0x00906f70, "t_adv_windmill::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_windmill@@;vft=4e0274;col=506f10;td=5a4488;chd=506fa0;offset=124;cdOffset=0;validated-hierarchy; map:48500
DATA_CHS_1_1_COMPGEN(0x00906fa0, "t_adv_windmill::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48501
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_windmill::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_windmill@@@@;bcd=506ec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48502
DATA_CHS_1_1_COMPGEN(0x00906ec0, "t_object_factory<t_adv_windmill>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_windmill@@@@;vft=4e026c;col=506ef8;td=5a4450;chd=506ee8;offset=0;cdOffset=0;validated-hierarchy; map:48503
DATA_CHS_1_1_COMPGEN(0x00906ed8, "t_object_factory<t_adv_windmill>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_windmill@@@@;vft=4e026c;col=506ef8;td=5a4450;chd=506ee8;offset=0;cdOffset=0;validated-hierarchy; map:48504
DATA_CHS_1_1_COMPGEN(0x00906ee8, "t_object_factory<t_adv_windmill>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_windmill@@@@;vft=4e026c;col=506ef8;td=5a4450;chd=506ee8;offset=0;cdOffset=0;validated-hierarchy; map:48505
DATA_CHS_1_1_COMPGEN(0x00906ef8, "const t_object_factory<t_adv_windmill>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_windmill@@;td=5a4488;validated-header; map:57587
DATA_CHS_1_1_COMPGEN(0x009a4488, "t_adv_windmill `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_windmill@@@@;td=5a4450;validated-header; map:57588
DATA_CHS_1_1_COMPGEN(0x009a4450, "t_object_factory<t_adv_windmill> `RTTI Type Descriptor'")
