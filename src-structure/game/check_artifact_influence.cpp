// check_artifact_influence.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\check_artifact_influence.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 40/65 (A:23 B:11 C:6); unaccounted 25; skipped std 25.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68209; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acba0, 0x15, STATIC_INIT_DISPATCH, "check_artifact_influence#1")

// name:C; dyninit; see ledger; map:68210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#1")

// confidence:C; dyninit-init; owner-conf-C; map:68211; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acbc0, 0x15, STATIC_INIT_DISPATCH, "check_artifact_influence#2")

// name:C; dyninit; see ledger; map:68212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#2")

// confidence:C; dyninit-init; owner-conf-C; map:68213; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acbe0, 0x15, STATIC_INIT_DISPATCH, "check_artifact_influence#3")

// name:C; dyninit; see ledger; map:68214
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#3")

// confidence:C; dyninit-init; owner-conf-C; map:68215; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acc00, 0x15, STATIC_INIT_DISPATCH, "check_artifact_influence#4")

// name:C; dyninit; see ledger; map:68216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#4")

// confidence:C; dyninit-init; owner-conf-C; map:68217; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acc20, 0x10, STATIC_INIT_DISPATCH, "check_artifact_influence#5")

// name:C; dyninit; see ledger; map:68218
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#5")

// confidence:C; dyninit-init; owner-conf-C; map:68219; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005acc30, 0x15, STATIC_INIT_DISPATCH, "check_artifact_influence#6")

// name:C; dyninit; see ledger; map:68220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "check_artifact_influence#6")

namespace {

// name:A; map symbol; map:19355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_influence_visitor::t_influence_visitor(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    int arg_2,
    t_creature_influence_bonus& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; switches on the effect's target kind (+8), tests the friendly flag +0x18 of the visitor and whether the influenced creature has a hero; all visit methods call it first; map:19356
VA_CHS_1_1(0x005acc50, 0x9c)
bool t_influence_visitor::check_target(t_artifact_effect& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19357
VA_CHS_1_1(0x005accf0, 0x12e)
bool t_influence_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19358
VA_CHS_1_1(0x005ace20, 0x1c8)
bool t_influence_visitor::visit_ability(t_artifact_prop::t_give_ability& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19359
VA_CHS_1_1(0x005acff0, 0x30)
bool t_influence_visitor::visit_combat(t_artifact_prop::t_combat& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19360
VA_CHS_1_1(0x005ad020, 0x1ec)
bool t_influence_visitor::visit_spell(t_artifact_prop::t_single_spell& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19361
VA_CHS_1_1(0x005ad210, 0x30)
bool t_influence_visitor::visit_spell_cost(t_artifact_prop::t_spell_cost_base& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19362
VA_CHS_1_1(0x005ad240, 0x126)
bool t_influence_visitor::visit_spell_list(t_artifact_prop::t_spell_list_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; gets the first creature's hero, builds a t_influence_visitor on the stack with both creatures, distance, bonus and is_friendly, and calls t_hero::accept; map:19363
VA_CHS_1_1(0x005ad370, 0xbb)
void check_artifact_influence(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    int arg_2,
    t_creature_influence_bonus& arg_3
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_attribute_visitor::t_artifact_attribute_visitor(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19365
VA_CHS_1_1(0x005ad430, 0x6b)
bool t_artifact_attribute_visitor::visit(t_artifact_effect& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19366
VA_CHS_1_1(0x005ad4a0, 0x2b)
bool t_artifact_attribute_visitor::visit_ability(t_artifact_prop::t_give_ability& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19367
VA_CHS_1_1(0x005ad4d0, 0xd3)
bool t_artifact_attribute_visitor::visit_spell(t_artifact_prop::t_single_spell& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19368
VA_CHS_1_1(0x005ad5b0, 0x122)
bool t_artifact_attribute_visitor::visit_spell_list(t_artifact_prop::t_spell_list_effect& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; gets the creature's hero, builds a t_artifact_attribute_visitor on the stack and calls t_hero::accept; called by the t_combat_creature constructor; map:19369
VA_CHS_1_1(0x005ad6e0, 0x71)
void check_artifacts(t_combat_creature& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_attack_visitor::t_spell_attack_visitor(t_combat_creature& arg_0, t_combat_creature& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; builds the combat_action_cause_effect message with keyword %spell and calls cast_and_mirror with the effect's spell; the only method t_spell_attack_visitor overrides (slot 11); map:19371
VA_CHS_1_1(0x005ad760, 0x1d2)
bool t_spell_attack_visitor::visit_spell_attack(t_artifact_prop::t_spell_with_attack_base& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; gets the attacker's hero, builds a t_spell_attack_visitor on the stack with both creatures and the bool, and calls t_hero::accept; called by t_attack::resolve; map:19372
VA_CHS_1_1(0x005ad950, 0x83)
void check_artifact_spell_attack(t_combat_creature& arg_0, t_combat_creature& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68221; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ade70, 0x20, STATIC_INIT_DISPATCH, check_artifact_influence)

// name:A; map symbol; map:19373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_influence_visitor)

// name:A; map symbol; map:19374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_influence_visitor)

namespace {

// name:A; map symbol; map:19375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_influence_visitor::~t_influence_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_artifact_prop::t_spell_cost_base::get_percentage() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_attribute_visitor)

// name:A; map symbol; map:19378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_attribute_visitor)

namespace {

// name:A; map symbol; map:19379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_attribute_visitor::~t_artifact_attribute_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::add_movement(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_block_chance(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_guardian_robe(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_ability(t_creature_ability arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19384
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_spell_attack_visitor)

// name:A; map symbol; map:19385
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_attack_visitor)

namespace {

// name:A; map symbol; map:19386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_attack_visitor::~t_spell_attack_visitor()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_attack::affects(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_spell_immunity)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:43869
DATA_CHS_1_1_COMPGEN(0x008e5fa4, "const t_influence_visitor::`vftable'")

// confidence:A; rtti-name; map:43870
DATA_CHS_1_1_COMPGEN(0x008e5fe4, "const t_artifact_attribute_visitor::`vftable'")

// confidence:A; rtti-name; map:43871
DATA_CHS_1_1_COMPGEN(0x008e6024, "const t_spell_attack_visitor::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_influence_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;bcd=5114d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50595
DATA_CHS_1_1_COMPGEN(0x009114d0, "t_influence_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_influence_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fa4;col=511508;td=5b1928;chd=5114f8;offset=0;cdOffset=0;validated-hierarchy; map:50596
DATA_CHS_1_1_COMPGEN(0x009114e8, "t_influence_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_influence_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fa4;col=511508;td=5b1928;chd=5114f8;offset=0;cdOffset=0;validated-hierarchy; map:50597
DATA_CHS_1_1_COMPGEN(0x009114f8, "t_influence_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_influence_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fa4;col=511508;td=5b1928;chd=5114f8;offset=0;cdOffset=0;validated-hierarchy; map:50598
DATA_CHS_1_1_COMPGEN(0x00911508, "const t_influence_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_attribute_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;bcd=511520;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50599
DATA_CHS_1_1_COMPGEN(0x00911520, "t_artifact_attribute_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_attribute_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fe4;col=511558;td=5b1980;chd=511548;offset=0;cdOffset=0;validated-hierarchy; map:50600
DATA_CHS_1_1_COMPGEN(0x00911538, "t_artifact_attribute_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_attribute_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fe4;col=511558;td=5b1980;chd=511548;offset=0;cdOffset=0;validated-hierarchy; map:50601
DATA_CHS_1_1_COMPGEN(0x00911548, "t_artifact_attribute_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_attribute_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e5fe4;col=511558;td=5b1980;chd=511548;offset=0;cdOffset=0;validated-hierarchy; map:50602
DATA_CHS_1_1_COMPGEN(0x00911558, "const t_artifact_attribute_visitor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_attack_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;bcd=511570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50603
DATA_CHS_1_1_COMPGEN(0x00911570, "t_spell_attack_visitor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_attack_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e6024;col=5115a8;td=5b19e0;chd=511598;offset=0;cdOffset=0;validated-hierarchy; map:50604
DATA_CHS_1_1_COMPGEN(0x00911588, "t_spell_attack_visitor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_attack_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e6024;col=5115a8;td=5b19e0;chd=511598;offset=0;cdOffset=0;validated-hierarchy; map:50605
DATA_CHS_1_1_COMPGEN(0x00911598, "t_spell_attack_visitor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_attack_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;vft=4e6024;col=5115a8;td=5b19e0;chd=511598;offset=0;cdOffset=0;validated-hierarchy; map:50606
DATA_CHS_1_1_COMPGEN(0x009115a8, "const t_spell_attack_visitor::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_influence_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;td=5b1928;validated-header; map:58165
DATA_CHS_1_1_COMPGEN(0x009b1928, "t_influence_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_attribute_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;td=5b1980;validated-header; map:58166
DATA_CHS_1_1_COMPGEN(0x009b1980, "t_artifact_attribute_visitor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_attack_visitor@?%C:\work\game\check_artifact_influence.cpp312346287@@;td=5b19e0;validated-header; map:58167
DATA_CHS_1_1_COMPGEN(0x009b19e0, "t_spell_attack_visitor `RTTI Type Descriptor'")
