// combat_user_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_user_action.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 83/127 (A:54 B:11 C:18); unaccounted 44; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (85 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67354; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f97d0, 0x15, STATIC_INIT_DISPATCH, "combat_user_action#1")

// name:C; dyninit; see ledger; map:67355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:67356; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f97f0, 0x15, STATIC_INIT_DISPATCH, "combat_user_action#2")

// name:C; dyninit; see ledger; map:67357
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:67358; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9810, 0x15, STATIC_INIT_DISPATCH, "combat_user_action#3")

// name:C; dyninit; see ledger; map:67359
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:67360; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9830, 0x15, STATIC_INIT_DISPATCH, "combat_user_action#4")

// name:C; dyninit; see ledger; map:67361
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:67362; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9850, 0x10, STATIC_INIT_DISPATCH, "combat_user_action#5")

// name:C; dyninit; see ledger; map:67363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:67364; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9860, 0x15, STATIC_INIT_DISPATCH, "combat_user_action#6")

// name:C; dyninit; see ledger; map:67365
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_user_action#6")

// name:A; map symbol; map:22335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action::~t_combat_user_action()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_area::t_combat_user_action_area(
    t_screen_point const& arg_0,
    t_map_point_2d const& arg_1,
    t_combat_creature* arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22337
VA_CHS_1_1(0x005f9880, 0x27)
void t_combat_user_action_area::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_combat_user_action_area::get_action() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22339
VA_CHS_1_1(0x005f98b0, 0x50)
t_mouse_window* t_combat_user_action_area::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_melee::t_combat_user_action_melee(
    t_screen_point const& arg_0,
    t_attack_angle const& arg_1,
    t_abstract_combat_object* arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22341
VA_CHS_1_1(0x005f9900, 0x31)
void t_combat_user_action_melee::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_combat_user_action_melee::get_action() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22343
VA_CHS_1_1(0x005f9940, 0xbb)
t_mouse_window* t_combat_user_action_melee::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_move::t_combat_user_action_move(t_screen_point const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22345
VA_CHS_1_1(0x005f9a00, 0x27)
void t_combat_user_action_move::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_combat_user_action_move vftable, returns 4; get_combat_user_action uses mode 4 for create_move_action; map:22346
VA_CHS_1_1(0x005f9a30, 0x6)
t_combat_cursor_mode t_combat_user_action_move::get_action() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22347
VA_CHS_1_1(0x005f9a40, 0x26)
t_mouse_window* t_combat_user_action_move::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67366; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9a70, 0x11, STATIC_INIT_DISPATCH, "combat_user_action#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:67367; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9a90, 0xd2, STATIC_CTOR, "combat_user_action#7")

// name:C; dyninit; see ledger; map:67368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_user_action#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:67369; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9b70, 0xa, STATIC_DTOR, "combat_user_action#7")

// confidence:C; dyninit-init; owner-conf-C; map:67370; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9b80, 0x11, STATIC_INIT_DISPATCH, "combat_user_action#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:67371; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9ba0, 0xd2, STATIC_CTOR, "combat_user_action#8")

// name:C; dyninit; see ledger; map:67372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_user_action#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:67373; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9c80, 0xa, STATIC_DTOR, "combat_user_action#8")

// confidence:C; dyninit-init; owner-conf-C; map:67374; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9c90, 0x11, STATIC_INIT_DISPATCH, "combat_user_action#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:67375; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9cb0, 0xd2, STATIC_CTOR, "combat_user_action#9")

// name:C; dyninit; see ledger; map:67376
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_user_action#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:67377; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9d90, 0xa, STATIC_DTOR, "combat_user_action#9")

// confidence:C; dyninit-init; owner-conf-C; map:67378; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9da0, 0x11, STATIC_INIT_DISPATCH, "combat_user_action#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:67379; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9dc0, 0xd2, STATIC_CTOR, "combat_user_action#10")

// name:C; dyninit; see ledger; map:67380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_user_action#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:67381; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005f9ea0, 0xa, STATIC_DTOR, "combat_user_action#10")

namespace {

// confidence:A; read; stores the t_combat_user_action_none vftable and builds the select_target text with the creature keyword, ret 0xc; map:22348
VA_CHS_1_1(0x005f9eb0, 0x460)
t_combat_user_action_none::t_combat_user_action_none(
    t_battlefield& arg_0,
    t_screen_point const& arg_1,
    t_combat_creature* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_user_action_none::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_combat_user_action_none::get_action() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22351
VA_CHS_1_1(0x005fa380, 0x14e)
t_mouse_window* t_combat_user_action_none::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_ranged::t_combat_user_action_ranged(
    t_screen_point const& arg_0,
    t_combat_creature* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; calls net_send_begin_ranged_attack and t_battlefield::begin_ranged_attack with the target +0x10; slot 1 of t_combat_user_action_ranged; map:22353
VA_CHS_1_1(0x005fa4d0, 0x2a)
void t_combat_user_action_ranged::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_combat_user_action_ranged::get_action() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22355
VA_CHS_1_1(0x005fa500, 0x40)
t_mouse_window* t_combat_user_action_ranged::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_spell::t_combat_user_action_spell(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22357
VA_CHS_1_1(0x005fa540, 0x10)
void t_combat_user_action_spell::execute(t_battlefield& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_combat_user_action_spell vftable, returns 3; get_combat_user_action uses mode 3 for create_spell_action; map:22358
VA_CHS_1_1(0x005fa550, 0x6)
t_combat_cursor_mode t_combat_user_action_spell::get_action() const
{
    // Body unavailable.
}

// confidence:A; read; asks the battlefield's get_default_spell for its cursor with the screen point +8 and the string; ret 8, slot 3 of t_combat_user_action_spell; map:22359
VA_CHS_1_1(0x005fa560, 0x20)
t_mouse_window* t_combat_user_action_spell::get_cursor(t_battlefield& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; compares get_action of two actions, checks for -1 and 4, then tests the squared distance of their screen points against 0x19 and returns the one to keep; map:22360
VA_CHS_1_1(0x005fa580, 0xaf)
t_counted_ptr<t_combat_user_action> compare_user_actions(
    t_combat_user_action* arg_0,
    t_combat_user_action* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; switch on the battlefield's preferred action at +0xe4, tries create_ranged/melee/spell/move_action and falls back to a new t_combat_user_action_none; map:22361
VA_CHS_1_1(0x005fa630, 0x3c4)
t_counted_ptr<t_combat_user_action> get_combat_user_action(
    t_battlefield& arg_0,
    t_screen_point const& arg_1,
    t_combat_creature* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; uses attackable_hit_test and get_attack_angle and allocates a t_combat_user_action_melee, ret 8; map:67382
VA_CHS_1_1(0x005faa00, 0x24b)
static t_counted_ptr<t_combat_user_action> create_melee_action(
    t_battlefield& arg_0,
    t_screen_point const& arg_1,
    t_combat_creature* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; uses cell_hit_test and the battlefield path finder and allocates a t_combat_user_action_move, ret 4; map:67383
VA_CHS_1_1(0x005fac50, 0x136)
static t_counted_ptr<t_combat_user_action> create_move_action(
    t_battlefield& arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; checks can_shoot and allocates a t_combat_user_action_ranged or its area variant, ret 8; map:67384
VA_CHS_1_1(0x005fad90, 0x19f)
static t_counted_ptr<t_combat_user_action> create_ranged_action(
    t_battlefield& arg_0,
    t_screen_point const& arg_1,
    t_combat_creature* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; takes the creature's get_default_spell, tests it through slot 0x10 and allocates a t_combat_user_action_spell, ret 4; map:67385
VA_CHS_1_1(0x005faf30, 0x81)
static t_counted_ptr<t_combat_user_action> create_spell_action(
    t_battlefield& arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67386; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005fafc0, 0x20, STATIC_INIT_DISPATCH, combat_user_action)

// name:A; map symbol; map:22362
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action)

// name:A; map symbol; map:22363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action)

// name:A; map symbol; map:22364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action::t_combat_user_action(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22365
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_area)

// name:A; map symbol; map:22366
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action_area)

namespace {

// name:A; map symbol; map:22367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_area::~t_combat_user_action_area()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_melee)

// name:A; map symbol; map:22369
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action_melee)

namespace {

// name:A; map symbol; map:22370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_melee::~t_combat_user_action_melee()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22371
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_move)

// name:A; map symbol; map:22372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action_move)

namespace {

// name:A; map symbol; map:22373
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_move::~t_combat_user_action_move()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_none)

// confidence:B; anchor; virtual; map:22375
VA_CHS_1_1_COMPGEN(0x005fa310, 0x1e, SCALAR_DELETING_DTOR, t_combat_user_action_none)

namespace {

// confidence:A; read; called by 1fa310, slot 0 of t_combat_user_action_none: frees the string at +0x10 and stores the t_counted_object vftable; map:22376
VA_CHS_1_1(0x005fa330, 0x44)
t_combat_user_action_none::~t_combat_user_action_none()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_ranged)

// name:A; map symbol; map:22378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action_ranged)

namespace {

// name:A; map symbol; map:22379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_ranged::~t_combat_user_action_ranged()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_user_action_spell)

// name:A; map symbol; map:22381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_user_action_spell)

namespace {

// name:A; map symbol; map:22382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_user_action_spell::~t_combat_user_action_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:22383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_combat_user_action::get_screen_point() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_cursor_mode t_battlefield::get_preferred_action() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>::t_counted_ptr<t_combat_user_action>(
    t_counted_ptr<t_combat_user_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_user_action>::t_counted_ptr<t_combat_user_action>(t_combat_user_action* arg_0)
{
    // Body unavailable.
}

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44133
DATA_CHS_1_1_COMPGEN(0x008ead28, "const t_combat_user_action::`vftable'")

// confidence:A; rtti-name; map:44134
DATA_CHS_1_1_COMPGEN(0x008ead14, "const t_combat_user_action_area::`vftable'")

// confidence:A; rtti-name; map:44135
DATA_CHS_1_1_COMPGEN(0x008ead3c, "const t_combat_user_action_melee::`vftable'")

// confidence:A; rtti-name; map:44136
DATA_CHS_1_1_COMPGEN(0x008ead50, "const t_combat_user_action_move::`vftable'")

// confidence:A; rtti-name; map:44137
DATA_CHS_1_1_COMPGEN(0x008ead64, "const t_combat_user_action_none::`vftable'")

// confidence:A; rtti-name; map:44138
DATA_CHS_1_1_COMPGEN(0x008ead78, "const t_combat_user_action_ranged::`vftable'")

// confidence:A; rtti-name; map:44139
DATA_CHS_1_1_COMPGEN(0x008ead8c, "const t_combat_user_action_spell::`vftable'")

// === .rdata$r (28 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action@@;bcd=515938;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51445
DATA_CHS_1_1_COMPGEN(0x00915938, "t_combat_user_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action@@;vft=4ead28;col=515920;td=5b60d0;chd=515910;offset=0;cdOffset=0;validated-hierarchy; map:51446
DATA_CHS_1_1_COMPGEN(0x00915900, "t_combat_user_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action@@;vft=4ead28;col=515920;td=5b60d0;chd=515910;offset=0;cdOffset=0;validated-hierarchy; map:51447
DATA_CHS_1_1_COMPGEN(0x00915910, "t_combat_user_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action@@;vft=4ead28;col=515920;td=5b60d0;chd=515910;offset=0;cdOffset=0;validated-hierarchy; map:51448
DATA_CHS_1_1_COMPGEN(0x00915920, "const t_combat_user_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_area@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=515950;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51449
DATA_CHS_1_1_COMPGEN(0x00915950, "t_combat_user_action_area::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_area@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead14;col=515988;td=5b60f8;chd=515978;offset=0;cdOffset=0;validated-hierarchy; map:51450
DATA_CHS_1_1_COMPGEN(0x00915968, "t_combat_user_action_area::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_area@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead14;col=515988;td=5b60f8;chd=515978;offset=0;cdOffset=0;validated-hierarchy; map:51451
DATA_CHS_1_1_COMPGEN(0x00915978, "t_combat_user_action_area::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_area@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead14;col=515988;td=5b60f8;chd=515978;offset=0;cdOffset=0;validated-hierarchy; map:51452
DATA_CHS_1_1_COMPGEN(0x00915988, "const t_combat_user_action_area::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_melee@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=5159a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51453
DATA_CHS_1_1_COMPGEN(0x009159a0, "t_combat_user_action_melee::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_melee@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead3c;col=5159d8;td=5b6150;chd=5159c8;offset=0;cdOffset=0;validated-hierarchy; map:51454
DATA_CHS_1_1_COMPGEN(0x009159b8, "t_combat_user_action_melee::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_melee@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead3c;col=5159d8;td=5b6150;chd=5159c8;offset=0;cdOffset=0;validated-hierarchy; map:51455
DATA_CHS_1_1_COMPGEN(0x009159c8, "t_combat_user_action_melee::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_melee@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead3c;col=5159d8;td=5b6150;chd=5159c8;offset=0;cdOffset=0;validated-hierarchy; map:51456
DATA_CHS_1_1_COMPGEN(0x009159d8, "const t_combat_user_action_melee::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_move@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=5159f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51457
DATA_CHS_1_1_COMPGEN(0x009159f0, "t_combat_user_action_move::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_move@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead50;col=515a28;td=5b61b0;chd=515a18;offset=0;cdOffset=0;validated-hierarchy; map:51458
DATA_CHS_1_1_COMPGEN(0x00915a08, "t_combat_user_action_move::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_move@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead50;col=515a28;td=5b61b0;chd=515a18;offset=0;cdOffset=0;validated-hierarchy; map:51459
DATA_CHS_1_1_COMPGEN(0x00915a18, "t_combat_user_action_move::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_move@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead50;col=515a28;td=5b61b0;chd=515a18;offset=0;cdOffset=0;validated-hierarchy; map:51460
DATA_CHS_1_1_COMPGEN(0x00915a28, "const t_combat_user_action_move::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_none@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=515a40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51461
DATA_CHS_1_1_COMPGEN(0x00915a40, "t_combat_user_action_none::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_none@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead64;col=515a78;td=5b6258;chd=515a68;offset=0;cdOffset=0;validated-hierarchy; map:51462
DATA_CHS_1_1_COMPGEN(0x00915a58, "t_combat_user_action_none::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_none@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead64;col=515a78;td=5b6258;chd=515a68;offset=0;cdOffset=0;validated-hierarchy; map:51463
DATA_CHS_1_1_COMPGEN(0x00915a68, "t_combat_user_action_none::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_none@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead64;col=515a78;td=5b6258;chd=515a68;offset=0;cdOffset=0;validated-hierarchy; map:51464
DATA_CHS_1_1_COMPGEN(0x00915a78, "const t_combat_user_action_none::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_ranged@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=515a90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51465
DATA_CHS_1_1_COMPGEN(0x00915a90, "t_combat_user_action_ranged::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_ranged@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead78;col=515ac8;td=5b62c0;chd=515ab8;offset=0;cdOffset=0;validated-hierarchy; map:51466
DATA_CHS_1_1_COMPGEN(0x00915aa8, "t_combat_user_action_ranged::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_ranged@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead78;col=515ac8;td=5b62c0;chd=515ab8;offset=0;cdOffset=0;validated-hierarchy; map:51467
DATA_CHS_1_1_COMPGEN(0x00915ab8, "t_combat_user_action_ranged::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_ranged@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead78;col=515ac8;td=5b62c0;chd=515ab8;offset=0;cdOffset=0;validated-hierarchy; map:51468
DATA_CHS_1_1_COMPGEN(0x00915ac8, "const t_combat_user_action_ranged::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_user_action_spell@?%C:\work\game\combat_user_action.cpp1056011189@@;bcd=515ae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51469
DATA_CHS_1_1_COMPGEN(0x00915ae0, "t_combat_user_action_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_user_action_spell@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead8c;col=515b18;td=5b6320;chd=515b08;offset=0;cdOffset=0;validated-hierarchy; map:51470
DATA_CHS_1_1_COMPGEN(0x00915af8, "t_combat_user_action_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_user_action_spell@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead8c;col=515b18;td=5b6320;chd=515b08;offset=0;cdOffset=0;validated-hierarchy; map:51471
DATA_CHS_1_1_COMPGEN(0x00915b08, "t_combat_user_action_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_user_action_spell@?%C:\work\game\combat_user_action.cpp1056011189@@;vft=4ead8c;col=515b18;td=5b6320;chd=515b08;offset=0;cdOffset=0;validated-hierarchy; map:51472
DATA_CHS_1_1_COMPGEN(0x00915b18, "const t_combat_user_action_spell::`RTTI Complete Object Locator'")

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action@@;td=5b60d0;validated-header; map:58376
DATA_CHS_1_1_COMPGEN(0x009b60d0, "t_combat_user_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_area@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b60f8;validated-header; map:58377
DATA_CHS_1_1_COMPGEN(0x009b60f8, "t_combat_user_action_area `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_melee@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b6150;validated-header; map:58378
DATA_CHS_1_1_COMPGEN(0x009b6150, "t_combat_user_action_melee `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_move@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b61b0;validated-header; map:58379
DATA_CHS_1_1_COMPGEN(0x009b61b0, "t_combat_user_action_move `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_none@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b6258;validated-header; map:58380
DATA_CHS_1_1_COMPGEN(0x009b6258, "t_combat_user_action_none `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_ranged@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b62c0;validated-header; map:58381
DATA_CHS_1_1_COMPGEN(0x009b62c0, "t_combat_user_action_ranged `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_user_action_spell@?%C:\work\game\combat_user_action.cpp1056011189@@;td=5b6320;validated-header; map:58382
DATA_CHS_1_1_COMPGEN(0x009b6320, "t_combat_user_action_spell `RTTI Type Descriptor'")
