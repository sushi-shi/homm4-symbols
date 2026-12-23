// war_institute.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\war_institute.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/60 (A:20 B:11 C:4); unaccounted 25; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (41 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61276; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083dd20, 0x15, STATIC_INIT_DISPATCH, "war_institute#1")

// name:C; dyninit; see ledger; map:61277
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "war_institute#1")

// confidence:B; dyninit-init; owner-conf-B; map:61278; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083dd40, 0x1e, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:61279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:C; dyninit-init; owner-conf-C; map:61280; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083dd60, 0x11, STATIC_INIT_DISPATCH, "war_institute#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:61281; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083dd80, 0xd8, STATIC_CTOR, "war_institute#3")

// name:C; dyninit; see ledger; map:61282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "war_institute#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:61283; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083de60, 0xa, STATIC_DTOR, "war_institute#3")

// confidence:A; read; takes one string and a most-derived flag, stores the t_war_institute vftables and fills the skill set +0x4c with a random get_skill_set; the object factory calls it; map:40510
VA_CHS_1_1(0x0083de70, 0x18b)
t_war_institute::t_war_institute(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the t_skill_set argument to +0x4c instead of drawing one, stores the t_war_institute vftables; called by the t_library constructor; map:40511
VA_CHS_1_1(0x0083e090, 0x17a)
t_war_institute::t_war_institute(t_skill_set const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_war_institute: needs 2000 gold, computer players learn a random upgradable skill, humans get the hero dialogs and show_upgraded_hero_skill; map:40512
VA_CHS_1_1(0x0083e210, 0xe93)
void t_war_institute::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; fastcall hero, dialog and an 8-byte skill: builds a window with skill icon, wrapped skill name and the hero's creature icon; called by activate_trigger; map:61284
VA_CHS_1_1(0x0083f0b0, 0x42e)
static void show_upgraded_hero_skill(t_hero* arg_0, t_skill arg_1, t_basic_dialog* arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40513
VA_CHS_1_1(0x0083f4e0, 0x22c)
void t_war_institute::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer a vector of the hero's upgradable skills that are set in the bitsets +0x54 or, when none, +0x4c of this; map:40514
VA_CHS_1_1(0x0083f710, 0x1f7)
std::vector<t_skill, std::allocator<t_skill>> t_war_institute::get_upgradable_skills(t_hero* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_war_institute::has_upgradable_skills(t_hero* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 48: news the 0x118-byte t_dialog_war_institute, inits it with both hero vectors, runs it and returns get_selected_heroes; map:40516
VA_CHS_1_1(0x0083f910, 0xd6)
std::vector<t_hero*, std::allocator<t_hero*>> t_war_institute::select_heroes_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1,
    t_window* arg_2,
    t_army* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_war_institute::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_war_institute::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40519
VA_CHS_1_1(0x0083f9f0, 0x8d)
bool t_war_institute::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40520
VA_CHS_1_1(0x0083fa80, 0x76)
bool t_war_institute::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40521
VA_CHS_1_1(0x0083fb00, 0x73)
bool t_war_institute::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40522
VA_CHS_1_1(0x0083fb80, 0x5f)
float t_war_institute::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 47: averages two ai_average_of_upgradable_skill_value calls for the hero at 2000 gold and returns the float; map:40523
VA_CHS_1_1(0x0083fbe0, 0x48)
float t_war_institute::ai_value_to_hero(t_hero const* arg_0, t_creature_array const* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61285; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0083fd00, 0x20)
// war_institute$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61287; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0083fd20, 0x5c)
// war_institute$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// war_institute$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// war_institute$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// war_institute$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:40524
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_war_institute)

// confidence:A; read; slot 0 of the t_war_institute vftables: calls 43e030, destroys the virtual bases at +0x60 and +0x68, frees on bit 0; shares its body with map 40524; map:40525
VA_CHS_1_1_COMPGEN(0x0083e000, 0x2d, VECTOR_DELETING_DTOR, t_war_institute)

// name:A; map symbol; map:40526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_war_institute::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:40527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_war_institute>::~t_counted_ptr<t_dialog_war_institute>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<36> operator|(std::bitset<36> const& arg_0, std::bitset<36> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_war_institute>::t_object_registration<t_war_institute>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_war_institute>::t_counted_ptr<t_dialog_war_institute>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_war_institute>& t_counted_ptr<t_dialog_war_institute>::operator=(
    t_dialog_war_institute* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_war_institute* t_counted_ptr<t_dialog_war_institute>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_war_institute>::t_object_factory<t_war_institute>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_war_institute>: news 0x6c bytes and runs the string constructor of t_war_institute; map:40537
VA_CHS_1_1(0x0083fc30, 0x62)
t_stationary_adventure_object* t_object_factory<t_war_institute>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 43e000; map:40538
VA_CHS_1_1_COMPGEN(0x0083fd80, 0x8, VECTOR_DELETING_DTOR, t_war_institute)

// name:A; map symbol; map:40539
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_war_institute)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:46016
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:46017
DATA_CHS_1_1_COMPGEN(0x008fd654, "const t_war_institute::`vftable'")

// confidence:B; rtti-order; map:46018
DATA_CHS_1_1_COMPGEN(0x008fd714, "const t_war_institute::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:46019
DATA_CHS_1_1_COMPGEN(0x008fd71c, "const t_war_institute::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:46020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:46021
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:46022
DATA_CHS_1_1_COMPGEN(0x008fd64c, "const t_object_factory<t_war_institute>::`vftable'")

// === .rdata$r (10 symbols) ===

// name:A; map symbol; map:56957
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_war_institute@@;vft=4fd654;col=52eb68;td=5c14e0;chd=52ebe0;offset=104;cdOffset=0;validated-hierarchy; map:56958
DATA_CHS_1_1_COMPGEN(0x0092eb68, "const t_war_institute::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56959
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_war_institute@@;vft=4fd654;col=52eb68;td=5c14e0;chd=52ebe0;offset=104;cdOffset=0;validated-hierarchy; map:56960
DATA_CHS_1_1_COMPGEN(0x0092ebb0, "t_war_institute::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_war_institute@@;vft=4fd654;col=52eb68;td=5c14e0;chd=52ebe0;offset=104;cdOffset=0;validated-hierarchy; map:56961
DATA_CHS_1_1_COMPGEN(0x0092ebe0, "t_war_institute::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56962
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_war_institute::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_war_institute@@@@;bcd=52eb18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56963
DATA_CHS_1_1_COMPGEN(0x0092eb18, "t_object_factory<t_war_institute>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_war_institute@@@@;vft=4fd64c;col=52eb50;td=5d6e30;chd=52eb40;offset=0;cdOffset=0;validated-hierarchy; map:56964
DATA_CHS_1_1_COMPGEN(0x0092eb30, "t_object_factory<t_war_institute>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_war_institute@@@@;vft=4fd64c;col=52eb50;td=5d6e30;chd=52eb40;offset=0;cdOffset=0;validated-hierarchy; map:56965
DATA_CHS_1_1_COMPGEN(0x0092eb40, "t_object_factory<t_war_institute>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_war_institute@@@@;vft=4fd64c;col=52eb50;td=5d6e30;chd=52eb40;offset=0;cdOffset=0;validated-hierarchy; map:56966
DATA_CHS_1_1_COMPGEN(0x0092eb50, "const t_object_factory<t_war_institute>::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_war_institute@@@@;td=5d6e30;validated-header; map:59710
DATA_CHS_1_1_COMPGEN(0x009d6e30, "t_object_factory<t_war_institute> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60438
DATA_CHS_1_1(0x00a1a0d0)
t_object_registration<t_war_institute> k_registration; // Initial value unavailable.

} // anonymous namespace
