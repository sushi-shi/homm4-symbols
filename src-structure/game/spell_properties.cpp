// spell_properties.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\spell_properties.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 34/41 (A:29 B:5 C:0); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

namespace {

// confidence:A; read; constructs one 0x88 byte record (six strings, -1 at +0x34, 1 at +0x20); get_properties passes it to the eh vector constructor iterator for 218 records; map:38040
VA_CHS_1_1(0x007dc4a0, 0xc0)
t_spell_properties::t_spell_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-init; owner-conf-B; map:62564; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dc560, 0x11, STATIC_INIT_DISPATCH, g_spell_table)

// confidence:B; dyninit-ctor; owner-conf-B; map:62565; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dc580, 0x122, STATIC_CTOR, g_spell_table)

// name:B; dyninit; see ledger; map:62566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_spell_table)

// confidence:B; dyninit-dtor; owner-conf-B; map:62567; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dc6b0, 0xa, STATIC_DTOR, g_spell_table)

// confidence:A; read; builds the static array of 218 t_spell_properties from the g_spell_table rows once and returns &array[spell]; map:38041
VA_CHS_1_1(0x007dc6c0, 0x94c)
t_spell_properties const& get_properties(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the function static t_enum_map a16b60 of 218 entries (the spells) and returns its address, taking no argument; get_ai_type is inlined in get_properties; map:62568
VA_CHS_1_1(0x007dd010, 0x42)
static t_enum_map<t_spell> const& get_spell_map()
{
    // Body unavailable.
}

// confidence:A; read; atexit stub destroying the static map a16b60 of get_spell_map; map:62569; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007dd060, 0xa)
// get_spell_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:62570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_ai_spell_type get_ai_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub destroying the static map a0f768 (8 AI spell types) of get_ai_type, registered in get_properties where get_ai_type is inlined; map:62571; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007dd070, 0xa)
// get_ai_type$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; eh vector destructor iterator over the 218 records at a0f790, registered with atexit by get_properties; map:62572; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007dd080, 0x1a)
// get_ai_type$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; tests the flags +0x3c of get_properties(spell) against the int: all bits when the bool is set, any bit otherwise; map:38042
VA_CHS_1_1(0x007dd1d0, 0x36)
bool spell_is(t_spell arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0x40 of get_properties(spell); right_button_up of the spell icon pops it up, so it is the help text; map:38043
VA_CHS_1_1(0x007dd210, 0x129)
std::string get_spell_help(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x38 of get_properties(spell), the field filled through get_town_type; map:38044
VA_CHS_1_1(0x007dd340, 0x9)
t_town_type get_spell_alignment(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x20 of get_properties(spell) (table column 3), first key of the spellbook sort before the name; map:38045
VA_CHS_1_1(0x007dd350, 0x9)
int get_spell_level(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x24 of get_properties(spell) (table column 4), which adventure pay_cost uses; map:38046
VA_CHS_1_1(0x007dd360, 0x9)
int get_spell_cost(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the spell up in the static 218 entry keyword map a16b60 of get_spell_map and returns that string; map:38047
VA_CHS_1_1(0x007dd370, 0x67)
std::string get_spell_keyword(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell get_spell(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0 of get_properties(spell) (table column 1); used for window texts and as the name key of the spell sort; map:38049
VA_CHS_1_1(0x007dd3e0, 0x125)
std::string get_spell_name(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0x10 of get_properties(spell) (table column 2, right after the name); used in combat effect texts; map:38050
VA_CHS_1_1(0x007dd510, 0x129)
std::string get_short_spell_name(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0x50 of get_properties(spell) (column 0x21); shown by the spellbook detail and mage guild windows beside the help text, between name and power getters in source order; map:38051
VA_CHS_1_1(0x007dd640, 0x129)
std::string get_spell_flavor_text(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; (base +0x28 * den +0x30 + +0x2c * level) * count / (100 * den), divided by the hit points of the summoned creature +0x34 for summoning spells; map:38052
VA_CHS_1_1(0x007dd770, 0x96)
int get_basic_spell_power(t_spell arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0x60 of get_properties(spell); only the mage guild window (scroll_hero_list) calls it; map:38053
VA_CHS_1_1(0x007dd810, 0x129)
std::string get_mage_guild_text(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string +0x70 of get_properties(spell); only the spellbook windows (scroll_spells, detail set_spell) call it; map:38054
VA_CHS_1_1(0x007dd940, 0x129)
std::string get_spellbook_text(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x34 of get_properties(spell), the field filled through get_creature; map:38055
VA_CHS_1_1(0x007dda70, 0x9)
t_creature_type get_summoned_creature(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns table[level + 5 * bool]; t_town::create_spells asks it for the number of guild spells; map:38056
VA_CHS_1_1(0x007dda80, 0x14)
int get_mage_guild_spell_count(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x80 of get_properties(spell), the field filled from the AI spell type map; map:38057
VA_CHS_1_1(0x007ddaa0, 0xc)
t_ai_spell_type get_ai_spell_type(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x84 of get_properties(spell), the number read right after the AI type column; map:38058
VA_CHS_1_1(0x007ddab0, 0xc)
int get_ai_spell_value(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills an identity table of 188 spells with three exceptions once, returns table[spell]; map:38059
VA_CHS_1_1(0x007ddac0, 0x4a)
t_spell translate_spell(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62573; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ddf80, 0x20, STATIC_INIT_DISPATCH, spell_properties)

// name:A; map symbol; map:38060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_spell>::~t_enum_map<t_spell>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_ai_spell_type>::~t_enum_map<t_ai_spell_type>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; frees the six strings at +0, +0x10, +0x40, +0x50, +0x60 and +0x70 of one record; element destructor of the array in get_properties; map:38062
VA_CHS_1_1(0x007dd0a0, 0x121)
t_spell_properties::~t_spell_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_spell>::t_enum_map<t_spell>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_spell arg_2,
    t_spell arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; copies the by-value string for find 3ddd80, returns the found value or the default +0x20; get_properties calls it on the spell map a16b60; map:38064
VA_CHS_1_1(0x007ddb10, 0x97)
t_spell t_enum_map<t_spell>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of string [+0x14][value]; get_spell_keyword calls it on the spell map, the keyword functions of slots, artifacts, actions, abilities, creatures, missiles, obstacles and skills on theirs; shares its body with map 15363,15366,15369,19657,22964,23645,30327,31053,37484,37486; map:38065
VA_CHS_1_1(0x007ddbb0, 0x130)
std::string t_enum_map<t_spell>::operator[](t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_enum_map<t_ai_spell_type>::t_enum_map<t_ai_spell_type>(
    t_char_ptr_pair const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_ai_spell_type arg_2,
    t_ai_spell_type arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; copies the by-value string for find 3dde80, returns the found value or the default +0x20; get_properties calls it on the AI spell type map a0f768; map:38067
VA_CHS_1_1(0x007ddce0, 0x97)
t_ai_spell_type t_enum_map<t_ai_spell_type>::operator[](std::string arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; case insensitive _Lbound lookup, stores the int at node +0x1c in the reference; called only by operator[] of the spell map; map:38068
VA_CHS_1_1(0x007ddd80, 0xfc)
bool t_enum_map<t_spell>::find(std::string arg_0, t_spell& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; case insensitive _Lbound lookup, stores the int at node +0x1c in the reference; called only by operator[] of the AI spell type map; map:38069
VA_CHS_1_1(0x007dde80, 0xfc)
bool t_enum_map<t_ai_spell_type>::find(std::string arg_0, t_ai_spell_type& arg_1) const
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60376
DATA_CHS_1_1(0x00a0f760)
t_pointer_cache<t_table> g_spell_table; // Initial value unavailable.

} // anonymous namespace
