// metatile_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\metatile_map.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/76 (A:21 B:1 C:2); unaccounted 52; skipped std 91.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (68 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64396; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00727080, 0x15, STATIC_INIT_DISPATCH, "metatile_map#1")

// name:C; dyninit; see ledger; map:64397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "metatile_map#1")

// confidence:C; dyninit-init; owner-conf-C; map:64398; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007270a0, 0x15, STATIC_INIT_DISPATCH, "metatile_map#2")

// name:C; dyninit; see ledger; map:64399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "metatile_map#2")

// confidence:A; read; asks the abstract tile map for its size, fills 12-byte row data and 300-byte metatile data vectors at +8 and +0x18, then calls randomize_metatile_data with the seed; map:29710
VA_CHS_1_1(0x007270c0, 0x328)
t_metatile_map::t_impl::t_impl(t_metatile_map::t_abstract_tile_map const& arg_0, long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; shuffles the metatile order with the seed, picks random texture numbers for each terrain and road type and computes the intersecting metatiles of each 4x4 tile; map:29711
VA_CHS_1_1(0x00727480, 0xc44)
void t_metatile_map::t_impl::randomize_metatile_data(long arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a 0x28-byte t_impl from (tile map, seed), stores it at +4 and vftable t_metatile_map; map:29712
VA_CHS_1_1(0x007280d0, 0x65)
t_metatile_map::t_metatile_map(t_metatile_map::t_abstract_tile_map const& arg_0, long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_metatile_map(t_metatile_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_metatile_map and deletes the t_impl at +4 with both of its vectors; map:29714
VA_CHS_1_1(0x00728160, 0x66)
t_metatile_map::~t_metatile_map()
{
    // Body unavailable.
}

// confidence:A; read; returns the start of the 300-byte metatile entry for a level point in metatile units; used by the terrain and road texture getters; map:29715
VA_CHS_1_1(0x007281d0, 0x36)
t_metatile_map::t_metatile_info const& t_metatile_map::get_metatile_info(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; divides the tile coordinates by 4 to find the 300-byte entry and returns +0xac + ((x%4)*4 + y%4)*8, the t_tile_info; map:29716
VA_CHS_1_1(0x00728210, 0x87)
t_metatile_map::t_tile_info const& t_metatile_map::get_tile_info(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map& t_metatile_map::operator=(t_metatile_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info::t_tile_info(t_metatile_map::t_tile_info const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; converts a vector of 8-byte points into an owned array of 2-byte points and stores it with its count in this: set_intersecting_metatile_points; map:29719
VA_CHS_1_1(0x007282a0, 0xa7)
void t_metatile_map::t_tile_info::set_intersecting_metatile_points(
    std::vector<t_map_point_2d, std::allocator<t_map_point_2d>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64400; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00728ce0, 0x20, STATIC_INIT_DISPATCH, metatile_map)

// name:A; map symbol; map:29720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl::t_metatile_data::t_metatile_data()
{
    // Body unavailable.
}

// confidence:A; read; frees the 4x4 owned point arrays between +0xac and +0x12c of one 300-byte element; called for each element by the vector destructor; map:29721
VA_CHS_1_1(0x007273f0, 0x87)
t_metatile_map::t_impl::t_metatile_data::~t_metatile_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:29722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_metatile_info::t_metatile_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:29723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_metatile_map::t_metatile_info::set_texture_num(t_road_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_metatile_map::t_metatile_info::set_texture_num(t_terrain_type arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:29725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_metatile_map::t_metatile_info::set_offset(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_intersecting_metatile_info::t_intersecting_metatile_info(t_map_point_2d const& arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_metatile_map::t_impl::compute_metatile_index(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_metatile_map)

// confidence:A; read; slot 0 of t_metatile_map: calls its destructor 328160, tests bit 0 and frees; shares its body with map 29728; map:29729
VA_CHS_1_1_COMPGEN(0x00728140, 0x1e, SCALAR_DELETING_DTOR, t_metatile_map)

// name:A; map symbol; map:29730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl::t_impl(t_metatile_map::t_impl const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_metatile_info& t_metatile_map::t_impl::get_metatile_info(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info& t_metatile_map::t_impl::get_tile_info(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4>& t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::operator[](
    unsigned int arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info& t_static_vector<t_metatile_map::t_tile_info, 4>::operator[](unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4>* t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::begin(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:29756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info* t_static_vector<t_metatile_map::t_tile_info, 4>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:29792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_metatile_map::t_impl>::t_owned_ptr<t_metatile_map::t_impl>(t_metatile_map::t_impl* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_metatile_map::t_impl>::~t_owned_ptr<t_metatile_map::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_metatile_map::t_impl>::reset(t_metatile_map::t_impl* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl& t_owned_ptr<t_metatile_map::t_impl>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl* t_owned_ptr<t_metatile_map::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_array<t_metatile_map::t_tile_info::t_point>::t_owned_array<t_metatile_map::t_tile_info::t_point>(
    t_metatile_map::t_tile_info::t_point* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the array pointer at +0 only; unwound by the t_tile_info copy in 328d00 (body shared with other plain t_owned_array destructors); map:29798
VA_CHS_1_1(0x007287b0, 0xa)
t_owned_array<t_metatile_map::t_tile_info::t_point>::~t_owned_array<t_metatile_map::t_tile_info::t_point>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info::t_point* t_owned_array<t_metatile_map::t_tile_info::t_point>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_array<t_metatile_map::t_tile_info::t_point>::reset(t_metatile_map::t_tile_info::t_point* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_array<t_metatile_map::t_tile_info::t_point>::swap(
    t_owned_array<t_metatile_map::t_tile_info::t_point>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; default-constructs four 0x20-byte inner vectors through 328bd0; map:29802
VA_CHS_1_1(0x007287c0, 0xc5)
t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:29803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::~t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:29805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_road_type enum_incr(t_road_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_metatile_map::t_impl)

// name:A; map symbol; map:29826
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_static_vector<t_metatile_map::t_tile_info, 4>")

// name:A; map symbol; map:29827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl::t_metatile_data& t_metatile_map::t_impl::t_metatile_data::operator=(
    t_metatile_map::t_impl::t_metatile_data const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl::t_metatile_data::t_metatile_data(t_metatile_map::t_impl::t_metatile_data const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29829
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_metatile_map::t_impl::t_metatile_data)

// name:A; map symbol; map:29830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:29831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4>* t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::end(

)
{
    // Body unavailable.
}

// confidence:A; read; copy-constructs four 0x20-byte inner vectors with 328d00: copy constructor of the 4x4 static vector, not of one t_tile_info; map:29834
VA_CHS_1_1(0x00728a80, 0xd4)
t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>(
    t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; self-assignment test, then assigns the 4x4 t_tile_info elements (0x80 bytes) with 328980: operator= of the nested static vector; map:29835
VA_CHS_1_1(0x00728b60, 0x6a)
t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4> const& t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::operator=(
    t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes four 8-byte t_tile_info elements (0x20 bytes): default constructor of the inner static vector, called four times by 3287c0; map:29836
VA_CHS_1_1(0x00728bd0, 0x56)
t_static_vector<t_metatile_map::t_tile_info, 4>::t_static_vector<t_metatile_map::t_tile_info, 4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info::t_tile_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:29838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info::~t_tile_info()
{
    // Body unavailable.
}

// confidence:A; read; frees the arrays of four 8-byte t_tile_info elements from the last to the first: destructor of the inner static vector; map:29839
VA_CHS_1_1(0x00728c30, 0x31)
t_static_vector<t_metatile_map::t_tile_info, 4>::~t_static_vector<t_metatile_map::t_tile_info, 4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_metatile_map::t_tile_info)

// name:A; map symbol; map:29844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4> const* t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4> const* t_static_vector<t_static_vector<t_metatile_map::t_tile_info, 4>, 4>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info* t_static_vector<t_metatile_map::t_tile_info, 4>::end()
{
    // Body unavailable.
}

// confidence:A; read; copy-constructs four 8-byte t_tile_info elements (array of 2-byte points and count) of the inner static vector; map:29847
VA_CHS_1_1(0x00728d00, 0x139)
t_static_vector<t_metatile_map::t_tile_info, 4>::t_static_vector<t_metatile_map::t_tile_info, 4>(
    t_static_vector<t_metatile_map::t_tile_info, 4> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:29852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_intersecting_metatile_info_ordinal_compare::operator()(
    t_intersecting_metatile_info const& arg_0,
    t_intersecting_metatile_info const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info const* t_static_vector<t_metatile_map::t_tile_info, 4>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_metatile_map::t_tile_info, 4> const& t_static_vector<t_metatile_map::t_tile_info, 4>::operator=(
    t_static_vector<t_metatile_map::t_tile_info, 4> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_map::t_tile_info const* t_static_vector<t_metatile_map::t_tile_info, 4>::end() const
{
    // Body unavailable.
}

// confidence:A; read; copies the 2-byte point array and count of another t_tile_info into this and frees the old array: operator=; map:29860
VA_CHS_1_1(0x00728980, 0x97)
t_metatile_map::t_tile_info& t_metatile_map::t_tile_info::operator=(t_metatile_map::t_tile_info const& arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44841
DATA_CHS_1_1_COMPGEN(0x008f26ec, "const t_metatile_map::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_metatile_map@@;vft=4f26ec;col=51f4d0;td=5c2bf0;chd=51f4c0;offset=0;cdOffset=0;validated-hierarchy; map:53399
DATA_CHS_1_1_COMPGEN(0x0091f4b4, "t_metatile_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_metatile_map@@;vft=4f26ec;col=51f4d0;td=5c2bf0;chd=51f4c0;offset=0;cdOffset=0;validated-hierarchy; map:53400
DATA_CHS_1_1_COMPGEN(0x0091f4c0, "t_metatile_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_metatile_map@@;vft=4f26ec;col=51f4d0;td=5c2bf0;chd=51f4c0;offset=0;cdOffset=0;validated-hierarchy; map:53401
DATA_CHS_1_1_COMPGEN(0x0091f4d0, "const t_metatile_map::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// name:A; map symbol; map:58835
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "metatile_point.column >= row_dat...")

// name:A; map symbol; map:58836
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "metatile_point.row >= 0&& metat...")

// name:A; map symbol; map:58837
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "metatile_point.level >= 0&& met...")

// name:A; map symbol; map:58838
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\metatile_map.cpp")
