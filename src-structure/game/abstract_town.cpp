// abstract_town.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_town.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 215/441 (A:185 B:29 C:1); unaccounted 226; skipped std 216.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (271 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71339; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004139e0, 0x15, STATIC_INIT_DISPATCH, "abstract_town#1")

// name:C; dyninit; see ledger; map:71340
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_town#1")

// confidence:B; dyninit-init; owner-conf-B; map:71341; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00413a00, 0x11, STATIC_INIT_DISPATCH, k_named_object_balloon_help)

// confidence:B; dyninit-ctor; owner-conf-B; map:71342; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00413a20, 0xd2, STATIC_CTOR, k_named_object_balloon_help)

// name:A; dyninit; see ledger; map:71343
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_named_object_balloon_help)

// confidence:B; dyninit-dtor; owner-conf-B; map:71344; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00413b00, 0xa, STATIC_DTOR, k_named_object_balloon_help)

namespace {

// name:A; map symbol; map:1843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_old_built_in_event(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_ownable_built_in_event& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads two shorts into +0x38 and +0x3c (first occurrence, recurrence interval), a flag into +0x48 and a script, which only a timed event has; map:1844
VA_CHS_1_1(0x00413b10, 0x1a4)
bool read_old_timed_event(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_ownable_timed_event& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; installs the t_abstract_town vftables over a t_stationary_adventure_object built from its string argument and creates default built-in events; called by the t_random_town and t_town constructors; map:1845
VA_CHS_1_1(0x00413cc0, 0x312)
t_abstract_town::t_abstract_town(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies owner, colour, creature array, buildings, the four built-in events, name and the three event vectors from another town and installs the t_abstract_town vftables; map:1846
VA_CHS_1_1(0x00414360, 0x335)
t_abstract_town::t_abstract_town(t_abstract_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_town vftables, clears the nobility town of every hero in the set at +0xe8, destroys the event vectors, set, name and bases; map:1847
VA_CHS_1_1(0x004148a0, 0x255)
t_abstract_town::~t_abstract_town()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1848
VA_CHS_1_1(0x00414b00, 0x29)
void t_abstract_town::on_adventure_map_destruction()
{
    // Body unavailable.
}

// name:A; map symbol; map:1849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_town::clear_nobility_heroes()
{
    // Body unavailable.
}

// confidence:A; read; counts the set bits 12 to 19 of the building bitset at +0xa4; called by t_town::create_building; map:1850
VA_CHS_1_1(0x00414b30, 0x3f)
int t_abstract_town::get_towndwelling_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the town's t_adv_object_map_info vftable (+0x128); returns 3, 2, 1 or 0 for building bits 5, 4 and 3, the castle, citadel and fort; map:1851
VA_CHS_1_1(0x00414b70, 0x32)
t_town_image_level t_abstract_town::get_castle_level() const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of the town's creature-array vftable; returns the grail data base at town+0x9c, with a null check on the cast; map:1852
VA_CHS_1_1(0x00414bb0, 0xe)
t_abstract_grail_data_source const& t_abstract_town::get_grail_data() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1853
VA_CHS_1_1(0x00414bc0, 0x12e)
std::string t_abstract_town::get_name() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1854
VA_CHS_1_1(0x00414cf0, 0x242)
std::string t_abstract_town::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:A; read; returns skill power 3 (nobility) of the best nobility hero, or 0 when there is none; map:1855
VA_CHS_1_1(0x00414f40, 0x16)
int t_abstract_town::get_nobility_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; walks the nobility hero set for the hero with the highest skill power 3, ties broken by the higher priority at hero+0x660; map:1856
VA_CHS_1_1(0x00414f60, 0x90)
t_hero* t_abstract_town::get_best_nobility_hero() const
{
    // Body unavailable.
}

// confidence:A; read; passes its hero argument to _Tree::insert on the set at +0xe8 and drops the returned pair; called by set_nobility_town and visit_town; map:1857
VA_CHS_1_1(0x00414ff0, 0x1e)
void t_abstract_town::add_hero_to_nobility_list(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; erase by key on the set at +0xe8: upper bound, lower bound, count, erase range; called by ~t_hero and clear_nobility_town; map:1858
VA_CHS_1_1(0x00415010, 0x56)
void t_abstract_town::remove_hero_from_nobility_list(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; maximum, starting at 0, of hero+0x660 (nobility priority) over the set at +0xe8; map:1859
VA_CHS_1_1(0x00415070, 0x43)
int t_abstract_town::get_highest_nobility_priority() const
{
    // Body unavailable.
}

// confidence:A; read; minimum, starting at 0, of hero+0x660 (nobility priority) over the set at +0xe8; map:1860
VA_CHS_1_1(0x004150c0, 0x43)
int t_abstract_town::get_lowest_nobility_priority() const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the town's grail data vftable; true if the town type equals the argument and the grail building bit 0x800 is set, or if the owner says so; map:1861
VA_CHS_1_1(0x00415110, 0x45)
bool t_abstract_town::gets_global_grail_effects(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1862
VA_CHS_1_1(0x00415160, 0x1e0)
bool t_abstract_town::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1863
VA_CHS_1_1(0x00415340, 0x253)
bool t_abstract_town::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads four built-in events, then the timed, triggerable and continuous event vectors by version from the stream and stores them in the town; map:1864
VA_CHS_1_1(0x004155a0, 0xb27)
bool t_abstract_town::read_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes the version, four built-in events, then the timed (+0xfc), triggerable (+0x10c) and continuous (+0xc0) event vectors, false on any failure; map:1865
VA_CHS_1_1(0x004162e0, 0x1f7)
bool t_abstract_town::write_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit version, accepts 6 to 8 and forwards all seven arguments plus the version to the overload with int, ret 28; map:1866
VA_CHS_1_1(0x004164e0, 0x82)
bool t_abstract_town::read_map_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    bool& arg_2,
    bool& arg_3,
    bool& arg_4,
    t_skill_set& arg_5,
    t_skill_set& arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; ret 32 overload with version: reads player colour, name, garrison, buildings, the four event groups and the school skills in turn; map:1867
VA_CHS_1_1(0x00416570, 0x210)
bool t_abstract_town::read_map_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    bool& arg_2,
    bool& arg_3,
    bool& arg_4,
    t_skill_set& arg_5,
    t_skill_set& arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1868
VA_CHS_1_1(0x00416780, 0x5c)
bool t_abstract_town::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::read_ai_importance_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a flag and two 6-byte bitset<43> images into +0xa4 and +0xcc, or fort and all-allowed defaults for old versions, and then tests buildings 12 to 19; map:1870
VA_CHS_1_1(0x004167e0, 0x241)
bool t_abstract_town::read_buildings_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    bool& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; four times creates a t_ownable_built_in_event, calls its read_from_map and assigns it to the pointer array at +0xac; map:1871
VA_CHS_1_1(0x00416a30, 0x125)
bool t_abstract_town::read_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::read_garrison_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    bool& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; from version 2 reads a string16 into the name at +0xd4 and sets the has-name flag +0xe4, otherwise clears both; map:1873
VA_CHS_1_1(0x00416b60, 0xfe)
bool t_abstract_town::read_name_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::read_player_color_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, creates 0x4c-byte t_ownable_timed_event objects from the map and swaps the vector into +0xfc; map:1875
VA_CHS_1_1(0x00416c60, 0x266)
bool t_abstract_town::read_timed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, creates 0x50-byte t_ownable_triggerable_event objects from the map and swaps the vector into +0x10c; map:1876
VA_CHS_1_1(0x00416ed0, 0x260)
bool t_abstract_town::read_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a count, creates 0x28-byte t_ownable_continuous_event objects from the map and swaps the vector into +0xc0; map:1877
VA_CHS_1_1(0x00417130, 0x266)
bool t_abstract_town::read_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::read_school_skills_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    bool& arg_2,
    t_skill_set& arg_3,
    t_skill_set& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::is_deleted_by_deletion_marker() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1880
VA_CHS_1_1(0x004173a0, 0x30)
void t_abstract_town::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1881
VA_CHS_1_1(0x004173d0, 0x71)
void t_abstract_town::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the town's creature-array vftable: calls the empty base post_change and then t_creature_array::visit_town with the town; map:1882
VA_CHS_1_1(0x00417450, 0x15)
void t_abstract_town::post_change()
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_abstract_town: the creature array's compute_scouting_range, raised to at least 15; map:1883
VA_CHS_1_1(0x00417470, 0x13)
int t_abstract_town::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1884
VA_CHS_1_1(0x00417490, 0x19e)
void t_abstract_town::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_town::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71345; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00418c20, 0x20)
// abstract_town$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71347; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00418c40, 0x5c)
// abstract_town$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_town$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_town$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_town$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_timed_event::set_first_occurrence(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_timed_event::set_recurrence_interval(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_timed_event::clear_execution_flag()
{
    // Body unavailable.
}

// name:A; map symbol; map:1889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_timed_event::set_execution_flag()
{
    // Body unavailable.
}

// name:A; map symbol; map:1890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_grail_data_source::~t_abstract_grail_data_source()
{
    // Body unavailable.
}

// name:A; map symbol; map:1891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_grail_data_source)

// confidence:A; read; stores vftable t_abstract_grail_data_source, tests bit 0, frees; slot 0 of that class; shares its body with map 1891; map:1892
VA_CHS_1_1_COMPGEN(0x00413fe0, 0x20, SCALAR_DELETING_DTOR, t_abstract_grail_data_source)

// confidence:A; read; only stores vftable t_adv_object_map_info and returns nothing; the unwind target for the map info virtual base; map:1893
VA_CHS_1_1(0x00414000, 0x7)
t_adv_object_map_info::~t_adv_object_map_info()
{
    // Body unavailable.
}

// confidence:A; read; returns -1; slot 6 of every t_creature_array vftable (towns, dwellings, garrisons, caravans, ai armies), called by the adventure path finder for boats; map:1894
VA_CHS_1_1(0x00414010, 0x4)
t_town_type t_creature_array::get_boat_type() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1895
VA_CHS_1_1(0x00414020, 0x9)
float t_adventure_object::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:1896
VA_CHS_1_1(0x00414030, 0x9)
float t_adventure_object::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_map_info::t_adv_object_map_info()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_owned_adv_object vftables over t_stationary_adventure_object, +0x48 = -1 (owner), +0x4c = 6 (colour), +0x50 = 0; the constructor all owned objects call with a name; map:1898
VA_CHS_1_1(0x004371e0, 0x126)
t_owned_adv_object::t_owned_adv_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; installs the t_stationary_adventure_object vftables, passing its string argument to the t_abstract_stationary_adv_object constructor; no copy of any member; map:1900
VA_CHS_1_1(0x00414040, 0xd2)
t_stationary_adventure_object::t_stationary_adventure_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1901
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_stationary_adventure_object)

// confidence:A; read; slot 0 of t_stationary_adventure_object: calls 14150, destroys the virtual bases, deletes on bit 0; shares its body with map 1901; map:1902
VA_CHS_1_1_COMPGEN(0x00414120, 0x2d, VECTOR_DELETING_DTOR, t_stationary_adventure_object)

// confidence:A; read; calls ~t_stationary_adventure_object, then destroys its virtual bases at +0x4c and +0x54, no delete; unwound for the temporary in the object factories; map:1903
VA_CHS_1_1(0x005740a0, 0x19)
// public: void t_stationary_adventure_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the t_adventure_object base and the t_abstract_stationary_adv_object base; called by the deleting destructor of t_stationary_adventure_object; map:1904
VA_CHS_1_1(0x00414150, 0x57)
t_stationary_adventure_object::~t_stationary_adventure_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:1905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_adv_object)

// confidence:A; read; slot 0 of t_owned_adv_object: calls 141e0, destroys the virtual bases at +0x58, deletes on bit 0; shares its body with map 1905; map:1906
VA_CHS_1_1_COMPGEN(0x004141b0, 0x2d, SCALAR_DELETING_DTOR, t_owned_adv_object)

// name:A; map symbol; map:1907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_owned_adv_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the t_adventure_object and t_abstract_stationary_adv_object bases; called by the deleting destructor of t_owned_adv_object and unwound as base of t_abstract_town; map:1908
VA_CHS_1_1(0x004141e0, 0x57)
t_owned_adv_object::~t_owned_adv_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:1909
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_town)

// confidence:A; read; slot 0 of t_abstract_town: calls ~t_abstract_town 148a0, destroys the virtual bases at +0x120, deletes on bit 0; shares its body with map 1909; map:1910
VA_CHS_1_1_COMPGEN(0x00414240, 0x33, SCALAR_DELETING_DTOR, t_abstract_town)

// name:A; map symbol; map:1911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_grail_data_source::t_abstract_grail_data_source()
{
    // Body unavailable.
}

// name:A; map symbol; map:1912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_built_in_event>::~t_counted_ptr<t_ownable_built_in_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_built_in_event::t_ownable_built_in_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discrete_event::~t_discrete_event()
{
    // Body unavailable.
}

// confidence:A; read; sets the bitset<7> at +0 to all ones (0x7f) and the bools at +4 and +5 to true, returns this; the t_ownable_event base built after each discrete, timed or triggerable event; map:1916
VA_CHS_1_1(0x004161d0, 0x18)
t_ownable_event::t_ownable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_abstract_town::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1918
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_ownable_built_in_event)

// confidence:A; read; slot 0 of t_ownable_built_in_event (also of t_ownable_timed_event and t_global_timed_event): calls the event destructor 14310, deletes on bit 0; shares its body with map 1918,1945,1946,9720,9721; map:1919
VA_CHS_1_1_COMPGEN(0x004142f0, 0x1e, VECTOR_DELETING_DTOR, t_ownable_built_in_event)

// confidence:A; read; stores vftable t_discrete_event, frees the string at +0x2c and calls ~t_script_event; called by the deleting destructor in the vftables of the ownable built-in and timed events; shares its body with map 1915,1947; map:1920
VA_CHS_1_1(0x00414310, 0x4b)
t_ownable_built_in_event::~t_ownable_built_in_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_event::~t_ownable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_adv_object::t_owned_adv_object(t_owned_adv_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_object::t_abstract_adv_object(t_abstract_adv_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_map_info::t_adv_object_map_info(t_adv_object_map_info const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the t_abstract_stationary_adv_object base and the t_adventure_object members from its argument and ends by storing the t_stationary_adventure_object vftables; map:1925
VA_CHS_1_1(0x004146d0, 0x17f)
t_stationary_adventure_object::t_stationary_adventure_object(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a new object from param_1 with a most derived flag in param_2: sets the count to 0 and stores the t_adventure_object vftables, so a copy constructor and not operator=; map:1926
VA_CHS_1_1(0x004e1190, 0xec)
t_adventure_object::t_adventure_object(t_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 4, ignores the source, leaves vftable t_counted_object and zeroes the count: its copy constructor, called by 8 clones; map:1927
VA_CHS_1_1(0x0079ef60, 0x12)
t_counted_object::t_counted_object(t_counted_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_object)

// confidence:A; read; slot 0 of t_adventure_object: calls ~t_adventure_object, destroys the virtual bases at +0x44, deletes on bit 0; shares its body with map 1928; map:1929
VA_CHS_1_1_COMPGEN(0x00414850, 0x2d, VECTOR_DELETING_DTOR, t_adventure_object)

// confidence:A; read; copies two counted pointers with references and a dword and stores the t_adventure_object_memory_cache_refrence vftable, returns this; map:1930
VA_CHS_1_1(0x004e1280, 0x2f)
t_adventure_object_memory_cache_refrence::t_adventure_object_memory_cache_refrence(
    t_adventure_object_memory_cache_refrence const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adventure_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1932
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_object_memory_cache_refrence)

// confidence:A; read; slot 0 of t_adventure_object_memory_cache_refrence: calls its destructor, deletes on bit 0; shares its body with map 1932; map:1933
VA_CHS_1_1_COMPGEN(0x00414880, 0x1e, SCALAR_DELETING_DTOR, t_adventure_object_memory_cache_refrence)

// name:A; map symbol; map:1934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>::~t_counted_ptr<t_adventure_object_memory_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::has(t_town_building arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_nobility_priority() const
{
    // Body unavailable.
}

// confidence:A; read; returns by hidden pointer a counted pointer to the town at hero +0x664 with add-ref; choose_lord dialog, the nobility sorting predicate and ai_value_of_nobility_increase call it; map:1937
VA_CHS_1_1(0x005076c0, 0x20)
t_counted_ptr<t_abstract_town> t_hero::get_nobility_town() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_town>::~t_counted_ptr<t_abstract_town>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_triggerable_event::set_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_built_in_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_timed_event::t_ownable_timed_event()
{
    // Body unavailable.
}

// confidence:A; read; runs the t_discrete_event constructor, stores vftable t_timed_event and zeroes +0x38 and +0x3c; map:1943
VA_CHS_1_1(0x00416120, 0x1a)
t_timed_event::t_timed_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_timed_event::~t_timed_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_ownable_timed_event)

// name:A; map symbol; map:1946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_ownable_timed_event)

// name:A; map symbol; map:1947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_timed_event::~t_ownable_timed_event()
{
    // Body unavailable.
}

// confidence:A; read; calls t_triggerable_event::read(buf, version) on this and then t_ownable_event::read(buf, version) on this+0x48, returns both as bool; read_events calls it on each new 0x50-byte triggerable event; map:1948
VA_CHS_1_1(0x004250c0, 0x39)
bool t_ownable_triggerable_event::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_continuous_event, a full bitset<7> and two true flags, sets +0x24 and stores vftable t_ownable_continuous_event; map:1949
VA_CHS_1_1(0x004161f0, 0x47)
t_ownable_continuous_event::t_ownable_continuous_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_continuous_event::~t_continuous_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1951
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_ownable_continuous_event)

// confidence:A; read; slot 0 of t_ownable_continuous_event (and t_global_continuous_event): calls the destructor 160d0, deletes on bit 0; shares its body with map 1951,9731,9732; map:1952
VA_CHS_1_1_COMPGEN(0x00416240, 0x1e, SCALAR_DELETING_DTOR, t_ownable_continuous_event)

// confidence:A; read; runs the script event base constructor, empties the string at +0xc and stores vftable t_continuous_event; map:1953
VA_CHS_1_1(0x00416260, 0x26)
t_continuous_event::t_continuous_event()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_continuous_event, frees the string at +0x10, calls ~t_script_event; called by the deleting destructor of t_ownable_continuous_event; shares its body with map 1950; map:1954
VA_CHS_1_1(0x004160d0, 0x4b)
t_ownable_continuous_event::~t_ownable_continuous_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_continuous_event::set_run_only_during_owners_turn(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_timed_event>::~t_counted_ptr<t_ownable_timed_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_continuous_event>::~t_counted_ptr<t_ownable_continuous_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_triggerable_event::t_ownable_triggerable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_triggerable_event::~t_triggerable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_triggerable_event>::~t_counted_ptr<t_ownable_triggerable_event>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1961
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_ownable_triggerable_event)

// confidence:A; read; slot 0 of t_ownable_triggerable_event (and t_global_triggerable_event): calls the destructor 16140, deletes on bit 0; shares its body with map 1961,9726,9727; map:1962
VA_CHS_1_1_COMPGEN(0x00416290, 0x1e, SCALAR_DELETING_DTOR, t_ownable_triggerable_event)

// confidence:A; read; runs the t_discrete_event constructor, empties the string at +0x38 and stores vftable t_triggerable_event; map:1963
VA_CHS_1_1(0x004162b0, 0x26)
t_triggerable_event::t_triggerable_event()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_triggerable_event, frees the string at +0x3c, then the t_discrete_event part; called by the deleting destructor of t_ownable_triggerable_event; shares its body with map 1959; map:1964
VA_CHS_1_1(0x00416140, 0x87)
t_ownable_triggerable_event::~t_ownable_triggerable_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:1965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_built_in_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_triggerable_event::write and then t_ownable_event::write on +0x48: t_ownable_triggerable_event::write, used by t_army::write_object for its events; map:1966
VA_CHS_1_1(0x00511140, 0x30)
bool t_ownable_triggerable_event::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player* t_adventure_map::get_player(t_player_color arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_adv_object::set_player_color(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes 1 byte by reference with sputn and throws on failure: put<bool>; t_adventure_map::write passes constants 1 and 0 for a pointer test; map:2138
VA_CHS_1_1(0x00514500, 0x2c)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, bool const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>::t_counted_ptr<t_adventure_object_memory_cache>(
    t_counted_ptr<t_adventure_object_memory_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_cache_manager>::t_counted_ptr<t_adventure_object_cache_manager>(
    t_counted_ptr<t_adventure_object_cache_manager> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_built_in_event>::t_counted_ptr<t_ownable_built_in_event>(
    t_ownable_built_in_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_built_in_event>::t_counted_ptr<t_ownable_built_in_event>()
{
    // Body unavailable.
}

// confidence:A; read; counted pointer assignment from another counted pointer: adds a reference at +4, releases the old object through slot 0; first used to copy the four built-in event pointers of a town; map:2144
VA_CHS_1_1(0x004146a0, 0x2f)
t_counted_ptr<t_ownable_built_in_event>& t_counted_ptr<t_ownable_built_in_event>::operator=(
    t_counted_ptr<t_ownable_built_in_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_built_in_event* t_counted_ptr<t_ownable_built_in_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_built_in_event& t_counted_ptr<t_ownable_built_in_event>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_town>::t_counted_ptr<t_abstract_town>(t_counted_ptr<t_abstract_town> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_town* t_counted_ptr<t_abstract_town>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player* t_shared_ptr<t_player>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action* t_counted_ptr<t_abstract_script_action>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_building enum_incr(t_town_building& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0, std::bitset<43> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_town_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<43> get_bitset(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_scriptable_event enum_incr(t_town_scriptable_event& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_timed_event>::t_counted_ptr<t_ownable_timed_event>(t_ownable_timed_event* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_timed_event* t_counted_ptr<t_ownable_timed_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_timed_event& t_counted_ptr<t_ownable_timed_event>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_continuous_event>::t_counted_ptr<t_ownable_continuous_event>(
    t_ownable_continuous_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_continuous_event* t_counted_ptr<t_ownable_continuous_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_triggerable_event>::t_counted_ptr<t_ownable_triggerable_event>(
    t_ownable_triggerable_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ownable_triggerable_event* t_counted_ptr<t_ownable_triggerable_event>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_ownable_continuous_event>")

// name:A; map symbol; map:2195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_ownable_timed_event>")

// name:A; map symbol; map:2196
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_ownable_triggerable_event>")

// name:A; map symbol; map:2201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_timed_event>::t_counted_ptr<t_ownable_timed_event>(
    t_counted_ptr<t_ownable_timed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_timed_event>& t_counted_ptr<t_ownable_timed_event>::operator=(
    t_counted_ptr<t_ownable_timed_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_continuous_event>::t_counted_ptr<t_ownable_continuous_event>(
    t_counted_ptr<t_ownable_continuous_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_continuous_event>& t_counted_ptr<t_ownable_continuous_event>::operator=(
    t_counted_ptr<t_ownable_continuous_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_triggerable_event>::t_counted_ptr<t_ownable_triggerable_event>(
    t_counted_ptr<t_ownable_triggerable_event> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_triggerable_event>& t_counted_ptr<t_ownable_triggerable_event>::operator=(
    t_counted_ptr<t_ownable_triggerable_event> const& arg_0
)
{
    // Body unavailable.
}

// name:C; dyninit; see ledger; map:2209
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_shroud_transition@@")

// name:C; dyninit; see ledger; map:2210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "?g_default_body_ref@?$t_copy_on_write_ptr@V?$vector@Vt_shroud_transition@@")

// name:A; map symbol; map:2211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::~t_default_body_ref<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:2212
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>")

// confidence:A; read; frees and zeroes a vector at +4 (pointers at +8..+0x10) behind a refcount at +0, no refcount or global touched; unwound for freshly allocated copy-on-write bodies in is_under_shroud and the obstacle maps; map:2213
VA_CHS_1_1(0x00418cf0, 0x22)
copy_on_write_ptr_details::t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>::~t_body<std::vector<t_shroud_transition, std::allocator<t_shroud_transition>>>(

)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 14120; map:2219
VA_CHS_1_1_COMPGEN(0x00419010, 0x8, VECTOR_DELETING_DTOR, t_stationary_adventure_object)

// name:A; map symbol; map:2220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_stationary_adventure_object)

// name:A; map symbol; map:2221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to e9020; map:2223
VA_CHS_1_1(0x00418d40, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 8}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 8}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 10 of the t_adv_object_map_info vftable in 118 adventure object classes: copies the 16-byte point in front of it to the hidden result; map:2229
VA_CHS_1_1(0x00418da0, 0x24)
t_adv_map_point t_adventure_object::get_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2230
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_town)

// name:A; map symbol; map:2231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_town)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 17470; map:2232
VA_CHS_1_1(0x00419050, 0x8)
// [thunk]: protected: virtual int t_abstract_town::compute_scouting_range`adjustor{84}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_town)

// name:A; map symbol; map:2234
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_town)

// name:A; map symbol; map:2235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 212}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 212}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 212}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 212}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 212}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 212}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 212}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 212}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 200}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 212}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 212}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 212}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 212}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 212}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 212}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 212}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 212}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 212}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 212}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 212}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0xdc and jumps to e9020; map:2261
VA_CHS_1_1(0x00419220, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 220}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_town_image_level t_abstract_town::get_castle_level`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{136}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 200}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 9 of the same vftable, overridden only in owned objects: returns t_owned_adv_object+0x48, which the constructor sets to -1 and set_owner writes; map:2269
VA_CHS_1_1(0x00418ff0, 0x4)
int t_owned_adv_object::get_owner_number() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 220}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_adv_object)

// name:A; map symbol; map:2272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_adv_object)

// name:A; map symbol; map:2273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 12}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 12}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 12}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 12}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 12}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 12}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 12}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 12}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 12}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 12}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 12}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 12}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 12}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 12}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 12}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 12}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 12}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 12}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 12}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x14 and jumps to e9020; map:2299
VA_CHS_1_1(0x00418f90, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 20}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 20}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 14850; map:2306
VA_CHS_1_1_COMPGEN(0x004192b0, 0x8, VECTOR_DELETING_DTOR, t_adventure_object)

// name:A; map symbol; map:2307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_object)

// name:A; map symbol; map:2308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 0}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:2314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (38 symbols) ===

// confidence:B; rtti-order; map:42539
DATA_CHS_1_1_COMPGEN(0x008d8a9c, "const t_abstract_town::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:42540
DATA_CHS_1_1_COMPGEN(0x008d8adc, "const t_abstract_town::`vftable'{for `t_owned_adv_object'}")

// confidence:A; rtti-name; map:42541
DATA_CHS_1_1_COMPGEN(0x008d8b5c, "const t_abstract_town::`vftable'{for `t_abstract_grail_data_source'}")

// confidence:B; rtti-order; map:42542
DATA_CHS_1_1_COMPGEN(0x008d8b68, "const t_abstract_town::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:42543
DATA_CHS_1_1_COMPGEN(0x008d8b9c, "const t_abstract_town::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42544
DATA_CHS_1_1_COMPGEN(0x008d8ba4, "const t_abstract_town::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42545
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`vbtable'")

// name:A; map symbol; map:42546
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42547
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42548
DATA_CHS_1_1_COMPGEN(0x008d8c60, "const t_abstract_grail_data_source::`vftable'")

// confidence:A; rtti-name; map:42549
DATA_CHS_1_1_COMPGEN(0x008d8df0, "const t_adv_object_map_info::`vftable'")

// name:A; map symbol; map:42550
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@00000000000000000000

// name:A; map symbol; map:42551
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42552
DATA_CHS_1_1_COMPGEN(0x008d8c6c, "const t_owned_adv_object::`vftable'")

// confidence:B; rtti-order; map:42553
DATA_CHS_1_1_COMPGEN(0x008d8d2c, "const t_owned_adv_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42554
DATA_CHS_1_1_COMPGEN(0x008d8d34, "const t_owned_adv_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42555
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42556
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42557
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42558
DATA_CHS_1_1_COMPGEN(0x008d8e54, "const t_stationary_adventure_object::`vftable'")

// confidence:B; rtti-order; map:42559
DATA_CHS_1_1_COMPGEN(0x008d8f14, "const t_stationary_adventure_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42560
DATA_CHS_1_1_COMPGEN(0x008d8f1c, "const t_stationary_adventure_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42561
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42562
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42563
DATA_CHS_1_1_COMPGEN(0x008d8a94, "const t_ownable_built_in_event::`vftable'")

// confidence:A; rtti-name; map:42564
DATA_CHS_1_1_COMPGEN(0x008d8fe8, "const t_discrete_event::`vftable'")

// confidence:B; rtti-order; map:42565
DATA_CHS_1_1_COMPGEN(0x008d8ff0, "const t_adventure_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:42566
DATA_CHS_1_1_COMPGEN(0x008d9030, "const t_adventure_object::`vftable'{for `t_abstract_adv_object'}")

// confidence:A; rtti-name; map:42567
DATA_CHS_1_1_COMPGEN(0x008d90b0, "const t_adventure_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42568
DATA_CHS_1_1_COMPGEN(0x008d90b8, "const t_adventure_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42569
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_object::`vbtable'")

// confidence:A; rtti-name; map:42570
DATA_CHS_1_1_COMPGEN(0x008d9160, "const t_adventure_object_memory_cache_refrence::`vftable'")

// confidence:A; rtti-name; map:42571
DATA_CHS_1_1_COMPGEN(0x008d9178, "const t_ownable_timed_event::`vftable'")

// confidence:A; rtti-name; map:42572
DATA_CHS_1_1_COMPGEN(0x008d9188, "const t_timed_event::`vftable'")

// confidence:A; rtti-name; map:42573
DATA_CHS_1_1_COMPGEN(0x008d9170, "const t_ownable_continuous_event::`vftable'")

// confidence:A; rtti-name; map:42574
DATA_CHS_1_1_COMPGEN(0x008d9180, "const t_continuous_event::`vftable'")

// confidence:A; rtti-name; map:42575
DATA_CHS_1_1_COMPGEN(0x008d9168, "const t_ownable_triggerable_event::`vftable'")

// confidence:A; rtti-name; map:42576
DATA_CHS_1_1_COMPGEN(0x008d9190, "const t_triggerable_event::`vftable'")

// === .rdata$r (96 symbols) ===

// name:A; map symbol; map:47425
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:47426
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_owned_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_town@@;vft=4d8b5c;col=501198;td=59e860;chd=501280;offset=156;cdOffset=0;validated-hierarchy; map:47427
DATA_CHS_1_1_COMPGEN(0x00901198, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_abstract_grail_data_source'}")

// name:A; map symbol; map:47428
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:47429
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_grail_data_source@@;bcd=5011e0;pmd=156,-1,0;attributes=0;validated-hierarchy-link; map:47430
DATA_CHS_1_1_COMPGEN(0x009011e0, "t_abstract_grail_data_source::`RTTI Base Class Descriptor at (156, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=5011f8;pmd=92,-1,0;attributes=9;validated-hierarchy-link; map:47431
DATA_CHS_1_1_COMPGEN(0x009011f8, "t_uncopyable::`RTTI Base Class Descriptor at (92, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array@@;bcd=501210;pmd=84,-1,0;attributes=0;validated-hierarchy-link; map:47432
DATA_CHS_1_1_COMPGEN(0x00901210, "t_creature_array::`RTTI Base Class Descriptor at (84, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object_memory_cache_refrence@@;bcd=5013d8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47433
DATA_CHS_1_1_COMPGEN(0x009013d8, "t_adventure_object_memory_cache_refrence::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_map_info@@;bcd=5013f0;pmd=0,64,8;attributes=16;validated-hierarchy-link; map:47434
DATA_CHS_1_1_COMPGEN(0x009013f0, "t_adv_object_map_info::`RTTI Base Class Descriptor at (0, 64, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object@@;bcd=501408;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47435
DATA_CHS_1_1_COMPGEN(0x00901408, "t_adventure_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_object@@;bcd=501420;pmd=0,64,4;attributes=16;validated-hierarchy-link; map:47436
DATA_CHS_1_1_COMPGEN(0x00901420, "t_abstract_adv_object::`RTTI Base Class Descriptor at (0, 64, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_stationary_adv_object@@;bcd=501438;pmd=64,-1,0;attributes=0;validated-hierarchy-link; map:47437
DATA_CHS_1_1_COMPGEN(0x00901438, "t_abstract_stationary_adv_object::`RTTI Base Class Descriptor at (64, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_stationary_adventure_object@@;bcd=501450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47438
DATA_CHS_1_1_COMPGEN(0x00901450, "t_stationary_adventure_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_owned_adv_object@@;bcd=501468;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47439
DATA_CHS_1_1_COMPGEN(0x00901468, "t_owned_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_town@@;bcd=501228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47440
DATA_CHS_1_1_COMPGEN(0x00901228, "t_abstract_town::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_town@@;vft=4d8b5c;col=501198;td=59e860;chd=501280;offset=156;cdOffset=0;validated-hierarchy; map:47441
DATA_CHS_1_1_COMPGEN(0x00901240, "t_abstract_town::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_town@@;vft=4d8b5c;col=501198;td=59e860;chd=501280;offset=156;cdOffset=0;validated-hierarchy; map:47442
DATA_CHS_1_1_COMPGEN(0x00901280, "t_abstract_town::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47443
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_town::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_grail_data_source@@;bcd=501348;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47444
DATA_CHS_1_1_COMPGEN(0x00901348, "t_abstract_grail_data_source::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_grail_data_source@@;vft=4d8c60;col=501378;td=59e908;chd=501368;offset=0;cdOffset=0;validated-hierarchy; map:47445
DATA_CHS_1_1_COMPGEN(0x00901360, "t_abstract_grail_data_source::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_grail_data_source@@;vft=4d8c60;col=501378;td=59e908;chd=501368;offset=0;cdOffset=0;validated-hierarchy; map:47446
DATA_CHS_1_1_COMPGEN(0x00901368, "t_abstract_grail_data_source::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_grail_data_source@@;vft=4d8c60;col=501378;td=59e908;chd=501368;offset=0;cdOffset=0;validated-hierarchy; map:47447
DATA_CHS_1_1_COMPGEN(0x00901378, "const t_abstract_grail_data_source::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_map_info@@;bcd=5014d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47448
DATA_CHS_1_1_COMPGEN(0x009014d0, "t_adv_object_map_info::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_map_info@@;vft=4d8df0;col=501500;td=59e9f0;chd=5014f0;offset=0;cdOffset=0;validated-hierarchy; map:47449
DATA_CHS_1_1_COMPGEN(0x009014e8, "t_adv_object_map_info::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_map_info@@;vft=4d8df0;col=501500;td=59e9f0;chd=5014f0;offset=0;cdOffset=0;validated-hierarchy; map:47450
DATA_CHS_1_1_COMPGEN(0x009014f0, "t_adv_object_map_info::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_map_info@@;vft=4d8df0;col=501500;td=59e9f0;chd=5014f0;offset=0;cdOffset=0;validated-hierarchy; map:47451
DATA_CHS_1_1_COMPGEN(0x00901500, "const t_adv_object_map_info::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47452
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_owned_adv_object@@;vft=4d8c6c;col=501390;td=59e9c8;chd=5014a8;offset=96;cdOffset=0;validated-hierarchy; map:47453
DATA_CHS_1_1_COMPGEN(0x00901390, "const t_owned_adv_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47454
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_owned_adv_object@@;vft=4d8c6c;col=501390;td=59e9c8;chd=5014a8;offset=96;cdOffset=0;validated-hierarchy; map:47455
DATA_CHS_1_1_COMPGEN(0x00901480, "t_owned_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_owned_adv_object@@;vft=4d8c6c;col=501390;td=59e9c8;chd=5014a8;offset=96;cdOffset=0;validated-hierarchy; map:47456
DATA_CHS_1_1_COMPGEN(0x009014a8, "t_owned_adv_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47457
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_adv_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_stationary_adventure_object@@;vft=4d8e54;col=501518;td=59e998;chd=501588;offset=84;cdOffset=0;validated-hierarchy; map:47459
DATA_CHS_1_1_COMPGEN(0x00901518, "const t_stationary_adventure_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47460
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_stationary_adventure_object@@;vft=4d8e54;col=501518;td=59e998;chd=501588;offset=84;cdOffset=0;validated-hierarchy; map:47461
DATA_CHS_1_1_COMPGEN(0x00901560, "t_stationary_adventure_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_stationary_adventure_object@@;vft=4d8e54;col=501518;td=59e998;chd=501588;offset=84;cdOffset=0;validated-hierarchy; map:47462
DATA_CHS_1_1_COMPGEN(0x00901588, "t_stationary_adventure_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47463
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stationary_adventure_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_event@@;bcd=5012a8;pmd=56,-1,0;attributes=0;validated-hierarchy-link; map:47464
DATA_CHS_1_1_COMPGEN(0x009012a8, "t_ownable_event::`RTTI Base Class Descriptor at (56, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_event@@;bcd=5012c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47465
DATA_CHS_1_1_COMPGEN(0x009012c0, "t_script_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_discrete_event@@;bcd=5012d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47466
DATA_CHS_1_1_COMPGEN(0x009012d8, "t_discrete_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_built_in_event@@;bcd=5012f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47467
DATA_CHS_1_1_COMPGEN(0x009012f0, "t_ownable_built_in_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ownable_built_in_event@@;vft=4d8a94;col=501330;td=59e8e0;chd=501320;offset=0;cdOffset=0;validated-hierarchy; map:47468
DATA_CHS_1_1_COMPGEN(0x00901308, "t_ownable_built_in_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ownable_built_in_event@@;vft=4d8a94;col=501330;td=59e8e0;chd=501320;offset=0;cdOffset=0;validated-hierarchy; map:47469
DATA_CHS_1_1_COMPGEN(0x00901320, "t_ownable_built_in_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ownable_built_in_event@@;vft=4d8a94;col=501330;td=59e8e0;chd=501320;offset=0;cdOffset=0;validated-hierarchy; map:47470
DATA_CHS_1_1_COMPGEN(0x00901330, "const t_ownable_built_in_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_discrete_event@@;vft=4d8fe8;col=5015d0;td=59e8c0;chd=5015c0;offset=0;cdOffset=0;validated-hierarchy; map:47471
DATA_CHS_1_1_COMPGEN(0x009015b0, "t_discrete_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_discrete_event@@;vft=4d8fe8;col=5015d0;td=59e8c0;chd=5015c0;offset=0;cdOffset=0;validated-hierarchy; map:47472
DATA_CHS_1_1_COMPGEN(0x009015c0, "t_discrete_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_discrete_event@@;vft=4d8fe8;col=5015d0;td=59e8c0;chd=5015c0;offset=0;cdOffset=0;validated-hierarchy; map:47473
DATA_CHS_1_1_COMPGEN(0x009015d0, "const t_discrete_event::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47474
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:47475
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_object::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_object@@;vft=4d90b0;col=501618;td=59e970;chd=501678;offset=8;cdOffset=0;validated-hierarchy; map:47476
DATA_CHS_1_1_COMPGEN(0x00901618, "const t_adventure_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_map_info@@;bcd=501630;pmd=0,24,8;attributes=16;validated-hierarchy-link; map:47477
DATA_CHS_1_1_COMPGEN(0x00901630, "t_adv_object_map_info::`RTTI Base Class Descriptor at (0, 24, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_object@@;bcd=501648;pmd=0,24,4;attributes=16;validated-hierarchy-link; map:47478
DATA_CHS_1_1_COMPGEN(0x00901648, "t_abstract_adv_object::`RTTI Base Class Descriptor at (0, 24, 4, 16)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_object@@;vft=4d90b0;col=501618;td=59e970;chd=501678;offset=8;cdOffset=0;validated-hierarchy; map:47479
DATA_CHS_1_1_COMPGEN(0x00901660, "t_adventure_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_object@@;vft=4d90b0;col=501618;td=59e970;chd=501678;offset=8;cdOffset=0;validated-hierarchy; map:47480
DATA_CHS_1_1_COMPGEN(0x00901678, "t_adventure_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47481
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object_memory_cache_refrence@@;bcd=5016a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47482
DATA_CHS_1_1_COMPGEN(0x009016a0, "t_adventure_object_memory_cache_refrence::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_object_memory_cache_refrence@@;vft=4d9160;col=5016d0;td=59e938;chd=5016c0;offset=0;cdOffset=0;validated-hierarchy; map:47483
DATA_CHS_1_1_COMPGEN(0x009016b8, "t_adventure_object_memory_cache_refrence::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_object_memory_cache_refrence@@;vft=4d9160;col=5016d0;td=59e938;chd=5016c0;offset=0;cdOffset=0;validated-hierarchy; map:47484
DATA_CHS_1_1_COMPGEN(0x009016c0, "t_adventure_object_memory_cache_refrence::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_object_memory_cache_refrence@@;vft=4d9160;col=5016d0;td=59e938;chd=5016c0;offset=0;cdOffset=0;validated-hierarchy; map:47485
DATA_CHS_1_1_COMPGEN(0x009016d0, "const t_adventure_object_memory_cache_refrence::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_event@@;bcd=501800;pmd=64,-1,0;attributes=0;validated-hierarchy-link; map:47486
DATA_CHS_1_1_COMPGEN(0x00901800, "t_ownable_event::`RTTI Base Class Descriptor at (64, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_timed_event@@;bcd=501818;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47487
DATA_CHS_1_1_COMPGEN(0x00901818, "t_timed_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_timed_event@@;bcd=501830;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47488
DATA_CHS_1_1_COMPGEN(0x00901830, "t_ownable_timed_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ownable_timed_event@@;vft=4d9178;col=501878;td=59eb00;chd=501868;offset=0;cdOffset=0;validated-hierarchy; map:47489
DATA_CHS_1_1_COMPGEN(0x00901848, "t_ownable_timed_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ownable_timed_event@@;vft=4d9178;col=501878;td=59eb00;chd=501868;offset=0;cdOffset=0;validated-hierarchy; map:47490
DATA_CHS_1_1_COMPGEN(0x00901868, "t_ownable_timed_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ownable_timed_event@@;vft=4d9178;col=501878;td=59eb00;chd=501868;offset=0;cdOffset=0;validated-hierarchy; map:47491
DATA_CHS_1_1_COMPGEN(0x00901878, "const t_ownable_timed_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_timed_event@@;vft=4d9188;col=5018f0;td=59eae0;chd=5018e0;offset=0;cdOffset=0;validated-hierarchy; map:47492
DATA_CHS_1_1_COMPGEN(0x009018c8, "t_timed_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_timed_event@@;vft=4d9188;col=5018f0;td=59eae0;chd=5018e0;offset=0;cdOffset=0;validated-hierarchy; map:47493
DATA_CHS_1_1_COMPGEN(0x009018e0, "t_timed_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_timed_event@@;vft=4d9188;col=5018f0;td=59eae0;chd=5018e0;offset=0;cdOffset=0;validated-hierarchy; map:47494
DATA_CHS_1_1_COMPGEN(0x009018f0, "const t_timed_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_event@@;bcd=5016e8;pmd=28,-1,0;attributes=0;validated-hierarchy-link; map:47495
DATA_CHS_1_1_COMPGEN(0x009016e8, "t_ownable_event::`RTTI Base Class Descriptor at (28, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_continuous_event@@;bcd=501700;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47496
DATA_CHS_1_1_COMPGEN(0x00901700, "t_continuous_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_continuous_event@@;bcd=501718;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47497
DATA_CHS_1_1_COMPGEN(0x00901718, "t_ownable_continuous_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ownable_continuous_event@@;vft=4d9170;col=501758;td=59ea58;chd=501748;offset=0;cdOffset=0;validated-hierarchy; map:47498
DATA_CHS_1_1_COMPGEN(0x00901730, "t_ownable_continuous_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ownable_continuous_event@@;vft=4d9170;col=501758;td=59ea58;chd=501748;offset=0;cdOffset=0;validated-hierarchy; map:47499
DATA_CHS_1_1_COMPGEN(0x00901748, "t_ownable_continuous_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ownable_continuous_event@@;vft=4d9170;col=501758;td=59ea58;chd=501748;offset=0;cdOffset=0;validated-hierarchy; map:47500
DATA_CHS_1_1_COMPGEN(0x00901758, "const t_ownable_continuous_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_continuous_event@@;vft=4d9180;col=5018b0;td=59ea30;chd=5018a0;offset=0;cdOffset=0;validated-hierarchy; map:47501
DATA_CHS_1_1_COMPGEN(0x00901890, "t_continuous_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_continuous_event@@;vft=4d9180;col=5018b0;td=59ea30;chd=5018a0;offset=0;cdOffset=0;validated-hierarchy; map:47502
DATA_CHS_1_1_COMPGEN(0x009018a0, "t_continuous_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_continuous_event@@;vft=4d9180;col=5018b0;td=59ea30;chd=5018a0;offset=0;cdOffset=0;validated-hierarchy; map:47503
DATA_CHS_1_1_COMPGEN(0x009018b0, "const t_continuous_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_event@@;bcd=501770;pmd=72,-1,0;attributes=0;validated-hierarchy-link; map:47504
DATA_CHS_1_1_COMPGEN(0x00901770, "t_ownable_event::`RTTI Base Class Descriptor at (72, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_triggerable_event@@;bcd=501788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47505
DATA_CHS_1_1_COMPGEN(0x00901788, "t_triggerable_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_triggerable_event@@;bcd=5017a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47506
DATA_CHS_1_1_COMPGEN(0x009017a0, "t_ownable_triggerable_event::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ownable_triggerable_event@@;vft=4d9168;col=5017e8;td=59eab0;chd=5017d8;offset=0;cdOffset=0;validated-hierarchy; map:47507
DATA_CHS_1_1_COMPGEN(0x009017b8, "t_ownable_triggerable_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ownable_triggerable_event@@;vft=4d9168;col=5017e8;td=59eab0;chd=5017d8;offset=0;cdOffset=0;validated-hierarchy; map:47508
DATA_CHS_1_1_COMPGEN(0x009017d8, "t_ownable_triggerable_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ownable_triggerable_event@@;vft=4d9168;col=5017e8;td=59eab0;chd=5017d8;offset=0;cdOffset=0;validated-hierarchy; map:47509
DATA_CHS_1_1_COMPGEN(0x009017e8, "const t_ownable_triggerable_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_triggerable_event@@;vft=4d9190;col=501930;td=59ea88;chd=501920;offset=0;cdOffset=0;validated-hierarchy; map:47510
DATA_CHS_1_1_COMPGEN(0x00901908, "t_triggerable_event::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_triggerable_event@@;vft=4d9190;col=501930;td=59ea88;chd=501920;offset=0;cdOffset=0;validated-hierarchy; map:47511
DATA_CHS_1_1_COMPGEN(0x00901920, "t_triggerable_event::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_triggerable_event@@;vft=4d9190;col=501930;td=59ea88;chd=501920;offset=0;cdOffset=0;validated-hierarchy; map:47512
DATA_CHS_1_1_COMPGEN(0x00901930, "const t_triggerable_event::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVlogic_error@std@@;bcd=501948;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47513
DATA_CHS_1_1_COMPGEN(0x00901948, "std::logic_error::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVlogic_error@std@@;vft=4d91a8;col=5019d0;td=59eb28;chd=5019c0;offset=0;cdOffset=0;validated-hierarchy; map:47514
DATA_CHS_1_1_COMPGEN(0x009019b0, "std::logic_error::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVlogic_error@std@@;vft=4d91a8;col=5019d0;td=59eb28;chd=5019c0;offset=0;cdOffset=0;validated-hierarchy; map:47515
DATA_CHS_1_1_COMPGEN(0x009019c0, "std::logic_error::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVlogic_error@std@@;vft=4d91a8;col=5019d0;td=59eb28;chd=5019c0;offset=0;cdOffset=0;validated-hierarchy; map:47516
DATA_CHS_1_1_COMPGEN(0x009019d0, "const std::logic_error::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVout_of_range@std@@;bcd=501960;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47517
DATA_CHS_1_1_COMPGEN(0x00901960, "std::out_of_range::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVout_of_range@std@@;vft=4d9198;col=501998;td=59eb48;chd=501988;offset=0;cdOffset=0;validated-hierarchy; map:47518
DATA_CHS_1_1_COMPGEN(0x00901978, "std::out_of_range::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVout_of_range@std@@;vft=4d9198;col=501998;td=59eb48;chd=501988;offset=0;cdOffset=0;validated-hierarchy; map:47519
DATA_CHS_1_1_COMPGEN(0x00901988, "std::out_of_range::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVout_of_range@std@@;vft=4d9198;col=501998;td=59eb48;chd=501988;offset=0;cdOffset=0;validated-hierarchy; map:47520
DATA_CHS_1_1_COMPGEN(0x00901998, "const std::out_of_range::`RTTI Complete Object Locator'")

// === .xdata$x (6 symbols) ===

// name:A; map symbol; map:57206
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVlogic_error@std@@@8??0logic_error@std@@QAE@ABV01@@Z28

// name:A; map symbol; map:57207
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVout_of_range@std@@@8??0out_of_range@std@@QAE@ABV01@@Z28

// name:A; map symbol; map:57208
DATA_CHS_1_1(UNACCOUNTED)
// __CTA3?AVout_of_range@std@@

// name:A; map symbol; map:57209
DATA_CHS_1_1(UNACCOUNTED)
// __TI3?AVout_of_range@std@@

// name:A; map symbol; map:57210
DATA_CHS_1_1(UNACCOUNTED)
// __CTA2?AVlogic_error@std@@

// name:A; map symbol; map:57211
DATA_CHS_1_1(UNACCOUNTED)
// __TI2?AVlogic_error@std@@

// === .data (27 symbols) ===

// name:A; map symbol; map:57333
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_first_occurrence >= 1")

// name:A; map symbol; map:57334
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\timed_event.h")

// name:A; map symbol; map:57335
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_recurrence_interval >= 0")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_grail_data_source@@;td=59e908;validated-header; map:57336
DATA_CHS_1_1_COMPGEN(0x0099e908, "t_abstract_grail_data_source `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature_array@@;td=59e840;validated-header; map:57337
DATA_CHS_1_1_COMPGEN(0x0099e840, "t_creature_array `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_object_memory_cache_refrence@@;td=59e938;validated-header; map:57338
DATA_CHS_1_1_COMPGEN(0x0099e938, "t_adventure_object_memory_cache_refrence `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_map_info@@;td=59e9f0;validated-header; map:57339
DATA_CHS_1_1_COMPGEN(0x0099e9f0, "t_adv_object_map_info `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_object@@;td=59e970;validated-header; map:57340
DATA_CHS_1_1_COMPGEN(0x0099e970, "t_adventure_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_stationary_adventure_object@@;td=59e998;validated-header; map:57341
DATA_CHS_1_1_COMPGEN(0x0099e998, "t_stationary_adventure_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_owned_adv_object@@;td=59e9c8;validated-header; map:57342
DATA_CHS_1_1_COMPGEN(0x0099e9c8, "t_owned_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_town@@;td=59e860;validated-header; map:57343
DATA_CHS_1_1_COMPGEN(0x0099e860, "t_abstract_town `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_event@@;td=59e880;validated-header; map:57344
DATA_CHS_1_1_COMPGEN(0x0099e880, "t_ownable_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_event@@;td=59e8a0;validated-header; map:57345
DATA_CHS_1_1_COMPGEN(0x0099e8a0, "t_script_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_discrete_event@@;td=59e8c0;validated-header; map:57346
DATA_CHS_1_1_COMPGEN(0x0099e8c0, "t_discrete_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_built_in_event@@;td=59e8e0;validated-header; map:57347
DATA_CHS_1_1_COMPGEN(0x0099e8e0, "t_ownable_built_in_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_timed_event@@;td=59eae0;validated-header; map:57348
DATA_CHS_1_1_COMPGEN(0x0099eae0, "t_timed_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_timed_event@@;td=59eb00;validated-header; map:57349
DATA_CHS_1_1_COMPGEN(0x0099eb00, "t_ownable_timed_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_continuous_event@@;td=59ea30;validated-header; map:57350
DATA_CHS_1_1_COMPGEN(0x0099ea30, "t_continuous_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_continuous_event@@;td=59ea58;validated-header; map:57351
DATA_CHS_1_1_COMPGEN(0x0099ea58, "t_ownable_continuous_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_triggerable_event@@;td=59ea88;validated-header; map:57352
DATA_CHS_1_1_COMPGEN(0x0099ea88, "t_triggerable_event `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_triggerable_event@@;td=59eab0;validated-header; map:57353
DATA_CHS_1_1_COMPGEN(0x0099eab0, "t_ownable_triggerable_event `RTTI Type Descriptor'")

// name:A; map symbol; map:57354
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_owner < 0")

// name:A; map symbol; map:57355
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_player_color >= 0&& new_pla...")

// name:A; map symbol; map:57356
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\owned_adv_object.h")

// confidence:A; rtti-type-name; type-name=.?AVlogic_error@std@@;td=59eb28;validated-header; map:57357
DATA_CHS_1_1_COMPGEN(0x0099eb28, "std::logic_error `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVout_of_range@std@@;td=59eb48;validated-header; map:57358
DATA_CHS_1_1_COMPGEN(0x0099eb48, "std::out_of_range `RTTI Type Descriptor'")

// name:A; map symbol; map:57359
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "invalid bitset<N> position")

// === .bss (3 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:59928
DATA_CHS_1_1(0x009db4a0)
t_external_string const k_named_object_balloon_help; // Initial value unavailable.

// name:A; map symbol; map:59929
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_hero*, t_hero*, std::set<t_hero*, std::less<t_hero*>, std::allocator<t_hero*>>::_Kfn, std::less<t_hero*>, std::allocator<t_hero*>>::_Node*std::_Tree<t_hero*, t_hero*, std::set<t_hero*, std::less<t_hero*>, std::allocator<t_hero*>>::_Kfn, std::less<t_hero*>, std::allocator<t_hero*>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:59931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "??_C@_00A@?$AA@")
