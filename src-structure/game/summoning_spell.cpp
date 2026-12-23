// summoning_spell.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\summoning_spell.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 52/75 (A:34 B:6 C:12); unaccounted 23; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (51 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62253; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f31b0, 0x15, STATIC_INIT_DISPATCH, "summoning_spell#1")

// name:C; dyninit; see ledger; map:62254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#1")

// confidence:C; dyninit-init; owner-conf-C; map:62255; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f31d0, 0x15, STATIC_INIT_DISPATCH, "summoning_spell#2")

// name:C; dyninit; see ledger; map:62256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#2")

// confidence:C; dyninit-init; owner-conf-C; map:62257; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f31f0, 0x15, STATIC_INIT_DISPATCH, "summoning_spell#3")

// name:C; dyninit; see ledger; map:62258
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#3")

// confidence:C; dyninit-init; owner-conf-C; map:62259; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3210, 0x15, STATIC_INIT_DISPATCH, "summoning_spell#4")

// name:C; dyninit; see ledger; map:62260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#4")

// confidence:C; dyninit-init; owner-conf-C; map:62261; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3230, 0x10, STATIC_INIT_DISPATCH, "summoning_spell#5")

// name:C; dyninit; see ledger; map:62262
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#5")

// confidence:C; dyninit-init; owner-conf-C; map:62263; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3240, 0x15, STATIC_INIT_DISPATCH, "summoning_spell#6")

// name:C; dyninit; see ledger; map:62264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#6")

// confidence:C; dyninit-init; owner-conf-C; map:62265; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3260, 0x21, STATIC_INIT_DISPATCH, "summoning_spell#7")

// name:C; dyninit; see ledger; map:62266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#7")

// confidence:C; dyninit-init; owner-conf-C; map:62267; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3290, 0x11, STATIC_INIT_DISPATCH, "summoning_spell#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:62268; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f32b0, 0xd2, STATIC_CTOR, "summoning_spell#8")

// name:C; dyninit; see ledger; map:62269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "summoning_spell#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:62270; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f3390, 0xa, STATIC_DTOR, "summoning_spell#8")

// confidence:A; read; get_placement_points, keeps the points nearest the facing, picks one at random and moves the creature there; map:38611
VA_CHS_1_1(0x007f33a0, 0x2fa)
bool place_summoned_creature(t_combat_creature const& arg_0, t_combat_creature* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3: find_summoned_creature or creates one, place_summoned_creature, begin_spell; map:38612
VA_CHS_1_1(0x007f36a0, 0x1fe)
bool t_summoning_spell::begin_casting()
{
    // Body unavailable.
}

// name:A; map symbol; map:38613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_summoning_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: pay_cost, places the creature and fades it in, or resurrects the existing one; map:38614
VA_CHS_1_1(0x007f38a0, 0x1c8)
void t_summoning_spell::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a temporary creature, scales its damage by distance and an army ratio clamped to 0.2..3, returns a double; map:38615
VA_CHS_1_1(0x007f3a70, 0x3de)
double get_summoning_value(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_creature_type arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:62271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_closest_enemy(t_combat_creature const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10: returns a list with one t_combat_ai_spell_action, empty if casting is not worthwhile; map:38616
VA_CHS_1_1(0x007f3e60, 0x350)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_summoning_spell::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 6: releases its two by-value counted ptrs and returns true, ret 16; map:38617
VA_CHS_1_1(0x007f41b0, 0x66)
bool t_summoning_spell::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62272; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f4220, 0x1c, STATIC_INIT_DISPATCH, "summoning_spell#9")

// name:C; dyninit; see ledger; map:62273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#9")

// confidence:C; dyninit-init; owner-conf-C; map:62274; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f4240, 0x1c, STATIC_INIT_DISPATCH, "summoning_spell#10")

// name:C; dyninit; see ledger; map:62275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "summoning_spell#10")

namespace {

// name:A; map symbol; map:38618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_summon_phantom::t_summon_phantom(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2: damage of the mirrored creature times a spell power ratio, returned as float; map:38619
VA_CHS_1_1(0x007f4320, 0x2f4)
double t_summon_phantom::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_summon_phantom and t_animate_dead: +-get_ai_value by side, 0 if spellcasting is not worthwhile; shares its body with map 33280; map:38620
VA_CHS_1_1(0x007f4620, 0x91)
double t_summon_phantom::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38621
VA_CHS_1_1(0x007f46c0, 0x49b)
void t_summon_phantom::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:62276; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f4df0, 0x20, STATIC_INIT_DISPATCH, summoning_spell)

// name:A; map symbol; map:38622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d_list& t_map_point_2d_list::operator=(t_map_point_2d_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38623
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_summon_phantom)

// confidence:B; anchor; virtual; map:38624
VA_CHS_1_1_COMPGEN(0x007f4260, 0x1e, SCALAR_DELETING_DTOR, t_summon_phantom)

namespace {

// confidence:A; read; called by t_summon_phantom's deleting dtor before the bit-0 test; releases +0x38, +0x2c and the string at +8; map:38625
VA_CHS_1_1(0x007f4280, 0x9c)
t_summon_phantom::~t_summon_phantom()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_summoning_spell>::t_combat_spell_registration<t_summoning_spell>(
    t_spell const* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_summon_phantom>::t_combat_spell_registration<t_summon_phantom>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_translation_animation>::t_counted_ptr<t_translation_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_translation_animation>& t_counted_ptr<t_translation_animation>::operator=(
    t_translation_animation* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_summoning_spell>::t_spell_factory<t_summoning_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38632
VA_CHS_1_1(0x007f4c30, 0x79)
t_combat_spell* t_spell_factory<t_summoning_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_summoning_spell::t_summoning_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38634
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_summoning_spell)

// confidence:B; anchor; virtual; map:38635
VA_CHS_1_1_COMPGEN(0x007f4cb0, 0x1e, VECTOR_DELETING_DTOR, t_summoning_spell)

// confidence:A; read; called by t_summoning_spell's deleting dtor; releases +0x38, +0x2c and the string at +8; map:38636
VA_CHS_1_1(0x007f4cd0, 0x9c)
t_summoning_spell::~t_summoning_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:38637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_summon_phantom>::t_spell_factory<t_summon_phantom>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38638
VA_CHS_1_1(0x007f4d70, 0x79)
t_combat_spell* t_spell_factory<t_summon_phantom>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45881
DATA_CHS_1_1_COMPGEN(0x008fb06c, "const t_summon_phantom::`vftable'")

// confidence:A; rtti-name; map:45882
DATA_CHS_1_1_COMPGEN(0x008fb05c, "const t_spell_factory<t_summoning_spell>::`vftable'")

// confidence:A; rtti-name; map:45883
DATA_CHS_1_1_COMPGEN(0x008fb0b0, "const t_summoning_spell::`vftable'")

// confidence:A; rtti-name; map:45884
DATA_CHS_1_1_COMPGEN(0x008fb064, "const t_spell_factory<t_summon_phantom>::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@;bcd=52d140;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56636
DATA_CHS_1_1_COMPGEN(0x0092d140, "t_summon_phantom::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@;vft=4fb06c;col=52d180;td=5d4708;chd=52d170;offset=0;cdOffset=0;validated-hierarchy; map:56637
DATA_CHS_1_1_COMPGEN(0x0092d158, "t_summon_phantom::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@;vft=4fb06c;col=52d180;td=5d4708;chd=52d170;offset=0;cdOffset=0;validated-hierarchy; map:56638
DATA_CHS_1_1_COMPGEN(0x0092d170, "t_summon_phantom::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@;vft=4fb06c;col=52d180;td=5d4708;chd=52d170;offset=0;cdOffset=0;validated-hierarchy; map:56639
DATA_CHS_1_1_COMPGEN(0x0092d180, "const t_summon_phantom::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_summoning_spell@@@@;bcd=52d0a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56640
DATA_CHS_1_1_COMPGEN(0x0092d0a0, "t_spell_factory<t_summoning_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_summoning_spell@@@@;vft=4fb05c;col=52d0d8;td=5d4640;chd=52d0c8;offset=0;cdOffset=0;validated-hierarchy; map:56641
DATA_CHS_1_1_COMPGEN(0x0092d0b8, "t_spell_factory<t_summoning_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_summoning_spell@@@@;vft=4fb05c;col=52d0d8;td=5d4640;chd=52d0c8;offset=0;cdOffset=0;validated-hierarchy; map:56642
DATA_CHS_1_1_COMPGEN(0x0092d0c8, "t_spell_factory<t_summoning_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_summoning_spell@@@@;vft=4fb05c;col=52d0d8;td=5d4640;chd=52d0c8;offset=0;cdOffset=0;validated-hierarchy; map:56643
DATA_CHS_1_1_COMPGEN(0x0092d0d8, "const t_spell_factory<t_summoning_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_summoning_spell@@;bcd=52d198;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56644
DATA_CHS_1_1_COMPGEN(0x0092d198, "t_summoning_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_summoning_spell@@;vft=4fb0b0;col=52d1d0;td=5d4758;chd=52d1c0;offset=0;cdOffset=0;validated-hierarchy; map:56645
DATA_CHS_1_1_COMPGEN(0x0092d1b0, "t_summoning_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_summoning_spell@@;vft=4fb0b0;col=52d1d0;td=5d4758;chd=52d1c0;offset=0;cdOffset=0;validated-hierarchy; map:56646
DATA_CHS_1_1_COMPGEN(0x0092d1c0, "t_summoning_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_summoning_spell@@;vft=4fb0b0;col=52d1d0;td=5d4758;chd=52d1c0;offset=0;cdOffset=0;validated-hierarchy; map:56647
DATA_CHS_1_1_COMPGEN(0x0092d1d0, "const t_summoning_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@@@;bcd=52d0f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56648
DATA_CHS_1_1_COMPGEN(0x0092d0f0, "t_spell_factory<t_summon_phantom>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@@@;vft=4fb064;col=52d128;td=5d46a0;chd=52d118;offset=0;cdOffset=0;validated-hierarchy; map:56649
DATA_CHS_1_1_COMPGEN(0x0092d108, "t_spell_factory<t_summon_phantom>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@@@;vft=4fb064;col=52d128;td=5d46a0;chd=52d118;offset=0;cdOffset=0;validated-hierarchy; map:56650
DATA_CHS_1_1_COMPGEN(0x0092d118, "t_spell_factory<t_summon_phantom>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@@@;vft=4fb064;col=52d128;td=5d46a0;chd=52d118;offset=0;cdOffset=0;validated-hierarchy; map:56651
DATA_CHS_1_1_COMPGEN(0x0092d128, "const t_spell_factory<t_summon_phantom>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@;td=5d4708;validated-header; map:59627
DATA_CHS_1_1_COMPGEN(0x009d4708, "t_summon_phantom `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_summoning_spell@@@@;td=5d4640;validated-header; map:59628
DATA_CHS_1_1_COMPGEN(0x009d4640, "t_spell_factory<t_summoning_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_summoning_spell@@;td=5d4758;validated-header; map:59629
DATA_CHS_1_1_COMPGEN(0x009d4758, "t_summoning_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_summon_phantom@?%C:\work\game\summoning_spell.cpp3001513911@@@@;td=5d46a0;validated-header; map:59630
DATA_CHS_1_1_COMPGEN(0x009d46a0, "t_spell_factory<t_summon_phantom> `RTTI Type Descriptor'")
