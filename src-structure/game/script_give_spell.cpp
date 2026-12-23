// script_give_spell.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/54 (A:23 B:2 C:0); unaccounted 29; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:A; read; slot 10 of t_script_action<24>: 1 byte target below 10, 2 byte spell below 0xbc that must pass spell_is(0x8000000); map:35269
VA_CHS_1_1(0x007a7ab0, 0xbc)
bool t_script_give_spell::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<24>: 4 byte target, 4 byte spell from 0 to 0xbb; map:35270
VA_CHS_1_1(0x007a7b70, 0x91)
bool t_script_give_spell::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<24>: t_abstract_script_action::write, then 4 byte target and 4 byte spell; map:35271
VA_CHS_1_1(0x007a7c10, 0x7d)
bool t_script_give_spell::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<24>: t_basic_dialog::add_spell(+0xc, 0) unless the flag a0bbb9 (hero knew it already) is set; map:35272
VA_CHS_1_1(0x007a7c90, 0x1b)
void t_script_give_spell::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<24>: tests the spell bit in the hero's bitset<188>, else calls the virtual at +0xf8 with the spell and sets a0bbb9 from its result; map:35273
VA_CHS_1_1(0x007a7cb0, 0x62)
void t_script_give_spell::do_action(t_hero* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63074; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a7d20, 0x49, STATIC_INIT_DISPATCH, script_give_spell)

// name:C; dyninit; see ledger; map:63076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<24,t_script_give_spell>::k_factory")

// name:A; map symbol; map:35274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell t_script_give_spell::get_spell() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<24,t_script_give_spell>::k_factory")

// name:A; dyninit; see ledger; map:35276
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<24,t_script_give_spell>::k_factory")

// name:A; map symbol; map:35277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<24>::~t_script_action_factory<24>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x18), then stores vftable t_script_action_factory<24>; map:35278
VA_CHS_1_1(0x007a7d90, 0x14)
t_script_action_factory<24>::t_script_action_factory<24>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35279
VA_CHS_1_1(0x007a7db0, 0x49)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<24>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<24>::t_script_action<24>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<24>: news 0x10, copies target and spell, stores vftable t_script_action<24>: clone; map:35281
VA_CHS_1_1(0x007a7e00, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<24, t_script_give_spell>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<24, t_script_give_spell>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<24>::t_script_action<24>(t_script_action<24> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35284
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<24>")

// name:A; map symbol; map:35285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<24>")

// name:A; map symbol; map:35286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<24, t_script_give_spell>::t_script_action_base<24, t_script_give_spell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_spell::t_script_give_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:35288
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_give_spell)

// name:A; map symbol; map:35289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_give_spell)

// name:A; map symbol; map:35290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_spell::~t_script_give_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:35291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<24, t_script_give_spell>::t_script_action_base<24, t_script_give_spell>(
    t_script_action_base<24, t_script_give_spell> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<24>::~t_script_action<24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<24, t_script_give_spell>::~t_script_action_base<24, t_script_give_spell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<24, t_script_give_spell>")

// name:A; map symbol; map:35295
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<24, t_script_give_spell>")

// name:A; map symbol; map:35296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_spell::t_script_give_spell(t_script_give_spell const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45466
DATA_CHS_1_1_COMPGEN(0x008f7e8c, "const t_script_action_factory<24>::`vftable'")

// confidence:A; rtti-name; map:45467
DATA_CHS_1_1_COMPGEN(0x008f7e94, "const t_script_action<24>::`vftable'")

// name:A; map symbol; map:45468
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<24, t_script_give_spell>::`vftable'")

// name:A; map symbol; map:45469
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_spell::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BI@@@;bcd=527678;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55241
DATA_CHS_1_1_COMPGEN(0x00927678, "t_script_action_factory<24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BI@@@;vft=4f7e8c;col=5276b0;td=5cd030;chd=5276a0;offset=0;cdOffset=0;validated-hierarchy; map:55242
DATA_CHS_1_1_COMPGEN(0x00927690, "t_script_action_factory<24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BI@@@;vft=4f7e8c;col=5276b0;td=5cd030;chd=5276a0;offset=0;cdOffset=0;validated-hierarchy; map:55243
DATA_CHS_1_1_COMPGEN(0x009276a0, "t_script_action_factory<24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BI@@@;vft=4f7e8c;col=5276b0;td=5cd030;chd=5276a0;offset=0;cdOffset=0;validated-hierarchy; map:55244
DATA_CHS_1_1_COMPGEN(0x009276b0, "const t_script_action_factory<24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_give_spell@@;bcd=5276c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55245
DATA_CHS_1_1_COMPGEN(0x009276c8, "t_script_give_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BI@Vt_script_give_spell@@@@;bcd=5276e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55246
DATA_CHS_1_1_COMPGEN(0x009276e0, "t_script_action_base<24, t_script_give_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BI@@@;bcd=5276f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55247
DATA_CHS_1_1_COMPGEN(0x009276f8, "t_script_action<24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BI@@@;vft=4f7e94;col=527740;td=5cd0d0;chd=527730;offset=0;cdOffset=0;validated-hierarchy; map:55248
DATA_CHS_1_1_COMPGEN(0x00927710, "t_script_action<24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BI@@@;vft=4f7e94;col=527740;td=5cd0d0;chd=527730;offset=0;cdOffset=0;validated-hierarchy; map:55249
DATA_CHS_1_1_COMPGEN(0x00927730, "t_script_action<24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BI@@@;vft=4f7e94;col=527740;td=5cd0d0;chd=527730;offset=0;cdOffset=0;validated-hierarchy; map:55250
DATA_CHS_1_1_COMPGEN(0x00927740, "const t_script_action<24>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55251
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<24, t_script_give_spell>::`RTTI Base Class Array'")

// name:A; map symbol; map:55252
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<24, t_script_give_spell>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55253
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<24, t_script_give_spell>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55254
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_spell::`RTTI Base Class Array'")

// name:A; map symbol; map:55255
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55256
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_spell::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BI@@@;td=5cd030;validated-header; map:59286
DATA_CHS_1_1_COMPGEN(0x009cd030, "t_script_action_factory<24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_give_spell@@;td=5cd060;validated-header; map:59287
DATA_CHS_1_1_COMPGEN(0x009cd060, "t_script_give_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BI@Vt_script_give_spell@@@@;td=5cd088;validated-header; map:59288
DATA_CHS_1_1_COMPGEN(0x009cd088, "t_script_action_base<24, t_script_give_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BI@@@;td=5cd0d0;validated-header; map:59289
DATA_CHS_1_1_COMPGEN(0x009cd0d0, "t_script_action<24> `RTTI Type Descriptor'")
