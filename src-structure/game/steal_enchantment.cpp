// steal_enchantment.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\steal_enchantment.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 57/84 (A:40 B:6 C:11); unaccounted 27; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (52 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62324; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef4b0, 0x15, STATIC_INIT_DISPATCH, "steal_enchantment#1")

// name:C; dyninit; see ledger; map:62325
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#1")

// confidence:C; dyninit-init; owner-conf-C; map:62326; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef4d0, 0x15, STATIC_INIT_DISPATCH, "steal_enchantment#2")

// name:C; dyninit; see ledger; map:62327
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#2")

// confidence:C; dyninit-init; owner-conf-C; map:62328; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef4f0, 0x15, STATIC_INIT_DISPATCH, "steal_enchantment#3")

// name:C; dyninit; see ledger; map:62329
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#3")

// confidence:C; dyninit-init; owner-conf-C; map:62330; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef510, 0x15, STATIC_INIT_DISPATCH, "steal_enchantment#4")

// name:C; dyninit; see ledger; map:62331
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#4")

// confidence:C; dyninit-init; owner-conf-C; map:62332; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef530, 0x10, STATIC_INIT_DISPATCH, "steal_enchantment#5")

// name:C; dyninit; see ledger; map:62333
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#5")

// confidence:C; dyninit-init; owner-conf-C; map:62334; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef540, 0x15, STATIC_INIT_DISPATCH, "steal_enchantment#6")

// name:C; dyninit; see ledger; map:62335
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#6")

// confidence:C; dyninit-init; owner-conf-C; map:62336; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef560, 0x11, STATIC_INIT_DISPATCH, "steal_enchantment#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:62337; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef580, 0xd2, STATIC_CTOR, "steal_enchantment#7")

// name:C; dyninit; see ledger; map:62338
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "steal_enchantment#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:62339; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef660, 0xa, STATIC_DTOR, "steal_enchantment#7")

// confidence:C; dyninit-init; owner-conf-C; map:62340; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ef670, 0x1f, STATIC_INIT_DISPATCH, "steal_enchantment#8")

// name:C; dyninit; see ledger; map:62341
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#8")

namespace {

// confidence:A; read; stores both t_receive_spell vftables, creature +0x28, spell +0x24 and the by-value message +0xc, ret 0x20; map:38403
VA_CHS_1_1(0x007ef690, 0x147)
t_receive_spell::t_receive_spell(
    t_counted_ptr<t_combat_creature> arg_0,
    t_spell arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_receive_spell: start_animation(creature +0x28, spell +0x24, message +0xc), releases its by-value creature, ret 0xc; map:38404
VA_CHS_1_1(0x007ef8c0, 0x68)
void t_receive_spell::operator()(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_steal_enchantment::t_steal_enchantment(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_steal_enchantment::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; collects the target's enchantments that pass check_steal_enchantment, picks a random one and a random creature of the thief's side that can_affect allows; returns false if either list is empty; map:38407
VA_CHS_1_1(0x007ef9f0, 0x600)
bool t_steal_enchantment::steal(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    bool arg_2,
    t_combat_action_message& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_steal_enchantment: calls steal with a message, on success start_animation(target, spell 0x96) and returns true; map:38408
VA_CHS_1_1(0x007f0010, 0x1b0)
bool t_steal_enchantment::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_steal_enchantment::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62342; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f01c0, 0x1f, STATIC_INIT_DISPATCH, "steal_enchantment#9")

// name:C; dyninit; see ledger; map:62343
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "steal_enchantment#9")

namespace {

// name:A; map symbol; map:38410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_steal_all::t_steal_all(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_steal_all: news a t_steal_enchantment, pays the cost and calls steal for every enemy as long as something can be stolen; map:38411
VA_CHS_1_1(0x007f0290, 0x24c)
void t_steal_all::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_steal_all::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:62344; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f05f0, 0x20, STATIC_INIT_DISPATCH, steal_enchantment)

// name:A; map symbol; map:38413
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_receive_spell)

// confidence:A; read; slot 0 of t_receive_spell: calls its destructor 3ef800, frees on bit 0; shares its body with map 38413; map:38414
VA_CHS_1_1_COMPGEN(0x007ef7e0, 0x1e, SCALAR_DELETING_DTOR, t_receive_spell)

namespace {

// confidence:A; read; called by the t_receive_spell deleting destructor: releases creature +0x28 and message +0xc, resets the t_abstract_function_2 and t_counted_object vftables; map:38415
VA_CHS_1_1(0x007ef800, 0xb1)
t_receive_spell::~t_receive_spell()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_steal_enchantment)

// confidence:B; anchor; virtual; map:38417
VA_CHS_1_1_COMPGEN(0x007ef930, 0x1e, SCALAR_DELETING_DTOR, t_steal_enchantment)

// confidence:A; read; called by the t_steal_enchantment deleting destructor 3ef930: releases +0x38, the caster +0x2c and the string +8; map:38418
VA_CHS_1_1(0x007ef950, 0x9c)
t_steal_enchantment::~t_steal_enchantment()
{
    // Body unavailable.
}

// confidence:A; read; returns the counted pointer +0xae4 of the creature through the hidden result; steal uses it when the stolen spell is 0x4f (martyr); map:38419
VA_CHS_1_1(0x007efff0, 0x20)
t_counted_ptr<t_combat_creature> t_combat_creature::get_martyr_protector() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_steal_all)

// confidence:B; anchor; virtual; map:38421
VA_CHS_1_1_COMPGEN(0x007f01e0, 0x1e, SCALAR_DELETING_DTOR, t_steal_all)

namespace {

// confidence:A; read; called by the t_steal_all deleting destructor 3f01e0: releases the caster +0x2c and the string +8, resets the t_counted_object vftable; map:38422
VA_CHS_1_1(0x007f0200, 0x8a)
t_steal_all::~t_steal_all()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_steal_enchantment>::~t_counted_ptr<t_steal_enchantment>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_steal_enchantment>::t_combat_spell_registration<t_steal_enchantment>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_steal_all>::t_combat_spell_registration<t_steal_all>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_steal_enchantment>::t_counted_ptr<t_steal_enchantment>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_steal_enchantment>& t_counted_ptr<t_steal_enchantment>::operator=(t_steal_enchantment* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_steal_enchantment* t_counted_ptr<t_steal_enchantment>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_steal_enchantment>::t_spell_factory<t_steal_enchantment>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38431
VA_CHS_1_1(0x007f0510, 0x79)
t_combat_spell* t_spell_factory<t_steal_enchantment>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_steal_all>::t_spell_factory<t_steal_all>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38433
VA_CHS_1_1(0x007f0590, 0x5c)
t_combat_spell* t_spell_factory<t_steal_all>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_receive_spell)

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45857
DATA_CHS_1_1_COMPGEN(0x008fae1c, "const t_receive_spell::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:45858
DATA_CHS_1_1_COMPGEN(0x008fae28, "const t_receive_spell::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45859
DATA_CHS_1_1_COMPGEN(0x008fae30, "const t_steal_enchantment::`vftable'")

// confidence:A; rtti-name; map:45860
DATA_CHS_1_1_COMPGEN(0x008fae7c, "const t_steal_all::`vftable'")

// confidence:A; rtti-name; map:45861
DATA_CHS_1_1_COMPGEN(0x008fae14, "const t_spell_factory<t_steal_enchantment>::`vftable'")

// confidence:A; rtti-name; map:45862
DATA_CHS_1_1_COMPGEN(0x008fae74, "const t_spell_factory<t_steal_all>::`vftable'")

// === .rdata$r (21 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_receive_spell@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae1c;col=52cbe0;td=5d4298;chd=52cc28;offset=8;cdOffset=0;validated-hierarchy; map:56577
DATA_CHS_1_1_COMPGEN(0x0092cbe0, "const t_receive_spell::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_receive_spell@?%C:\work\game\steal_enchantment.cpp1880715586@@;bcd=52cbf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56578
DATA_CHS_1_1_COMPGEN(0x0092cbf8, "t_receive_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_receive_spell@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae1c;col=52cbe0;td=5d4298;chd=52cc28;offset=8;cdOffset=0;validated-hierarchy; map:56579
DATA_CHS_1_1_COMPGEN(0x0092cc10, "t_receive_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_receive_spell@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae1c;col=52cbe0;td=5d4298;chd=52cc28;offset=8;cdOffset=0;validated-hierarchy; map:56580
DATA_CHS_1_1_COMPGEN(0x0092cc28, "t_receive_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56581
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_receive_spell::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_steal_enchantment@@;bcd=52cc50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56582
DATA_CHS_1_1_COMPGEN(0x0092cc50, "t_steal_enchantment::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_steal_enchantment@@;vft=4fae30;col=52cc90;td=5d42e8;chd=52cc80;offset=0;cdOffset=0;validated-hierarchy; map:56583
DATA_CHS_1_1_COMPGEN(0x0092cc68, "t_steal_enchantment::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_steal_enchantment@@;vft=4fae30;col=52cc90;td=5d42e8;chd=52cc80;offset=0;cdOffset=0;validated-hierarchy; map:56584
DATA_CHS_1_1_COMPGEN(0x0092cc80, "t_steal_enchantment::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_steal_enchantment@@;vft=4fae30;col=52cc90;td=5d42e8;chd=52cc80;offset=0;cdOffset=0;validated-hierarchy; map:56585
DATA_CHS_1_1_COMPGEN(0x0092cc90, "const t_steal_enchantment::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@;bcd=52ccf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56586
DATA_CHS_1_1_COMPGEN(0x0092ccf8, "t_steal_all::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae7c;col=52cd38;td=5d4370;chd=52cd28;offset=0;cdOffset=0;validated-hierarchy; map:56587
DATA_CHS_1_1_COMPGEN(0x0092cd10, "t_steal_all::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae7c;col=52cd38;td=5d4370;chd=52cd28;offset=0;cdOffset=0;validated-hierarchy; map:56588
DATA_CHS_1_1_COMPGEN(0x0092cd28, "t_steal_all::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@;vft=4fae7c;col=52cd38;td=5d4370;chd=52cd28;offset=0;cdOffset=0;validated-hierarchy; map:56589
DATA_CHS_1_1_COMPGEN(0x0092cd38, "const t_steal_all::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_steal_enchantment@@@@;bcd=52cb90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56590
DATA_CHS_1_1_COMPGEN(0x0092cb90, "t_spell_factory<t_steal_enchantment>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_enchantment@@@@;vft=4fae14;col=52cbc8;td=5d4260;chd=52cbb8;offset=0;cdOffset=0;validated-hierarchy; map:56591
DATA_CHS_1_1_COMPGEN(0x0092cba8, "t_spell_factory<t_steal_enchantment>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_enchantment@@@@;vft=4fae14;col=52cbc8;td=5d4260;chd=52cbb8;offset=0;cdOffset=0;validated-hierarchy; map:56592
DATA_CHS_1_1_COMPGEN(0x0092cbb8, "t_spell_factory<t_steal_enchantment>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_enchantment@@@@;vft=4fae14;col=52cbc8;td=5d4260;chd=52cbb8;offset=0;cdOffset=0;validated-hierarchy; map:56593
DATA_CHS_1_1_COMPGEN(0x0092cbc8, "const t_spell_factory<t_steal_enchantment>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@@@;bcd=52cca8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56594
DATA_CHS_1_1_COMPGEN(0x0092cca8, "t_spell_factory<t_steal_all>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@@@;vft=4fae74;col=52cce0;td=5d4310;chd=52ccd0;offset=0;cdOffset=0;validated-hierarchy; map:56595
DATA_CHS_1_1_COMPGEN(0x0092ccc0, "t_spell_factory<t_steal_all>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@@@;vft=4fae74;col=52cce0;td=5d4310;chd=52ccd0;offset=0;cdOffset=0;validated-hierarchy; map:56596
DATA_CHS_1_1_COMPGEN(0x0092ccd0, "t_spell_factory<t_steal_all>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@@@;vft=4fae74;col=52cce0;td=5d4310;chd=52ccd0;offset=0;cdOffset=0;validated-hierarchy; map:56597
DATA_CHS_1_1_COMPGEN(0x0092cce0, "const t_spell_factory<t_steal_all>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_receive_spell@?%C:\work\game\steal_enchantment.cpp1880715586@@;td=5d4298;validated-header; map:59614
DATA_CHS_1_1_COMPGEN(0x009d4298, "t_receive_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_steal_enchantment@@;td=5d42e8;validated-header; map:59615
DATA_CHS_1_1_COMPGEN(0x009d42e8, "t_steal_enchantment `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@;td=5d4370;validated-header; map:59616
DATA_CHS_1_1_COMPGEN(0x009d4370, "t_steal_all `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_steal_enchantment@@@@;td=5d4260;validated-header; map:59617
DATA_CHS_1_1_COMPGEN(0x009d4260, "t_spell_factory<t_steal_enchantment> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_steal_all@?%C:\work\game\steal_enchantment.cpp1880715586@@@@;td=5d4310;validated-header; map:59618
DATA_CHS_1_1_COMPGEN(0x009d4310, "t_spell_factory<t_steal_all> `RTTI Type Descriptor'")
