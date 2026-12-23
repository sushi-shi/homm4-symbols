// summon_obstacle.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\summon_obstacle.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 68/104 (A:49 B:8 C:11); unaccounted 36; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (64 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62278; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1ce0, 0x15, STATIC_INIT_DISPATCH, "summon_obstacle#1")

// name:C; dyninit; see ledger; map:62279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#1")

// confidence:C; dyninit-init; owner-conf-C; map:62280; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d00, 0x15, STATIC_INIT_DISPATCH, "summon_obstacle#2")

// name:C; dyninit; see ledger; map:62281
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#2")

// confidence:C; dyninit-init; owner-conf-C; map:62282; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d20, 0x15, STATIC_INIT_DISPATCH, "summon_obstacle#3")

// name:C; dyninit; see ledger; map:62283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#3")

// confidence:C; dyninit-init; owner-conf-C; map:62284; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d40, 0x15, STATIC_INIT_DISPATCH, "summon_obstacle#4")

// name:C; dyninit; see ledger; map:62285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#4")

// confidence:C; dyninit-init; owner-conf-C; map:62286; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d60, 0x10, STATIC_INIT_DISPATCH, "summon_obstacle#5")

// name:C; dyninit; see ledger; map:62287
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#5")

// confidence:C; dyninit-init; owner-conf-C; map:62288; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d70, 0x15, STATIC_INIT_DISPATCH, "summon_obstacle#6")

// name:C; dyninit; see ledger; map:62289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#6")

// confidence:C; dyninit-init; owner-conf-C; map:62290; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1d90, 0x1f, STATIC_INIT_DISPATCH, "summon_obstacle#7")

// name:C; dyninit; see ledger; map:62291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#7")

// name:A; map symbol; map:38570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_summon_obstacle::t_summon_obstacle(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62292; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1de0, 0x11, STATIC_INIT_DISPATCH, "summon_obstacle#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:62293; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1e00, 0xd2, STATIC_CTOR, "summon_obstacle#8")

// name:C; dyninit; see ledger; map:62294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "summon_obstacle#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:62295; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f1ee0, 0xa, STATIC_DTOR, "summon_obstacle#8")

// confidence:A; read; slot 15: can_place with the footprint size, then refuses cells with an enemy at edge distance < 5 and formats the error text; map:38571
VA_CHS_1_1(0x007f1ef0, 0x1d9)
bool t_summon_obstacle::can_cast_here(t_map_point_2d const& arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_summon_obstacle::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: counts nearby terrain, picks a weighted get_obstacle_data entry, places it and adds the action message; map:38573
VA_CHS_1_1(0x007f20d0, 0x479)
void t_summon_obstacle::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:62296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_terrain_type get_nearby_terrain(t_battlefield& arg_0, t_map_point_2d arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:38574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_summon_obstacle::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_summon_obstacle::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62297; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f2550, 0x1f, STATIC_INIT_DISPATCH, "summon_obstacle#9")

// name:C; dyninit; see ledger; map:62298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summon_obstacle#9")

namespace {

// confidence:A; read; stores the t_summon_smoke vftable and loads the "spells.smoke" model cache at +0x44/+0x50; map:38576
VA_CHS_1_1(0x007f2570, 0x1aa)
t_summon_smoke::t_summon_smoke(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_summon_smoke::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: launch_missile 0x11 from the spell origin with a handler, then pay_cost; map:38578
VA_CHS_1_1(0x007f2800, 0x1f9)
void t_summon_smoke::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_summon_smoke::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 15: returns !off_map(point, footprint size) as a bool with ret 8, so a cast test and no action list; map:38580
VA_CHS_1_1(0x007f2a00, 0x1f)
bool t_summon_smoke::can_cast_here(t_map_point_2d const& arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 16: returns the first int of the model at +0x54; map:38581
VA_CHS_1_1(0x007f2a20, 0x6)
int t_summon_smoke::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; builds the smoke actor from a static cache, marks it unsaved, ret 12 = counted ptr + map point; map:38582
VA_CHS_1_1(0x007f2a30, 0x4cc)
void t_summon_smoke::impact(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:62299; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007f2f00, 0xa)
// t_summon_smoke::impact$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; centers the footprint on the cell and calls place_obstacle with the cache at +0x44; map:38583
VA_CHS_1_1(0x007f2f10, 0x43)
void t_summon_smoke::place_smoke()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:62300; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3170, 0x20, STATIC_INIT_DISPATCH, summon_obstacle)

// name:A; map symbol; map:38584
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_summon_obstacle)

// confidence:B; anchor; virtual; map:38585
VA_CHS_1_1_COMPGEN(0x007f1db0, 0x1e, VECTOR_DELETING_DTOR, t_summon_obstacle)

// confidence:A; read; called by t_summon_obstacle's deleting dtor before its bit-0 test; only tail-jumps to ~t_combat_spell_cell_target; map:38586
VA_CHS_1_1(0x007f1dd0, 0x5)
t_summon_obstacle::~t_summon_obstacle()
{
    // Body unavailable.
}

// name:A; map symbol; map:38587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::can_be_summoned() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38588
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_summon_smoke)

// confidence:B; anchor; virtual; map:38589
VA_CHS_1_1_COMPGEN(0x007f2720, 0x1e, VECTOR_DELETING_DTOR, t_summon_smoke)

namespace {

// confidence:A; read; called by t_summon_smoke's deleting dtor; releases cached ptr +0x50 and cache +0x44, then ~t_combat_spell_cell_target; map:38590
VA_CHS_1_1(0x007f2740, 0xb2)
t_summon_smoke::~t_summon_smoke()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_summon_obstacle>::t_combat_spell_registration<t_summon_obstacle>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_summon_smoke>::t_combat_spell_registration<t_summon_smoke>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x14-byte t_bound_handler_2<t_summon_smoke, creature, point> and returns it through ECX; map:38593
VA_CHS_1_1(0x007f3030, 0x57)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> bound_handler(
    t_summon_smoke& arg_0,
    void (t_summon_smoke::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d)
)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x14-byte t_bound_handler<t_summon_smoke> without arguments and returns it through ECX; map:38594
VA_CHS_1_1(0x007f3090, 0x57)
t_handler bound_handler(t_summon_smoke& arg_0, void (t_summon_smoke::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:38595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_summon_obstacle>::t_spell_factory<t_summon_obstacle>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38596
VA_CHS_1_1(0x007f2f60, 0x5c)
t_combat_spell* t_spell_factory<t_summon_obstacle>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_summon_smoke>::t_spell_factory<t_summon_smoke>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38598
VA_CHS_1_1(0x007f2fc0, 0x65)
t_combat_spell* t_spell_factory<t_summon_smoke>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>(
    t_summon_smoke& arg_0,
    void (t_summon_smoke::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d)
)
{
    // Body unavailable.
}

// confidence:A; read; copies the counted ptr and the point, calls the stored member pointer on the object, releases; map:38600
VA_CHS_1_1(0x007f30f0, 0x7a)
void t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38601
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_summon_smoke>::t_bound_handler<t_summon_smoke>(
    t_summon_smoke& arg_0,
    void (t_summon_smoke::*)(void)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler<t_summon_smoke>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:38603
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// name:A; map symbol; map:38604
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// name:A; map symbol; map:38605
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_summon_smoke>")

// name:A; map symbol; map:38606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_summon_smoke>")

// name:A; map symbol; map:38607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::~t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:38608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_summon_smoke>::~t_bound_handler<t_summon_smoke>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_summon_smoke>")

// name:A; map symbol; map:38610
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>")

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:45873
DATA_CHS_1_1_COMPGEN(0x008faf3c, "const t_summon_obstacle::`vftable'")

// confidence:A; rtti-name; map:45874
DATA_CHS_1_1_COMPGEN(0x008faf8c, "const t_summon_smoke::`vftable'")

// confidence:A; rtti-name; map:45875
DATA_CHS_1_1_COMPGEN(0x008faf34, "const t_spell_factory<t_summon_obstacle>::`vftable'")

// confidence:A; rtti-name; map:45876
DATA_CHS_1_1_COMPGEN(0x008faf84, "const t_spell_factory<t_summon_smoke>::`vftable'")

// confidence:A; rtti-name; map:45877
DATA_CHS_1_1_COMPGEN(0x008fafd4, "const t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:45878
DATA_CHS_1_1_COMPGEN(0x008fafe0, "const t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45879
DATA_CHS_1_1_COMPGEN(0x008fafe8, "const t_bound_handler<t_summon_smoke>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:45880
DATA_CHS_1_1_COMPGEN(0x008faff4, "const t_bound_handler<t_summon_smoke>::`vftable'{for `t_counted_object'}")

// === .rdata$r (26 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_summon_obstacle@@;bcd=52cec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56610
DATA_CHS_1_1_COMPGEN(0x0092cec0, "t_summon_obstacle::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_summon_obstacle@@;vft=4faf3c;col=52cf00;td=5d4448;chd=52cef0;offset=0;cdOffset=0;validated-hierarchy; map:56611
DATA_CHS_1_1_COMPGEN(0x0092ced8, "t_summon_obstacle::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_summon_obstacle@@;vft=4faf3c;col=52cf00;td=5d4448;chd=52cef0;offset=0;cdOffset=0;validated-hierarchy; map:56612
DATA_CHS_1_1_COMPGEN(0x0092cef0, "t_summon_obstacle::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_summon_obstacle@@;vft=4faf3c;col=52cf00;td=5d4448;chd=52cef0;offset=0;cdOffset=0;validated-hierarchy; map:56613
DATA_CHS_1_1_COMPGEN(0x0092cf00, "const t_summon_obstacle::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@;bcd=52cf68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56614
DATA_CHS_1_1_COMPGEN(0x0092cf68, "t_summon_smoke::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@;vft=4faf8c;col=52cfa8;td=5d44e0;chd=52cf98;offset=0;cdOffset=0;validated-hierarchy; map:56615
DATA_CHS_1_1_COMPGEN(0x0092cf80, "t_summon_smoke::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@;vft=4faf8c;col=52cfa8;td=5d44e0;chd=52cf98;offset=0;cdOffset=0;validated-hierarchy; map:56616
DATA_CHS_1_1_COMPGEN(0x0092cf98, "t_summon_smoke::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@;vft=4faf8c;col=52cfa8;td=5d44e0;chd=52cf98;offset=0;cdOffset=0;validated-hierarchy; map:56617
DATA_CHS_1_1_COMPGEN(0x0092cfa8, "const t_summon_smoke::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_summon_obstacle@@@@;bcd=52ce70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56618
DATA_CHS_1_1_COMPGEN(0x0092ce70, "t_spell_factory<t_summon_obstacle>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_obstacle@@@@;vft=4faf34;col=52cea8;td=5d4410;chd=52ce98;offset=0;cdOffset=0;validated-hierarchy; map:56619
DATA_CHS_1_1_COMPGEN(0x0092ce88, "t_spell_factory<t_summon_obstacle>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_obstacle@@@@;vft=4faf34;col=52cea8;td=5d4410;chd=52ce98;offset=0;cdOffset=0;validated-hierarchy; map:56620
DATA_CHS_1_1_COMPGEN(0x0092ce98, "t_spell_factory<t_summon_obstacle>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_obstacle@@@@;vft=4faf34;col=52cea8;td=5d4410;chd=52ce98;offset=0;cdOffset=0;validated-hierarchy; map:56621
DATA_CHS_1_1_COMPGEN(0x0092cea8, "const t_spell_factory<t_summon_obstacle>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;bcd=52cf18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56622
DATA_CHS_1_1_COMPGEN(0x0092cf18, "t_spell_factory<t_summon_smoke>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4faf84;col=52cf50;td=5d4480;chd=52cf40;offset=0;cdOffset=0;validated-hierarchy; map:56623
DATA_CHS_1_1_COMPGEN(0x0092cf30, "t_spell_factory<t_summon_smoke>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4faf84;col=52cf50;td=5d4480;chd=52cf40;offset=0;cdOffset=0;validated-hierarchy; map:56624
DATA_CHS_1_1_COMPGEN(0x0092cf40, "t_spell_factory<t_summon_smoke>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4faf84;col=52cf50;td=5d4480;chd=52cf40;offset=0;cdOffset=0;validated-hierarchy; map:56625
DATA_CHS_1_1_COMPGEN(0x0092cf50, "const t_spell_factory<t_summon_smoke>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4fafd4;col=52cfc0;td=5d4540;chd=52d008;offset=8;cdOffset=0;validated-hierarchy; map:56626
DATA_CHS_1_1_COMPGEN(0x0092cfc0, "const t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;bcd=52cfd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56627
DATA_CHS_1_1_COMPGEN(0x0092cfd8, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4fafd4;col=52cfc0;td=5d4540;chd=52d008;offset=8;cdOffset=0;validated-hierarchy; map:56628
DATA_CHS_1_1_COMPGEN(0x0092cff0, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;vft=4fafd4;col=52cfc0;td=5d4540;chd=52d008;offset=8;cdOffset=0;validated-hierarchy; map:56629
DATA_CHS_1_1_COMPGEN(0x0092d008, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56630
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4fafe8;col=52d030;td=5d45e0;chd=52d078;offset=8;cdOffset=0;validated-hierarchy; map:56631
DATA_CHS_1_1_COMPGEN(0x0092d030, "const t_bound_handler<t_summon_smoke>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;bcd=52d048;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56632
DATA_CHS_1_1_COMPGEN(0x0092d048, "t_bound_handler<t_summon_smoke>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4fafe8;col=52d030;td=5d45e0;chd=52d078;offset=8;cdOffset=0;validated-hierarchy; map:56633
DATA_CHS_1_1_COMPGEN(0x0092d060, "t_bound_handler<t_summon_smoke>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;vft=4fafe8;col=52d030;td=5d45e0;chd=52d078;offset=8;cdOffset=0;validated-hierarchy; map:56634
DATA_CHS_1_1_COMPGEN(0x0092d078, "t_bound_handler<t_summon_smoke>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_summon_smoke>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_summon_obstacle@@;td=5d4448;validated-header; map:59621
DATA_CHS_1_1_COMPGEN(0x009d4448, "t_summon_obstacle `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@;td=5d44e0;validated-header; map:59622
DATA_CHS_1_1_COMPGEN(0x009d44e0, "t_summon_smoke `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_summon_obstacle@@@@;td=5d4410;validated-header; map:59623
DATA_CHS_1_1_COMPGEN(0x009d4410, "t_spell_factory<t_summon_obstacle> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;td=5d4480;validated-header; map:59624
DATA_CHS_1_1_COMPGEN(0x009d4480, "t_spell_factory<t_summon_smoke> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@@@;td=5d4540;validated-header; map:59625
DATA_CHS_1_1_COMPGEN(0x009d4540, "t_bound_handler_2<t_summon_smoke, t_counted_ptr<t_combat_creature>, t_map_point_2d> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_summon_smoke@?%C:\work\game\summon_obstacle.cpp2219314574@@@@;td=5d45e0;validated-header; map:59626
DATA_CHS_1_1_COMPGEN(0x009d45e0, "t_bound_handler<t_summon_smoke> `RTTI Type Descriptor'")
