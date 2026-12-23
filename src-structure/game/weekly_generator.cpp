// weekly_generator.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\weekly_generator.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 55/98 (A:38 B:16 C:1); unaccounted 43; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (56 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61264; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083feb0, 0x15, STATIC_INIT_DISPATCH, "weekly_generator#1")

// name:C; dyninit; see ledger; map:61265
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "weekly_generator#1")

// confidence:B; dyninit-init; owner-conf-B; map:61266; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083fed0, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:61267
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:61268; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083fef0, 0x1c, STATIC_INIT_DISPATCH, k_random_registration)

// name:B; dyninit; see ledger; map:61269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_random_registration)

// confidence:A; read; makes the object name from a material table string, stores the t_weekly_generator vftables, keeps the player colour at +0x4c and sets the material's production; t_random_weekly_generator::place calls it; map:40547
VA_CHS_1_1(0x0083ff10, 0x1c9)
t_weekly_generator::t_weekly_generator(t_material arg_0, t_player_color arg_1)
{
    // Body unavailable.
}

// confidence:A; read; passes the string argument to t_owned_adv_object and takes the material from +4 of the qualified type; t_object_factory_with_type::create calls it; map:40548
VA_CHS_1_1(0x008401b0, 0x177)
t_weekly_generator::t_weekly_generator(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_weekly_generator::reset(t_material arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_weekly_generator: takes ownership for the army's player ("no_heroes" text when there is none), adds the material to the player's stock and shows the dialog; map:40550
VA_CHS_1_1(0x00840330, 0x7fe)
void t_weekly_generator::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 36 of t_weekly_generator: gets the "help" text, replaces "%object_name" and the material amount and shows popup text; map:40551
VA_CHS_1_1(0x00840b30, 0x229)
void t_weekly_generator::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_weekly_generator::get_production(t_material arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40553
VA_CHS_1_1(0x00840d60, 0x56)
void t_weekly_generator::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 30 of t_weekly_generator: counts down the days at +0x6c, at 0 pays the owner, redraws the material and resets the counter to 7; map:40554
VA_CHS_1_1(0x00840dc0, 0xce)
void t_weekly_generator::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40555
VA_CHS_1_1(0x00840e90, 0xd)
void t_weekly_generator::set_owner(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_weekly_generator::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40557
VA_CHS_1_1(0x00840ea0, 0x65)
bool t_weekly_generator::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40558
VA_CHS_1_1(0x00840f10, 0x4d)
bool t_weekly_generator::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40559
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_weekly_generator::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40560
VA_CHS_1_1(0x00840f60, 0x68)
float t_weekly_generator::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; takes one string, stores the t_random_weekly_generator vftables over t_owned_scriptable_adv_object; its object factory calls it; map:40561
VA_CHS_1_1(0x00840fd0, 0x166)
t_random_weekly_generator::t_random_weekly_generator(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40562
VA_CHS_1_1(0x00841210, 0xfa)
void t_random_weekly_generator::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 35 of both weekly generator vftables: reads a 2-byte version that must be at most 2 and calls t_owned_scriptable_adv_object::read_from_map; stands behind t_random_weekly_generator::place; shares its body with map 40559; map:40563
VA_CHS_1_1(0x00841310, 0x6b)
bool t_random_weekly_generator::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61270; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00841460, 0x20)
// weekly_generator$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61272; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00841480, 0x5c)
// weekly_generator$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// weekly_generator$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// weekly_generator$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// weekly_generator$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:40564
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_weekly_generator)

// confidence:A; read; slot 0 of the t_weekly_generator vftables: calls 440110, destroys the virtual bases at +0x74 and +0x7c, frees on bit 0; shares its body with map 40564; map:40565
VA_CHS_1_1_COMPGEN(0x008400e0, 0x2d, VECTOR_DELETING_DTOR, t_weekly_generator)

// name:A; map symbol; map:40566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_weekly_generator::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_weekly_generator deleting destructor: releases the counted script vector at +0x58, destroys t_adventure_object and the stationary object base; map:40567
VA_CHS_1_1(0x00840110, 0x92)
t_weekly_generator::~t_weekly_generator()
{
    // Body unavailable.
}

// name:A; map symbol; map:40568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_weekly_generator::get_material() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_weekly_generator::get_production() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_class_save_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_class_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_weekly_generator)

// confidence:A; read; slot 0 of the t_random_weekly_generator vftables: calls 441170, destroys the virtual bases at +0x68 and +0x70, frees on bit 0; shares its body with map 40572; map:40573
VA_CHS_1_1_COMPGEN(0x00841140, 0x2d, SCALAR_DELETING_DTOR, t_random_weekly_generator)

// name:A; map symbol; map:40574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_weekly_generator::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_weekly_generator deleting destructor: releases the counted vector at +0x58 and destroys the base objects; map:40575
VA_CHS_1_1(0x00841170, 0x92)
t_random_weekly_generator::~t_random_weekly_generator()
{
    // Body unavailable.
}

// name:A; map symbol; map:40576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_weekly_generator>::~t_counted_ptr<t_weekly_generator>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:40577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int random_to_base_class_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:40578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_weekly_generator>::t_register_with_type<t_weekly_generator>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_weekly_generator>::t_object_registration<t_random_weekly_generator>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_weekly_generator>::t_counted_ptr<t_weekly_generator>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_weekly_generator>& t_counted_ptr<t_weekly_generator>::operator=(t_weekly_generator* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_weekly_generator* t_counted_ptr<t_weekly_generator>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_weekly_generator& t_counted_ptr<t_weekly_generator>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_weekly_generator>::t_object_factory_with_type<t_weekly_generator>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_weekly_generator>: news 0x80 bytes and runs the constructor with string and qualified type; map:40585
VA_CHS_1_1(0x00841380, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_weekly_generator>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40586
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_weekly_generator>::t_object_factory<t_random_weekly_generator>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_weekly_generator>: news 0x74 bytes and runs the one-string constructor; map:40587
VA_CHS_1_1(0x008413f0, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_weekly_generator>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 4400e0; map:40588
VA_CHS_1_1_COMPGEN(0x00841500, 0x8, VECTOR_DELETING_DTOR, t_weekly_generator)

// name:A; map symbol; map:40589
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_weekly_generator)

// name:A; map symbol; map:40590
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_weekly_generator)

// name:A; map symbol; map:40591
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_weekly_generator)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:46024
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:46025
DATA_CHS_1_1_COMPGEN(0x008fd840, "const t_weekly_generator::`vftable'")

// confidence:B; rtti-order; map:46026
DATA_CHS_1_1_COMPGEN(0x008fd900, "const t_weekly_generator::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:46027
DATA_CHS_1_1_COMPGEN(0x008fd908, "const t_weekly_generator::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:46028
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:46029
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:46030
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:46031
DATA_CHS_1_1_COMPGEN(0x008fd9dc, "const t_random_weekly_generator::`vftable'")

// confidence:B; rtti-order; map:46032
DATA_CHS_1_1_COMPGEN(0x008fda9c, "const t_random_weekly_generator::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:46033
DATA_CHS_1_1_COMPGEN(0x008fdaa4, "const t_random_weekly_generator::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:46034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:46035
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:46036
DATA_CHS_1_1_COMPGEN(0x008fd830, "const t_object_factory_with_type<t_weekly_generator>::`vftable'")

// confidence:A; rtti-name; map:46037
DATA_CHS_1_1_COMPGEN(0x008fd838, "const t_object_factory<t_random_weekly_generator>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:56971
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_weekly_generator@@;vft=4fd840;col=52ecf8;td=5d6fd8;chd=52ed88;offset=124;cdOffset=0;validated-hierarchy; map:56972
DATA_CHS_1_1_COMPGEN(0x0092ecf8, "const t_weekly_generator::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56973
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_weekly_generator@@;bcd=52ed40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56974
DATA_CHS_1_1_COMPGEN(0x0092ed40, "t_weekly_generator::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_weekly_generator@@;vft=4fd840;col=52ecf8;td=5d6fd8;chd=52ed88;offset=124;cdOffset=0;validated-hierarchy; map:56975
DATA_CHS_1_1_COMPGEN(0x0092ed58, "t_weekly_generator::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_weekly_generator@@;vft=4fd840;col=52ecf8;td=5d6fd8;chd=52ed88;offset=124;cdOffset=0;validated-hierarchy; map:56976
DATA_CHS_1_1_COMPGEN(0x0092ed88, "t_weekly_generator::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56977
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_weekly_generator::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:56978
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_weekly_generator@@;vft=4fd9dc;col=52edb0;td=5d7000;chd=52ee40;offset=112;cdOffset=0;validated-hierarchy; map:56979
DATA_CHS_1_1_COMPGEN(0x0092edb0, "const t_random_weekly_generator::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56980
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_weekly_generator@@;bcd=52edf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56981
DATA_CHS_1_1_COMPGEN(0x0092edf8, "t_random_weekly_generator::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_weekly_generator@@;vft=4fd9dc;col=52edb0;td=5d7000;chd=52ee40;offset=112;cdOffset=0;validated-hierarchy; map:56982
DATA_CHS_1_1_COMPGEN(0x0092ee10, "t_random_weekly_generator::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_weekly_generator@@;vft=4fd9dc;col=52edb0;td=5d7000;chd=52ee40;offset=112;cdOffset=0;validated-hierarchy; map:56983
DATA_CHS_1_1_COMPGEN(0x0092ee40, "t_random_weekly_generator::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_weekly_generator::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_weekly_generator@@@@;bcd=52ec58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56985
DATA_CHS_1_1_COMPGEN(0x0092ec58, "t_object_factory_with_type<t_weekly_generator>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_weekly_generator@@@@;vft=4fd830;col=52ec90;td=5d6f50;chd=52ec80;offset=0;cdOffset=0;validated-hierarchy; map:56986
DATA_CHS_1_1_COMPGEN(0x0092ec70, "t_object_factory_with_type<t_weekly_generator>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_weekly_generator@@@@;vft=4fd830;col=52ec90;td=5d6f50;chd=52ec80;offset=0;cdOffset=0;validated-hierarchy; map:56987
DATA_CHS_1_1_COMPGEN(0x0092ec80, "t_object_factory_with_type<t_weekly_generator>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_weekly_generator@@@@;vft=4fd830;col=52ec90;td=5d6f50;chd=52ec80;offset=0;cdOffset=0;validated-hierarchy; map:56988
DATA_CHS_1_1_COMPGEN(0x0092ec90, "const t_object_factory_with_type<t_weekly_generator>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_weekly_generator@@@@;bcd=52eca8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56989
DATA_CHS_1_1_COMPGEN(0x0092eca8, "t_object_factory<t_random_weekly_generator>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_weekly_generator@@@@;vft=4fd838;col=52ece0;td=5d6f98;chd=52ecd0;offset=0;cdOffset=0;validated-hierarchy; map:56990
DATA_CHS_1_1_COMPGEN(0x0092ecc0, "t_object_factory<t_random_weekly_generator>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_weekly_generator@@@@;vft=4fd838;col=52ece0;td=5d6f98;chd=52ecd0;offset=0;cdOffset=0;validated-hierarchy; map:56991
DATA_CHS_1_1_COMPGEN(0x0092ecd0, "t_object_factory<t_random_weekly_generator>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_weekly_generator@@@@;vft=4fd838;col=52ece0;td=5d6f98;chd=52ecd0;offset=0;cdOffset=0;validated-hierarchy; map:56992
DATA_CHS_1_1_COMPGEN(0x0092ece0, "const t_object_factory<t_random_weekly_generator>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_weekly_generator@@;td=5d6fd8;validated-header; map:59712
DATA_CHS_1_1_COMPGEN(0x009d6fd8, "t_weekly_generator `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_weekly_generator@@;td=5d7000;validated-header; map:59713
DATA_CHS_1_1_COMPGEN(0x009d7000, "t_random_weekly_generator `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_weekly_generator@@@@;td=5d6f50;validated-header; map:59714
DATA_CHS_1_1_COMPGEN(0x009d6f50, "t_object_factory_with_type<t_weekly_generator> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_weekly_generator@@@@;td=5d6f98;validated-header; map:59715
DATA_CHS_1_1_COMPGEN(0x009d6f98, "t_object_factory<t_random_weekly_generator> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60439
DATA_CHS_1_1(0x00a1a0ec)
t_register_with_type<t_weekly_generator> k_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60440
DATA_CHS_1_1(0x00a1a0f0)
t_object_registration<t_random_weekly_generator> k_random_registration; // Initial value unavailable.

} // anonymous namespace
