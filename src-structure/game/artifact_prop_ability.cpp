// artifact_prop_ability.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/28 (A:19 B:0 C:0); unaccounted 9; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// name:A; map symbol; map:15374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_artifact_prop::t_give_ability::accept(t_artifact_effect_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, copies +8 to +0x10 and stores vftables t_base<56> and t_give_ability; slot 2 of t_give_ability; map:15375
VA_CHS_1_1(0x0053bc40, 0x42)
t_artifact_effect* t_artifact_prop::t_give_ability::clone() const
{
    // Body unavailable.
}

// confidence:A; read; operator new(0x14), stores the t_give_ability vftable, returns the object; entry 56 of the creator table at 5a9c24; map:15376
VA_CHS_1_1(0x0053bcc0, 0x23)
t_artifact_effect* t_artifact_prop::t_give_ability::create()
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_give_ability: t_artifact_effect::read, then reads one byte (streambuf slot +0x18) into the int at +0x10; map:15377
VA_CHS_1_1(0x0053bcf0, 0x5e)
bool t_artifact_prop::t_give_ability::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_give_ability: t_artifact_effect::write, then writes the byte at +0x10 (streambuf slot +0x1c); map:15378
VA_CHS_1_1(0x0053bd50, 0x59)
bool t_artifact_prop::t_give_ability::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_give_ability::t_give_ability(t_artifact_prop::t_give_ability const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_artifact_prop::t_give_ability)

// name:A; map symbol; map:15381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_prop::t_give_ability)

// name:A; map symbol; map:15382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_give_ability::~t_give_ability()
{
    // Body unavailable.
}

// confidence:A; read; only jumps to ~t_artifact_effect; called by the deleting dtor shared by the t_give_ability and t_base<56> vftables; shares its body with map 15382; map:15383
VA_CHS_1_1(0x0053bc90, 0x5)
t_artifact_prop::t_base<56>::~t_base<56>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<56>::t_base<56>(t_artifact_prop::t_base<56> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15385
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_artifact_prop::t_base<56>")

// confidence:A; read; deleting dtor in slot 0 of the t_base<56>, t_give_ability, t_combat, t_movement and t_aligned_bonus_base vftables: calls 13bc90, frees on bit 0; shares its body with map 15380,15381,15385,14965,14966,14912,14913,14904,14905; map:15386
VA_CHS_1_1_COMPGEN(0x0053bca0, 0x1e, SCALAR_DELETING_DTOR, "t_artifact_prop::t_base<56>")

// name:A; map symbol; map:15387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_give_ability::t_give_ability()
{
    // Body unavailable.
}

// name:A; map symbol; map:15388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_prop::t_base<56>::t_base<56>()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_give_ability and t_base<56> vftables, returns the constant 56; map:15389
VA_CHS_1_1(0x0053bdb0, 0x6)
t_artifact_effect_type t_artifact_prop::t_base<56>::get_effect() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43544
DATA_CHS_1_1_COMPGEN(0x008e39a4, "const t_artifact_prop::t_give_ability::`vftable'")

// confidence:A; rtti-name; map:43545
DATA_CHS_1_1_COMPGEN(0x008e39c4, "const t_artifact_prop::t_base<56>::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_base@$0DI@@t_artifact_prop@@;bcd=50cc98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49696
DATA_CHS_1_1_COMPGEN(0x0090cc98, "t_artifact_prop::t_base<56>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_give_ability@t_artifact_prop@@;bcd=50ccb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49697
DATA_CHS_1_1_COMPGEN(0x0090ccb0, "t_artifact_prop::t_give_ability::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_give_ability@t_artifact_prop@@;vft=4e39a4;col=50ccf0;td=5ac040;chd=50cce0;offset=0;cdOffset=0;validated-hierarchy; map:49698
DATA_CHS_1_1_COMPGEN(0x0090ccc8, "t_artifact_prop::t_give_ability::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_give_ability@t_artifact_prop@@;vft=4e39a4;col=50ccf0;td=5ac040;chd=50cce0;offset=0;cdOffset=0;validated-hierarchy; map:49699
DATA_CHS_1_1_COMPGEN(0x0090cce0, "t_artifact_prop::t_give_ability::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_give_ability@t_artifact_prop@@;vft=4e39a4;col=50ccf0;td=5ac040;chd=50cce0;offset=0;cdOffset=0;validated-hierarchy; map:49700
DATA_CHS_1_1_COMPGEN(0x0090ccf0, "const t_artifact_prop::t_give_ability::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_base@$0DI@@t_artifact_prop@@;vft=4e39c4;col=50cc80;td=5ac010;chd=50cc70;offset=0;cdOffset=0;validated-hierarchy; map:49701
DATA_CHS_1_1_COMPGEN(0x0090cc60, "t_artifact_prop::t_base<56>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_base@$0DI@@t_artifact_prop@@;vft=4e39c4;col=50cc80;td=5ac010;chd=50cc70;offset=0;cdOffset=0;validated-hierarchy; map:49702
DATA_CHS_1_1_COMPGEN(0x0090cc70, "t_artifact_prop::t_base<56>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_base@$0DI@@t_artifact_prop@@;vft=4e39c4;col=50cc80;td=5ac010;chd=50cc70;offset=0;cdOffset=0;validated-hierarchy; map:49703
DATA_CHS_1_1_COMPGEN(0x0090cc80, "const t_artifact_prop::t_base<56>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_base@$0DI@@t_artifact_prop@@;td=5ac010;validated-header; map:57930
DATA_CHS_1_1_COMPGEN(0x009ac010, "t_artifact_prop::t_base<56> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_give_ability@t_artifact_prop@@;td=5ac040;validated-header; map:57931
DATA_CHS_1_1_COMPGEN(0x009ac040, "t_artifact_prop::t_give_ability `RTTI Type Descriptor'")
