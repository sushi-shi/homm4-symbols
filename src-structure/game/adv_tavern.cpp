// adv_tavern.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/59 (A:20 B:7 C:2); unaccounted 30; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// name:C; dyninit; see ledger; map:70768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_tavern#1")

// name:C; dyninit; see ledger; map:70769
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_tavern#1")

// name:C; dyninit; see ledger; map:70770
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_tavern#1")

// name:C; dyninit; see ledger; map:70771
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_tavern#1")

// name:C; dyninit; see ledger; map:70772
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_tavern#2")

// name:C; dyninit; see ledger; map:70773
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_tavern#2")

// name:C; dyninit; see ledger; map:70774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_tavern#2")

// name:C; dyninit; see ledger; map:70775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_tavern#2")

// confidence:C; dyninit-init; owner-conf-C; map:70776; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046a2f0, 0x15, STATIC_INIT_DISPATCH, "adv_tavern#3")

// name:C; dyninit; see ledger; map:70777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_tavern#3")

// confidence:C; dyninit-init; owner-conf-C; map:70778; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046a310, 0x1c, STATIC_INIT_DISPATCH, "adv_tavern#4")

// name:C; dyninit; see ledger; map:70779
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_tavern#4")

// confidence:A; read; stores the t_adv_tavern vftables, clears the "hired" byte at +0x48 and the day counter at +0x4c; map:6025
VA_CHS_1_1(0x0046a330, 0x11c)
t_adv_tavern::t_adv_tavern(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_tavern: get_hero_hiring_cost, t_hire_hero_dialog, creates the hero, takes the gold, sets the hired byte at +0x48; map:6026
VA_CHS_1_1(0x0046a4e0, 0x6d2)
void t_adv_tavern::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6027
VA_CHS_1_1(0x0046ac30, 0x1a)
void t_adv_tavern::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6028
VA_CHS_1_1(0x0046ac50, 0x71)
bool t_adv_tavern::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6029
VA_CHS_1_1(0x0046acd0, 0x7f)
bool t_adv_tavern::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70780; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046adc0, 0x20)
// adv_tavern$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70782; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046ade0, 0x5c)
// adv_tavern$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_tavern$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_tavern$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_tavern$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6030
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_tavern)

// confidence:A; read; slot 0 of the three t_adv_tavern vftables: calls 6a480, the virtual bases, and frees on bit 0; shares its body with map 6030; map:6031
VA_CHS_1_1_COMPGEN(0x0046a450, 0x2d, VECTOR_DELETING_DTOR, t_adv_tavern)

// name:A; map symbol; map:6032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_tavern::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_tavern deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object; a t_default_hero has neither base; map:6033
VA_CHS_1_1(0x0046a480, 0x57)
t_adv_tavern::~t_adv_tavern()
{
    // Body unavailable.
}

// confidence:A; read; releases the strings at +0x20 and +4 of a by-value t_default_hero (local of activate_trigger, get_unused, get_default_hero); no reference count of a pointer; map:6034
VA_CHS_1_1(0x0046abc0, 0x6d)
t_default_hero::~t_default_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:6035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_default_hero const& t_hire_hero_dialog::get_data() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::spend(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:6037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hire_hero_dialog>::~t_counted_ptr<t_hire_hero_dialog>()
{
    // Body unavailable.
}

// confidence:A; read; copy constructor of the 0x30-byte t_default_hero: string at +0, dwords +0x10/+0x14, byte +0x18, string constructed at +0x1c, dword +0x2c; called from get_unused; map:6038
VA_CHS_1_1(0x00634d20, 0x13f)
t_default_hero::t_default_hero(t_default_hero const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_tavern>::t_object_registration<t_adv_tavern>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hire_hero_dialog>::t_counted_ptr<t_hire_hero_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hire_hero_dialog>& t_counted_ptr<t_hire_hero_dialog>::operator=(t_hire_hero_dialog* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hire_hero_dialog* t_counted_ptr<t_hire_hero_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_tavern>::t_object_factory<t_adv_tavern>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_tavern>: news 0x60 bytes and calls the t_adv_tavern ctor; map:6044
VA_CHS_1_1(0x0046ad50, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_tavern>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 6a450; map:6045
VA_CHS_1_1_COMPGEN(0x0046ae40, 0x8, VECTOR_DELETING_DTOR, t_adv_tavern)

// name:A; map symbol; map:6046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_tavern)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43035
DATA_CHS_1_1_COMPGEN(0x008df1bc, "const t_adv_tavern::`vftable'")

// confidence:B; rtti-order; map:43036
DATA_CHS_1_1_COMPGEN(0x008df27c, "const t_adv_tavern::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43037
DATA_CHS_1_1_COMPGEN(0x008df284, "const t_adv_tavern::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43038
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43039
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43040
DATA_CHS_1_1_COMPGEN(0x008df1b4, "const t_object_factory<t_adv_tavern>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48370
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_tavern@@;vft=4df1bc;col=506400;td=5a3e80;chd=506488;offset=92;cdOffset=0;validated-hierarchy; map:48371
DATA_CHS_1_1_COMPGEN(0x00906400, "const t_adv_tavern::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48372
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_tavern@@;bcd=506448;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48373
DATA_CHS_1_1_COMPGEN(0x00906448, "t_adv_tavern::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_tavern@@;vft=4df1bc;col=506400;td=5a3e80;chd=506488;offset=92;cdOffset=0;validated-hierarchy; map:48374
DATA_CHS_1_1_COMPGEN(0x00906460, "t_adv_tavern::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_tavern@@;vft=4df1bc;col=506400;td=5a3e80;chd=506488;offset=92;cdOffset=0;validated-hierarchy; map:48375
DATA_CHS_1_1_COMPGEN(0x00906488, "t_adv_tavern::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48376
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tavern::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_tavern@@@@;bcd=5063b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48377
DATA_CHS_1_1_COMPGEN(0x009063b0, "t_object_factory<t_adv_tavern>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tavern@@@@;vft=4df1b4;col=5063e8;td=5a3e48;chd=5063d8;offset=0;cdOffset=0;validated-hierarchy; map:48378
DATA_CHS_1_1_COMPGEN(0x009063c8, "t_object_factory<t_adv_tavern>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tavern@@@@;vft=4df1b4;col=5063e8;td=5a3e48;chd=5063d8;offset=0;cdOffset=0;validated-hierarchy; map:48379
DATA_CHS_1_1_COMPGEN(0x009063d8, "t_object_factory<t_adv_tavern>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tavern@@@@;vft=4df1b4;col=5063e8;td=5a3e48;chd=5063d8;offset=0;cdOffset=0;validated-hierarchy; map:48380
DATA_CHS_1_1_COMPGEN(0x009063e8, "const t_object_factory<t_adv_tavern>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_tavern@@;td=5a3e80;validated-header; map:57563
DATA_CHS_1_1_COMPGEN(0x009a3e80, "t_adv_tavern `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_tavern@@@@;td=5a3e48;validated-header; map:57564
DATA_CHS_1_1_COMPGEN(0x009a3e48, "t_object_factory<t_adv_tavern> `RTTI Type Descriptor'")
