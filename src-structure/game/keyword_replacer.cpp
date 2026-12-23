// keyword_replacer.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/32 (A:17 B:5 C:5); unaccounted 5; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:64918; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e80e0, 0x11, STATIC_INIT_DISPATCH, k_text_and)

// confidence:B; dyninit-ctor; owner-conf-B; map:64919; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e8100, 0xd2, STATIC_CTOR, k_text_and)

// name:A; dyninit; see ledger; map:64920
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_and)

// confidence:B; dyninit-dtor; owner-conf-B; map:64921; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e81e0, 0xa, STATIC_DTOR, k_text_and)

// confidence:C; dyninit-init; owner-conf-C; map:64922; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e81f0, 0x11, STATIC_INIT_DISPATCH, "keyword_replacer#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:64923; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e8210, 0xd2, STATIC_CTOR, "keyword_replacer#2")

// name:C; dyninit; see ledger; map:64924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "keyword_replacer#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:64925; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e82f0, 0xa, STATIC_DTOR, "keyword_replacer#2")

// confidence:A; read; stores t_keyword_replacer's vftable and destroys the string map at +0xc (erase, free head, drop _Nil 9db574); map:27927
VA_CHS_1_1(0x006e8300, 0xfa)
t_keyword_replacer::~t_keyword_replacer()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_keyword_replacer: formats the amount, takes the material name, adds to "material_name_list" and "material_list" and sets "material"; map:27928
VA_CHS_1_1(0x006e8400, 0x441)
void t_keyword_replacer::add_material(int arg_0, t_material arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for materials 6 down to 0 calls virtual slot 1 (add_material) with each positive amount of the array; map:27929
VA_CHS_1_1(0x006e8850, 0x2e)
void t_keyword_replacer::add_materials(t_material_array const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; uses get_creature_name and get_army_size_name depending on the bool, then add_to_list for "the_creatures" with the creature count at +8; map:27930
VA_CHS_1_1(0x006e8880, 0x541)
void t_keyword_replacer::add_creature(int arg_0, t_creature_type arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; increments the creature count +8, sets "creature_name" to the string and calls add_to_list for "creatures" and "the_creatures"; map:27931
VA_CHS_1_1(0x006e8dd0, 0x25c)
void t_keyword_replacer::add_hero_to_creature_list(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; count 1 stores the text under the key; count 2 puts k_text_and before the old text, a higher count a separator, then appends the old text; map:27932
VA_CHS_1_1(0x006e9030, 0x241)
void t_keyword_replacer::add_to_list(std::string const& arg_0, int arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64926; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e9280, 0x89, STATIC_INIT_DISPATCH, "keyword_replacer#3")

// name:C; dyninit; see ledger; map:64927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "keyword_replacer#3")

// name:C; dyninit; see ledger; map:64928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "keyword_replacer#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:64929; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e9310, 0x45, STATIC_DTOR, "keyword_replacer#3")

// confidence:A; read; copies the string in EDX with _toupper on the first character and on each one after _isspace; map:27933
VA_CHS_1_1(0x006e9360, 0x1cb)
std::string capitalize_words(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes one word: returns it unless it starts with '%', strips a prefix, looks it up in the map +0xc and returns the replacement; called for each word by 2e9890; map:27934
VA_CHS_1_1(0x006e9530, 0x358)
std::string t_keyword_replacer::replace_word(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; splits the whole text into words with _isalnum, '_' and '%', and appends 2e9530's result for each word; this is what the replace_keywords functions call; map:27935
VA_CHS_1_1(0x006e9890, 0x23d)
std::string t_keyword_replacer::operator()(std::string const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:64930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool is_character_part_of_word(char arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a local t_keyword_replacer, inserts one key/value string pair and runs it on the text; ret 8; map:27936
VA_CHS_1_1(0x006e9ad0, 0x217)
std::string replace_keywords(std::string const& arg_0, std::string const& arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; same with two key/value pairs; ret 16; map:27937
VA_CHS_1_1(0x006e9cf0, 0x1fd)
std::string replace_keywords(
    std::string const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2,
    std::string const& arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; same with three key/value pairs; ret 24; map:27938
VA_CHS_1_1(0x006e9ef0, 0x264)
std::string replace_keywords(
    std::string const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2,
    std::string const& arg_3,
    std::string const& arg_4,
    std::string const& arg_5,
    std::string const& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; local t_keyword_replacer, add_material 2e8400 with the two arguments, then runs it on the text; ret 8; map:27939
VA_CHS_1_1(0x006ea160, 0x207)
std::string replace_keywords(std::string const& arg_0, int arg_1, t_material arg_2)
{
    // Body unavailable.
}

// confidence:A; read; local t_keyword_replacer, loops 6 to 0 over the material array calling slot 1 for positive amounts, then runs it on the text; ret 4; map:27940
VA_CHS_1_1(0x006ea370, 0x212)
std::string replace_keywords(std::string const& arg_0, t_material_array const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; local t_keyword_replacer, add_creature 2e8880 with three arguments, then runs it on the text; ret 12; map:27941
VA_CHS_1_1(0x006ea590, 0x20c)
std::string replace_keywords(std::string const& arg_0, int arg_1, t_creature_type arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; packs its two stack arguments into a local t_skill and calls replace_keywords(string, t_skill) 2ea7e0; map:27942
VA_CHS_1_1(0x006ea7a0, 0x33)
std::string replace_keywords(std::string const& arg_0, t_skill_type arg_1, t_skill_mastery arg_2)
{
    // Body unavailable.
}

// confidence:A; read; makes the string "skill_name" and the skill's name and calls the three-string replace_keywords 2e9ad0; ret 4; map:27943
VA_CHS_1_1(0x006ea7e0, 0x11c)
std::string replace_keywords(std::string const& arg_0, t_skill const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64931; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ea900, 0x20, STATIC_INIT_DISPATCH, keyword_replacer)

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60259
DATA_CHS_1_1(0x00a080b8)
t_external_string const k_text_and; // Initial value unavailable.
