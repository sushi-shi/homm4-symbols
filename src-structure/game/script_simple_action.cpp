// script_simple_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 60/166 (A:59 B:1 C:0); unaccounted 106; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (88 symbols) ===

// name:A; map symbol; map:36473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_action::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of actions 37, 40, 41: only calls t_abstract_script_action::write with the stream: t_script_simple_action::write; map:36475
VA_CHS_1_1(0x007b05d0, 0xd)
bool t_script_simple_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 to 8 of t_script_action<40>: every execute only calls flag_for_removal; shares its body with map 36477,36478,36479,36480; map:36476
VA_CHS_1_1(0x007b05e0, 0x8)
void t_script_remove::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove_this_adv_object::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove_this_adv_object::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove_this_adv_object::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<41>: tests the object at army context +0x24, then calls its slot 7 (+0x1c): execute(army); map:36484
VA_CHS_1_1(0x007b05f0, 0x13)
void t_script_remove_this_adv_object::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_remove_this_adv_object::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62950; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b0610, 0x97, STATIC_INIT_DISPATCH, script_simple_action)

// name:C; dyninit; see ledger; map:62952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<37,t_script_no_op>::k_factory")

// name:C; dyninit; see ledger; map:62953
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<40,t_script_remove>::k_factory")

// name:C; dyninit; see ledger; map:62954
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<41,t_script_remove_this_adv_object>::k_factory")

// name:A; dyninit; see ledger; map:36486
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<37,t_script_no_op>::k_factory")

// name:A; dyninit; see ledger; map:36487
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<40,t_script_remove>::k_factory")

// name:A; dyninit; see ledger; map:36488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<41,t_script_remove_this_adv_object>::k_factory")

// name:A; dyninit; see ledger; map:36489
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<41,t_script_remove_this_adv_object>::k_factory")

// name:A; dyninit; see ledger; map:36490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<40,t_script_remove>::k_factory")

// name:A; dyninit; see ledger; map:36491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<37,t_script_no_op>::k_factory")

// name:A; map symbol; map:36492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<37>::~t_script_action_factory<37>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<40>::~t_script_action_factory<40>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<41>::~t_script_action_factory<41>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x25), then stores vftable t_script_action_factory<37>; map:36495
VA_CHS_1_1(0x007b0710, 0x14)
t_script_action_factory<37>::t_script_action_factory<37>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_action_factory<37> and slot 2 of t_script_action<37>: news 8 and stores vftable t_script_action<37>: create and clone; shares its body with map 36498; map:36496
VA_CHS_1_1(0x007b0730, 0x3b)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<37>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<37>::t_script_action<37>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action> t_script_action_base<37, t_script_no_op>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<37, t_script_no_op>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<37>::t_script_action<37>(t_script_action<37> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36501
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<37>")

// name:A; map symbol; map:36502
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<37>")

// name:A; map symbol; map:36503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<37, t_script_no_op>::t_script_action_base<37, t_script_no_op>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<37, t_script_no_op>::t_script_action_base<37, t_script_no_op>(
    t_script_action_base<37, t_script_no_op> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<37>::~t_script_action<37>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<37, t_script_no_op>::~t_script_action_base<37, t_script_no_op>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36507
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<37, t_script_no_op>")

// name:A; map symbol; map:36508
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<37, t_script_no_op>")

// name:A; map symbol; map:36509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_no_op::t_script_no_op()
{
    // Body unavailable.
}

// name:A; map symbol; map:36510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_no_op::~t_script_no_op()
{
    // Body unavailable.
}

// name:A; map symbol; map:36511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_no_op::t_script_no_op(t_script_no_op const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36512
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_no_op)

// name:A; map symbol; map:36513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_no_op)

// name:A; map symbol; map:36514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_action::t_script_simple_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:36515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_action::~t_script_simple_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:36516
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_action::t_script_simple_action(t_script_simple_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36517
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_simple_action)

// name:A; map symbol; map:36518
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_simple_action)

// confidence:A; read; t_factory(0x28), then stores vftable t_script_action_factory<40>; map:36519
VA_CHS_1_1(0x007b0770, 0x14)
t_script_action_factory<40>::t_script_action_factory<40>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_action_factory<40> and slot 2 of t_script_action<40>: news 8 and stores vftable t_script_action<40>: create and clone; shares its body with map 36522; map:36520
VA_CHS_1_1(0x007b0790, 0x3b)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<40>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<40>::t_script_action<40>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action> t_script_action_base<40, t_script_remove>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<40, t_script_remove>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<40>::t_script_action<40>(t_script_action<40> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36525
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<40>")

// name:A; map symbol; map:36526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<40>")

// name:A; map symbol; map:36527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<40, t_script_remove>::t_script_action_base<40, t_script_remove>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<40, t_script_remove>::t_script_action_base<40, t_script_remove>(
    t_script_action_base<40, t_script_remove> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<40>::~t_script_action<40>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<40, t_script_remove>::~t_script_action_base<40, t_script_remove>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36531
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<40, t_script_remove>")

// name:A; map symbol; map:36532
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<40, t_script_remove>")

// name:A; map symbol; map:36533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove::t_script_remove()
{
    // Body unavailable.
}

// name:A; map symbol; map:36534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove::~t_script_remove()
{
    // Body unavailable.
}

// name:A; map symbol; map:36535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove::t_script_remove(t_script_remove const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36536
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_remove)

// name:A; map symbol; map:36537
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_remove)

// confidence:A; read; t_factory(0x29), then stores vftable t_script_action_factory<41>; map:36538
VA_CHS_1_1(0x007b07d0, 0x14)
t_script_action_factory<41>::t_script_action_factory<41>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_action_factory<41> and slot 2 of t_script_action<41>: news 8 and stores vftable t_script_action<41>: create and clone; shares its body with map 36541; map:36539
VA_CHS_1_1(0x007b07f0, 0x3b)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<41>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<41>::t_script_action<41>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action> t_script_action_base<41, t_script_remove_this_adv_object>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<41, t_script_remove_this_adv_object>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<41>::t_script_action<41>(t_script_action<41> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36544
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<41>")

// name:A; map symbol; map:36545
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<41>")

// name:A; map symbol; map:36546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<41, t_script_remove_this_adv_object>::t_script_action_base<41, t_script_remove_this_adv_object>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<41, t_script_remove_this_adv_object>::t_script_action_base<41, t_script_remove_this_adv_object>(
    t_script_action_base<41, t_script_remove_this_adv_object> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<41>::~t_script_action<41>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<41, t_script_remove_this_adv_object>::~t_script_action_base<41, t_script_remove_this_adv_object>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36550
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<41, t_script_remove_this_adv_object>")

// name:A; map symbol; map:36551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<41, t_script_remove_this_adv_object>")

// name:A; map symbol; map:36552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove_this_adv_object::t_script_remove_this_adv_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:36553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove_this_adv_object::~t_script_remove_this_adv_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:36554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_remove_this_adv_object::t_script_remove_this_adv_object(t_script_remove_this_adv_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36555
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_remove_this_adv_object)

// name:A; map symbol; map:36556
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_remove_this_adv_object)

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:45640
DATA_CHS_1_1_COMPGEN(0x008f8a6c, "const t_script_action_factory<37>::`vftable'")

// confidence:A; rtti-name; map:45641
DATA_CHS_1_1_COMPGEN(0x008f8a74, "const t_script_action<37>::`vftable'")

// name:A; map symbol; map:45642
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<37, t_script_no_op>::`vftable'")

// name:A; map symbol; map:45643
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_no_op::`vftable'")

// name:A; map symbol; map:45644
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_action::`vftable'")

// confidence:A; rtti-name; map:45645
DATA_CHS_1_1_COMPGEN(0x008f8aa8, "const t_script_action_factory<40>::`vftable'")

// confidence:A; rtti-name; map:45646
DATA_CHS_1_1_COMPGEN(0x008f8ab0, "const t_script_action<40>::`vftable'")

// name:A; map symbol; map:45647
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<40, t_script_remove>::`vftable'")

// name:A; map symbol; map:45648
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_remove::`vftable'")

// confidence:A; rtti-name; map:45649
DATA_CHS_1_1_COMPGEN(0x008f8ae4, "const t_script_action_factory<41>::`vftable'")

// confidence:A; rtti-name; map:45650
DATA_CHS_1_1_COMPGEN(0x008f8aec, "const t_script_action<41>::`vftable'")

// name:A; map symbol; map:45651
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<41, t_script_remove_this_adv_object>::`vftable'")

// name:A; map symbol; map:45652
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_remove_this_adv_object::`vftable'")

// === .rdata$r (52 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CF@@@;bcd=529d88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55937
DATA_CHS_1_1_COMPGEN(0x00929d88, "t_script_action_factory<37>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CF@@@;vft=4f8a6c;col=529dc0;td=5cf908;chd=529db0;offset=0;cdOffset=0;validated-hierarchy; map:55938
DATA_CHS_1_1_COMPGEN(0x00929da0, "t_script_action_factory<37>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CF@@@;vft=4f8a6c;col=529dc0;td=5cf908;chd=529db0;offset=0;cdOffset=0;validated-hierarchy; map:55939
DATA_CHS_1_1_COMPGEN(0x00929db0, "t_script_action_factory<37>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CF@@@;vft=4f8a6c;col=529dc0;td=5cf908;chd=529db0;offset=0;cdOffset=0;validated-hierarchy; map:55940
DATA_CHS_1_1_COMPGEN(0x00929dc0, "const t_script_action_factory<37>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_simple_action@@;bcd=529dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55941
DATA_CHS_1_1_COMPGEN(0x00929dd8, "t_script_simple_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_no_op@@;bcd=529df0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55942
DATA_CHS_1_1_COMPGEN(0x00929df0, "t_script_no_op::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CF@Vt_script_no_op@@@@;bcd=529e08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55943
DATA_CHS_1_1_COMPGEN(0x00929e08, "t_script_action_base<37, t_script_no_op>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CF@@@;bcd=529e20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55944
DATA_CHS_1_1_COMPGEN(0x00929e20, "t_script_action<37>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CF@@@;vft=4f8a74;col=529e68;td=5cf9c0;chd=529e58;offset=0;cdOffset=0;validated-hierarchy; map:55945
DATA_CHS_1_1_COMPGEN(0x00929e38, "t_script_action<37>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CF@@@;vft=4f8a74;col=529e68;td=5cf9c0;chd=529e58;offset=0;cdOffset=0;validated-hierarchy; map:55946
DATA_CHS_1_1_COMPGEN(0x00929e58, "t_script_action<37>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CF@@@;vft=4f8a74;col=529e68;td=5cf9c0;chd=529e58;offset=0;cdOffset=0;validated-hierarchy; map:55947
DATA_CHS_1_1_COMPGEN(0x00929e68, "const t_script_action<37>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55948
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<37, t_script_no_op>::`RTTI Base Class Array'")

// name:A; map symbol; map:55949
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<37, t_script_no_op>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55950
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<37, t_script_no_op>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55951
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_no_op::`RTTI Base Class Array'")

// name:A; map symbol; map:55952
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_no_op::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55953
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_no_op::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55954
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_action::`RTTI Base Class Array'")

// name:A; map symbol; map:55955
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55956
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CI@@@;bcd=529e80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55957
DATA_CHS_1_1_COMPGEN(0x00929e80, "t_script_action_factory<40>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CI@@@;vft=4f8aa8;col=529eb8;td=5cf9e8;chd=529ea8;offset=0;cdOffset=0;validated-hierarchy; map:55958
DATA_CHS_1_1_COMPGEN(0x00929e98, "t_script_action_factory<40>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CI@@@;vft=4f8aa8;col=529eb8;td=5cf9e8;chd=529ea8;offset=0;cdOffset=0;validated-hierarchy; map:55959
DATA_CHS_1_1_COMPGEN(0x00929ea8, "t_script_action_factory<40>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CI@@@;vft=4f8aa8;col=529eb8;td=5cf9e8;chd=529ea8;offset=0;cdOffset=0;validated-hierarchy; map:55960
DATA_CHS_1_1_COMPGEN(0x00929eb8, "const t_script_action_factory<40>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_remove@@;bcd=529ed0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55961
DATA_CHS_1_1_COMPGEN(0x00929ed0, "t_script_remove::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CI@Vt_script_remove@@@@;bcd=529ee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55962
DATA_CHS_1_1_COMPGEN(0x00929ee8, "t_script_action_base<40, t_script_remove>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CI@@@;bcd=529f00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55963
DATA_CHS_1_1_COMPGEN(0x00929f00, "t_script_action<40>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CI@@@;vft=4f8ab0;col=529f48;td=5cfa78;chd=529f38;offset=0;cdOffset=0;validated-hierarchy; map:55964
DATA_CHS_1_1_COMPGEN(0x00929f18, "t_script_action<40>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CI@@@;vft=4f8ab0;col=529f48;td=5cfa78;chd=529f38;offset=0;cdOffset=0;validated-hierarchy; map:55965
DATA_CHS_1_1_COMPGEN(0x00929f38, "t_script_action<40>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CI@@@;vft=4f8ab0;col=529f48;td=5cfa78;chd=529f38;offset=0;cdOffset=0;validated-hierarchy; map:55966
DATA_CHS_1_1_COMPGEN(0x00929f48, "const t_script_action<40>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55967
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<40, t_script_remove>::`RTTI Base Class Array'")

// name:A; map symbol; map:55968
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<40, t_script_remove>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55969
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<40, t_script_remove>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55970
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_remove::`RTTI Base Class Array'")

// name:A; map symbol; map:55971
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_remove::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55972
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_remove::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CJ@@@;bcd=529f60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55973
DATA_CHS_1_1_COMPGEN(0x00929f60, "t_script_action_factory<41>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CJ@@@;vft=4f8ae4;col=529f98;td=5cfaa0;chd=529f88;offset=0;cdOffset=0;validated-hierarchy; map:55974
DATA_CHS_1_1_COMPGEN(0x00929f78, "t_script_action_factory<41>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CJ@@@;vft=4f8ae4;col=529f98;td=5cfaa0;chd=529f88;offset=0;cdOffset=0;validated-hierarchy; map:55975
DATA_CHS_1_1_COMPGEN(0x00929f88, "t_script_action_factory<41>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CJ@@@;vft=4f8ae4;col=529f98;td=5cfaa0;chd=529f88;offset=0;cdOffset=0;validated-hierarchy; map:55976
DATA_CHS_1_1_COMPGEN(0x00929f98, "const t_script_action_factory<41>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_remove_this_adv_object@@;bcd=529fb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55977
DATA_CHS_1_1_COMPGEN(0x00929fb0, "t_script_remove_this_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CJ@Vt_script_remove_this_adv_object@@@@;bcd=529fc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55978
DATA_CHS_1_1_COMPGEN(0x00929fc8, "t_script_action_base<41, t_script_remove_this_adv_object>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CJ@@@;bcd=529fe0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55979
DATA_CHS_1_1_COMPGEN(0x00929fe0, "t_script_action<41>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CJ@@@;vft=4f8aec;col=52a028;td=5cfb50;chd=52a018;offset=0;cdOffset=0;validated-hierarchy; map:55980
DATA_CHS_1_1_COMPGEN(0x00929ff8, "t_script_action<41>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CJ@@@;vft=4f8aec;col=52a028;td=5cfb50;chd=52a018;offset=0;cdOffset=0;validated-hierarchy; map:55981
DATA_CHS_1_1_COMPGEN(0x0092a018, "t_script_action<41>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CJ@@@;vft=4f8aec;col=52a028;td=5cfb50;chd=52a018;offset=0;cdOffset=0;validated-hierarchy; map:55982
DATA_CHS_1_1_COMPGEN(0x0092a028, "const t_script_action<41>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<41, t_script_remove_this_adv_object>::`RTTI Base Class Array'")

// name:A; map symbol; map:55984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<41, t_script_remove_this_adv_object>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<41, t_script_remove_this_adv_object>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55986
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_remove_this_adv_object::`RTTI Base Class Array'")

// name:A; map symbol; map:55987
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_remove_this_adv_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55988
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_remove_this_adv_object::`RTTI Complete Object Locator'")

// === .data (13 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CF@@@;td=5cf908;validated-header; map:59465
DATA_CHS_1_1_COMPGEN(0x009cf908, "t_script_action_factory<37> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_simple_action@@;td=5cf938;validated-header; map:59466
DATA_CHS_1_1_COMPGEN(0x009cf938, "t_script_simple_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_no_op@@;td=5cf960;validated-header; map:59467
DATA_CHS_1_1_COMPGEN(0x009cf960, "t_script_no_op `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CF@Vt_script_no_op@@@@;td=5cf980;validated-header; map:59468
DATA_CHS_1_1_COMPGEN(0x009cf980, "t_script_action_base<37, t_script_no_op> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CF@@@;td=5cf9c0;validated-header; map:59469
DATA_CHS_1_1_COMPGEN(0x009cf9c0, "t_script_action<37> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CI@@@;td=5cf9e8;validated-header; map:59470
DATA_CHS_1_1_COMPGEN(0x009cf9e8, "t_script_action_factory<40> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_remove@@;td=5cfa18;validated-header; map:59471
DATA_CHS_1_1_COMPGEN(0x009cfa18, "t_script_remove `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CI@Vt_script_remove@@@@;td=5cfa38;validated-header; map:59472
DATA_CHS_1_1_COMPGEN(0x009cfa38, "t_script_action_base<40, t_script_remove> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CI@@@;td=5cfa78;validated-header; map:59473
DATA_CHS_1_1_COMPGEN(0x009cfa78, "t_script_action<40> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CJ@@@;td=5cfaa0;validated-header; map:59474
DATA_CHS_1_1_COMPGEN(0x009cfaa0, "t_script_action_factory<41> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_remove_this_adv_object@@;td=5cfad0;validated-header; map:59475
DATA_CHS_1_1_COMPGEN(0x009cfad0, "t_script_remove_this_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CJ@Vt_script_remove_this_adv_object@@@@;td=5cfb00;validated-header; map:59476
DATA_CHS_1_1_COMPGEN(0x009cfb00, "t_script_action_base<41, t_script_remove_this_adv_object> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CJ@@@;td=5cfb50;validated-header; map:59477
DATA_CHS_1_1_COMPGEN(0x009cfb50, "t_script_action<41> `RTTI Type Descriptor'")
