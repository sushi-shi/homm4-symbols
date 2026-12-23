// town.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\town.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 305/498 (A:179 B:41 C:85); unaccounted 193; skipped std 182.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (409 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61700; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803df0, 0x15, STATIC_INIT_DISPATCH, "town#1")

// name:C; dyninit; see ledger; map:61701
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#1")

// name:C; dyninit; see ledger; map:61702
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "town#2")

// name:C; dyninit; see ledger; map:61703
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#2")

// name:C; dyninit; see ledger; map:61704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#2")

// name:C; dyninit; see ledger; map:61705
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "town#2")

// name:C; dyninit; see ledger; map:61706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "town#3")

// name:C; dyninit; see ledger; map:61707
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#3")

// name:C; dyninit; see ledger; map:61708
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#3")

// name:C; dyninit; see ledger; map:61709
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "town#3")

// confidence:C; dyninit-init; owner-conf-C; map:61710; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803e10, 0x30, STATIC_INIT_DISPATCH, "town#4")

// name:C; dyninit; see ledger; map:61711
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#4")

// confidence:C; dyninit-init; owner-conf-C; map:61712; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803e40, 0x62, STATIC_INIT_DISPATCH, "town#5")

// name:C; dyninit; see ledger; map:61713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#5")

// confidence:C; dyninit-init; owner-conf-C; map:61714; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803eb0, 0x24, STATIC_INIT_DISPATCH, "town#6")

// name:C; dyninit; see ledger; map:61715
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#6")

// confidence:C; dyninit-init; owner-conf-C; map:61716; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803ee0, 0x27, STATIC_INIT_DISPATCH, "town#7")

// name:C; dyninit; see ledger; map:61717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#7")

// name:C; dyninit; see ledger; map:61718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:61719; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803f10, 0x17, STATIC_DTOR, "town#7")

// confidence:C; dyninit-init; owner-conf-C; map:61720; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803f30, 0x26, STATIC_INIT_DISPATCH, "town#8")

// name:C; dyninit; see ledger; map:61721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town#8")

// confidence:B; dyninit-init; owner-conf-B; map:61722; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803f60, 0x1c, STATIC_INIT_DISPATCH, town_registration)

// name:B; dyninit; see ledger; map:61723
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, town_registration)

// confidence:B; dyninit-init; owner-conf-B; map:61724; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803f80, 0x1c, STATIC_INIT_DISPATCH, outpost_registration)

// name:B; dyninit; see ledger; map:61725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, outpost_registration)

namespace {

// confidence:A; read; zeroes 16 counted ptrs in this and fills them with new t_requires_building objects; map:38918
VA_CHS_1_1(0x00803fa0, 0x4e9)
t_initializer::t_initializer()
{
    // Body unavailable.
}

// confidence:A; read; requires[0] = t_requires_nothing, other entries from the shared building requirements; all six town initializers call it; map:38919
VA_CHS_1_1(0x00804490, 0x154)
void t_initializer::common(t_counted_ptr<t_requires>* const arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_initializer::magic_guild(t_counted_ptr<t_requires>* const arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills the requirement array a17acc of town type 0 and its legal set a17ee0; called first by init_requirements; map:38921
VA_CHS_1_1(0x00804620, 0xafd)
void t_initializer::life()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; news 0x10 bytes and constructs a t_or from its two counted ptrs; map:61726
VA_CHS_1_1(0x00805120, 0xe5)
static t_counted_ptr<t_requires> operator||(t_counted_ptr<t_requires> arg_0, t_counted_ptr<t_requires> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clones the left requirement (slot +0xc) and calls the clone's and (slot +8) with the right one; map:61727
VA_CHS_1_1(0x00805210, 0xca)
static t_counted_ptr<t_requires> operator&&(t_counted_ptr<t_requires> arg_0, t_counted_ptr<t_requires> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; news 0xc bytes, stores the t_not vftable and the building; map:61728
VA_CHS_1_1(0x008052e0, 0x40)
static t_counted_ptr<t_requires> not(t_town_building arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; fills the requirement array a17b78 of town type 1 and its legal set a17ee8; map:38922
VA_CHS_1_1(0x00805320, 0xa11)
void t_initializer::order()
{
    // Body unavailable.
}

// confidence:A; read; fills the requirement array a17c24 of town type 2 and its legal set a17ef0; map:38923
VA_CHS_1_1(0x00805d40, 0xabd)
void t_initializer::death()
{
    // Body unavailable.
}

// confidence:A; read; fills the requirement array a17cd0 of town type 3 and its legal set a17ef8; map:38924
VA_CHS_1_1(0x00806800, 0xa85)
void t_initializer::chaos()
{
    // Body unavailable.
}

// confidence:A; read; fills the requirement array a17d7c of town type 4 and its legal set a17f00; map:38925
VA_CHS_1_1(0x00807290, 0xa98)
void t_initializer::nature()
{
    // Body unavailable.
}

// confidence:A; read; fills the requirement array a17e28 of town type 5 and its legal set a17f08; map:38926
VA_CHS_1_1(0x00807d30, 0xb03)
void t_initializer::might()
{
    // Body unavailable.
}

// name:A; map symbol; map:38927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_initializer::set_legal(std::bitset<43>& arg_0, t_counted_ptr<t_requires>* const arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_requires: news a t_and, adds this and the argument, or adds this to an argument that is a t_and by dynamic_cast; map:38928
VA_CHS_1_1(0x00808840, 0x167)
t_counted_ptr<t_requires> t_requires::and(t_requires* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_requires::ai_distribute_value(t_town const* arg_0, float arg_1, float* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_requires_nothing: news an 8-byte t_requires_nothing and returns it counted; map:38930
VA_CHS_1_1(0x00808a50, 0x3b)
t_counted_ptr<t_requires> t_requires_nothing::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_requires_nothing::enabled(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38932
VA_CHS_1_1(0x00808a90, 0xc7)
std::string t_requires_nothing::get_text(t_town const* arg_0, bool& arg_1, t_town_building arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_requires_nothing::test(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_requires_nothing: returns its argument as a counted ptr, ret 8; map:38934
VA_CHS_1_1(0x00808b60, 0x1e)
t_counted_ptr<t_requires> t_requires_nothing::and(t_requires* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires_building::t_requires_building(t_town_building arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_requires_building: news 0xc bytes, stores the vftable and copies the building +8; map:38936
VA_CHS_1_1(0x00808b80, 0x45)
t_counted_ptr<t_requires> t_requires_building::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_requires_building: true if the town's bit is built (+0xa4), else needs bit +0xcc and the building's own requirement enabled; map:38937
VA_CHS_1_1(0x00808bd0, 0x9b)
bool t_requires_building::enabled(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38938
VA_CHS_1_1(0x00808c70, 0x107)
void t_requires_building::ai_distribute_value(t_town const* arg_0, float arg_1, float* arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38939
VA_CHS_1_1(0x00808d80, 0x156)
std::string t_requires_building::get_text(t_town const* arg_0, bool& arg_1, t_town_building arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_requires_building: returns the town's built bit +0xa4 of the building +8; map:38940
VA_CHS_1_1(0x00808ee0, 0x3a)
bool t_requires_building::test(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_or vftable and the two counted ptr arguments at +8 and +0xc; map:38941
VA_CHS_1_1(0x00808f20, 0x95)
t_or::t_or(t_counted_ptr<t_requires> arg_0, t_counted_ptr<t_requires> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_or: news 0x10 bytes and calls the t_or ctor with copies of +8 and +0xc; map:38942
VA_CHS_1_1(0x00809050, 0x9a)
t_counted_ptr<t_requires> t_or::clone() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:61729; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008090f0, 0x11, STATIC_INIT_DISPATCH, "town#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:61730; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00809110, 0xd2, STATIC_CTOR, "town#11")

// name:C; dyninit; see ledger; map:61731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:61732; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008091f0, 0xa, STATIC_DTOR, "town#11")

namespace {

// confidence:B; anchor; virtual; map:38943
VA_CHS_1_1(0x00809200, 0x24a)
std::string t_or::get_text(t_town const* arg_0, bool& arg_1, t_town_building arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_or: true if enabled (slot +0x10) of either operand is; map:38944
VA_CHS_1_1(0x00809450, 0x33)
bool t_or::enabled(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_or: true if test (slot +0x18) of either operand is; map:38945
VA_CHS_1_1(0x00809490, 0x33)
bool t_or::test(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38946
VA_CHS_1_1(0x008094d0, 0x2f)
void t_or::ai_distribute_value(t_town const* arg_0, float arg_1, float* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_and: news 0x18 bytes, copies the counted ptr vector, stores the t_and vftable; map:38947
VA_CHS_1_1(0x00809500, 0xd9)
t_counted_ptr<t_requires> t_and::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_and: adds the argument to its own vector, or each element of an argument that is a t_and; returns this; map:38948
VA_CHS_1_1(0x008095e0, 0x103)
t_counted_ptr<t_requires> t_and::and(t_requires* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_and: calls ai_distribute_value (slot +4) of every element with the three arguments; map:38949
VA_CHS_1_1(0x008096f0, 0x3e)
void t_and::ai_distribute_value(t_town const* arg_0, float arg_1, float* arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38950
VA_CHS_1_1(0x00809730, 0x254)
std::string t_and::get_text(t_town const* arg_0, bool& arg_1, t_town_building arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_and: false as soon as enabled (slot +0x10) of one element is false; map:38951
VA_CHS_1_1(0x00809990, 0x40)
bool t_and::enabled(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_and: false as soon as test (slot +0x18) of one element is false; map:38952
VA_CHS_1_1(0x008099d0, 0x40)
bool t_and::test(t_town const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_not::t_not(t_town_building arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_not: news 0xc bytes, stores the t_not vftable and copies the building +8; map:38954
VA_CHS_1_1(0x00809a10, 0x45)
t_counted_ptr<t_requires> t_not::clone() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:61733; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00809a60, 0x11, STATIC_INIT_DISPATCH, "town#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:61734; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00809a80, 0xd2, STATIC_CTOR, "town#12")

// name:C; dyninit; see ledger; map:61735
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:61736; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00809b60, 0xa, STATIC_DTOR, "town#12")

namespace {

// confidence:A; read; slot 5 of t_not: replaces "%other_building" and "%this_building" in a static text; map:38955
VA_CHS_1_1(0x00809b70, 0x158)
std::string t_not::get_text(t_town const* arg_0, bool& arg_1, t_town_building arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_not::enabled(t_town const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 6 of t_not: both return the negated built bit +0xa4 of the building +8; shares its body with map 38956; map:38957
VA_CHS_1_1(0x00809cd0, 0x39)
bool t_not::test(t_town const* arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; init_requirements, then for a legal building not yet built calls ai_distribute_value (slot +4) of its requirement with param_3[building]; map:38958
VA_CHS_1_1(0x00809d10, 0x123)
void ai_distribute_value_to_requirements(
    t_town* arg_0,
    t_town_building arg_1,
    float const* arg_2,
    float* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; init_requirements, then returns bit EDX of the legal set a17ee0 + town type * 8; map:38959
VA_CHS_1_1(0x0080a290, 0x3b)
bool is_legal(t_town_type arg_0, t_town_building arg_1)
{
    // Body unavailable.
}

// confidence:A; read; once per run: constructs a t_initializer, calls life, order, death, chaos, nature and might, destroys it; map:61737
VA_CHS_1_1(0x00809e40, 0x258)
static void init_requirements()
{
    // Body unavailable.
}

// name:A; map symbol; map:38960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town::t_town()
{
    // Body unavailable.
}

// confidence:A; read; ret 12 with the virtual base flag; stores the t_town vftables and takes the town type +0x118 from the object type argument +4; map:38961
VA_CHS_1_1(0x0080a310, 0x21e)
t_town::t_town(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 with the virtual base flag; same members as 40a310 but only a t_abstract_town, called by t_random_town::preplacement; map:38962
VA_CHS_1_1(0x0080a530, 0x21e)
t_town::t_town(t_abstract_town* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_town::init()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_town vftables, frees the vectors +0x190..+0x15c, the counted ptr +0x124 and the ai cache +0x11c, then ~t_abstract_town; map:38964
VA_CHS_1_1(0x0080a750, 0x1c8)
t_town::~t_town()
{
    // Body unavailable.
}

// confidence:A; read; false if there is no owner, if the built flag +0x120 is set or if a cost exceeds the funds +0xac, else can_build; changes nothing; map:38965
VA_CHS_1_1(0x0080a920, 0x80)
bool t_town::can_buy(t_town_building arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; only compares the owner's 7 funds at +0xac with the building's cost; map:38966
VA_CHS_1_1(0x0080a9a0, 0x68)
bool t_town::can_afford(t_town_building arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; init_requirements, then legal, not yet built and test (slot +0x18) of the requirement; map:38967
VA_CHS_1_1(0x0080aa10, 0x14f)
bool t_town::can_build(t_town_building arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sets the built flag +0x120, subtracts the 7 costs from the owner's funds and calls create_building; map:38968
VA_CHS_1_1(0x0080ab60, 0x8a)
void t_town::buy_building(t_town_building arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the built flag +0x120 as a bool; map:38969
VA_CHS_1_1(0x0080abf0, 0xf)
bool t_town::has_built() const
{
    // Body unavailable.
}

// confidence:A; read; sets the building's bit at +0xa4, update_model, update_spells, and the start population of a dwelling; map:38970
VA_CHS_1_1(0x0080ac00, 0x124)
void t_town::create_building(t_town_building arg_0)
{
    // Body unavailable.
}

// confidence:A; read; 0 if the creature's town type is not +0x118, else population[level] / 700; map:38971
VA_CHS_1_1(0x0080ad30, 0x43)
int t_town::get_population(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns population[argument] (+0x130) / 700 without any creature traits; map:38972
VA_CHS_1_1(0x0080ad80, 0x21)
int t_town::get_population(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; false for a level >= 8, else adds 700 * amount to population[level] and clamps it at 0; map:38973
VA_CHS_1_1(0x0080adb0, 0x49)
bool t_town::adjust_population(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; limits the count to population / 700, create_creatures, subtracts 700 per creature made; map:38974
VA_CHS_1_1(0x0080ae00, 0x83)
int t_town::hire_creatures(t_creature_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; limits the count by the owner's funds, subtracts the cost and adds a new t_creature to the garrison; map:38975
VA_CHS_1_1(0x0080ae90, 0x18c)
int t_town::create_creatures(t_creature_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; limits the count to the portal points +0x150 / creature traits +0x74, create_creatures of the portal type +0x154, subtracts the points used; map:38976
VA_CHS_1_1(0x0080b020, 0x4d)
int t_town::use_portal(int arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61738; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b070, 0x11, STATIC_INIT_DISPATCH, "town#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:61739; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b090, 0xd2, STATIC_CTOR, "town#13")

// name:C; dyninit; see ledger; map:61740
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:61741; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b170, 0xa, STATIC_DTOR, "town#13")

// confidence:C; dyninit-init; owner-conf-C; map:61742; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b180, 0x11, STATIC_INIT_DISPATCH, "town#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:61743; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b1a0, 0xd2, STATIC_CTOR, "town#14")

// name:C; dyninit; see ledger; map:61744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:61745; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080b280, 0xa, STATIC_DTOR, "town#14")

// confidence:A; read; calls get_text (slot +0x14) of the building's requirement and adds a static text before it, or returns the no-requirements text; map:38977
VA_CHS_1_1(0x0080b290, 0x1e4)
std::string t_town::get_requirements_text(t_town_building arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; built bit +0xa4, else enabled bit +0xcc and, if the bool is set, enabled (slot +0x10) of the requirement; map:38978
VA_CHS_1_1(0x0080b480, 0xab)
bool t_town::is_enabled(t_town_building arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; finds the adventure map tile under the town's trigger cell or nearest to it and stores its terrain at +0x194; map:38979
VA_CHS_1_1(0x0080b530, 0x248)
void t_town::set_terrain()
{
    // Body unavailable.
}

// confidence:A; read; slot 20: do_town_dialog if the current player owns the town or is allied with its owner, ret 8; map:38980
VA_CHS_1_1(0x0080b780, 0x56)
void t_town::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 8: returns one of the window's cursors +0x124, +0xe4/+0xec or +0xfc by army and ownership; map:38981
VA_CHS_1_1(0x0080b7e0, 0x83)
t_bitmap_cursor const& t_town::get_cursor(t_adventure_map_window const& arg_0, t_army const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; per hero not yet has_visited: +1000 experience, +3 skill or +3 spell points by building 0x22/0x23/0x27/0x2a, then set_visited; map:38982
VA_CHS_1_1(0x0080b870, 0xa3c)
void t_town::visit_single_use(bool arg_0, t_army* arg_1, int arg_2, t_town_building arg_3, t_window* arg_4)
{
    // Body unavailable.
}

// confidence:A; read; buildings 0x1c, 0x1d and 0x26: add_move_bonus or add_bonus to each stack without the temporary bonus; map:38983
VA_CHS_1_1(0x0080c2b0, 0x6e8)
void t_town::visit_booster(bool arg_0, t_army* arg_1, t_town_building arg_2, t_window* arg_3)
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:61746; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080c9a0, 0x11, STATIC_INIT_DISPATCH, k_text_resurrect_heroes)

// confidence:B; dyninit-ctor; owner-conf-B; map:61747; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080c9c0, 0xd2, STATIC_CTOR, k_text_resurrect_heroes)

// name:A; dyninit; see ledger; map:61748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_resurrect_heroes)

// confidence:B; dyninit-dtor; owner-conf-B; map:61749; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080caa0, 0xa, STATIC_DTOR, k_text_resurrect_heroes)

// confidence:A; read; resurrect_heroes and learn_spells, then visit_single_use and visit_booster for each special building's bit; map:38984
VA_CHS_1_1(0x0080cab0, 0x180)
void t_town::check_bonus_buildings(t_army* arg_0, t_window* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; highest mage guild 0x14..0x18 built gives a percentage; raises each hero's spell points +0x73c to it; map:61750
VA_CHS_1_1(0x0080cc30, 0xc1)
static void gain_spell_points(t_creature_array& arg_0, t_town const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; resurrect_heroes and execute_script; captured if the garrison is empty, else run_combat with a t_combat_context_adv_object; ret 20; map:38985
VA_CHS_1_1(0x0080cd00, 0x152)
void t_town::army_attacks_town(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_adv_map_point const& arg_2,
    t_adventure_frame* arg_3,
    t_combat_result& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 23; result <= 3 or 8 runs script event 2 for the army, any other result calls captured(army, frame); map:38986
VA_CHS_1_1(0x0080ce60, 0x2f)
void t_town::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61751; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ce90, 0x11, STATIC_INIT_DISPATCH, "town#16")

// confidence:C; dyninit-ctor; owner-conf-C; map:61752; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ceb0, 0xd2, STATIC_CTOR, "town#16")

// name:C; dyninit; see ledger; map:61753
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#16")

// confidence:C; dyninit-dtor; owner-conf-C; map:61754; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080cf90, 0xa, STATIC_DTOR, "town#16")

// confidence:C; dyninit-init; owner-conf-C; map:61755; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080cfa0, 0x11, STATIC_INIT_DISPATCH, "town#17")

// confidence:C; dyninit-ctor; owner-conf-C; map:61756; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080cfc0, 0xd2, STATIC_CTOR, "town#17")

// name:C; dyninit; see ledger; map:61757
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#17")

// confidence:C; dyninit-dtor; owner-conf-C; map:61758; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080d0a0, 0xa, STATIC_DTOR, "town#17")

// confidence:A; read; checks the living hero count of the army and shows the %town_name text through "no_heroes" replacement, calls set_owner, free_prisoners and the two caravan functions; map:38987
VA_CHS_1_1(0x0080d0b0, 0x672)
void t_town::captured(t_army* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls creature_array::visit_town and execute_script(3, army), then opens do_town_dialog for a human or check_bonus_buildings plus the AI visit for a computer, unless the bool is set; map:38988
VA_CHS_1_1(0x0080d730, 0xbc)
void t_town::army_visits_town(t_army* arg_0, t_adventure_frame* arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:38989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_town::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 3; same team calls army_visits_town, otherwise adds the direction offset to the point and calls army_attacks_town; map:38990
VA_CHS_1_1(0x0080d7f0, 0xb5)
void t_town::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x180 t_army, adds the hero, sets the owner, find_nearby_space around the town, then places it and pushes it into the t_army_array, returning true; map:38991
VA_CHS_1_1(0x0080d8b0, 0x14f)
bool create_nearby_army_with_hero(
    t_army_array* arg_0,
    t_adventure_map* arg_1,
    t_town* arg_2,
    int arg_3,
    t_hero* arg_4
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61759; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080da00, 0x11, STATIC_INIT_DISPATCH, "town#18")

// confidence:C; dyninit-ctor; owner-conf-C; map:61760; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080da20, 0xd2, STATIC_CTOR, "town#18")

// name:C; dyninit; see ledger; map:61761
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#18")

// confidence:C; dyninit-dtor; owner-conf-C; map:61762; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080db00, 0xa, STATIC_DTOR, "town#18")

// confidence:C; dyninit-init; owner-conf-C; map:61763; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080db10, 0x11, STATIC_INIT_DISPATCH, "town#19")

// confidence:C; dyninit-ctor; owner-conf-C; map:61764; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080db30, 0xd2, STATIC_CTOR, "town#19")

// name:C; dyninit; see ledger; map:61765
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#19")

// confidence:C; dyninit-dtor; owner-conf-C; map:61766; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080dc10, 0xa, STATIC_DTOR, "town#19")

// confidence:C; dyninit-init; owner-conf-C; map:61767; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080dc20, 0x11, STATIC_INIT_DISPATCH, "town#20")

// confidence:C; dyninit-ctor; owner-conf-C; map:61768; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080dc40, 0xd2, STATIC_CTOR, "town#20")

// name:C; dyninit; see ledger; map:61769
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#20")

// confidence:C; dyninit-dtor; owner-conf-C; map:61770; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080dd20, 0xa, STATIC_DTOR, "town#20")

// confidence:A; read; walks the 8-byte prisoner vector at +0x15c, returns heroes to the garrison, adjacent armies or a new army via create_nearby_army_with_hero and clears hero +0x63c; map:38992
VA_CHS_1_1(0x0080dd30, 0x8a4)
void t_town::free_prisoners()
{
    // Body unavailable.
}

// confidence:A; read; news a 0x2c t_army_array and fills it with every t_army found by dynamic cast in the 8 directions around the town's footprint; map:38993
VA_CHS_1_1(0x0080e5e0, 0x2d7)
t_army_array* t_town::get_adjacent_armies()
{
    // Body unavailable.
}

// confidence:A; read; the argument is a building: 0x25 (portal) divides 490000 by the portal creature cost, others take the creature of the building's traits +0x40 and apply nobility and bonus percentages; map:38994
VA_CHS_1_1(0x0080e8c0, 0xc6)
int t_town::get_growth(t_town_building arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_town::get_growth(t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61771; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080e990, 0x11, STATIC_INIT_DISPATCH, "town#21")

// confidence:C; dyninit-ctor; owner-conf-C; map:61772; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080e9b0, 0xd2, STATIC_CTOR, "town#21")

// name:C; dyninit; see ledger; map:61773
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#21")

// confidence:C; dyninit-dtor; owner-conf-C; map:61774; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ea90, 0xa, STATIC_DTOR, "town#21")

// confidence:C; dyninit-init; owner-conf-C; map:61775; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080eaa0, 0x11, STATIC_INIT_DISPATCH, "town#22")

// confidence:C; dyninit-ctor; owner-conf-C; map:61776; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080eac0, 0xd2, STATIC_CTOR, "town#22")

// name:C; dyninit; see ledger; map:61777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#22")

// confidence:C; dyninit-dtor; owner-conf-C; map:61778; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080eba0, 0xa, STATIC_DTOR, "town#22")

// confidence:C; dyninit-init; owner-conf-C; map:61779; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ebb0, 0x11, STATIC_INIT_DISPATCH, "town#23")

// confidence:C; dyninit-ctor; owner-conf-C; map:61780; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ebd0, 0xd2, STATIC_CTOR, "town#23")

// name:C; dyninit; see ledger; map:61781
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#23")

// confidence:C; dyninit-dtor; owner-conf-C; map:61782; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ecb0, 0xa, STATIC_DTOR, "town#23")

// confidence:C; dyninit-init; owner-conf-C; map:61783; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ecc0, 0x11, STATIC_INIT_DISPATCH, "town#24")

// confidence:C; dyninit-ctor; owner-conf-C; map:61784; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080ece0, 0xd2, STATIC_CTOR, "town#24")

// name:C; dyninit; see ledger; map:61785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#24")

// confidence:C; dyninit-dtor; owner-conf-C; map:61786; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080edc0, 0xa, STATIC_DTOR, "town#24")

// confidence:C; dyninit-init; owner-conf-C; map:61787; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080edd0, 0x11, STATIC_INIT_DISPATCH, "town#25")

// confidence:C; dyninit-ctor; owner-conf-C; map:61788; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080edf0, 0xd2, STATIC_CTOR, "town#25")

// name:C; dyninit; see ledger; map:61789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#25")

// confidence:C; dyninit-dtor; owner-conf-C; map:61790; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0080eed0, 0xa, STATIC_DTOR, "town#25")

// confidence:A; read; tests the building argument for 0x25, recomputes growth with nobility hero, bonus buildings 0x28 and 0xb, and formats the parts with "%.1lf"/"%.0lf" text for a window; map:38996
VA_CHS_1_1(0x0080eee0, 0xf92)
void t_town::display_growth_breakdown_window(t_town_building arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:61791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool number_needs_decimal(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_town::display_growth_breakdown_window(t_creature_type arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; if building bit 0x25 is set returns the portal points +0x150 divided by the cost of portal creature +0x154, else 0; map:38998
VA_CHS_1_1(0x0080fe80, 0x29)
int t_town::get_portal_population() const
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 29; decrements build delay +0x120, adds get_growth/7 to the dwelling populations 0xc..0x13 at +0x130, refreshes +0x128 for building 0x1f; map:38999
VA_CHS_1_1(0x0080feb0, 0xf0)
void t_town::preprocess_new_day()
{
    // Body unavailable.
}

// confidence:A; read; called when the owner is negative; turns part of the dwelling and portal population into garrison creatures and picks a random portal creature type; map:39000
VA_CHS_1_1(0x0080ffa0, 0x2f5)
void t_town::neutral_growth()
{
    // Body unavailable.
}

// name:A; map symbol; map:61792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_creature_count(t_creature_array const& arg_0, t_creature_type arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39001
VA_CHS_1_1(0x008102a0, 0x42a)
void t_town::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; for the 7 slots of a creature array revives heroes, zeroes +0x790 and raises spell points +0x73c by a percentage capped at a percentage of the maximum; takes the array, not a town; map:61793
VA_CHS_1_1(0x00810730, 0xe5)
static void give_spell_points(t_creature_array& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:61794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void aid_adjacent_armies(t_town* arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns 500, 750 or 1000 by hall bits 1 and 2 of the building set at +0xa4 plus 3000 for building 0xb; used for player income; map:39002
VA_CHS_1_1(0x00810820, 0x37)
int t_town::get_gold_production() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39003
VA_CHS_1_1(0x00810860, 0x48)
void t_town::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39004
VA_CHS_1_1(0x008108b0, 0x164)
void t_town::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls create_building for 0xc and 0xd, 0x14, or a random one of 0xc/0xd, and 9 unless the alignment is 6; adds no creature; map:39005
VA_CHS_1_1(0x00810a20, 0xa0)
void t_town::set_start_buildings()
{
    // Body unavailable.
}

// confidence:A; read; calls add_start_creature on the garrison at +0x54 for dwellings 0xc, 0xd or a random 0xc..0xf and creates no building; map:39006
VA_CHS_1_1(0x00810ac0, 0x112)
void t_town::set_start_creatures()
{
    // Body unavailable.
}

// confidence:A; read; sets +0x130[building 0xc..0x13] to 700 times the creature growth +0x70 or 0 when the dwelling is missing, and the portal points +0x150 to 700; map:39007
VA_CHS_1_1(0x00810be0, 0x86)
void t_town::set_start_population()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39008
VA_CHS_1_1(0x00810c70, 0x36d)
bool t_town::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39009
VA_CHS_1_1(0x00810fe0, 0x144)
bool t_town::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 44; remove_town from the old owner, t_abstract_town::set_owner, add_town to the new owner, clears +0x128; map:39010
VA_CHS_1_1(0x00811130, 0xb1)
void t_town::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39011
VA_CHS_1_1(0x008111f0, 0xe3)
void t_town::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39012
VA_CHS_1_1(0x008112e0, 0x11)
void t_town::update_state()
{
    // Body unavailable.
}

// confidence:A; read; compares get_town_model_name(type, level, terrain) with the current model name; if different calls on_move_begin, set_model, record_update_event, on_move_end and returns true; map:39013
VA_CHS_1_1(0x00811300, 0x197)
bool t_town::update_model()
{
    // Body unavailable.
}

// name:A; map symbol; map:39014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void add_spell(
    t_spell arg_0,
    std::vector<t_guild_spell, std::allocator<t_guild_spell>>& arg_1,
    std::bitset<188>& arg_2,
    t_adventure_map& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; fills the guild spell vector per level 1..5 and alignment from the required and allowed bitset<188> arguments using get_mage_guild_spell_count, select_spells and spell_is; map:39015
VA_CHS_1_1(0x008114a0, 0x478)
void t_town::create_spells(
    std::bitset<188> const& arg_0,
    std::bitset<188> const& arg_1,
    t_adventure_map& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; ands the available set with the inverted used set, returns false if empty, filters through select_spells, then the inlined add_random_spell and true; it never tests the high priority flag 0x40000, which create_spells does inline; map:61795
VA_CHS_1_1(0x00811a20, 0x18b)
static bool select_new_spell(
    std::vector<t_guild_spell, std::allocator<t_guild_spell>>& arg_0,
    std::bitset<188>& arg_1,
    std::bitset<188> const& arg_2,
    t_adventure_map& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:61796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool add_high_priority_spell(
    std::vector<t_guild_spell, std::allocator<t_guild_spell>>& arg_0,
    std::bitset<188>& arg_1,
    std::bitset<188> const& arg_2,
    t_adventure_map& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:61797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void get_spells_of_level(std::bitset<188>& arg_0, t_town_type arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; building 0x19..0x1a indexes a table by town type and building, 0x14..0x18 returns the town's own type +0x118, others 6; map:39016
VA_CHS_1_1(0x00811bb0, 0x3c)
t_town_type t_town::get_library_type(t_town_building arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 36 of t_town and t_adv_garrison; passes the garrison at +0x54 and the frame argument to run_army_info_window; shares its body with map 4611; map:39017
VA_CHS_1_1(0x00811bf0, 0x21)
void t_town::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the highest guild level building 0x14..0x18, marks alignments of the library buildings 0x19 and 0x1a, then sets the available byte +4 of each guild spell at +0x170 of that level and alignment; map:39018
VA_CHS_1_1(0x00811c20, 0x15a)
void t_town::update_spells()
{
    // Body unavailable.
}

// confidence:A; read; takes three by-value bitset<36>, masks them with get_possible_town_school_skills and draws four random skills into the vector at +0x180, clearing each from the sets; map:39019
VA_CHS_1_1(0x00811d80, 0x285)
void t_town::setup_school_skills(t_skill_set arg_0, t_skill_set arg_1, t_skill_set arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39020
VA_CHS_1_1(0x00812010, 0x3c3)
bool t_town::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 13, returns the constant save version 0x13; map:39021
VA_CHS_1_1(0x008123e0, 0x6)
int t_town::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39022
VA_CHS_1_1(0x008123f0, 0xb54)
bool t_town::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; takes the event script at +0xac[event], runs its effects with a script context holding the town, army and players, and replaces a removed one-shot event by an empty t_ownable_built_in_event; map:39023
VA_CHS_1_1(0x00813020, 0x27f)
void t_town::execute_script(t_town_scriptable_event arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39024
VA_CHS_1_1(0x008132a0, 0x2be)
bool t_town::process_timed_events(t_adventure_map& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39025
VA_CHS_1_1(0x00813560, 0x240)
bool t_town::process_continuous_events(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39026
VA_CHS_1_1(0x008137a0, 0x262)
bool t_town::process_triggerable_events(t_adventure_map& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; scans the four 3-tile strips around the town's footprint with can_place_new_boat(point, bool) and returns true with the point filled; map:39027
VA_CHS_1_1(0x00813a10, 0x1f7)
bool t_town::find_new_ship_position(t_adv_map_point& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:61798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool find_new_ship_position(
    t_adventure_map const* arg_0,
    t_adv_map_point& arg_1,
    t_map_rect_2d const& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; t_town slot 26; with a shipyard (building 6) pushes the ship position or every free boat tile around the town into the t_adventure_path_finder; map:39028
VA_CHS_1_1(0x00813c10, 0x3c4)
void t_town::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:61799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void add_pathing_destinations(
    t_adventure_map const* arg_0,
    int arg_1,
    t_adventure_path_point const& arg_2,
    t_adventure_path_finder& arg_3,
    t_map_rect_2d const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; find_new_ship_position, news a t_army(town type) boat, sets its owner, places it, resets the pathfinder and returns true; map:39029
VA_CHS_1_1(0x00813fe0, 0x140)
bool t_town::build_ship() const
{
    // Body unavailable.
}

// confidence:A; read; sets the imprisoned flag +0x63c of the hero in the 8-byte argument and push_backs it into the prisoner vector at +0x158; caller is check_for_prisoners; map:39030
VA_CHS_1_1(0x00814120, 0x183)
void t_town::add_prisoner(t_town_prisoner* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39031
VA_CHS_1_1(0x008142b0, 0x133)
void t_town::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the byte counter +0x12c to 7, called when the player uses the mana vortex; map:39032
VA_CHS_1_1(0x008143f0, 0x8)
void t_town::use_up_mana_vortex()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814400, 0x11, STATIC_INIT_DISPATCH, "town#26")

// confidence:C; dyninit-ctor; owner-conf-C; map:61801; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814420, 0xd2, STATIC_CTOR, "town#26")

// name:C; dyninit; see ledger; map:61802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#26")

// confidence:C; dyninit-dtor; owner-conf-C; map:61803; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814500, 0xa, STATIC_DTOR, "town#26")

// confidence:C; dyninit-init; owner-conf-C; map:61804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814510, 0x11, STATIC_INIT_DISPATCH, "town#27")

// confidence:C; dyninit-ctor; owner-conf-C; map:61805; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814530, 0xd2, STATIC_CTOR, "town#27")

// name:C; dyninit; see ledger; map:61806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#27")

// confidence:C; dyninit-dtor; owner-conf-C; map:61807; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814610, 0xa, STATIC_DTOR, "town#27")

// confidence:C; dyninit-init; owner-conf-C; map:61808; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814620, 0x11, STATIC_INIT_DISPATCH, "town#28")

// confidence:C; dyninit-ctor; owner-conf-C; map:61809; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814640, 0xd2, STATIC_CTOR, "town#28")

// name:C; dyninit; see ledger; map:61810
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#28")

// confidence:C; dyninit-dtor; owner-conf-C; map:61811; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814720, 0xa, STATIC_DTOR, "town#28")

// confidence:C; dyninit-init; owner-conf-C; map:61812; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814730, 0x11, STATIC_INIT_DISPATCH, "town#29")

// confidence:C; dyninit-ctor; owner-conf-C; map:61813; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814750, 0xd2, STATIC_CTOR, "town#29")

// name:C; dyninit; see ledger; map:61814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#29")

// confidence:C; dyninit-dtor; owner-conf-C; map:61815; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814830, 0xa, STATIC_DTOR, "town#29")

// confidence:C; dyninit-init; owner-conf-C; map:61816; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814840, 0x11, STATIC_INIT_DISPATCH, "town#30")

// confidence:C; dyninit-ctor; owner-conf-C; map:61817; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814860, 0xd2, STATIC_CTOR, "town#30")

// name:C; dyninit; see ledger; map:61818
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#30")

// confidence:C; dyninit-dtor; owner-conf-C; map:61819; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814940, 0xa, STATIC_DTOR, "town#30")

// confidence:C; dyninit-init; owner-conf-C; map:61820; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814950, 0x11, STATIC_INIT_DISPATCH, "town#31")

// confidence:C; dyninit-ctor; owner-conf-C; map:61821; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814970, 0xd2, STATIC_CTOR, "town#31")

// name:C; dyninit; see ledger; map:61822
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#31")

// confidence:C; dyninit-dtor; owner-conf-C; map:61823; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00814a50, 0xa, STATIC_DTOR, "town#31")

// confidence:A; read; walks the caravans whose destination is this town and has_arrived with a hostile owner, collects their players and heroes, imprisons heroes (+0x63c = 1) and removes the caravans; map:39033
VA_CHS_1_1(0x00814a60, 0xc3d)
void t_town::kill_arrived_caravans(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:61824; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815810, 0x11, STATIC_INIT_DISPATCH, "town#32")

// confidence:C; dyninit-ctor; owner-conf-C; map:61825; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815830, 0xd2, STATIC_CTOR, "town#32")

// name:C; dyninit; see ledger; map:61826
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#32")

// confidence:C; dyninit-dtor; owner-conf-C; map:61827; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815910, 0xa, STATIC_DTOR, "town#32")

// confidence:C; dyninit-init; owner-conf-C; map:61828; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815920, 0x11, STATIC_INIT_DISPATCH, "town#33")

// confidence:C; dyninit-ctor; owner-conf-C; map:61829; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815940, 0xd2, STATIC_CTOR, "town#33")

// name:C; dyninit; see ledger; map:61830
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#33")

// confidence:C; dyninit-dtor; owner-conf-C; map:61831; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815a20, 0xa, STATIC_DTOR, "town#33")

// confidence:C; dyninit-init; owner-conf-C; map:61832; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815a30, 0x11, STATIC_INIT_DISPATCH, "town#34")

// confidence:C; dyninit-ctor; owner-conf-C; map:61833; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815a50, 0xd2, STATIC_CTOR, "town#34")

// name:C; dyninit; see ledger; map:61834
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#34")

// confidence:C; dyninit-dtor; owner-conf-C; map:61835; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815b30, 0xa, STATIC_DTOR, "town#34")

// confidence:C; dyninit-init; owner-conf-C; map:61836; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815b40, 0x11, STATIC_INIT_DISPATCH, "town#35")

// confidence:C; dyninit-ctor; owner-conf-C; map:61837; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815b60, 0xd2, STATIC_CTOR, "town#35")

// name:C; dyninit; see ledger; map:61838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#35")

// confidence:C; dyninit-dtor; owner-conf-C; map:61839; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815c40, 0xa, STATIC_DTOR, "town#35")

// confidence:C; dyninit-init; owner-conf-C; map:61840; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815c50, 0x11, STATIC_INIT_DISPATCH, "town#36")

// confidence:C; dyninit-ctor; owner-conf-C; map:61841; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815c70, 0xd2, STATIC_CTOR, "town#36")

// name:C; dyninit; see ledger; map:61842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#36")

// confidence:C; dyninit-dtor; owner-conf-C; map:61843; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815d50, 0xa, STATIC_DTOR, "town#36")

// confidence:C; dyninit-init; owner-conf-C; map:61844; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815d60, 0x11, STATIC_INIT_DISPATCH, "town#37")

// confidence:C; dyninit-ctor; owner-conf-C; map:61845; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815d80, 0xd2, STATIC_CTOR, "town#37")

// name:C; dyninit; see ledger; map:61846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town#37")

// confidence:C; dyninit-dtor; owner-conf-C; map:61847; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00815e60, 0xa, STATIC_DTOR, "town#37")

// confidence:A; read; for a local human owner counts foreign caravans heading for this town and shows the %town message by earliest arrival day (today, tomorrow or later); map:39034
VA_CHS_1_1(0x00815e70, 0xb76)
void t_town::warn_of_approaching_caravans()
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of the subobject at +0x1a8; find_adjacent_space of the town fills the point and clears its byte +0xc; map:39035
VA_CHS_1_1(0x008169f0, 0x79)
bool t_town::get_virtual_position(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x11c, the threat cache block; twelve AI callers; map:39036
VA_CHS_1_1(0x00816a70, 0x7)
t_ai_town_data_cache* t_town::get_ai_town_data_cache() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39037
VA_CHS_1_1(0x00816a80, 0x232)
float t_town::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; sums the building costs of every built building 0..0x2a as a float, weighted by the player's material values when the bool is set, by a fixed price table otherwise; map:39038
VA_CHS_1_1(0x00816cc0, 0xf5)
float t_town::ai_value(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 22 of the town, garrison, mine and sanctuary classes, before on_combat_end at 23; calls creature_array begin turn on +0x54 and an empty base; shares its body with map 31587,33421; map:39039
VA_CHS_1_1(0x00816dc0, 0x14)
void t_town::on_begin_turn()
{
    // Body unavailable.
}

// confidence:A; read; slot 24 of the same classes, right after on_combat_end at 23; calls the end turn function of the creature array at +0x54 and an empty base; shares its body with map 31588,33422; map:39040
VA_CHS_1_1(0x00816de0, 0x14)
void t_town::on_end_turn()
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_town and t_adv_garrison; for an enemy army and a non-empty garrison returns value_lost_in_combat, otherwise 0.0; shares its body with map 4614; map:39041
VA_CHS_1_1(0x00816e00, 0x76)
float t_town::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the owner's one-byte delay (a function returning 1) in +0x120, the counter preprocess_new_day decrements; called right after create_building; map:39042
VA_CHS_1_1(0x00816e80, 0x25)
void t_town::apply_building_delay()
{
    // Body unavailable.
}

// name:A; map symbol; map:39043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_town::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39044
VA_CHS_1_1(0x00816eb0, 0x9f)
bool t_outpost::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_outpost::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:39046
VA_CHS_1_1(0x00816f50, 0x21)
bool t_outpost::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61848; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00818b50, 0x20)
// town$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61850; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00818b70, 0x5c)
// town$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>::~t_counted_ptr<t_requires>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:39048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires_nothing::t_requires_nothing()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39049
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_requires_nothing)

// confidence:A; read; tests bit 0 after the base dtor; slot 0 of the t_requires, t_requires_nothing, t_requires_building and t_not vtables; shares its body with map 39049,39055,39054,39061,39060,39069,39068; map:39050
VA_CHS_1_1_COMPGEN(0x008045f0, 0x1e, VECTOR_DELETING_DTOR, t_requires_nothing)

namespace {

// confidence:A; read; stores the t_requires vftable and reference count 0; map:39051
VA_CHS_1_1(0x00804610, 0x10)
t_requires::t_requires()
{
    // Body unavailable.
}

// name:A; map symbol; map:39052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires_nothing::~t_requires_nothing()
{
    // Body unavailable.
}

// name:A; map symbol; map:39053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires::~t_requires()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_requires)

// name:A; map symbol; map:39055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_requires)

namespace {

// name:A; map symbol; map:39056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_and::t_and()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39057
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_and)

// confidence:B; anchor; virtual; map:39058
VA_CHS_1_1_COMPGEN(0x008089b0, 0x1e, VECTOR_DELETING_DTOR, t_and)

namespace {

// confidence:A; read; called by t_and's deleting dtor; releases the counted ptrs of the vector at +8 and frees it; map:39059
VA_CHS_1_1(0x008089d0, 0x7a)
t_and::~t_and()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_requires_building)

// name:A; map symbol; map:39061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_requires_building)

namespace {

// name:A; map symbol; map:39062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires_building::~t_requires_building()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39063
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_or)

// confidence:B; anchor; virtual; map:39064
VA_CHS_1_1_COMPGEN(0x00808fc0, 0x1e, VECTOR_DELETING_DTOR, t_or)

namespace {

// confidence:A; read; called by t_or's deleting dtor; releases the counted ptrs +0xc and +8; map:39065
VA_CHS_1_1(0x00808fe0, 0x6c)
t_or::~t_or()
{
    // Body unavailable.
}

// name:A; map symbol; map:39066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_and::t_and(t_and const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires::t_requires(t_requires const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39068
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_not)

// name:A; map symbol; map:39069
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_not)

namespace {

// name:A; map symbol; map:39070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_not::~t_not()
{
    // Body unavailable.
}

// confidence:A; read; releases the 16 counted ptrs +0x3c..+0 of the t_initializer; 409e40 unwinds its local with it; map:39071
VA_CHS_1_1(0x0080a0a0, 0x1e2)
t_initializer::~t_initializer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town)

// confidence:A; read; slot 0 of t_town: calls ~t_town 40a750, destroys the virtual bases at +0x1a0, tests bit 0; shares its body with map 39072; map:39073
VA_CHS_1_1_COMPGEN(0x0080a2d0, 0x33, SCALAR_DELETING_DTOR, t_town)

// name:A; map symbol; map:39074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_town::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; run by t_town::read on a new 0x14 block that goes into the pointer at +0x11c, which get_ai_town_data_cache returns; builds the threat element map with nil 9e556c and zeroes +0x10; map:39075
VA_CHS_1_1(0x00812f50, 0xc2)
t_ai_town_data_cache::t_ai_town_data_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:39076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_player::seen_town_booster(t_town_building arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:39077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::set_seen_town_booster(t_town_building arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::set_imprisoned(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_traits::t_creature_traits(t_creature_traits const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array const& t_player::get_fractional_funds() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town::t_temp_read_from_map_data::t_temp_read_from_map_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:39082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::was_named_by_map() const
{
    // Body unavailable.
}

// confidence:A; read; counts the bits of the EDX set, picks a random one, pushes it into the vector in ECX, sets it in the used set and bumps map +0x73c; no emptiness test, no select_spells and no bool result; map:39083
VA_CHS_1_1(0x00811920, 0xff)
void add_random_spell(
    std::vector<t_guild_spell, std::allocator<t_guild_spell>>& arg_0,
    std::bitset<188>& arg_1,
    std::bitset<188>& arg_2,
    t_adventure_map& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_high_priority(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_prisoner::~t_town_prisoner()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores two by-value counted pointers at +0 and +4 with references added and releases the arguments; built from the hero and caravan of kill_arrived_caravans; map:39086
VA_CHS_1_1(0x008156a0, 0x81)
t_caravaning_hero::t_caravaning_hero(t_counted_ptr<t_hero> arg_0, t_counted_ptr<t_caravan> arg_1)
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer at +4, then the one at +0; run on 8-byte elements of the local caravaning hero vector of kill_arrived_caravans; map:39088
VA_CHS_1_1(0x008157a0, 0x68)
t_caravaning_hero::~t_caravaning_hero()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_ai_town_data_cache>::t_owned_ptr<t_ai_town_data_cache>(t_ai_town_data_cache* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the pointer is set runs the threat tree destructor 418ae0 on it and frees it; unwinds t_town +0x11c, the cache get_ai_town_data_cache returns; map:39232
VA_CHS_1_1(0x00818590, 0x19)
t_owned_ptr<t_ai_town_data_cache>::~t_owned_ptr<t_ai_town_data_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_town_data_cache* t_owned_ptr<t_ai_town_data_cache>::get() const
{
    // Body unavailable.
}

// confidence:A; read; stores the new pointer, then destroys the old one with the threat tree destructor and frees it; t_town::read calls it on +0x11c with a new cache; map:39234
VA_CHS_1_1(0x008185b0, 0x21)
void t_owned_ptr<t_ai_town_data_cache>::reset(t_ai_town_data_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_town_data_cache* t_owned_ptr<t_ai_town_data_cache>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_town::t_temp_read_from_map_data>::t_owned_ptr<t_town::t_temp_read_from_map_data>(
    t_town::t_temp_read_from_map_data* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_town::t_temp_read_from_map_data>::~t_owned_ptr<t_town::t_temp_read_from_map_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town::t_temp_read_from_map_data* t_owned_ptr<t_town::t_temp_read_from_map_data>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_town::t_temp_read_from_map_data>::reset(t_town::t_temp_read_from_map_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town::t_temp_read_from_map_data* t_owned_ptr<t_town::t_temp_read_from_map_data>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; takes the 8-byte auto_ptr (owns byte, pointer) by value, frees the old pointer without a destructor, stores the new one and returns this; read_from_map calls it on t_town +0x190; map:39241
VA_CHS_1_1(0x008185e0, 0x1a)
t_owned_ptr<t_town::t_temp_read_from_map_data>& t_owned_ptr<t_town::t_temp_read_from_map_data>::operator=(
    std::auto_ptr<t_town::t_temp_read_from_map_data> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>::t_counted_ptr<t_requires>(t_counted_ptr<t_requires> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>::t_counted_ptr<t_requires>(t_requires* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>::t_counted_ptr<t_requires>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires* t_counted_ptr<t_requires>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>& t_counted_ptr<t_requires>::operator=(t_counted_ptr<t_requires> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_requires>& t_counted_ptr<t_requires>::operator=(t_requires* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires* t_counted_ptr<t_requires>::operator t_requires*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_requires* t_counted_ptr<t_requires>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:39251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_town>::t_register_with_type<t_town>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_outpost>::t_object_registration<t_outpost>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_building t_random_number_generator::operator()(int arg_0, t_town_building arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_terrain_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the threat tree destructor 418ae0, tests bit 0 and frees this; the t_town constructor uses it to replace the cache at +0x11c; map:39285
VA_CHS_1_1_COMPGEN(0x00818a80, 0x1e, SCALAR_DELETING_DTOR, t_ai_town_data_cache)

// name:A; map symbol; map:39286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_town>::t_object_factory_with_type<t_town>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_town factory; news 0x1ac bytes and calls t_town::t_town(string, type); map:39287
VA_CHS_1_1(0x00818630, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_town>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:39288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_outpost>::t_object_factory<t_outpost>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_outpost factory; news 100 bytes and stores the t_outpost vftables after the inlined base constructors; map:39289
VA_CHS_1_1(0x008186a0, 0x18a)
t_stationary_adventure_object* t_object_factory<t_outpost>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:39290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_outpost::t_outpost(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_outpost)

// confidence:A; read; calls ~t_outpost, destroys the virtual bases, tests bit 0 and frees; slot 0 of the three t_outpost vftables; shares its body with map 39291; map:39292
VA_CHS_1_1_COMPGEN(0x00818830, 0x2d, VECTOR_DELETING_DTOR, t_outpost)

// name:A; map symbol; map:39293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_outpost::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_outpost deleting destructor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object at +0x40; map:39294
VA_CHS_1_1(0x00818860, 0x57)
t_outpost::~t_outpost()
{
    // Body unavailable.
}

// confidence:A; read; assigns the counted pointer at +0 and copies the int at +4, returns this; free_prisoners uses it to close the gap in the prisoner vector; map:39295
VA_CHS_1_1(0x00818aa0, 0x37)
t_town_prisoner& t_town_prisoner::operator=(t_town_prisoner const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39296
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_town_prisoner)

// name:A; map symbol; map:39297
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_requires>")

namespace {

// name:A; map symbol; map:39298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_caravaning_hero& t_caravaning_hero::operator=(t_caravaning_hero const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_caravaning_hero)

// name:A; map symbol; map:39300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_prisoner::t_town_prisoner(t_town_prisoner const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:39301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_caravaning_hero::t_caravaning_hero(t_caravaning_hero const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:39302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_town_data_cache::~t_ai_town_data_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:39309
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town)

// name:A; map symbol; map:39310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town)

// name:A; map symbol; map:39311
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town)

// name:A; map symbol; map:39312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_town)

// name:A; map symbol; map:39313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 340}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 340}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 340}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 340}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 340}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 340}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 340}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 340}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 328}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 340}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 340}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 340}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 340}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 340}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 340}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 340}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 340}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 340}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 340}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 340}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x15c and jumps to e9020; map:39339
VA_CHS_1_1(0x00818dd0, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 348}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_town_image_level t_abstract_town::get_castle_level`vtordisp{-4, 128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{264}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 328}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 348}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_town* t_town::get_town`vtordisp{-4, 0}'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 11 of the subobject at +0x1a8, returns this - 0x1a8, the t_town; map:39349
VA_CHS_1_1(0x00818e70, 0x7)
t_town* t_town::get_town()
{
    // Body unavailable.
}

// name:A; map symbol; map:39350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_town::get_virtual_position`vtordisp{-4, 0}'(t_adv_map_point&) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 418830; map:39351
VA_CHS_1_1_COMPGEN(0x00818bd0, 0x8, VECTOR_DELETING_DTOR, t_outpost)

// name:A; map symbol; map:39352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_outpost)

// === .rdata (24 symbols) ===

// confidence:A; rtti-name; map:45912
DATA_CHS_1_1_COMPGEN(0x008fb62c, "const t_requires_nothing::`vftable'")

// confidence:A; rtti-name; map:45913
DATA_CHS_1_1_COMPGEN(0x008fb64c, "const t_requires::`vftable'")

// confidence:A; rtti-name; map:45914
DATA_CHS_1_1_COMPGEN(0x008fb68c, "const t_and::`vftable'")

// confidence:A; rtti-name; map:45915
DATA_CHS_1_1_COMPGEN(0x008fb60c, "const t_requires_building::`vftable'")

// confidence:A; rtti-name; map:45916
DATA_CHS_1_1_COMPGEN(0x008fb6ac, "const t_or::`vftable'")

// confidence:A; rtti-name; map:45917
DATA_CHS_1_1_COMPGEN(0x008fb66c, "const t_not::`vftable'")

// confidence:B; rtti-order; map:45918
DATA_CHS_1_1_COMPGEN(0x008fb6cc, "const t_town::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:45919
DATA_CHS_1_1_COMPGEN(0x008fb70c, "const t_town::`vftable'{for `t_owned_adv_object'}")

// confidence:A; rtti-name; map:45920
DATA_CHS_1_1_COMPGEN(0x008fb78c, "const t_town::`vftable'{for `t_abstract_grail_data_source'}")

// confidence:B; rtti-order; map:45921
DATA_CHS_1_1_COMPGEN(0x008fb798, "const t_town::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:45922
DATA_CHS_1_1_COMPGEN(0x008fb7cc, "const t_town::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45923
DATA_CHS_1_1_COMPGEN(0x008fb7d4, "const t_town::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45924
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`vbtable'")

// name:A; map symbol; map:45925
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45926
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:45927
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4008af00000000000000

// confidence:A; rtti-name; map:45928
DATA_CHS_1_1_COMPGEN(0x008fb5fc, "const t_object_factory_with_type<t_town>::`vftable'")

// confidence:A; rtti-name; map:45929
DATA_CHS_1_1_COMPGEN(0x008fb604, "const t_object_factory<t_outpost>::`vftable'")

// name:A; map symbol; map:45930
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45931
DATA_CHS_1_1_COMPGEN(0x008fb8bc, "const t_outpost::`vftable'")

// confidence:B; rtti-order; map:45932
DATA_CHS_1_1_COMPGEN(0x008fb97c, "const t_outpost::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45933
DATA_CHS_1_1_COMPGEN(0x008fb984, "const t_outpost::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45934
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (48 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_requires@?%C:\work\game\town.cpp298558984@@;bcd=52d850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56719
DATA_CHS_1_1_COMPGEN(0x0092d850, "t_requires::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_requires_nothing@?%C:\work\game\town.cpp298558984@@;bcd=52d8b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56720
DATA_CHS_1_1_COMPGEN(0x0092d8b8, "t_requires_nothing::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_requires_nothing@?%C:\work\game\town.cpp298558984@@;vft=4fb62c;col=52d8f0;td=5d51e0;chd=52d8e0;offset=0;cdOffset=0;validated-hierarchy; map:56721
DATA_CHS_1_1_COMPGEN(0x0092d8d0, "t_requires_nothing::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_requires_nothing@?%C:\work\game\town.cpp298558984@@;vft=4fb62c;col=52d8f0;td=5d51e0;chd=52d8e0;offset=0;cdOffset=0;validated-hierarchy; map:56722
DATA_CHS_1_1_COMPGEN(0x0092d8e0, "t_requires_nothing::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_requires_nothing@?%C:\work\game\town.cpp298558984@@;vft=4fb62c;col=52d8f0;td=5d51e0;chd=52d8e0;offset=0;cdOffset=0;validated-hierarchy; map:56723
DATA_CHS_1_1_COMPGEN(0x0092d8f0, "const t_requires_nothing::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_requires@?%C:\work\game\town.cpp298558984@@;vft=4fb64c;col=52d928;td=5d5158;chd=52d918;offset=0;cdOffset=0;validated-hierarchy; map:56724
DATA_CHS_1_1_COMPGEN(0x0092d908, "t_requires::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_requires@?%C:\work\game\town.cpp298558984@@;vft=4fb64c;col=52d928;td=5d5158;chd=52d918;offset=0;cdOffset=0;validated-hierarchy; map:56725
DATA_CHS_1_1_COMPGEN(0x0092d918, "t_requires::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_requires@?%C:\work\game\town.cpp298558984@@;vft=4fb64c;col=52d928;td=5d5158;chd=52d918;offset=0;cdOffset=0;validated-hierarchy; map:56726
DATA_CHS_1_1_COMPGEN(0x0092d928, "const t_requires::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_and@?%C:\work\game\town.cpp298558984@@;bcd=52d990;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56727
DATA_CHS_1_1_COMPGEN(0x0092d990, "t_and::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_and@?%C:\work\game\town.cpp298558984@@;vft=4fb68c;col=52d9c8;td=5d5260;chd=52d9b8;offset=0;cdOffset=0;validated-hierarchy; map:56728
DATA_CHS_1_1_COMPGEN(0x0092d9a8, "t_and::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_and@?%C:\work\game\town.cpp298558984@@;vft=4fb68c;col=52d9c8;td=5d5260;chd=52d9b8;offset=0;cdOffset=0;validated-hierarchy; map:56729
DATA_CHS_1_1_COMPGEN(0x0092d9b8, "t_and::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_and@?%C:\work\game\town.cpp298558984@@;vft=4fb68c;col=52d9c8;td=5d5260;chd=52d9b8;offset=0;cdOffset=0;validated-hierarchy; map:56730
DATA_CHS_1_1_COMPGEN(0x0092d9c8, "const t_and::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_requires_building@?%C:\work\game\town.cpp298558984@@;bcd=52d868;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56731
DATA_CHS_1_1_COMPGEN(0x0092d868, "t_requires_building::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_requires_building@?%C:\work\game\town.cpp298558984@@;vft=4fb60c;col=52d8a0;td=5d5198;chd=52d890;offset=0;cdOffset=0;validated-hierarchy; map:56732
DATA_CHS_1_1_COMPGEN(0x0092d880, "t_requires_building::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_requires_building@?%C:\work\game\town.cpp298558984@@;vft=4fb60c;col=52d8a0;td=5d5198;chd=52d890;offset=0;cdOffset=0;validated-hierarchy; map:56733
DATA_CHS_1_1_COMPGEN(0x0092d890, "t_requires_building::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_requires_building@?%C:\work\game\town.cpp298558984@@;vft=4fb60c;col=52d8a0;td=5d5198;chd=52d890;offset=0;cdOffset=0;validated-hierarchy; map:56734
DATA_CHS_1_1_COMPGEN(0x0092d8a0, "const t_requires_building::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_or@?%C:\work\game\town.cpp298558984@@;bcd=52d9e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56735
DATA_CHS_1_1_COMPGEN(0x0092d9e0, "t_or::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_or@?%C:\work\game\town.cpp298558984@@;vft=4fb6ac;col=52da18;td=5d5298;chd=52da08;offset=0;cdOffset=0;validated-hierarchy; map:56736
DATA_CHS_1_1_COMPGEN(0x0092d9f8, "t_or::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_or@?%C:\work\game\town.cpp298558984@@;vft=4fb6ac;col=52da18;td=5d5298;chd=52da08;offset=0;cdOffset=0;validated-hierarchy; map:56737
DATA_CHS_1_1_COMPGEN(0x0092da08, "t_or::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_or@?%C:\work\game\town.cpp298558984@@;vft=4fb6ac;col=52da18;td=5d5298;chd=52da08;offset=0;cdOffset=0;validated-hierarchy; map:56738
DATA_CHS_1_1_COMPGEN(0x0092da18, "const t_or::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_not@?%C:\work\game\town.cpp298558984@@;bcd=52d940;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56739
DATA_CHS_1_1_COMPGEN(0x0092d940, "t_not::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_not@?%C:\work\game\town.cpp298558984@@;vft=4fb66c;col=52d978;td=5d5228;chd=52d968;offset=0;cdOffset=0;validated-hierarchy; map:56740
DATA_CHS_1_1_COMPGEN(0x0092d958, "t_not::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_not@?%C:\work\game\town.cpp298558984@@;vft=4fb66c;col=52d978;td=5d5228;chd=52d968;offset=0;cdOffset=0;validated-hierarchy; map:56741
DATA_CHS_1_1_COMPGEN(0x0092d968, "t_not::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_not@?%C:\work\game\town.cpp298558984@@;vft=4fb66c;col=52d978;td=5d5228;chd=52d968;offset=0;cdOffset=0;validated-hierarchy; map:56742
DATA_CHS_1_1_COMPGEN(0x0092d978, "const t_not::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56743
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:56744
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`RTTI Complete Object Locator'{for `t_owned_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_town@@;vft=4fb78c;col=52da60;td=5a2038;chd=52db00;offset=156;cdOffset=0;validated-hierarchy; map:56745
DATA_CHS_1_1_COMPGEN(0x0092da60, "const t_town::`RTTI Complete Object Locator'{for `t_abstract_grail_data_source'}")

// name:A; map symbol; map:56746
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:56747
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_town@@;bcd=52daa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56748
DATA_CHS_1_1_COMPGEN(0x0092daa8, "t_town::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_town@@;vft=4fb78c;col=52da60;td=5a2038;chd=52db00;offset=156;cdOffset=0;validated-hierarchy; map:56749
DATA_CHS_1_1_COMPGEN(0x0092dac0, "t_town::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_town@@;vft=4fb78c;col=52da60;td=5a2038;chd=52db00;offset=156;cdOffset=0;validated-hierarchy; map:56750
DATA_CHS_1_1_COMPGEN(0x0092db00, "t_town::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56751
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_town::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_town@@@@;bcd=52d7b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56752
DATA_CHS_1_1_COMPGEN(0x0092d7b0, "t_object_factory_with_type<t_town>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_town@@@@;vft=4fb5fc;col=52d7e8;td=5d50f0;chd=52d7d8;offset=0;cdOffset=0;validated-hierarchy; map:56753
DATA_CHS_1_1_COMPGEN(0x0092d7c8, "t_object_factory_with_type<t_town>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_town@@@@;vft=4fb5fc;col=52d7e8;td=5d50f0;chd=52d7d8;offset=0;cdOffset=0;validated-hierarchy; map:56754
DATA_CHS_1_1_COMPGEN(0x0092d7d8, "t_object_factory_with_type<t_town>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_town@@@@;vft=4fb5fc;col=52d7e8;td=5d50f0;chd=52d7d8;offset=0;cdOffset=0;validated-hierarchy; map:56755
DATA_CHS_1_1_COMPGEN(0x0092d7e8, "const t_object_factory_with_type<t_town>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_outpost@@@@;bcd=52d800;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56756
DATA_CHS_1_1_COMPGEN(0x0092d800, "t_object_factory<t_outpost>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_outpost@@@@;vft=4fb604;col=52d838;td=5d5128;chd=52d828;offset=0;cdOffset=0;validated-hierarchy; map:56757
DATA_CHS_1_1_COMPGEN(0x0092d818, "t_object_factory<t_outpost>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_outpost@@@@;vft=4fb604;col=52d838;td=5d5128;chd=52d828;offset=0;cdOffset=0;validated-hierarchy; map:56758
DATA_CHS_1_1_COMPGEN(0x0092d828, "t_object_factory<t_outpost>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_outpost@@@@;vft=4fb604;col=52d838;td=5d5128;chd=52d828;offset=0;cdOffset=0;validated-hierarchy; map:56759
DATA_CHS_1_1_COMPGEN(0x0092d838, "const t_object_factory<t_outpost>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56760
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_outpost@@;vft=4fb8bc;col=52db28;td=5d56d8;chd=52dbb8;offset=96;cdOffset=0;validated-hierarchy; map:56761
DATA_CHS_1_1_COMPGEN(0x0092db28, "const t_outpost::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56762
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_outpost@@;bcd=52db70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56763
DATA_CHS_1_1_COMPGEN(0x0092db70, "t_outpost::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_outpost@@;vft=4fb8bc;col=52db28;td=5d56d8;chd=52dbb8;offset=96;cdOffset=0;validated-hierarchy; map:56764
DATA_CHS_1_1_COMPGEN(0x0092db88, "t_outpost::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_outpost@@;vft=4fb8bc;col=52db28;td=5d56d8;chd=52dbb8;offset=96;cdOffset=0;validated-hierarchy; map:56765
DATA_CHS_1_1_COMPGEN(0x0092dbb8, "t_outpost::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56766
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_outpost::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_requires@?%C:\work\game\town.cpp298558984@@;td=5d5158;validated-header; map:59647
DATA_CHS_1_1_COMPGEN(0x009d5158, "t_requires `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_requires_nothing@?%C:\work\game\town.cpp298558984@@;td=5d51e0;validated-header; map:59648
DATA_CHS_1_1_COMPGEN(0x009d51e0, "t_requires_nothing `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_and@?%C:\work\game\town.cpp298558984@@;td=5d5260;validated-header; map:59649
DATA_CHS_1_1_COMPGEN(0x009d5260, "t_and `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_requires_building@?%C:\work\game\town.cpp298558984@@;td=5d5198;validated-header; map:59650
DATA_CHS_1_1_COMPGEN(0x009d5198, "t_requires_building `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_or@?%C:\work\game\town.cpp298558984@@;td=5d5298;validated-header; map:59651
DATA_CHS_1_1_COMPGEN(0x009d5298, "t_or `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_not@?%C:\work\game\town.cpp298558984@@;td=5d5228;validated-header; map:59652
DATA_CHS_1_1_COMPGEN(0x009d5228, "t_not `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_town@@@@;td=5d50f0;validated-header; map:59653
DATA_CHS_1_1_COMPGEN(0x009d50f0, "t_object_factory_with_type<t_town> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_outpost@@@@;td=5d5128;validated-header; map:59654
DATA_CHS_1_1_COMPGEN(0x009d5128, "t_object_factory<t_outpost> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_outpost@@;td=5d56d8;validated-header; map:59655
DATA_CHS_1_1_COMPGEN(0x009d56d8, "t_outpost `RTTI Type Descriptor'")

// === .bss (8 symbols) ===

// name:A; map symbol; map:60398
DATA_CHS_1_1(UNACCOUNTED)
std::bitset<188> const k_town_default_potential_spells; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60399
DATA_CHS_1_1(0x00a17a38)
t_external_string const k_text_resurrect_heroes; // Initial value unavailable.

// name:A; map symbol; map:60400
DATA_CHS_1_1(UNACCOUNTED)
// t_counted_ptr<t_requires> (*k_requirements)[43]

// name:A; map symbol; map:60401
DATA_CHS_1_1(UNACCOUNTED)
// std::bitset<43>*k_legal

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60402
DATA_CHS_1_1(0x00a17f10)
t_object_registration<t_outpost> outpost_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60403
DATA_CHS_1_1(0x00a17f14)
t_register_with_type<t_town> town_registration; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60404
DATA_CHS_1_1(UNACCOUNTED)
std::bitset<188> const k_town_default_required_spells; // Initial value unavailable.

// name:A; map symbol; map:60405
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_player*, t_player*, std::set<t_player*, std::less<t_player*>, std::allocator<t_player*>>::_Kfn, std::less<t_player*>, std::allocator<t_player*>>::_Node*std::_Tree<t_player*, t_player*, std::set<t_player*, std::less<t_player*>, std::allocator<t_player*>>::_Kfn, std::less<t_player*>, std::allocator<t_player*>>::_Nil; // Initial value unavailable.
