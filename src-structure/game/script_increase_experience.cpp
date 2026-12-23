// script_increase_experience.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 53/138 (A:48 B:4 C:1); unaccounted 85; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (78 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63054; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a9150, 0x15, STATIC_INIT_DISPATCH, "script_increase_experience#1")

// name:C; dyninit; see ledger; map:63055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_increase_experience#1")

// name:A; map symbol; map:35457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_increase_experience::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<28>: adds +0xc to the hero's experience +0x5d8 and calls t_hero::check_level, notes the hero in a0bbe0; map:35458
VA_CHS_1_1(0x007a9170, 0x3c)
void t_script_increase_experience::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<28>: add_experience(+0xc, hero a0bbe0) and clears a0bbe0; map:35459
VA_CHS_1_1(0x007a91b0, 0x24)
void t_script_increase_experience::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<29>: raises experience to t_hero::get_experience(level + amount), keeps the difference in a0bbe4, then check_level; map:35460
VA_CHS_1_1(0x007a91e0, 0x56)
void t_script_increase_experience_level::make_adjustment(t_adventure_map* arg_0, t_hero* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<29>: add_experience(gained points a0bbe4, hero a0bbe0) and clears a0bbe0; map:35461
VA_CHS_1_1(0x007a9240, 0x26)
void t_script_increase_experience_level::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<28> and <29>: halt_movement of the map window, then the army context's hero goes to slot 12: execute(army); shares its body with map 35457; map:35462
VA_CHS_1_1(0x007a9270, 0x3b)
void t_script_increase_experience_level::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63056; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a92b0, 0x70)
// script_increase_experience$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63058
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<28,t_script_increase_experience>::k_factory")

// name:C; dyninit; see ledger; map:63059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<29,t_script_increase_experience_level>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63060; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a9680, 0x5c)
// script_increase_experience$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_increase_experience$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_increase_experience$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_increase_experience$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:35463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::get_adjustment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned long>::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<28,t_script_increase_experience>::k_factory")

// name:A; dyninit; see ledger; map:35466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<29,t_script_increase_experience_level>::k_factory")

// name:A; dyninit; see ledger; map:35467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<29,t_script_increase_experience_level>::k_factory")

// name:A; dyninit; see ledger; map:35468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<28,t_script_increase_experience>::k_factory")

// name:A; map symbol; map:35469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<28>::~t_script_action_factory<28>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<29>::~t_script_action_factory<29>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x1c), then stores vftable t_script_action_factory<28>; map:35471
VA_CHS_1_1(0x007a9360, 0x14)
t_script_action_factory<28>::t_script_action_factory<28>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35472
VA_CHS_1_1(0x007a9380, 0x3d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<28>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<28>::t_script_action<28>()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<28>: 4 byte target to +8 and 4 byte amount to +0xc without a check: read; map:35474
VA_CHS_1_1(0x007a93c0, 0x79)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<28>: 1 byte target below 10, 4 byte amount: read_from_map; map:35475
VA_CHS_1_1(0x007a9440, 0x8f)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<28>: base write, 4 byte target, amount as 4 bytes; map:35476
VA_CHS_1_1(0x007a94d0, 0x85)
bool t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned long>::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned long>::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned long>::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_hero_adjustment_action<unsigned long>::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<28>: news 0x10, copies target and amount, stores vftable t_script_action<28>: clone; map:35481
VA_CHS_1_1(0x007a9560, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<28, t_script_increase_experience>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<28, t_script_increase_experience>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<28>::t_script_action<28>(t_script_action<28> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35484
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<28>")

// name:A; map symbol; map:35485
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<28>")

// name:A; map symbol; map:35486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<28, t_script_increase_experience>::t_script_action_base<28, t_script_increase_experience>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<28, t_script_increase_experience>::t_script_action_base<28, t_script_increase_experience>(
    t_script_action_base<28, t_script_increase_experience> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<28>::~t_script_action<28>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<28, t_script_increase_experience>::~t_script_action_base<28, t_script_increase_experience>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<28, t_script_increase_experience>")

// name:A; map symbol; map:35491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<28, t_script_increase_experience>")

// name:A; map symbol; map:35492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience::t_script_increase_experience()
{
    // Body unavailable.
}

// name:A; map symbol; map:35493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience::~t_script_increase_experience()
{
    // Body unavailable.
}

// name:A; map symbol; map:35494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience::t_script_increase_experience(t_script_increase_experience const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_experience)

// name:A; map symbol; map:35496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_experience)

// name:A; map symbol; map:35497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned long>::t_script_hero_adjustment_action<unsigned long>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned long>::~t_script_hero_adjustment_action<unsigned long>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_adjustment_action<unsigned long>::t_script_hero_adjustment_action<unsigned long>(
    t_script_hero_adjustment_action<unsigned long> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35500
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned long>")

// name:A; map symbol; map:35501
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_hero_adjustment_action<unsigned long>")

// name:A; map symbol; map:35502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::~t_script_simple_adjustment_action<t_script_hero_target, unsigned long>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::t_script_simple_adjustment_action<t_script_hero_target, unsigned long>(
    t_script_simple_adjustment_action<t_script_hero_target, unsigned long> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long>")

// name:A; map symbol; map:35505
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long>")

// name:A; map symbol; map:35506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::t_script_simple_adjustment_action<t_script_hero_target, unsigned long>(

)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x1d), then stores vftable t_script_action_factory<29>; map:35507
VA_CHS_1_1(0x007a95c0, 0x14)
t_script_action_factory<29>::t_script_action_factory<29>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35508
VA_CHS_1_1(0x007a95e0, 0x3d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<29>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<29>::t_script_action<29>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<29>: news 0x10, copies target and amount, stores vftable t_script_action<29>: clone; map:35510
VA_CHS_1_1(0x007a9620, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<29, t_script_increase_experience_level>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<29, t_script_increase_experience_level>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<29>::t_script_action<29>(t_script_action<29> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<29>")

// name:A; map symbol; map:35514
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<29>")

// name:A; map symbol; map:35515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<29, t_script_increase_experience_level>::t_script_action_base<29, t_script_increase_experience_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<29, t_script_increase_experience_level>::t_script_action_base<29, t_script_increase_experience_level>(
    t_script_action_base<29, t_script_increase_experience_level> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<29>::~t_script_action<29>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<29, t_script_increase_experience_level>::~t_script_action_base<29, t_script_increase_experience_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35519
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<29, t_script_increase_experience_level>")

// name:A; map symbol; map:35520
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<29, t_script_increase_experience_level>")

// name:A; map symbol; map:35521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience_level::t_script_increase_experience_level()
{
    // Body unavailable.
}

// name:A; map symbol; map:35522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience_level::~t_script_increase_experience_level()
{
    // Body unavailable.
}

// name:A; map symbol; map:35523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_experience_level::t_script_increase_experience_level(
    t_script_increase_experience_level const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35524
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_experience_level)

// name:A; map symbol; map:35525
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_experience_level)

// === .rdata (10 symbols) ===

// confidence:A; rtti-name; map:45491
DATA_CHS_1_1_COMPGEN(0x008f804c, "const t_script_action_factory<28>::`vftable'")

// confidence:A; rtti-name; map:45492
DATA_CHS_1_1_COMPGEN(0x008f8054, "const t_script_action<28>::`vftable'")

// name:A; map symbol; map:45493
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<28, t_script_increase_experience>::`vftable'")

// name:A; map symbol; map:45494
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_experience::`vftable'")

// name:A; map symbol; map:45495
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_adjustment_action<unsigned long>::`vftable'")

// name:A; map symbol; map:45496
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::`vftable'")

// confidence:A; rtti-name; map:45497
DATA_CHS_1_1_COMPGEN(0x008f808c, "const t_script_action_factory<29>::`vftable'")

// confidence:A; rtti-name; map:45498
DATA_CHS_1_1_COMPGEN(0x008f8094, "const t_script_action<29>::`vftable'")

// name:A; map symbol; map:45499
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<29, t_script_increase_experience_level>::`vftable'")

// name:A; map symbol; map:45500
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_experience_level::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BM@@@;bcd=527be8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55341
DATA_CHS_1_1_COMPGEN(0x00927be8, "t_script_action_factory<28>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BM@@@;vft=4f804c;col=527c20;td=5cd608;chd=527c10;offset=0;cdOffset=0;validated-hierarchy; map:55342
DATA_CHS_1_1_COMPGEN(0x00927c00, "t_script_action_factory<28>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BM@@@;vft=4f804c;col=527c20;td=5cd608;chd=527c10;offset=0;cdOffset=0;validated-hierarchy; map:55343
DATA_CHS_1_1_COMPGEN(0x00927c10, "t_script_action_factory<28>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BM@@@;vft=4f804c;col=527c20;td=5cd608;chd=527c10;offset=0;cdOffset=0;validated-hierarchy; map:55344
DATA_CHS_1_1_COMPGEN(0x00927c20, "const t_script_action_factory<28>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@K@@;bcd=527c38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55345
DATA_CHS_1_1_COMPGEN(0x00927c38, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_hero_adjustment_action@K@@;bcd=527c50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55346
DATA_CHS_1_1_COMPGEN(0x00927c50, "t_script_hero_adjustment_action<unsigned long>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_experience@@;bcd=527c68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55347
DATA_CHS_1_1_COMPGEN(0x00927c68, "t_script_increase_experience::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BM@Vt_script_increase_experience@@@@;bcd=527c80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55348
DATA_CHS_1_1_COMPGEN(0x00927c80, "t_script_action_base<28, t_script_increase_experience>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BM@@@;bcd=527c98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55349
DATA_CHS_1_1_COMPGEN(0x00927c98, "t_script_action<28>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BM@@@;vft=4f8054;col=527ce8;td=5cd740;chd=527cd8;offset=0;cdOffset=0;validated-hierarchy; map:55350
DATA_CHS_1_1_COMPGEN(0x00927cb0, "t_script_action<28>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BM@@@;vft=4f8054;col=527ce8;td=5cd740;chd=527cd8;offset=0;cdOffset=0;validated-hierarchy; map:55351
DATA_CHS_1_1_COMPGEN(0x00927cd8, "t_script_action<28>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BM@@@;vft=4f8054;col=527ce8;td=5cd740;chd=527cd8;offset=0;cdOffset=0;validated-hierarchy; map:55352
DATA_CHS_1_1_COMPGEN(0x00927ce8, "const t_script_action<28>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55353
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<28, t_script_increase_experience>::`RTTI Base Class Array'")

// name:A; map symbol; map:55354
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<28, t_script_increase_experience>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55355
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<28, t_script_increase_experience>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55356
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_experience::`RTTI Base Class Array'")

// name:A; map symbol; map:55357
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_experience::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55358
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_experience::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55359
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_adjustment_action<unsigned long>::`RTTI Base Class Array'")

// name:A; map symbol; map:55360
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_adjustment_action<unsigned long>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55361
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_adjustment_action<unsigned long>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55362
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::`RTTI Base Class Array'")

// name:A; map symbol; map:55363
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55364
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_hero_target, unsigned long>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BN@@@;bcd=527d00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55365
DATA_CHS_1_1_COMPGEN(0x00927d00, "t_script_action_factory<29>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BN@@@;vft=4f808c;col=527d38;td=5cd768;chd=527d28;offset=0;cdOffset=0;validated-hierarchy; map:55366
DATA_CHS_1_1_COMPGEN(0x00927d18, "t_script_action_factory<29>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BN@@@;vft=4f808c;col=527d38;td=5cd768;chd=527d28;offset=0;cdOffset=0;validated-hierarchy; map:55367
DATA_CHS_1_1_COMPGEN(0x00927d28, "t_script_action_factory<29>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BN@@@;vft=4f808c;col=527d38;td=5cd768;chd=527d28;offset=0;cdOffset=0;validated-hierarchy; map:55368
DATA_CHS_1_1_COMPGEN(0x00927d38, "const t_script_action_factory<29>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_experience_level@@;bcd=527d50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55369
DATA_CHS_1_1_COMPGEN(0x00927d50, "t_script_increase_experience_level::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BN@Vt_script_increase_experience_level@@@@;bcd=527d68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55370
DATA_CHS_1_1_COMPGEN(0x00927d68, "t_script_action_base<29, t_script_increase_experience_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BN@@@;bcd=527d80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55371
DATA_CHS_1_1_COMPGEN(0x00927d80, "t_script_action<29>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BN@@@;vft=4f8094;col=527dd0;td=5cd820;chd=527dc0;offset=0;cdOffset=0;validated-hierarchy; map:55372
DATA_CHS_1_1_COMPGEN(0x00927d98, "t_script_action<29>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BN@@@;vft=4f8094;col=527dd0;td=5cd820;chd=527dc0;offset=0;cdOffset=0;validated-hierarchy; map:55373
DATA_CHS_1_1_COMPGEN(0x00927dc0, "t_script_action<29>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BN@@@;vft=4f8094;col=527dd0;td=5cd820;chd=527dc0;offset=0;cdOffset=0;validated-hierarchy; map:55374
DATA_CHS_1_1_COMPGEN(0x00927dd0, "const t_script_action<29>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55375
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<29, t_script_increase_experience_level>::`RTTI Base Class Array'")

// name:A; map symbol; map:55376
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<29, t_script_increase_experience_level>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55377
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<29, t_script_increase_experience_level>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55378
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_experience_level::`RTTI Base Class Array'")

// name:A; map symbol; map:55379
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_experience_level::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55380
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_experience_level::`RTTI Complete Object Locator'")

// === .data (10 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BM@@@;td=5cd608;validated-header; map:59312
DATA_CHS_1_1_COMPGEN(0x009cd608, "t_script_action_factory<28> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_hero_target@@K@@;td=5cd638;validated-header; map:59313
DATA_CHS_1_1_COMPGEN(0x009cd638, "t_script_simple_adjustment_action<t_script_hero_target, unsigned long> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_hero_adjustment_action@K@@;td=5cd688;validated-header; map:59314
DATA_CHS_1_1_COMPGEN(0x009cd688, "t_script_hero_adjustment_action<unsigned long> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_experience@@;td=5cd6c0;validated-header; map:59315
DATA_CHS_1_1_COMPGEN(0x009cd6c0, "t_script_increase_experience `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BM@Vt_script_increase_experience@@@@;td=5cd6f0;validated-header; map:59316
DATA_CHS_1_1_COMPGEN(0x009cd6f0, "t_script_action_base<28, t_script_increase_experience> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BM@@@;td=5cd740;validated-header; map:59317
DATA_CHS_1_1_COMPGEN(0x009cd740, "t_script_action<28> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BN@@@;td=5cd768;validated-header; map:59318
DATA_CHS_1_1_COMPGEN(0x009cd768, "t_script_action_factory<29> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_experience_level@@;td=5cd798;validated-header; map:59319
DATA_CHS_1_1_COMPGEN(0x009cd798, "t_script_increase_experience_level `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BN@Vt_script_increase_experience_level@@@@;td=5cd7d0;validated-header; map:59320
DATA_CHS_1_1_COMPGEN(0x009cd7d0, "t_script_action_base<29, t_script_increase_experience_level> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BN@@@;td=5cd820;validated-header; map:59321
DATA_CHS_1_1_COMPGEN(0x009cd820, "t_script_action<29> `RTTI Type Descriptor'")
