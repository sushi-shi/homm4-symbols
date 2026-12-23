// bitmap_pool.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_pool.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/22 (A:13 B:1 C:0); unaccounted 8; skipped std 24.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

// confidence:A; read; zeroes two empty vectors at +0 and +0x10, the layer cache and sorted index vectors both t_bitmap_pool constructors start with; called on a pool in get_icon; map:18238
VA_CHS_1_1(0x0057f9e0, 0x26)
t_bitmap_pool::t_bitmap_pool()
{
    // Body unavailable.
}

// confidence:A; read; walks 8-byte pairs of int and char pointer, makes a string of each and a t_bitmap_layer_cache on cache[index], pushes the indices and sorts them by name; map:18239
VA_CHS_1_1(0x0057fa10, 0x293)
t_bitmap_pool::t_bitmap_pool(
    t_bitmap_group_cache const* arg_0,
    t_char_ptr_pair const* arg_1,
    t_char_ptr_pair const* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; same as the char pointer constructor, but walks 0x14-byte pairs of int and string and passes the string at +4 directly to the cache data; map:18240
VA_CHS_1_1(0x0057ffa0, 0x394)
t_bitmap_pool::t_bitmap_pool(
    t_bitmap_group_cache const* arg_0,
    t_string_pair const* arg_1,
    t_string_pair const* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; binary search over the sorted index vector at +0x14 with a string, then checks the found name for equality and returns the index or -1; map:18241
VA_CHS_1_1(0x00580340, 0x175)
int t_bitmap_pool::find(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; negative index gives an empty cached ptr, otherwise calls t_abstract_cache<t_bitmap_layer>::get on element n (stride 0xc) of the vector at +4; map:18242
VA_CHS_1_1(0x00580590, 0x67)
t_cached_ptr<t_bitmap_layer> t_bitmap_pool::get(int arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68949; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00580ac0, 0x20, STATIC_INIT_DISPATCH, bitmap_pool)

// confidence:A; read; stores vftable t_bitmap_layer_cache, allocates 0x38 bytes for a t_bitmap_layer_cache_data made from the group cache and the name, and holds it counted at +4; map:18243
VA_CHS_1_1(0x0069b290, 0xa0)
t_bitmap_layer_cache::t_bitmap_layer_cache(
    t_abstract_cache<t_bitmap_group> const& arg_0,
    std::string const& arg_1
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sort::t_sort(t_bitmap_pool const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns a string by value by forwarding to 17fe20 on the cache data at +8; map:18245
VA_CHS_1_1(0x0057fe00, 0x1e)
std::string t_bitmap_layer_cache::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of the string at +0x14, the name member set by the t_bitmap_layer_cache_data constructor; called only from the t_bitmap_layer_cache wrapper; map:18246
VA_CHS_1_1(0x0057fe20, 0x128)
std::string t_bitmap_layer_cache_data::get_name() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_find::t_find(t_bitmap_pool const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_abstract_cache<t_bitmap_layer> vftable and an add-ref'd data pointer at +4; constructor from t_abstract_cache_data*, called by the cache tables in get_cache; map:18256
VA_CHS_1_1(0x0069f760, 0x19)
t_abstract_cache<t_bitmap_layer>::t_abstract_cache<t_bitmap_layer>(
    t_abstract_cache_data<t_bitmap_layer>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls its add_reference and do_get slots, returns a cached ptr by value; called on the t_bitmap_layer_cache elements of the pool; map:18257
VA_CHS_1_1(0x00580920, 0x196)
t_cached_ptr<t_bitmap_layer> t_abstract_cache<t_bitmap_layer>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_bitmap_layer>::set(t_abstract_cache_data<t_bitmap_layer>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>(
    t_abstract_cache_data<t_bitmap_layer>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>& t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::operator=(
    t_abstract_cache_data<t_bitmap_layer>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_layer>* t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::operator t_abstract_cache_data<t_bitmap_layer>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_layer>* t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_layer>::t_cached_ptr<t_bitmap_layer>(
    t_bitmap_layer* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; returns string_insensitive_compare(name of cache n, string) < 0: the predicate of the lower_bound inlined in t_bitmap_pool::find; ret 8 = int and string reference; map:18271
VA_CHS_1_1(0x005804c0, 0xc1)
bool t_find::operator()(int arg_0, std::string const& arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; copy-constructs a t_bitmap_layer_cache (stores its vftable) from element n of the 12-byte vector at +4; ret 8 = hidden result and index; map:18272
VA_CHS_1_1(0x0057ff50, 0x43)
t_bitmap_layer_cache t_bitmap_pool::get_cache(int arg_0) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; builds the layer caches of two indices, gets both names and returns string_insensitive_compare < 0: the comparison every sort helper of the pool calls; ret 8 = two ints; map:18276
VA_CHS_1_1(0x0057fcb0, 0x145)
bool t_sort::operator()(int arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace
