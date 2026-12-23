// hero_class_properties.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\hero_class_properties.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/39 (A:26 B:1 C:2); unaccounted 10; skipped std 48.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (37 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65249; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d14b0, 0x24, STATIC_INIT_DISPATCH, k_class_properties)

// name:C; dyninit; see ledger; map:65250
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_class_properties)

// name:C; dyninit; see ledger; map:65251
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_class_properties)

// confidence:C; dyninit-dtor; owner-conf-C; map:65252; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d1520, 0x14, STATIC_DTOR, k_class_properties)

namespace {

// confidence:A; read; reads one t_class_data row: keyword, external strings keyword and keyword + "_description", up to five starting skills; map:27267
VA_CHS_1_1(0x006d15c0, 0x2b8)
t_class_properties::t_class_properties(t_class_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reserves 0x30 pairs in a vector and pushes keyword and class number of every class data row; map:27268
VA_CHS_1_1(0x006d1880, 0x243)
t_hero_class_keyword_list::t_hero_class_keyword_list()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; copies the string argument, calls get_map 2d1bd0 and t_enum_map<t_hero_class>::operator[]; default_heroes read_table_helper calls it with a class keyword; map:27269
VA_CHS_1_1(0x006d1ad0, 0x100)
t_hero_class get_hero_class(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes no argument: builds the guarded static t_enum_map 605ea8 from the keyword list static 605e98 (0x30 classes, default -1) and returns its address; map:65253
VA_CHS_1_1(0x006d1bd0, 0xa6)
static t_enum_map<t_hero_class> const& get_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:65254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_hero_class_keyword_list const& get_keyword_list()
{
    // Body unavailable.
}

// confidence:A; read; exit routine of the keyword list static 605e98 (jumps to the vector destructor); the first of the two that 2d1bd0 hands to atexit; map:65255; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006d1c80, 0xa)
// get_keyword_list$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; exit routine of the static map 605ea8 (jumps to ~t_enum_map); the second one that get_map 2d1bd0 hands to atexit; map:65256; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006d1c90, 0xa)
// get_keyword_list$sdtor2
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; loads the table "skill_weights" and fills 48 x 36 weights, looking up the classes with get_map and operator[]; map:27270
VA_CHS_1_1(0x006d1ca0, 0x2fb)
t_skill_weight_table::t_skill_weight_table()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; fills the costs of 11 classes: 2000 without a town, else 1500, 2000 or 0 by get_alignment_relationship with the town; map:27271
VA_CHS_1_1(0x006d1fa0, 0xe8)
void get_hero_hiring_cost(t_town_type arg_0, int* const arg_1)
{
    // Body unavailable.
}

// confidence:A; read; guard 607a01, builds t_class_properties from every row of 4ef460 and assigns it into the table 605358; every getter calls or inlines it; map:65257
VA_CHS_1_1(0x006d2090, 0x246)
static void set_data()
{
    // Body unavailable.
}

// confidence:A; read; set_data, then returns the dword at +0 of the class entry, the alignment; map:27272
VA_CHS_1_1(0x006d22e0, 0x1a)
t_town_type get_alignment(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; set_data, then returns the address of the vector at +8 of the class entry; map:27273
VA_CHS_1_1(0x006d2300, 0x1a)
std::vector<t_skill, std::allocator<t_skill>> const& get_starting_skills(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined set_data, then copies the string at +0x18, the name, into the hidden result; t_hero::get_class_name calls it; map:27274
VA_CHS_1_1(0x006d2320, 0x1dd)
std::string get_class_name(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined set_data, then makes a string of the char pointer at +4, the class keyword; the hire hero dialog names its class buttons with it; map:27275
VA_CHS_1_1(0x006d2500, 0x1b6)
std::string get_keyword(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined set_data, then copies the string at +0x28, the "_description" text; t_hero::get_class_description calls it; map:27276
VA_CHS_1_1(0x006d26c0, 0x1dd)
std::string get_class_description(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; guarded static t_skill_weight_table 605f00, returns the dword at class * 36 + skill; map:27277
VA_CHS_1_1(0x006d28a0, 0x43)
int get_skill_weight(t_hero_class arg_0, t_skill_type arg_1)
{
    // Body unavailable.
}

// confidence:A; read; empty exit routine that get_skill_weight 2d28a0 hands to atexit for its static table; map:65258; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006d28f0, 0x1)
// get_skill_weight$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; adds mastery + 1 per primary skill, sums it over the starting skills of the given class and subtracts the penalty by their number; map:27278
VA_CHS_1_1(0x006d2900, 0xb6)
int get_class_weight(t_hero_class arg_0, std::vector<t_skill, std::allocator<t_skill>> const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; the same weight over all class entries in a loop, keeps the best one and returns its class number; map:27279
VA_CHS_1_1(0x006d29c0, 0xbd)
t_hero_class get_best_class(std::vector<t_skill, std::allocator<t_skill>> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; guarded table of bools at 605ed0 filled from the list of caster classes 4efa74, returns the bool of the class; map:27280
VA_CHS_1_1(0x006d2a80, 0x43)
bool is_spellcaster(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; town keyword + "_" + might/magic + "_" + female/male, the two bools on the stack; map:27281
VA_CHS_1_1(0x006d2ad0, 0x280)
std::string get_type_keyword(t_town_type arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; hero. + town keyword + "." + fighter... from the combat model table 5bf06c + "." + female/male; map:27282
VA_CHS_1_1(0x006d2d50, 0x306)
std::string get_combat_type_keyword(t_town_type arg_0, t_hero_combat_model_type arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; 1 plus mastery + 1 of every skill, less those of the starting skills of the class, at most 0x28; map:27283
VA_CHS_1_1(0x006d3060, 0x64)
int compute_default_experience_level(
    t_hero_class arg_0,
    std::vector<t_skill, std::allocator<t_skill>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65259; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006d3270, 0x20, STATIC_INIT_DISPATCH, hero_class_properties)

namespace {

// confidence:A; read; zeroes the skill vector at +8 and the strings at +0x18 and +0x28 of the 0x38-byte class properties; map:27284
VA_CHS_1_1(0x006d14e0, 0x37)
t_class_properties::t_class_properties()
{
    // Body unavailable.
}

// confidence:A; read; frees the strings at +0x28 and +0x18 and the vector at +8; unwinds the local t_class_properties of set_data and the name getters; map:27285
VA_CHS_1_1(0x006d1540, 0x7e)
t_class_properties::~t_class_properties()
{
    // Body unavailable.
}

// name:A; map symbol; map:27286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class_keyword_list::~t_hero_class_keyword_list()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_hero_class>::~t_enum_map<t_hero_class>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:27288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_class_properties& t_class_properties::operator=(t_class_properties const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_skill_weight_table::get_weight(t_hero_class arg_0, t_skill_type arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_hero_class>::t_enum_map<t_hero_class>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_hero_class arg_2,
    t_hero_class arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes the string by value, calls find 2d3170 with a copy and returns the found value or the default at +0x20; ret 16; map:27328
VA_CHS_1_1(0x006d30d0, 0x97)
t_hero_class t_enum_map<t_hero_class>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; string by value and result reference, looks the key up with _Lbound and string_insensitive_compare, stores the int at +0x1c; ret 20; map:27339
VA_CHS_1_1(0x006d3170, 0xfc)
bool t_enum_map<t_hero_class>::find(std::string arg_0, t_hero_class& arg_1) const
{
    // Body unavailable.
}

// === .bss (2 symbols) ===

// name:A; map symbol; map:60240
DATA_CHS_1_1(UNACCOUNTED)
// t_class_properties*k_class_properties

// name:A; map symbol; map:60241
DATA_CHS_1_1(UNACCOUNTED)
char const**k_class_name; // Initial value unavailable.
