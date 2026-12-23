// script_has_artifact.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/66 (A:29 B:3 C:0); unaccounted 34; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (42 symbols) ===

// confidence:A; read; slot 6 of t_script_boolean_expression<8>: player branch by select_player_by_target, target 0 passes the stack at context +8 to slot 13, else a creature array: evaluate(hero); map:35297
VA_CHS_1_1(0x007a7e60, 0x67)
bool t_script_has_artifact::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_boolean_expression<8>: takes the owner of the town at context +0 as player, or a creature array from +0 and +0x1c: evaluate(town); map:35298
VA_CHS_1_1(0x007a7ed0, 0x69)
bool t_script_has_artifact::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 2 of t_script_boolean_expression<8>: only the player branch, select_player_by_target with the map at context +0 and three zeros, else false; shares its body with map 35301; map:35299
VA_CHS_1_1(0x007a7f40, 0x30)
bool t_script_has_artifact::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_boolean_expression<8>: player from context +4 and +0x20 or creature array from +0 and +0x1c: evaluate(army); map:35300
VA_CHS_1_1(0x007a7f70, 0x4c)
bool t_script_has_artifact::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_has_artifact::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of t_script_boolean_expression<8>: looks for the artifact type +0x14 in the backpack and the 14 slots of the stack's artifact list at +8; map:35302
VA_CHS_1_1(0x007a7fc0, 0x65)
bool t_script_has_artifact::do_evaluate(t_creature_stack const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_boolean_expression<8>: calls slot 13 for the 7 stacks of the creature array at +0x10; map:35303
VA_CHS_1_1(0x007a8030, 0x39)
bool t_script_has_artifact::do_evaluate(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<8>: walks the player's vector of counted armies and calls slot 12 for the creature array of each; map:35304
VA_CHS_1_1(0x007a8070, 0xec)
bool t_script_has_artifact::do_evaluate(t_player const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_boolean_expression<8>: 1 byte player flag to +8, 4 byte target to +0xc, then t_artifact::read into +0x10; map:35305
VA_CHS_1_1(0x007a8160, 0xc7)
bool t_script_has_artifact::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<8>: player flag, 1 byte player target (old form if the version is below 2) or stack target below 4, then the artifact's read_from_map; map:35306
VA_CHS_1_1(0x007a8230, 0x145)
bool t_script_has_artifact::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<8>: boolean keyword of get_type(), the player flag, a 4 byte target, then t_artifact::write; map:35307
VA_CHS_1_1(0x007a8380, 0xf7)
bool t_script_has_artifact::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63071; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a8480, 0x49, STATIC_INIT_DISPATCH, script_has_artifact)

// name:C; dyninit; see ledger; map:63073
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<8,t_script_has_artifact>::k_factory")

// name:A; map symbol; map:35308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_target get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_player_target& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_read_script_target_from_map_helper<t_script_player_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_script_player_target& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_target translate(t_old_script_player_target arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_script_target_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_script_player_target& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_script_player_target const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<8,t_script_has_artifact>::k_factory")

// name:A; dyninit; see ledger; map:35316
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<8,t_script_has_artifact>::k_factory")

// name:A; map symbol; map:35317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<8>::~t_script_boolean_expression_factory<8>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<8>, register_factory(8, this); map:35318
VA_CHS_1_1(0x007a84f0, 0x49)
t_script_boolean_expression_factory<8>::t_script_boolean_expression_factory<8>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35319
VA_CHS_1_1(0x007a8540, 0x7c)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<8>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<8>::t_script_boolean_expression<8>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<8>: news 0x68, copies flag, target and the t_artifact at +0x10, stores vftable <8>: clone; map:35321
VA_CHS_1_1(0x007a85c0, 0x92)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<8, t_script_has_artifact>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<8, t_script_has_artifact>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<8>::t_script_boolean_expression<8>(t_script_boolean_expression<8> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35324
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<8>")

// confidence:B; anchor; virtual; map:35325
VA_CHS_1_1_COMPGEN(0x007a8660, 0x1e, VECTOR_DELETING_DTOR, "t_script_boolean_expression<8>")

// name:A; map symbol; map:35326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<8, t_script_has_artifact>::t_script_boolean_expression_base<8, t_script_has_artifact>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_has_artifact::t_script_has_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:35328
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_has_artifact)

// name:A; map symbol; map:35329
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_has_artifact)

// name:A; map symbol; map:35330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_has_artifact::~t_script_has_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:35331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<8, t_script_has_artifact>::t_script_boolean_expression_base<8, t_script_has_artifact>(
    t_script_boolean_expression_base<8, t_script_has_artifact> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; destroys the t_artifact at +0x10 inline (three strings, vector of counted pointers), leaves vftable t_counted_object; called by the deleting dtor 3a8660; map:35332
VA_CHS_1_1(0x007a8680, 0xb8)
t_script_boolean_expression<8>::~t_script_boolean_expression<8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<8, t_script_has_artifact>::~t_script_boolean_expression_base<8, t_script_has_artifact>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35334
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<8, t_script_has_artifact>")

// name:A; map symbol; map:35335
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<8, t_script_has_artifact>")

// name:A; map symbol; map:35336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_has_artifact::t_script_has_artifact(t_script_has_artifact const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45470
DATA_CHS_1_1_COMPGEN(0x008f7ed4, "const t_script_boolean_expression_factory<8>::`vftable'")

// confidence:A; rtti-name; map:45471
DATA_CHS_1_1_COMPGEN(0x008f7edc, "const t_script_boolean_expression<8>::`vftable'")

// name:A; map symbol; map:45472
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<8, t_script_has_artifact>::`vftable'")

// name:A; map symbol; map:45473
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_has_artifact::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$07@@;bcd=527758;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55257
DATA_CHS_1_1_COMPGEN(0x00927758, "t_script_boolean_expression_factory<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$07@@;vft=4f7ed4;col=527790;td=5cd0f8;chd=527780;offset=0;cdOffset=0;validated-hierarchy; map:55258
DATA_CHS_1_1_COMPGEN(0x00927770, "t_script_boolean_expression_factory<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$07@@;vft=4f7ed4;col=527790;td=5cd0f8;chd=527780;offset=0;cdOffset=0;validated-hierarchy; map:55259
DATA_CHS_1_1_COMPGEN(0x00927780, "t_script_boolean_expression_factory<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$07@@;vft=4f7ed4;col=527790;td=5cd0f8;chd=527780;offset=0;cdOffset=0;validated-hierarchy; map:55260
DATA_CHS_1_1_COMPGEN(0x00927790, "const t_script_boolean_expression_factory<8>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_has_artifact@@;bcd=5277a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55261
DATA_CHS_1_1_COMPGEN(0x009277a8, "t_script_has_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$07Vt_script_has_artifact@@@@;bcd=5277c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55262
DATA_CHS_1_1_COMPGEN(0x009277c0, "t_script_boolean_expression_base<8, t_script_has_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$07@@;bcd=5277d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55263
DATA_CHS_1_1_COMPGEN(0x009277d8, "t_script_boolean_expression<8>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$07@@;vft=4f7edc;col=527820;td=5cd1a8;chd=527810;offset=0;cdOffset=0;validated-hierarchy; map:55264
DATA_CHS_1_1_COMPGEN(0x009277f0, "t_script_boolean_expression<8>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$07@@;vft=4f7edc;col=527820;td=5cd1a8;chd=527810;offset=0;cdOffset=0;validated-hierarchy; map:55265
DATA_CHS_1_1_COMPGEN(0x00927810, "t_script_boolean_expression<8>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$07@@;vft=4f7edc;col=527820;td=5cd1a8;chd=527810;offset=0;cdOffset=0;validated-hierarchy; map:55266
DATA_CHS_1_1_COMPGEN(0x00927820, "const t_script_boolean_expression<8>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55267
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<8, t_script_has_artifact>::`RTTI Base Class Array'")

// name:A; map symbol; map:55268
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<8, t_script_has_artifact>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55269
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<8, t_script_has_artifact>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55270
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_has_artifact::`RTTI Base Class Array'")

// name:A; map symbol; map:55271
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_has_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55272
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_has_artifact::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$07@@;td=5cd0f8;validated-header; map:59290
DATA_CHS_1_1_COMPGEN(0x009cd0f8, "t_script_boolean_expression_factory<8> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_has_artifact@@;td=5cd130;validated-header; map:59291
DATA_CHS_1_1_COMPGEN(0x009cd130, "t_script_has_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$07Vt_script_has_artifact@@@@;td=5cd158;validated-header; map:59292
DATA_CHS_1_1_COMPGEN(0x009cd158, "t_script_boolean_expression_base<8, t_script_has_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$07@@;td=5cd1a8;validated-header; map:59293
DATA_CHS_1_1_COMPGEN(0x009cd1a8, "t_script_boolean_expression<8> `RTTI Type Descriptor'")
