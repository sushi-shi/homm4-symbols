// carryover_data.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\carryover_data.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/50 (A:27 B:2 C:0); unaccounted 21; skipped std 63.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

namespace {

// confidence:A; read; sums 36 skill levels plus one each from +0x564 of the hero in ECX; map:19022
VA_CHS_1_1(0x0059bdb0, 0x1c)
int get_power(t_hero_carryover_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte count, then per entry news 0x610 bytes, runs the t_hero_carryover_data constructor and ::read(buf, version), appends, and swaps the vector into the argument; map:19023
VA_CHS_1_1(0x0059bdd0, 0x238)
bool read_hero_pool(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>>& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write_hero_pool(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; inserts the by-value counted pointer at end(), then _Push_heap over the vector with top 0; ECX vector, releases the argument at the end; map:19025
VA_CHS_1_1(0x0059c010, 0x9a)
void add_hero_to_pool(
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>>& arg_0,
    t_counted_ptr<t_hero_carryover_data> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns null for an empty vector, else _Pop_heap over the whole range, copies back(), drops the last element and returns it through ECX; map:19026
VA_CHS_1_1(0x0059c0b0, 0x125)
t_counted_ptr<t_hero_carryover_data> retrieve_most_powerful_hero_from_pool(
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; scans the vector for an entry with flag +0x55c set whose string +0x54c equals the argument under string_insensitive_compare, swaps it to the end, re-heaps and pops it; map:19027
VA_CHS_1_1(0x0059c1e0, 0x170)
t_counted_ptr<t_hero_carryover_data> retrieve_named_hero_from_pool(
    std::string const& arg_0,
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; builds a new vector: for each element news 0x610 bytes and copy-constructs a t_hero_carryover_data (inlined, stores its vftable), then returns the vector by value; map:19028
VA_CHS_1_1(0x0059c350, 0x2e8)
std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>> copy(
    std::vector<t_counted_ptr<t_hero_carryover_data>, std::allocator<t_counted_ptr<t_hero_carryover_data>>> const& arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_hero_carryover_data, constructs 14 t_artifact at +0xc, zeroes 0x10 dwords at +0x500 and fills 0x24 skill masteries at +0x564 with -1; map:19029
VA_CHS_1_1(0x0059c8a0, 0x127)
t_hero_carryover_data::t_hero_carryover_data()
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x18 reads into this: version below 3, class at +8, 14 t_artifact::read, artifact vector swapped into +0x4e0, string +0x4ec; map:19030
VA_CHS_1_1(0x0059c9d0, 0x5d1)
bool t_hero_carryover_data::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x1c writes version 2, byte +8, 14 t_artifact::write, the artifact vector +0x4e0 and the string +0x4ec, mirror of read; map:19031
VA_CHS_1_1(0x0059cfb0, 0x3da)
bool t_hero_carryover_data::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_carryover_data, assigns 232 artifact vectors from the argument, copies the six hero pools and the pool at +0xee8 with copy(), copies the 8-byte score vector +0xefc; map:19032
VA_CHS_1_1(0x0059d390, 0x26d)
t_carryover_data::t_carryover_data(t_carryover_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the counted pointer to add_hero_to_pool on the pool at 0xe88 + colour*0x10, the second argument being the colour; map:19033
VA_CHS_1_1(0x0059d600, 0x75)
void t_carryover_data::add(t_counted_ptr<t_hero_carryover_data> arg_0, t_player_color arg_1)
{
    // Body unavailable.
}

// confidence:A; read; passes its only argument, a counted pointer, to add_hero_to_pool on the single pool at +0xee8 (the one read and written after the six colour pools); map:19034
VA_CHS_1_1(0x0059d680, 0x6d)
void t_carryover_data::add_for_human(t_counted_ptr<t_hero_carryover_data> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; push_back of the t_artifact argument into the vector at this + 8 + type(+4)*0x10, stride 0x58; strip_invalid_artifacts calls it for artifacts not in the allowed set; map:19035
VA_CHS_1_1(0x0059d6f0, 0x1d5)
void t_carryover_data::add(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x18 reads: version below 5, artifacts inserted by type, read_hero_pool six times at +0xe88 and once at +0xee8, then the scenario scores when version > 2; map:19036
VA_CHS_1_1(0x0059d8d0, 0x40e)
bool t_carryover_data::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the bitset<232> argument, sums the sizes of the chosen artifact vectors, appends their elements to a result vector and empties them, returns it by value; map:19037
VA_CHS_1_1(0x0059dce0, 0x24d)
std::vector<t_artifact, std::allocator<t_artifact>> t_carryover_data::retrieve_artifacts(
    t_artifact_set const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; tail of retrieve_most_powerful_hero_from_pool on 0xe88 + colour*0x10 with a hidden result pointer; map:19038
VA_CHS_1_1(0x0059df30, 0x2a)
t_counted_ptr<t_hero_carryover_data> t_carryover_data::retrieve_most_powerful_hero(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls retrieve_most_powerful_hero_from_pool on the pool at +0xee8, hidden result pointer only; map:19039
VA_CHS_1_1(0x0059df60, 0x22)
t_counted_ptr<t_hero_carryover_data> t_carryover_data::retrieve_most_powerful_hero_for_human()
{
    // Body unavailable.
}

// confidence:A; read; calls retrieve_named_hero_from_pool on +0xee8, then on each of the six pools from +0xe88 until one returns a hero; map:19040
VA_CHS_1_1(0x0059df90, 0x17b)
t_counted_ptr<t_hero_carryover_data> t_carryover_data::retrieve_named_hero(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x1c writes version 4, total artifact count over 232 vectors, every t_artifact::write, six pools and the +0xee8 pool with t_hero_carryover_data::write, then the scores; map:19041
VA_CHS_1_1(0x0059e110, 0x2a3)
bool t_carryover_data::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68486; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059e5d0, 0x20, STATIC_INIT_DISPATCH, carryover_data)

// name:A; map symbol; map:19042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_hero_carryover_data::get_mastery(t_skill_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_hero_carryover_data::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero_carryover_data::is_named_by_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_carryover_data::t_hero_carryover_data(t_hero_carryover_data const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_hero_carryover_data)

// confidence:B; anchor; virtual; map:19047
VA_CHS_1_1_COMPGEN(0x0059c640, 0x1e, VECTOR_DELETING_DTOR, t_hero_carryover_data)

// confidence:A; read; called by the class's deleting dtor: frees strings +0x54c and +0x4ec, destroys the t_artifact vector +0x4dc and the 14 t_artifact at +0xc; map:19048
VA_CHS_1_1(0x0059c790, 0x10a)
t_hero_carryover_data::~t_hero_carryover_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:19079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>::t_counted_ptr<t_hero_carryover_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_carryover_data* t_counted_ptr<t_hero_carryover_data>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero_carryover_data>& t_counted_ptr<t_hero_carryover_data>::operator=(
    t_counted_ptr<t_hero_carryover_data> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_carryover_data* t_counted_ptr<t_hero_carryover_data>::operator->() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void pop_heap_element(
    t_counted_ptr<t_hero_carryover_data>* arg_0,
    t_counted_ptr<t_hero_carryover_data>* arg_1,
    t_counted_ptr<t_hero_carryover_data>* arg_2,
    t_sort_by_power arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stat_type enum_incr(t_stat_type& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares the power sum (+0x564, 0x24 masteries) of the element with its parent (i+1>>1)-1: sifts up while larger, else sifts down to the larger child, swapping with _Iter_swap; first, last, element, predicate; map:19113
VA_CHS_1_1(0x0059e440, 0x18a)
void adjust_heap(
    t_counted_ptr<t_hero_carryover_data>* arg_0,
    t_counted_ptr<t_hero_carryover_data>* arg_1,
    t_counted_ptr<t_hero_carryover_data>* arg_2,
    t_sort_by_power arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sort_by_power::operator()(
    t_counted_ptr<t_hero_carryover_data> const& arg_0,
    t_counted_ptr<t_hero_carryover_data> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int compute_parent_index(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void up_heap(
    t_counted_ptr<t_hero_carryover_data>* arg_0,
    t_counted_ptr<t_hero_carryover_data>* arg_1,
    t_sort_by_power arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void down_heap(
    t_counted_ptr<t_hero_carryover_data>* arg_0,
    t_counted_ptr<t_hero_carryover_data>* arg_1,
    t_counted_ptr<t_hero_carryover_data>* arg_2,
    t_sort_by_power arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int compute_child_index(unsigned int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43831
DATA_CHS_1_1_COMPGEN(0x008e5b4c, "const t_hero_carryover_data::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_hero_carryover_data@@;bcd=510d88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50497
DATA_CHS_1_1_COMPGEN(0x00910d88, "t_hero_carryover_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_hero_carryover_data@@;vft=4e5b4c;col=510dc0;td=5b0d40;chd=510db0;offset=0;cdOffset=0;validated-hierarchy; map:50498
DATA_CHS_1_1_COMPGEN(0x00910da0, "t_hero_carryover_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_hero_carryover_data@@;vft=4e5b4c;col=510dc0;td=5b0d40;chd=510db0;offset=0;cdOffset=0;validated-hierarchy; map:50499
DATA_CHS_1_1_COMPGEN(0x00910db0, "t_hero_carryover_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_hero_carryover_data@@;vft=4e5b4c;col=510dc0;td=5b0d40;chd=510db0;offset=0;cdOffset=0;validated-hierarchy; map:50500
DATA_CHS_1_1_COMPGEN(0x00910dc0, "const t_hero_carryover_data::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// name:A; map symbol; map:58140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "skill >= 0&& skill < k_skill_ty...")

// confidence:A; rtti-type-name; type-name=.?AVt_hero_carryover_data@@;td=5b0d40;validated-header; map:58141
DATA_CHS_1_1_COMPGEN(0x009b0d40, "t_hero_carryover_data `RTTI Type Descriptor'")

// name:A; map symbol; map:58142
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "begin <= iter&& iter < end")

// name:A; map symbol; map:58143
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\carryover_data.cpp")

// name:A; map symbol; map:58144
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "begin <= iter")
