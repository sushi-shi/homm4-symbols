// creature_traits.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_traits.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/61 (A:23 B:5 C:14); unaccounted 19; skipped std 21.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (59 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66918; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623b30, 0x27, STATIC_INIT_DISPATCH, "creature_traits#1")

// name:C; dyninit; see ledger; map:66919
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "creature_traits#1")

// name:C; dyninit; see ledger; map:66920
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_traits#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66921; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623b60, 0x17, STATIC_DTOR, "creature_traits#1")

// confidence:B; dyninit-init; owner-conf-B; map:66922; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623de0, 0x11, STATIC_INIT_DISPATCH, g_creature_table)

// confidence:B; dyninit-ctor; owner-conf-B; map:66923; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623e00, 0x122, STATIC_CTOR, g_creature_table)

// name:B; dyninit; see ledger; map:66924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_creature_table)

// confidence:B; dyninit-dtor; owner-conf-B; map:66925; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623f30, 0xa, STATIC_DTOR, g_creature_table)

// confidence:C; dyninit-init; owner-conf-C; map:66926; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623f40, 0x11, STATIC_INIT_DISPATCH, "creature_traits#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66927; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00623f60, 0x447, STATIC_CTOR, "creature_traits#3")

// name:C; dyninit; see ledger; map:66928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_traits#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66929; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006243b0, 0x14, STATIC_DTOR, "creature_traits#3")

// confidence:C; dyninit-init; owner-conf-C; map:66930; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006243d0, 0x11, STATIC_INIT_DISPATCH, "creature_traits#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66931; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006243f0, 0xd8, STATIC_CTOR, "creature_traits#4")

// name:C; dyninit; see ledger; map:66932
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_traits#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66933; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006244d0, 0xa, STATIC_DTOR, "creature_traits#4")

// confidence:C; dyninit-init; owner-conf-C; map:66934; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006244e0, 0x11, STATIC_INIT_DISPATCH, "creature_traits#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:66935; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00624500, 0xd8, STATIC_CTOR, "creature_traits#5")

// name:C; dyninit; see ledger; map:66936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_traits#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:66937; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006245e0, 0xa, STATIC_DTOR, "creature_traits#5")

namespace {

// confidence:A; read; stores the type at +0x10 and appends one ability to its vector; ret 8; map:23598
VA_CHS_1_1(0x006245f0, 0xcb)
t_abilities::t_abilities(t_creature_type arg_0, t_creature_ability arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the type at +0x10 and appends two abilities; ret 0xc; map:23599
VA_CHS_1_1(0x006246c0, 0x1c1)
t_abilities::t_abilities(t_creature_type arg_0, t_creature_ability arg_1, t_creature_ability arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the type at +0x10 and appends three abilities; ret 0x10; map:23600
VA_CHS_1_1(0x00624890, 0x1d8)
t_abilities::t_abilities(
    t_creature_type arg_0,
    t_creature_ability arg_1,
    t_creature_ability arg_2,
    t_creature_ability arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores the type at +0x10 and appends four abilities; ret 0x14; map:23601
VA_CHS_1_1(0x00624a70, 0x1e8)
t_abilities::t_abilities(
    t_creature_type arg_0,
    t_creature_ability arg_1,
    t_creature_ability arg_2,
    t_creature_ability arg_3,
    t_creature_ability arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls read_traits and returns &table[type] with 0xd8 stride at 0x9fc900; map:23602
VA_CHS_1_1(0x00624c60, 0x17)
t_creature_traits const& get_traits(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; once per run loads the creature table, finds each row's creature by keyword, fills t_creature_traits entries, then calls set_portraits and set_abilities; map:66938
VA_CHS_1_1(0x00624c80, 0x954)
static void read_traits()
{
    // Body unavailable.
}

// confidence:A; read; copies each static ability list (0x14 stride) to traits +0xbc and sets the bits in the bitset<82> at +0xcc; map:66939
VA_CHS_1_1(0x006255e0, 0x187)
static void set_abilities()
{
    // Body unavailable.
}

// name:A; map symbol; map:66940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void set_creature_dwellings()
{
    // Body unavailable.
}

// confidence:A; read; for 67 creatures looks up get_keyword(type) in the portraits_52 t_bitmap_pool and stores the index at traits +0xb8; map:66941
VA_CHS_1_1(0x00625770, 0xef)
static void set_portraits()
{
    // Body unavailable.
}

// name:A; map symbol; map:66942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_bitmap_pool& get_portraits_52()
{
    // Body unavailable.
}

// confidence:A; read; fills the static vector of 67 t_string_pair (0x14 bytes) with creature keywords and returns it; map:66943
VA_CHS_1_1(0x00625860, 0x206)
static std::vector<t_string_pair, std::allocator<t_string_pair>> const& get_definitions()
{
    // Body unavailable.
}

// confidence:A; read; atexit: destroys the static vector<t_string_pair> 0xa011d8 that get_definitions registers; map:66944; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00625a70, 0x43)
// get_definitions$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit: ~t_bitmap_pool on 0xa00e28, the static of the inlined get_portraits_52; map:66945; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00625ac0, 0xa)
// get_definitions$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; picks the singular/plural and article name string by count and bool, optionally upper-cases words, returns string; map:23603
VA_CHS_1_1(0x00625e80, 0x262)
std::string get_creature_name(t_creature_type arg_0, int arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; size < 0x52 uses the 52 pool else the 82 pool, returns t_bitmap_pool::get by hidden pointer; map:23604
VA_CHS_1_1(0x006260f0, 0xe8)
t_cached_ptr<t_bitmap_layer> get_creature_portrait(t_creature_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:66946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_bitmap_pool& get_portraits_82()
{
    // Body unavailable.
}

// confidence:A; read; atexit: ~t_bitmap_pool on 0xa011b8, the static of get_portraits_82 inlined in get_creature_portrait; map:66947; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006261e0, 0xa)
// get_portraits_82$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; clears 67 bitset<188>, sets default spells to -1, then adds 26 creature/spell pairs; map:23605
VA_CHS_1_1(0x006261f0, 0x26a)
t_creature_spell_library::t_creature_spell_library()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_ownable(t_creature_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_sea_creature(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the static spell library once and tests bit [spell] of the creature's bitset<188>; map:23608
VA_CHS_1_1(0x00626460, 0x67)
bool knows_spell(t_creature_type arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:66948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_creature_spell_library const& get_creature_spells()
{
    // Body unavailable.
}

// confidence:A; read; empty exit routine registered for the static spell library 0xa006d0 of the inlined get_creature_spells; map:66949; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006264d0, 0x1)
// get_creature_spells$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds the static spell library once and returns its default-spell array entry [type]; map:23609
VA_CHS_1_1(0x006264e0, 0x39)
t_spell get_default_spell(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills a 67-entry table from 14 creature/missile pairs once and returns entry [type]; called by t_creature::get_missile_type; map:23610
VA_CHS_1_1(0x00626520, 0x12f)
t_missile_type get_missile_type(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:66950; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00626650, 0x11, STATIC_INIT_DISPATCH, "creature_traits#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:66951; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00626670, 0xb78, STATIC_CTOR, "creature_traits#6")

// name:C; dyninit; see ledger; map:66952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "creature_traits#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:66953; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006271f0, 0x14, STATIC_DTOR, "creature_traits#6")

// confidence:A; read; chooses an external string by count thresholds 5,10,20,50,100,250,500,1000,2500 and article index; map:23611
VA_CHS_1_1(0x00627210, 0x126)
std::string get_army_size_name(int arg_0, t_article_type arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66954; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006276c0, 0x20, STATIC_INIT_DISPATCH, creature_traits)

// confidence:A; read; builds strings at 0, 0x10, 0x20, 0x30, 0x94, 0xa4, a 7-int array at +0x78, a vector at +0xbc and a 3-word bitset at +0xcc; map:23612
VA_CHS_1_1(0x00623b80, 0xf1)
t_creature_traits::t_creature_traits()
{
    // Body unavailable.
}

// confidence:A; read; frees the vector at +0xc0 and the six strings at 0..0xa4; map:23613
VA_CHS_1_1(0x00623c80, 0x15a)
t_creature_traits::~t_creature_traits()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abilities::~t_abilities()
{
    // Body unavailable.
}

// name:A; map symbol; map:23615
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_abilities::get_type() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; assigns six strings, scalars 0x40-0x74, 7 ints, the vector at +0xbc and 3 bitset words; map:23616
VA_CHS_1_1(0x00625ad0, 0x3a9)
t_creature_traits& t_creature_traits::operator=(t_creature_traits const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_spell_library::knows(t_creature_type arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell t_creature_spell_library::get_default_spell(t_creature_type arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_pair& t_string_pair::operator=(t_string_pair const& arg_0)
{
    // Body unavailable.
}

// === .bss (2 symbols) ===

// name:A; map symbol; map:60191
DATA_CHS_1_1(UNACCOUNTED)
// t_creature_traits*k_creature_traits

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60192
DATA_CHS_1_1(0x00a00188)
t_pointer_cache<t_table> g_creature_table; // Initial value unavailable.

} // anonymous namespace
