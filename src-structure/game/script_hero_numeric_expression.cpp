// script_hero_numeric_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 59/146 (A:56 B:3 C:0); unaccounted 87; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (80 symbols) ===

// confidence:A; read; slot 6 of t_script_numeric_expression<4>: select_hero_by_target with context +8, +0 and +0x20 (hero), returns the hero's level +0x644 or 0; map:35337
VA_CHS_1_1(0x007a8740, 0x2b)
int t_script_hero_experience_level::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<4>: select_hero_by_target with context +0 and +0x1c only (town), returns the level +0x644 or 0; map:35338
VA_CHS_1_1(0x007a8770, 0x28)
int t_script_hero_experience_level::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_hero_experience_level::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<4>: select_hero_by_target with context +0 twice and +0x1c (army), returns the level +0x644 or 0; map:35340
VA_CHS_1_1(0x007a87a0, 0x29)
int t_script_hero_experience_level::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_hero_experience_level::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_numeric_expression<5>: 1 byte target below 10, 1 byte skill type below 0x24; map:35342
VA_CHS_1_1(0x007a87d0, 0xa8)
bool t_script_hero_skill_mastery::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_numeric_expression<5>: 4 byte target, 4 byte skill type from 0 to 0x23; map:35343
VA_CHS_1_1(0x007a8880, 0x8f)
bool t_script_hero_skill_mastery::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_numeric_expression<5>, <0> and <7>: numeric keyword of get_type(), then the dwords at +8 and +0xc: write; shares its body with map 34822,35704; map:35344
VA_CHS_1_1(0x007a8910, 0xca)
bool t_script_hero_skill_mastery::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_numeric_expression<5>: hero of the hero context, then the virtual at +0x50 of its base at +8 with the skill type +0xc; map:35345
VA_CHS_1_1(0x007a89e0, 0x37)
int t_script_hero_skill_mastery::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_numeric_expression<5>: hero of the town context, then the virtual at +0x50 with the skill type +0xc; map:35346
VA_CHS_1_1(0x007a8a20, 0x33)
int t_script_hero_skill_mastery::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_hero_skill_mastery::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_numeric_expression<5>: hero of the army context, then the virtual at +0x50 with the skill type +0xc; map:35348
VA_CHS_1_1(0x007a8a60, 0x35)
int t_script_hero_skill_mastery::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_hero_skill_mastery::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63067; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a8aa0, 0x70, STATIC_INIT_DISPATCH, script_hero_numeric_expression)

// name:C; dyninit; see ledger; map:63069
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<4,t_script_hero_experience_level>::k_factory")

// name:C; dyninit; see ledger; map:63070
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<5,t_script_hero_skill_mastery>::k_factory")

// name:A; map symbol; map:35350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type t_script_hero_skill_mastery::get_skill_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_target t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the targeted numeric expressions of hero, army and player: numeric keyword of get_type(), then the 4 byte target at +8: write; shares its body with map 34839,35714; map:35354
VA_CHS_1_1(0x007a8c20, 0xa0)
bool t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<4,t_script_hero_experience_level>::k_factory")

// name:A; dyninit; see ledger; map:35356
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<5,t_script_hero_skill_mastery>::k_factory")

// name:A; dyninit; see ledger; map:35357
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<5,t_script_hero_skill_mastery>::k_factory")

// name:A; dyninit; see ledger; map:35358
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<4,t_script_hero_experience_level>::k_factory")

// name:A; map symbol; map:35359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<4>::~t_script_numeric_expression_factory<4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<5>::~t_script_numeric_expression_factory<5>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<4>, register_factory(4, this) of the numeric expressions; map:35361
VA_CHS_1_1(0x007a8b50, 0x49)
t_script_numeric_expression_factory<4>::t_script_numeric_expression_factory<4>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35362
VA_CHS_1_1(0x007a8ba0, 0x72)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<4>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<4>::t_script_numeric_expression<4>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<4>: news 0xc, copies the target, stores vftable <4>: clone; map:35364
VA_CHS_1_1(0x007a8cc0, 0x7c)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<4, t_script_hero_experience_level>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<4, t_script_hero_experience_level>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<4>::t_script_numeric_expression<4>(t_script_numeric_expression<4> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<4>")

// name:A; map symbol; map:35368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<4>")

// name:A; map symbol; map:35369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<4, t_script_hero_experience_level>::t_script_numeric_expression_base<4, t_script_hero_experience_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<4, t_script_hero_experience_level>::t_script_numeric_expression_base<4, t_script_hero_experience_level>(
    t_script_numeric_expression_base<4, t_script_hero_experience_level> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<4>::~t_script_numeric_expression<4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<4, t_script_hero_experience_level>::~t_script_numeric_expression_base<4, t_script_hero_experience_level>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<4, t_script_hero_experience_level>")

// name:A; map symbol; map:35374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<4, t_script_hero_experience_level>")

// name:A; map symbol; map:35375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_experience_level::t_script_hero_experience_level()
{
    // Body unavailable.
}

// name:A; map symbol; map:35376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_numeric_expression::t_script_hero_numeric_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_numeric_expression)

// name:A; map symbol; map:35378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_numeric_expression)

// name:A; map symbol; map:35379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_numeric_expression::~t_script_hero_numeric_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_hero_target>::t_script_targeted_numeric_expression<t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_hero_target>::~t_script_targeted_numeric_expression<t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35382
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_hero_target>")

// name:A; map symbol; map:35383
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_numeric_expression<t_script_hero_target>")

// name:A; map symbol; map:35384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::~t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>")

// name:A; map symbol; map:35387
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>")

// name:A; map symbol; map:35388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_experience_level::~t_script_hero_experience_level()
{
    // Body unavailable.
}

// name:A; map symbol; map:35389
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_experience_level::t_script_hero_experience_level(t_script_hero_experience_level const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35390
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_experience_level)

// name:A; map symbol; map:35391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_experience_level)

// name:A; map symbol; map:35392
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_numeric_expression::t_script_hero_numeric_expression(
    t_script_hero_numeric_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_numeric_expression<t_script_hero_target>::t_script_targeted_numeric_expression<t_script_hero_target>(
    t_script_targeted_numeric_expression<t_script_hero_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>(
    t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<5>, register_factory(5, this); map:35395
VA_CHS_1_1(0x007a8d40, 0x49)
t_script_numeric_expression_factory<5>::t_script_numeric_expression_factory<5>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35396
VA_CHS_1_1(0x007a8d90, 0x4b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<5>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<5>::t_script_numeric_expression<5>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<5>: news 0x10, copies target and skill type, stores vftable <5>: clone; map:35398
VA_CHS_1_1(0x007a8de0, 0x5a)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<5>::t_script_numeric_expression<5>(t_script_numeric_expression<5> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35401
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<5>")

// name:A; map symbol; map:35402
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<5>")

// name:A; map symbol; map:35403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::t_script_numeric_expression_base<5, t_script_hero_skill_mastery>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_skill_mastery::t_script_hero_skill_mastery()
{
    // Body unavailable.
}

// name:A; map symbol; map:35405
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_hero_skill_mastery)

// name:A; map symbol; map:35406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_hero_skill_mastery)

// name:A; map symbol; map:35407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_skill_mastery::~t_script_hero_skill_mastery()
{
    // Body unavailable.
}

// name:A; map symbol; map:35408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::t_script_numeric_expression_base<5, t_script_hero_skill_mastery>(
    t_script_numeric_expression_base<5, t_script_hero_skill_mastery> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<5>::~t_script_numeric_expression<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::~t_script_numeric_expression_base<5, t_script_hero_skill_mastery>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35411
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery>")

// name:A; map symbol; map:35412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery>")

// name:A; map symbol; map:35413
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_hero_skill_mastery::t_script_hero_skill_mastery(t_script_hero_skill_mastery const& arg_0)
{
    // Body unavailable.
}

// === .rdata (11 symbols) ===

// confidence:A; rtti-name; map:45474
DATA_CHS_1_1_COMPGEN(0x008f7f24, "const t_script_numeric_expression_factory<4>::`vftable'")

// confidence:A; rtti-name; map:45475
DATA_CHS_1_1_COMPGEN(0x008f7f2c, "const t_script_numeric_expression<4>::`vftable'")

// name:A; map symbol; map:45476
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<4, t_script_hero_experience_level>::`vftable'")

// name:A; map symbol; map:45477
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_experience_level::`vftable'")

// confidence:A; rtti-name; map:45478
DATA_CHS_1_1_COMPGEN(0x008f7f94, "const t_script_hero_numeric_expression::`vftable'")

// name:A; map symbol; map:45479
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_numeric_expression<t_script_hero_target>::`vftable'")

// name:A; map symbol; map:45480
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::`vftable'")

// confidence:A; rtti-name; map:45481
DATA_CHS_1_1_COMPGEN(0x008f7f5c, "const t_script_numeric_expression_factory<5>::`vftable'")

// confidence:A; rtti-name; map:45482
DATA_CHS_1_1_COMPGEN(0x008f7f64, "const t_script_numeric_expression<5>::`vftable'")

// name:A; map symbol; map:45483
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::`vftable'")

// name:A; map symbol; map:45484
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_skill_mastery::`vftable'")

// === .rdata$r (44 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$03@@;bcd=527838;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55273
DATA_CHS_1_1_COMPGEN(0x00927838, "t_script_numeric_expression_factory<4>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$03@@;vft=4f7f24;col=527870;td=5cd1d8;chd=527860;offset=0;cdOffset=0;validated-hierarchy; map:55274
DATA_CHS_1_1_COMPGEN(0x00927850, "t_script_numeric_expression_factory<4>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$03@@;vft=4f7f24;col=527870;td=5cd1d8;chd=527860;offset=0;cdOffset=0;validated-hierarchy; map:55275
DATA_CHS_1_1_COMPGEN(0x00927860, "t_script_numeric_expression_factory<4>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$03@@;vft=4f7f24;col=527870;td=5cd1d8;chd=527860;offset=0;cdOffset=0;validated-hierarchy; map:55276
DATA_CHS_1_1_COMPGEN(0x00927870, "const t_script_numeric_expression_factory<4>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_hero_target@@@@;bcd=527888;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55277
DATA_CHS_1_1_COMPGEN(0x00927888, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_hero_target@@@@;bcd=5278a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55278
DATA_CHS_1_1_COMPGEN(0x009278a0, "t_script_targeted_numeric_expression<t_script_hero_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_numeric_expression@@;bcd=5278b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55279
DATA_CHS_1_1_COMPGEN(0x009278b8, "t_script_hero_numeric_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_experience_level@@;bcd=5278d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55280
DATA_CHS_1_1_COMPGEN(0x009278d0, "t_script_hero_experience_level::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$03Vt_script_hero_experience_level@@@@;bcd=5278e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55281
DATA_CHS_1_1_COMPGEN(0x009278e8, "t_script_numeric_expression_base<4, t_script_hero_experience_level>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$03@@;bcd=527900;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55282
DATA_CHS_1_1_COMPGEN(0x00927900, "t_script_numeric_expression<4>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$03@@;vft=4f7f2c;col=527950;td=5cd388;chd=527940;offset=0;cdOffset=0;validated-hierarchy; map:55283
DATA_CHS_1_1_COMPGEN(0x00927918, "t_script_numeric_expression<4>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$03@@;vft=4f7f2c;col=527950;td=5cd388;chd=527940;offset=0;cdOffset=0;validated-hierarchy; map:55284
DATA_CHS_1_1_COMPGEN(0x00927940, "t_script_numeric_expression<4>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$03@@;vft=4f7f2c;col=527950;td=5cd388;chd=527940;offset=0;cdOffset=0;validated-hierarchy; map:55285
DATA_CHS_1_1_COMPGEN(0x00927950, "const t_script_numeric_expression<4>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55286
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<4, t_script_hero_experience_level>::`RTTI Base Class Array'")

// name:A; map symbol; map:55287
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<4, t_script_hero_experience_level>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55288
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<4, t_script_hero_experience_level>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55289
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_experience_level::`RTTI Base Class Array'")

// name:A; map symbol; map:55290
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_experience_level::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55291
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_experience_level::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_hero_numeric_expression@@;vft=4f7f94;col=527a80;td=5cd2d0;chd=527a70;offset=0;cdOffset=0;validated-hierarchy; map:55292
DATA_CHS_1_1_COMPGEN(0x00927a50, "t_script_hero_numeric_expression::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_hero_numeric_expression@@;vft=4f7f94;col=527a80;td=5cd2d0;chd=527a70;offset=0;cdOffset=0;validated-hierarchy; map:55293
DATA_CHS_1_1_COMPGEN(0x00927a70, "t_script_hero_numeric_expression::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_hero_numeric_expression@@;vft=4f7f94;col=527a80;td=5cd2d0;chd=527a70;offset=0;cdOffset=0;validated-hierarchy; map:55294
DATA_CHS_1_1_COMPGEN(0x00927a80, "const t_script_hero_numeric_expression::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55295
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_numeric_expression<t_script_hero_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55296
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_numeric_expression<t_script_hero_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55297
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_numeric_expression<t_script_hero_target>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55298
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55299
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55300
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$04@@;bcd=527968;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55301
DATA_CHS_1_1_COMPGEN(0x00927968, "t_script_numeric_expression_factory<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$04@@;vft=4f7f5c;col=5279a0;td=5cd3b8;chd=527990;offset=0;cdOffset=0;validated-hierarchy; map:55302
DATA_CHS_1_1_COMPGEN(0x00927980, "t_script_numeric_expression_factory<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$04@@;vft=4f7f5c;col=5279a0;td=5cd3b8;chd=527990;offset=0;cdOffset=0;validated-hierarchy; map:55303
DATA_CHS_1_1_COMPGEN(0x00927990, "t_script_numeric_expression_factory<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$04@@;vft=4f7f5c;col=5279a0;td=5cd3b8;chd=527990;offset=0;cdOffset=0;validated-hierarchy; map:55304
DATA_CHS_1_1_COMPGEN(0x009279a0, "const t_script_numeric_expression_factory<5>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_hero_skill_mastery@@;bcd=5279b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55305
DATA_CHS_1_1_COMPGEN(0x009279b8, "t_script_hero_skill_mastery::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$04Vt_script_hero_skill_mastery@@@@;bcd=5279d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55306
DATA_CHS_1_1_COMPGEN(0x009279d0, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$04@@;bcd=5279e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55307
DATA_CHS_1_1_COMPGEN(0x009279e8, "t_script_numeric_expression<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$04@@;vft=4f7f64;col=527a38;td=5cd478;chd=527a28;offset=0;cdOffset=0;validated-hierarchy; map:55308
DATA_CHS_1_1_COMPGEN(0x00927a00, "t_script_numeric_expression<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$04@@;vft=4f7f64;col=527a38;td=5cd478;chd=527a28;offset=0;cdOffset=0;validated-hierarchy; map:55309
DATA_CHS_1_1_COMPGEN(0x00927a28, "t_script_numeric_expression<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$04@@;vft=4f7f64;col=527a38;td=5cd478;chd=527a28;offset=0;cdOffset=0;validated-hierarchy; map:55310
DATA_CHS_1_1_COMPGEN(0x00927a38, "const t_script_numeric_expression<5>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55311
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::`RTTI Base Class Array'")

// name:A; map symbol; map:55312
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55313
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<5, t_script_hero_skill_mastery>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55314
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_skill_mastery::`RTTI Base Class Array'")

// name:A; map symbol; map:55315
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_hero_skill_mastery::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55316
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_hero_skill_mastery::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$03@@;td=5cd1d8;validated-header; map:59294
DATA_CHS_1_1_COMPGEN(0x009cd1d8, "t_script_numeric_expression_factory<4> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_numeric_expression@@W4t_script_hero_target@@@@;td=5cd210;validated-header; map:59295
DATA_CHS_1_1_COMPGEN(0x009cd210, "t_script_targeted_expression<t_abstract_script_numeric_expression, t_script_hero_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_numeric_expression@W4t_script_hero_target@@@@;td=5cd280;validated-header; map:59296
DATA_CHS_1_1_COMPGEN(0x009cd280, "t_script_targeted_numeric_expression<t_script_hero_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_numeric_expression@@;td=5cd2d0;validated-header; map:59297
DATA_CHS_1_1_COMPGEN(0x009cd2d0, "t_script_hero_numeric_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_experience_level@@;td=5cd300;validated-header; map:59298
DATA_CHS_1_1_COMPGEN(0x009cd300, "t_script_hero_experience_level `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$03Vt_script_hero_experience_level@@@@;td=5cd330;validated-header; map:59299
DATA_CHS_1_1_COMPGEN(0x009cd330, "t_script_numeric_expression_base<4, t_script_hero_experience_level> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$03@@;td=5cd388;validated-header; map:59300
DATA_CHS_1_1_COMPGEN(0x009cd388, "t_script_numeric_expression<4> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$04@@;td=5cd3b8;validated-header; map:59301
DATA_CHS_1_1_COMPGEN(0x009cd3b8, "t_script_numeric_expression_factory<5> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_hero_skill_mastery@@;td=5cd3f0;validated-header; map:59302
DATA_CHS_1_1_COMPGEN(0x009cd3f0, "t_script_hero_skill_mastery `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$04Vt_script_hero_skill_mastery@@@@;td=5cd420;validated-header; map:59303
DATA_CHS_1_1_COMPGEN(0x009cd420, "t_script_numeric_expression_base<5, t_script_hero_skill_mastery> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$04@@;td=5cd478;validated-header; map:59304
DATA_CHS_1_1_COMPGEN(0x009cd478, "t_script_numeric_expression<5> `RTTI Type Descriptor'")
