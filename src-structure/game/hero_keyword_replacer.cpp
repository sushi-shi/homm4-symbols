// hero_keyword_replacer.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/30 (A:11 B:2 C:12); unaccounted 5; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:A; read; counts heroes at +0x1c and sets "%hero_name", "%hero_level", "%hero_class", "%his", "%him", "%himself", then adds to the list "%hero_names"; map:27347
VA_CHS_1_1(0x006d3b40, 0x79d)
void t_hero_keyword_replacer::add_hero(t_hero const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_keyword_replacer::add_heroes(std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops over the 7 stacks of the array: a hero goes to add_hero_to_creature_list by name, a creature to add_creature with the bool; map:27349
VA_CHS_1_1(0x006d42e0, 0xf8)
void t_hero_keyword_replacer::add_creatures(t_creature_array const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65229; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d43e0, 0x11, STATIC_INIT_DISPATCH, "hero_keyword_replacer#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65230; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4400, 0xd2, STATIC_CTOR, "hero_keyword_replacer#1")

// name:C; dyninit; see ledger; map:65231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_keyword_replacer#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65232; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d44e0, 0xa, STATIC_DTOR, "hero_keyword_replacer#1")

// confidence:C; dyninit-init; owner-conf-C; map:65233; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d44f0, 0x11, STATIC_INIT_DISPATCH, "hero_keyword_replacer#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65234; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4510, 0xd2, STATIC_CTOR, "hero_keyword_replacer#2")

// name:C; dyninit; see ledger; map:65235
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_keyword_replacer#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65236; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d45f0, 0xa, STATIC_DTOR, "hero_keyword_replacer#2")

// confidence:C; dyninit-init; owner-conf-C; map:65237; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4600, 0x11, STATIC_INIT_DISPATCH, "hero_keyword_replacer#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65238; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4620, 0xd2, STATIC_CTOR, "hero_keyword_replacer#3")

// name:C; dyninit; see ledger; map:65239
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_keyword_replacer#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65240; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4700, 0xa, STATIC_DTOR, "hero_keyword_replacer#3")

// confidence:C; dyninit-init; owner-conf-C; map:65241; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4710, 0x11, STATIC_INIT_DISPATCH, "hero_keyword_replacer#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:65242; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4730, 0xd2, STATIC_CTOR, "hero_keyword_replacer#4")

// name:C; dyninit; see ledger; map:65243
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero_keyword_replacer#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65244; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d4810, 0xa, STATIC_DTOR, "hero_keyword_replacer#4")

// confidence:A; read; four stack arguments; sets "%power", "%creatures" and "%lives" from the spell power, then calls the three-argument add_spell 2d4d50; map:27350
VA_CHS_1_1(0x006d4820, 0x52d)
void t_hero_keyword_replacer::add_spell(
    t_abstract_creature const* arg_0,
    t_spell arg_1,
    t_abstract_grail_data_source const& arg_2,
    t_artifact const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; three stack arguments; dynamic_cast of the creature to t_hero and add_hero, "%spell_name" and list "%spell_list", name of the artifact if there is one; map:27351
VA_CHS_1_1(0x006d4d50, 0x2c0)
void t_hero_keyword_replacer::add_spell(
    t_abstract_creature const* arg_0,
    t_spell arg_1,
    t_artifact const* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; sets "%skill_name" and adds to "%skill_list" with the counter at +0x24; map:27352
VA_CHS_1_1(0x006d5010, 0x1ec)
void t_hero_keyword_replacer::add_skill(t_skill const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_artifact::get_name into "%artifact" and "%an_artifact", adds to "%artifact_list" and "%reward_list"; map:27353
VA_CHS_1_1(0x006d5200, 0x374)
void t_hero_keyword_replacer::add_artifact(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loops down over the 0x58-byte artifacts of the list and calls add_artifact 2d5200; map:27354
VA_CHS_1_1(0x006d5580, 0x5a)
void t_hero_keyword_replacer::add_artifacts(t_artifact_list const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:27355
VA_CHS_1_1(0x006d55e0, 0x150)
void t_hero_keyword_replacer::add_material(int arg_0, t_material arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_hero_keyword_replacer, one add_hero with the pointer argument, replace_word, returns the string; map:27356
VA_CHS_1_1(0x006d5730, 0x12e)
std::string replace_keywords(std::string const& arg_0, t_hero const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_hero_keyword_replacer, add_hero for every pointer of the vector argument, replace_word; map:27357
VA_CHS_1_1(0x006d5860, 0xdd)
std::string replace_keywords(
    std::string const& arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_hero_keyword_replacer, the four-argument add_spell 2d4820, replace_word; ret 16; map:27358
VA_CHS_1_1(0x006d5940, 0x13d)
std::string replace_keywords(
    std::string const& arg_0,
    t_abstract_creature const* arg_1,
    t_spell arg_2,
    t_abstract_grail_data_source const& arg_3,
    t_artifact const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_hero_keyword_replacer, add_artifact 2d5200 with the argument, replace_word; map:27359
VA_CHS_1_1(0x006d5a80, 0x12e)
std::string replace_keywords(std::string const& arg_0, t_artifact const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65245; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d5dd0, 0x20, STATIC_INIT_DISPATCH, hero_keyword_replacer)
