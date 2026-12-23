// abstract_tile.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_tile.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/89 (A:17 B:2 C:1); unaccounted 69; skipped std 55.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (67 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71351; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004125b0, 0x15, STATIC_INIT_DISPATCH, "abstract_tile#1")

// name:C; dyninit; see ledger; map:71352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_tile#1")

namespace {

// name:A; map symbol; map:1727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long read_visibility_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; extracts the player's 3-bit field from bits 11 and up of the tile dword (negative player means 6), returns field-3, or -1 when it is below 2; map:1728
VA_CHS_1_1(0x004125d0, 0x2b)
t_skill_mastery t_abstract_tile::get_anti_stealth(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; extracts the player's 3-bit field from bits 11 and up of the tile dword and clamps it to at most 2; map:1729
VA_CHS_1_1(0x00412600, 0x27)
t_tile_visibility t_abstract_tile::get_visibility(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; only when the player's 3-bit field is at least 2 replaces it with mastery+3; map:1730
VA_CHS_1_1(0x00412630, 0x4c)
void t_abstract_tile::set_anti_stealth(int arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes the player's 3-bit field: visibility below 2 as given, otherwise anti-stealth mastery (third argument)+3; map:1731
VA_CHS_1_1(0x00412680, 0x4d)
void t_abstract_tile::set_visibility(int arg_0, t_tile_visibility arg_1, t_skill_mastery arg_2)
{
    // Body unavailable.
}

// confidence:A; read; writes terrain, subtype, rock and road bits, the 21 visibility bits, then the counted terrain (stride 4) and road (stride 2) transition vectors through streambuf slot 0x1c; map:1732
VA_CHS_1_1(0x004126d0, 0x3e3)
bool t_abstract_tile::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads terrain (range-checked against 19), subtype, road, rock, visibility by version, then both transition vectors through streambuf slot 0x18; map:1733
VA_CHS_1_1(0x00412ac0, 0x5c5)
bool t_abstract_tile::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns 0x80000, the default visibility value t_abstract_tile::read uses for old versions; called by the t_battlefield_terrain_tile constructor; map:1734
VA_CHS_1_1(0x00413240, 0x6)
unsigned long t_abstract_tile::compute_default_visibility_data()
{
    // Body unavailable.
}

// confidence:A; read; compute_edge_light inlined with both heights 0 (fpatan of 0.0), no arguments, returns the light value; called while constructing the terrain map; map:1735
VA_CHS_1_1(0x00413250, 0xbf)
int t_abstract_tile_vertex::compute_default_light()
{
    // Body unavailable.
}

// confidence:A; read; arctangent of the difference of its two integer arguments over 45.25, plus 3/4 pi, turned into a light level with maximum 0x1555; map:1736
VA_CHS_1_1(0x00413310, 0xc6)
int compute_edge_light(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71353; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00413880, 0x20)
// abstract_tile$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71355; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004139c0, 0x20)
// abstract_tile$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// abstract_tile$tatexit2
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:1737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long get_default_visibility_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:1738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_visibility_state(unsigned long arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_terrain_transition::get_terrain() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_terrain_transition::get_terrain_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_terrain_transition::get_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_terrain_transition::get_mask_set() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type t_road_transition::get_road_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_road_transition::get_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_road_transition::get_mask_set() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type t_abstract_tile::get_road_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_transition const& t_abstract_tile::get_road_transition(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_tile::get_road_transition_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rock_terrain_type t_abstract_tile::get_rock_terrain_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_abstract_tile::get_terrain() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_tile::get_terrain_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_transition const& t_abstract_tile::get_terrain_transition(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_tile::get_terrain_transition_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_tile::has_rock_terrain_transition() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_terrain_subtype_count(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_transition::set_terrain(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_transition::set_terrain_subtype(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_transition::set_id(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_terrain_transition::set_mask_set(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_road_transition::set_road_type(t_road_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_road_transition::set_id(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_road_transition::set_mask_set(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile::set_road_type(t_road_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile::set_rock_terrain_type(t_rock_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile::set_rock_terrain_transition(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile::set_terrain(t_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_tile::set_terrain_subtype(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes two vectors (stride 4 and stride 2), swaps each non-empty one with the vectors of a fresh t_transition_info body and assigns the copy-on-write pointer at this+4; map:1768
VA_CHS_1_1(0x00413090, 0x1a2)
void t_abstract_tile::swap_transition_vectors(
    std::vector<t_terrain_transition, std::allocator<t_terrain_transition>>& arg_0,
    std::vector<t_road_transition, std::allocator<t_road_transition>>& arg_1
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:1769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type read_terrain_type(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type translate(t_old_terrain_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info* t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::operator->()
{
    // Body unavailable.
}

// name:A; map symbol; map:1786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info const* t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info const* t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::t_copy_on_write_ptr<t_abstract_tile::t_transition_info>(

)
{
    // Body unavailable.
}

// confidence:A; read; decrements the body refcount, at zero runs the two-vector body destructor 4023f0 and deletes; unwound for the local copy-on-write pointer of swap_transition_vectors; map:1813
VA_CHS_1_1(0x004135d0, 0x25)
t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::~t_copy_on_write_ptr<t_abstract_tile::t_transition_info>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info* t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::get()
{
    // Body unavailable.
}

// confidence:A; read; adds a reference to the source body, drops its own and at zero runs 4023f0, the transition info body destructor; it is the +4 member of a tile; map:1815
VA_CHS_1_1(0x004e2270, 0x3e)
t_copy_on_write_ptr<t_abstract_tile::t_transition_info>& t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::operator=(
    t_copy_on_write_ptr<t_abstract_tile::t_transition_info> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; throws unless low <= value < high and returns the value; t_abstract_tile::read calls it with 0 and 19 for both the new terrain type and the old one before the translation table; shares its body with map 1817; map:1816
VA_CHS_1_1(0x00413640, 0x26)
t_terrain_type validate_range(t_terrain_type arg_0, int arg_1, t_terrain_type arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_old_terrain_type validate_range(t_old_terrain_type arg_0, int arg_1, t_old_terrain_type arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char validate_range(unsigned char arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type validate_range(t_road_type arg_0, int arg_1, t_road_type arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:1820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rock_terrain_type validate_range(t_rock_terrain_type arg_0, int arg_1, t_rock_terrain_type arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_abstract_tile::t_transition_info>* t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; allocates a 0x24-byte body with refcount 1, copies both transition vectors from the old body, drops the old refcount and stores the new body in *this; map:1838
VA_CHS_1_1(0x00413750, 0x124)
void t_copy_on_write_ptr<t_abstract_tile::t_transition_info>::split()
{
    // Body unavailable.
}

// confidence:A; read; sets refcount 1 at +0 and empties the two vectors of the t_transition_info that begins at +4; used after operator new(0x24); map:1839
VA_CHS_1_1(0x004138a0, 0x2d)
copy_on_write_ptr_details::t_body<t_abstract_tile::t_transition_info>::t_body<t_abstract_tile::t_transition_info>(

)
{
    // Body unavailable.
}

// confidence:A; read; sets refcount 1 at +0 and copies the byte and vectors of its t_transition_info argument to +4.., so it constructs the body and not the info; used after operator new(0x24); map:1840
VA_CHS_1_1(0x004138d0, 0xee)
copy_on_write_ptr_details::t_body<t_abstract_tile::t_transition_info>::t_body<t_abstract_tile::t_transition_info>(
    t_abstract_tile::t_transition_info const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info::t_transition_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:1842
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_tile::t_transition_info::t_transition_info(t_abstract_tile::t_transition_info const& arg_0)
{
    // Body unavailable.
}

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42532
DATA_CHS_1_1(UNACCOUNTED)
// int const* const `int get_terrain_subtype_count(t_terrain_type)'::`2'::k_subtype_count_array

// name:A; map symbol; map:42533
DATA_CHS_1_1(UNACCOUNTED)
// t_terrain_type const* const `t_terrain_type translate(t_old_terrain_type)'::`2'::k_old_to_new_map

// name:A; map symbol; map:42534
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@400ed556000000000000

// name:A; map symbol; map:42535
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40018000000000000000

// name:A; map symbol; map:42536
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4000c000000000000000

// name:A; map symbol; map:42537
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40058000000000000000

// name:A; map symbol; map:42538
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40008000000000000000

// === .xdata$x (3 symbols) ===

// name:A; map symbol; map:57203
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AUt_out_of_range@?%C:\work\game\abstract_tile.cpp68432506@@@81

// name:A; map symbol; map:57204
DATA_CHS_1_1(UNACCOUNTED)
// __CTA1?AUt_out_of_range@?%C:\work\game\abstract_tile.cpp68432506@@

// name:A; map symbol; map:57205
DATA_CHS_1_1(UNACCOUNTED)
// __TI1?AUt_out_of_range@?%C:\work\game\abstract_tile.cpp68432506@@

// === .data (12 symbols) ===

// name:A; map symbol; map:57321
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "team_num >= 0&& team_num < k_pl...")

// name:A; map symbol; map:57322
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_tile.cpp")

// name:A; map symbol; map:57323
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "transition_num >= 0&& transitio...")

// name:A; map symbol; map:57324
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "transition_num >= 0&& transitio...")

// confidence:A; rtti-type-name; type-name=.?AUt_out_of_range@?%C:\work\game\abstract_tile.cpp861818911@@;td=59e7d8;validated-header; map:57325
DATA_CHS_1_1_COMPGEN(0x0099e7d8, "t_out_of_range `RTTI Type Descriptor'")

// name:A; map symbol; map:57326
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "terrain >= 0&& terrain < k_terr...")

// name:A; map symbol; map:57327
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\terrain.h")

// name:A; map symbol; map:57328
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_terrain >= 0&& new_terrain ...")

// name:A; map symbol; map:57329
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_subtype >= 0&& new_subtype ...")

// name:A; map symbol; map:57330
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_road_type >= 0&& new_road_t...")

// name:A; map symbol; map:57331
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_rock_terrain_type >= 0&& ne...")

// name:A; map symbol; map:57332
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "old_type >= 0&& old_type < k_ol...")
