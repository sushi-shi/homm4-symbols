// script_artifact_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 63/136 (A:56 B:5 C:2); unaccounted 73; skipped std 30.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (75 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63155; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079f210, 0x33, STATIC_INIT_DISPATCH, "script_artifact_action#1")

// name:C; dyninit; see ledger; map:63156
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_artifact_action#1")

// name:C; dyninit; see ledger; map:63157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "script_artifact_action#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:63158; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079f250, 0x63, STATIC_DTOR, "script_artifact_action#1")

// confidence:A; read; slot 10 of actions 20 and 49: 1 byte target up to 3, 2 byte count, resizes the artifact vector, read_from_map for each; map:34475
VA_CHS_1_1(0x0079f2c0, 0x227)
bool t_script_artifact_action::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of actions 20 and 49: 4 byte target, 2 byte count, resizes the artifact vector, t_artifact::read for each; map:34476
VA_CHS_1_1(0x0079f4f0, 0x220)
bool t_script_artifact_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of actions 20 and 49: base write, target, artifact count, t_artifact::write for each; map:34477
VA_CHS_1_1(0x0079f710, 0xc9)
bool t_script_artifact_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of actions 20 and 49: add_artifact for the last entry of the list a0b7f4 and pops it until empty; map:34478
VA_CHS_1_1(0x0079f7e0, 0x61)
void t_script_artifact_action::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of t_script_action<20> (give artifact): adds each artifact to the stack through its slot 1 and to the list a0b7f4; map:34479
VA_CHS_1_1(0x0079f850, 0xe8)
void t_script_give_artifact::make_adjustment(t_creature_stack* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<20>: t_creature_array::add for each artifact, and the list a0b7f4; map:34480
VA_CHS_1_1(0x0079f940, 0xe6)
void t_script_give_artifact::make_adjustment(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of t_script_action<49> (take artifact): looks for the type among the artifacts of the stack and in its hero's 14 slots, removes it; map:34481
VA_CHS_1_1(0x0079fa30, 0x2d1)
void t_script_take_artifact::make_adjustment(t_creature_stack* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<49>: the same over the 7 stacks of the creature array, until one is found; map:34482
VA_CHS_1_1(0x0079fd10, 0x337)
void t_script_take_artifact::make_adjustment(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63159; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a0230, 0x70, STATIC_INIT_DISPATCH, script_artifact_action)

// name:C; dyninit; see ledger; map:63161
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<20,t_script_give_artifact>::k_factory")

// name:C; dyninit; see ledger; map:63162
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<49,t_script_take_artifact>::k_factory")

// name:A; map symbol; map:34483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_artifact, std::allocator<t_artifact>> const& t_script_artifact_action::get_artifacts() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<20,t_script_give_artifact>::k_factory")

// name:A; dyninit; see ledger; map:34514
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<49,t_script_take_artifact>::k_factory")

// name:A; dyninit; see ledger; map:34515
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<49,t_script_take_artifact>::k_factory")

// name:A; dyninit; see ledger; map:34516
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<20,t_script_give_artifact>::k_factory")

// name:A; map symbol; map:34517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<20>::~t_script_action_factory<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<49>::~t_script_action_factory<49>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(20), then stores vftable t_script_action_factory<20>; map:34519
VA_CHS_1_1(0x007a02e0, 0x14)
t_script_action_factory<20>::t_script_action_factory<20>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34520
VA_CHS_1_1(0x007a0300, 0x7a)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<20>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<20>::t_script_action<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_stack_action: picks a creature array from context +0x18 and +0x1c (the town context) and calls slot 12; shares its body with map 34048; map:34523
VA_CHS_1_1(0x007a0380, 0x24)
void t_script_stack_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_stack_action: picks a creature array from context +0 and +0x1c (the army context) and calls slot 12; shares its body with map 34046; map:34525
VA_CHS_1_1(0x007a03b0, 0x24)
void t_script_stack_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_stack_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<20>: copies target and artifact vector, stores vftable t_script_action<20>: clone; map:34527
VA_CHS_1_1(0x007a03e0, 0xc6)
t_counted_ptr<t_abstract_script_action> t_script_action_base<20, t_script_give_artifact>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34528
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<20, t_script_give_artifact>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34529
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<20>::t_script_action<20>(t_script_action<20> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<20>")

// confidence:B; anchor; virtual; map:34531
VA_CHS_1_1_COMPGEN(0x007a04b0, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<20>")

// name:A; map symbol; map:34532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<20, t_script_give_artifact>::t_script_action_base<20, t_script_give_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<20, t_script_give_artifact>::t_script_action_base<20, t_script_give_artifact>(
    t_script_action_base<20, t_script_give_artifact> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; destroys the vector of 0x58 byte artifacts at +0xc; called by the deleting dtor 3a04b0 in slot 0 of t_script_action<20>; map:34534
VA_CHS_1_1(0x007a04d0, 0x6c)
t_script_action<20>::~t_script_action<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<20, t_script_give_artifact>::~t_script_action_base<20, t_script_give_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34536
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<20, t_script_give_artifact>")

// name:A; map symbol; map:34537
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<20, t_script_give_artifact>")

// name:A; map symbol; map:34538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_artifact::t_script_give_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:34539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_artifact::~t_script_give_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:34540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_artifact::t_script_give_artifact(t_script_give_artifact const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34541
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_give_artifact)

// name:A; map symbol; map:34542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_give_artifact)

// name:A; map symbol; map:34543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_artifact_action::t_script_artifact_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_artifact_action::~t_script_artifact_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_artifact_action::t_script_artifact_action(t_script_artifact_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34546
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_artifact_action)

// name:A; map symbol; map:34547
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_artifact_action)

// name:A; map symbol; map:34548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_action::t_script_stack_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_action::~t_script_stack_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_stack_action::t_script_stack_action(t_script_stack_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_stack_action)

// name:A; map symbol; map:34552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_stack_action)

// confidence:A; read; t_factory(49), then stores vftable t_script_action_factory<49>; map:34553
VA_CHS_1_1(0x007a0540, 0x14)
t_script_action_factory<49>::t_script_action_factory<49>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34554
VA_CHS_1_1(0x007a0560, 0x50)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<49>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<49>::t_script_action<49>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<49>: clone, stores vftable t_script_action<49>; map:34556
VA_CHS_1_1(0x007a05b0, 0xc6)
t_counted_ptr<t_abstract_script_action> t_script_action_base<49, t_script_take_artifact>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<49, t_script_take_artifact>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<49>::t_script_action<49>(t_script_action<49> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34559
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<49>")

// confidence:B; anchor; virtual; map:34560
VA_CHS_1_1_COMPGEN(0x007a0680, 0x1e, VECTOR_DELETING_DTOR, "t_script_action<49>")

// name:A; map symbol; map:34561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<49, t_script_take_artifact>::t_script_action_base<49, t_script_take_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<49, t_script_take_artifact>::t_script_action_base<49, t_script_take_artifact>(
    t_script_action_base<49, t_script_take_artifact> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; destroys the vector of artifacts at +0xc; called by the deleting dtor 3a0680 in slot 0 of t_script_action<49>; map:34563
VA_CHS_1_1(0x007a06a0, 0x6c)
t_script_action<49>::~t_script_action<49>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<49, t_script_take_artifact>::~t_script_action_base<49, t_script_take_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34565
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<49, t_script_take_artifact>")

// name:A; map symbol; map:34566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<49, t_script_take_artifact>")

// name:A; map symbol; map:34567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_artifact::t_script_take_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:34568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_artifact::~t_script_take_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:34569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_artifact::t_script_take_artifact(t_script_take_artifact const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34570
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_take_artifact)

// name:A; map symbol; map:34571
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_take_artifact)

// === .rdata (10 symbols) ===

// confidence:A; rtti-name; map:45387
DATA_CHS_1_1_COMPGEN(0x008f77cc, "const t_script_action_factory<20>::`vftable'")

// confidence:A; rtti-name; map:45388
DATA_CHS_1_1_COMPGEN(0x008f77d4, "const t_script_action<20>::`vftable'")

// name:A; map symbol; map:45389
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<20, t_script_give_artifact>::`vftable'")

// name:A; map symbol; map:45390
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_artifact::`vftable'")

// name:A; map symbol; map:45391
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_artifact_action::`vftable'")

// confidence:A; rtti-name; map:45392
DATA_CHS_1_1_COMPGEN(0x008f7810, "const t_script_stack_action::`vftable'")

// confidence:A; rtti-name; map:45393
DATA_CHS_1_1_COMPGEN(0x008f784c, "const t_script_action_factory<49>::`vftable'")

// confidence:A; rtti-name; map:45394
DATA_CHS_1_1_COMPGEN(0x008f7854, "const t_script_action<49>::`vftable'")

// name:A; map symbol; map:45395
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<49, t_script_take_artifact>::`vftable'")

// name:A; map symbol; map:45396
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_artifact::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BE@@@;bcd=526458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54926
DATA_CHS_1_1_COMPGEN(0x00926458, "t_script_action_factory<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BE@@@;vft=4f77cc;col=526490;td=5cbe38;chd=526480;offset=0;cdOffset=0;validated-hierarchy; map:54927
DATA_CHS_1_1_COMPGEN(0x00926470, "t_script_action_factory<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BE@@@;vft=4f77cc;col=526490;td=5cbe38;chd=526480;offset=0;cdOffset=0;validated-hierarchy; map:54928
DATA_CHS_1_1_COMPGEN(0x00926480, "t_script_action_factory<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BE@@@;vft=4f77cc;col=526490;td=5cbe38;chd=526480;offset=0;cdOffset=0;validated-hierarchy; map:54929
DATA_CHS_1_1_COMPGEN(0x00926490, "const t_script_action_factory<20>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_stack_action@@;bcd=5264a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54930
DATA_CHS_1_1_COMPGEN(0x009264a8, "t_script_stack_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_artifact_action@@;bcd=5264c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54931
DATA_CHS_1_1_COMPGEN(0x009264c0, "t_script_artifact_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_give_artifact@@;bcd=5264d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54932
DATA_CHS_1_1_COMPGEN(0x009264d8, "t_script_give_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BE@Vt_script_give_artifact@@@@;bcd=5264f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54933
DATA_CHS_1_1_COMPGEN(0x009264f0, "t_script_action_base<20, t_script_give_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BE@@@;bcd=526508;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54934
DATA_CHS_1_1_COMPGEN(0x00926508, "t_script_action<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BE@@@;vft=4f77d4;col=526558;td=5cbf28;chd=526548;offset=0;cdOffset=0;validated-hierarchy; map:54935
DATA_CHS_1_1_COMPGEN(0x00926520, "t_script_action<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BE@@@;vft=4f77d4;col=526558;td=5cbf28;chd=526548;offset=0;cdOffset=0;validated-hierarchy; map:54936
DATA_CHS_1_1_COMPGEN(0x00926548, "t_script_action<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BE@@@;vft=4f77d4;col=526558;td=5cbf28;chd=526548;offset=0;cdOffset=0;validated-hierarchy; map:54937
DATA_CHS_1_1_COMPGEN(0x00926558, "const t_script_action<20>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54938
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<20, t_script_give_artifact>::`RTTI Base Class Array'")

// name:A; map symbol; map:54939
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<20, t_script_give_artifact>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54940
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<20, t_script_give_artifact>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54941
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_artifact::`RTTI Base Class Array'")

// name:A; map symbol; map:54942
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54943
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_artifact::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54944
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_artifact_action::`RTTI Base Class Array'")

// name:A; map symbol; map:54945
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_artifact_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54946
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_artifact_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_stack_action@@;vft=4f7810;col=526598;td=5cbe68;chd=526588;offset=0;cdOffset=0;validated-hierarchy; map:54947
DATA_CHS_1_1_COMPGEN(0x00926570, "t_script_stack_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_stack_action@@;vft=4f7810;col=526598;td=5cbe68;chd=526588;offset=0;cdOffset=0;validated-hierarchy; map:54948
DATA_CHS_1_1_COMPGEN(0x00926588, "t_script_stack_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_stack_action@@;vft=4f7810;col=526598;td=5cbe68;chd=526588;offset=0;cdOffset=0;validated-hierarchy; map:54949
DATA_CHS_1_1_COMPGEN(0x00926598, "const t_script_stack_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DB@@@;bcd=5265b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54950
DATA_CHS_1_1_COMPGEN(0x009265b0, "t_script_action_factory<49>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DB@@@;vft=4f784c;col=5265e8;td=5cbf50;chd=5265d8;offset=0;cdOffset=0;validated-hierarchy; map:54951
DATA_CHS_1_1_COMPGEN(0x009265c8, "t_script_action_factory<49>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DB@@@;vft=4f784c;col=5265e8;td=5cbf50;chd=5265d8;offset=0;cdOffset=0;validated-hierarchy; map:54952
DATA_CHS_1_1_COMPGEN(0x009265d8, "t_script_action_factory<49>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DB@@@;vft=4f784c;col=5265e8;td=5cbf50;chd=5265d8;offset=0;cdOffset=0;validated-hierarchy; map:54953
DATA_CHS_1_1_COMPGEN(0x009265e8, "const t_script_action_factory<49>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_take_artifact@@;bcd=526600;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54954
DATA_CHS_1_1_COMPGEN(0x00926600, "t_script_take_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DB@Vt_script_take_artifact@@@@;bcd=526618;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54955
DATA_CHS_1_1_COMPGEN(0x00926618, "t_script_action_base<49, t_script_take_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DB@@@;bcd=526630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54956
DATA_CHS_1_1_COMPGEN(0x00926630, "t_script_action<49>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DB@@@;vft=4f7854;col=526680;td=5cbff0;chd=526670;offset=0;cdOffset=0;validated-hierarchy; map:54957
DATA_CHS_1_1_COMPGEN(0x00926648, "t_script_action<49>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DB@@@;vft=4f7854;col=526680;td=5cbff0;chd=526670;offset=0;cdOffset=0;validated-hierarchy; map:54958
DATA_CHS_1_1_COMPGEN(0x00926670, "t_script_action<49>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DB@@@;vft=4f7854;col=526680;td=5cbff0;chd=526670;offset=0;cdOffset=0;validated-hierarchy; map:54959
DATA_CHS_1_1_COMPGEN(0x00926680, "const t_script_action<49>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54960
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<49, t_script_take_artifact>::`RTTI Base Class Array'")

// name:A; map symbol; map:54961
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<49, t_script_take_artifact>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54962
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<49, t_script_take_artifact>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54963
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_artifact::`RTTI Base Class Array'")

// name:A; map symbol; map:54964
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54965
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_artifact::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BE@@@;td=5cbe38;validated-header; map:59200
DATA_CHS_1_1_COMPGEN(0x009cbe38, "t_script_action_factory<20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_stack_action@@;td=5cbe68;validated-header; map:59201
DATA_CHS_1_1_COMPGEN(0x009cbe68, "t_script_stack_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_artifact_action@@;td=5cbe90;validated-header; map:59202
DATA_CHS_1_1_COMPGEN(0x009cbe90, "t_script_artifact_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_give_artifact@@;td=5cbeb8;validated-header; map:59203
DATA_CHS_1_1_COMPGEN(0x009cbeb8, "t_script_give_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BE@Vt_script_give_artifact@@@@;td=5cbee0;validated-header; map:59204
DATA_CHS_1_1_COMPGEN(0x009cbee0, "t_script_action_base<20, t_script_give_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BE@@@;td=5cbf28;validated-header; map:59205
DATA_CHS_1_1_COMPGEN(0x009cbf28, "t_script_action<20> `RTTI Type Descriptor'")

// name:A; map symbol; map:59206
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_stack_action...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DB@@@;td=5cbf50;validated-header; map:59207
DATA_CHS_1_1_COMPGEN(0x009cbf50, "t_script_action_factory<49> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_take_artifact@@;td=5cbf80;validated-header; map:59208
DATA_CHS_1_1_COMPGEN(0x009cbf80, "t_script_take_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DB@Vt_script_take_artifact@@@@;td=5cbfa8;validated-header; map:59209
DATA_CHS_1_1_COMPGEN(0x009cbfa8, "t_script_action_base<49, t_script_take_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DB@@@;td=5cbff0;validated-header; map:59210
DATA_CHS_1_1_COMPGEN(0x009cbff0, "t_script_action<49> `RTTI Type Descriptor'")
