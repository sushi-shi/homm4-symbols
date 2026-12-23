// adv_object_strings.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_strings.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 71/125 (A:67 B:4 C:0); unaccounted 54; skipped std 124.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (87 symbols) ===

namespace {

// confidence:A; read; keeps the subtype properties entry (properties +0x24, stride 0x28, index argument) at +0, builds the string map at +4 and resizes the string map vector at +0x14 to the minor subtype count; map:5291
VA_CHS_1_1(0x0044a7d0, 0x1a1)
t_minor_type_strings::t_minor_type_strings(t_adv_object_type_properties const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_minor_type_strings::add(std::string const& arg_0, std::string const& arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; looks up the keyword in the string map chosen by the minor subtype (type +8, stride 0x10 in the vector +0x14), then in the own map at +4, else returns an empty string; map:5293
VA_CHS_1_1(0x0044aa80, 0x14d)
std::string t_minor_type_strings::get_string(
    t_qualified_adv_object_type const& arg_0,
    std::string arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_major_type_strings::t_major_type_strings(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; four string arguments: finds the major subtype by get_subtype_value, takes the 0x24-byte minor entry, then its own or its minor subtype's map, and assigns the text under the keyword; map:5295
VA_CHS_1_1(0x0044ad00, 0x25f)
void t_major_type_strings::add(
    std::string const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; picks the 0x24-byte t_minor_type_strings by the major subtype (type +4), returns its get_string unless empty, else looks in the own map at +4; map:5296
VA_CHS_1_1(0x0044af60, 0x256)
std::string t_major_type_strings::get_string(
    t_qualified_adv_object_type const& arg_0,
    std::string arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; loads table "adventure_object", builds 0x66 major entries (each with minor entries per subtype count), then per row calls t_major_type_strings::add with 4 columns; map:5297
VA_CHS_1_1(0x0044b1c0, 0x39c)
t_adv_object_strings::t_adv_object_strings()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; guards a function-local static t_adv_object_strings, registers its atexit stub, copies the by-value string and calls t_adv_object_strings::get_string; map:5298
VA_CHS_1_1(0x0044b910, 0x179)
std::string get_string(t_qualified_adv_object_type const& arg_0, std::string arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:70951; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0044bb40, 0xa)
// get_string$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds the string "name" and calls get_string(object, "name"); map:5299
VA_CHS_1_1(0x0044bc10, 0xd5)
std::string get_name(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70952; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0044ec40, 0x20, STATIC_INIT_DISPATCH, adv_object_strings)

// name:A; map symbol; map:5300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_major_subtype_properties::has_subtypes() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_major_subtype_properties::get_subtype_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_major_subtype_properties const& t_adv_object_type_properties::get_subtype_properties(
    int arg_0
) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; no arguments: copies stack bytes as allocator and comparator, _Multi=0, builds _Nil/_Head nodes of the string tree (_Nil 9db574) inline; called by t_adv_object_strings ctor for the major entry's map; map:5303
VA_CHS_1_1(0x0044b6c0, 0xa8)
t_string_map::t_string_map()
{
    // Body unavailable.
}

// confidence:A; read; destroys a map of string to string (nodes under _Nil 9db574): exception cleanup of the t_string_map member +4 of t_minor_type_strings, and exit routine 381ce0 of resource_dir jumps to it for a static map; shares its body with map 5305; map:5304
VA_CHS_1_1(0x0044a980, 0xf3)
t_string_map::~t_string_map()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_qualified_adv_object_type::minor_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_type_properties::has_subtypes() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_type_properties::get_subtype_count() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys the vector of 0x10-byte string maps at +0x14 and the string map at +4, the layout the t_minor_type_strings constructor 4a7d0 builds; map:5309
VA_CHS_1_1(0x0044abd0, 0x12c)
t_minor_type_strings::~t_minor_type_strings()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; bounds-checks index against the row's 16-byte string vector at +4/+8 and returns a string copy, empty string when out of range; map:5310
VA_CHS_1_1(0x0044b560, 0x15c)
std::string t_table_row::operator[](int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_table>, drops the counted data pointer at +4; target of the deleting dtor shared by t_pointer_cache and t_abstract_cache; sits between t_table_row::operator[] and ~t_major_type_strings; shares its body with map 5396; map:5311
VA_CHS_1_1(0x0044b770, 0x1d)
t_pointer_cache<t_table>::~t_pointer_cache<t_table>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys vector at +0x14 of 0x24-byte elements that themselves hold a vector of maps, then the string map at +4: the dtor of the outer (major) type; map:5312
VA_CHS_1_1(0x0044b790, 0x171)
t_major_type_strings::~t_major_type_strings()
{
    // Body unavailable.
}

// confidence:A; read; copies the default string, indexes the 0x24-stride vector by the object type and calls t_major_type_strings::get_string; map:5313
VA_CHS_1_1(0x0044ba90, 0xab)
std::string t_adv_object_strings::get_string(
    t_qualified_adv_object_type const& arg_0,
    std::string arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type t_qualified_adv_object_type::operator t_adv_object_type() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the atexit stub _$E23 of the static t_adv_object_strings; destroys its vector of 0x24-byte major entries (inner vector stride 0x24, map at +4); map:5315
VA_CHS_1_1(0x0044bb50, 0xbc)
t_adv_object_strings::~t_adv_object_strings()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_table>::~t_abstract_cache<t_table>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls its virtual do_get slot with the progress handler, wraps the object with the counted data in the returned t_cached_ptr; map:5397
VA_CHS_1_1(0x0044cf50, 0x196)
t_cached_ptr<t_table> t_abstract_cache<t_table>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_table>::t_pointer_cache<t_table>(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls remove_reference slot +0xc under lock on the cache pointer, then drops its reference count; map:5399
VA_CHS_1_1(0x0044d0f0, 0x74)
t_cached_ptr<t_table>::~t_cached_ptr<t_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table* t_cached_ptr<t_table>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type enum_incr(t_adv_object_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_table>")

// confidence:A; read; slot 0 of t_abstract_cache<t_table> and t_pointer_cache<t_table>: calls 4b770, tests bit 0, frees this; shares its body with map 5420,5423,5424; map:5421
VA_CHS_1_1_COMPGEN(0x0044df70, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_table>")

// name:A; map symbol; map:5422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_table>>::~t_counted_ptr<t_abstract_cache_data<t_table>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5423
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_table>")

// name:A; map symbol; map:5424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_table>")

namespace {

// name:A; map symbol; map:5425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_map& t_string_map::operator=(t_string_map const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls ~t_string_map 4a980, tests bit 0, frees; used on the 0x10-stride tail in the minor operator=; map:5426
VA_CHS_1_1_COMPGEN(0x0044df90, 0x1e, SCALAR_DELETING_DTOR, t_string_map)

namespace {

// confidence:A; read; assigns int at +0, map at +4 and vector of 0x10-byte maps at +0x14 with a self check: t_minor_type_strings::operator=; map:5427
VA_CHS_1_1(0x0044dfb0, 0x1de)
t_minor_type_strings& t_minor_type_strings::operator=(t_minor_type_strings const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_minor_type_strings)

namespace {

// name:A; map symbol; map:5429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_major_type_strings& t_major_type_strings::operator=(t_major_type_strings const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_major_type_strings)

namespace {

// name:A; map symbol; map:5432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_map::t_string_map(t_string_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_minor_type_strings::t_minor_type_strings(t_minor_type_strings const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_major_type_strings::t_major_type_strings(t_major_type_strings const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_table>::t_cached_ptr<t_table>(t_cached_ptr<t_table> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the data pointer at +4, increments its count and stores vftable t_abstract_cache<t_table>; map:5450
VA_CHS_1_1(0x0044e660, 0x19)
t_abstract_cache<t_table>::t_abstract_cache<t_table>(t_abstract_cache_data<t_table>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_table>>::t_counted_ptr<t_abstract_cache_data<t_table>>(
    t_abstract_cache_data<t_table>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_table>* t_counted_ptr<t_abstract_cache_data<t_table>>::operator t_abstract_cache_data<t_table>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_table>* t_counted_ptr<t_abstract_cache_data<t_table>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_table>::t_cached_ptr<t_table>(t_table* arg_0, t_abstract_cache_base* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table* t_cached_ptr<t_table>::get() const
{
    // Body unavailable.
}

// confidence:A; read; builds t_abstract_cache_data<t_table>, the resource cache base at +0x10 from the string, null pointer at +0x44, vftable t_ptr_cache_data<t_table>; map:5456
VA_CHS_1_1(0x0044e680, 0x80)
t_ptr_cache_data<t_table>::t_ptr_cache_data<t_table>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_table>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:5458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_table>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:5459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table* t_abstract_resource_cache_data<t_table>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resource-base slot 2: deletes the owned t_table at +0x34 and nulls the pointer: release_memory; map:5460
VA_CHS_1_1(0x0044e750, 0x25)
void t_abstract_resource_cache_data<t_table>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:5461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_table>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:5462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_table>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the literal "table"; map:5463
VA_CHS_1_1(0x0044e780, 0x6)
char const* t_ptr_cache_data<t_table>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; news a t_table, calls t_table::read on the stream, returns it or deletes it and returns null; map:5464
VA_CHS_1_1(0x0044e790, 0xc3)
t_table* t_ptr_cache_data<t_table>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_table& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_table)

// name:A; map symbol; map:5469
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_table>")

// confidence:A; read; slot 0 of both t_ptr_cache_data<t_table> vftables: calls 4ed00, tests bit 0, frees this; shares its body with map 5469; map:5470
VA_CHS_1_1_COMPGEN(0x0044ec80, 0x1e, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_table>")

// name:A; map symbol; map:5471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table::t_table()
{
    // Body unavailable.
}

// confidence:A; read; destroys the row vector (rows are 16-byte string vectors) and frees it; owner functions call it before operator delete on a t_table, and t_string_table::read unwinds a local t_table with it; map:5472
VA_CHS_1_1(0x0044eca0, 0x5f)
t_table::~t_table()
{
    // Body unavailable.
}

// confidence:A; read; only called by the deleting dtor of t_ptr_cache_data<t_table>; deletes the t_table at +0x44, then the resource base at +0x10, lock at +8, ends with vftable t_counted_object; map:5473
VA_CHS_1_1(0x0044ed00, 0xe2)
t_ptr_cache_data<t_table>::~t_ptr_cache_data<t_table>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_abstract_resource_cache_data<t_table>; stores that class's two vftables, deletes the t_table at +0x44, destroys resource and data bases; map:5474
VA_CHS_1_1(0x0044ee10, 0x10a)
t_abstract_resource_cache_data<t_table>::~t_abstract_resource_cache_data<t_table>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_table>, destroys the t_data_lock at +8, then stores vftable t_counted_object; map:5475
VA_CHS_1_1(0x0044e700, 0x49)
t_abstract_cache_data<t_table>::~t_abstract_cache_data<t_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5476
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_table>")

// confidence:A; read; calls ~t_abstract_cache_data<t_table> 4e700, tests bit 0; slot 0 of that class, not t_table, whose dtor is 4eca0; shares its body with map 5476; map:5477
VA_CHS_1_1_COMPGEN(0x0044ec60, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_table>")

// name:A; map symbol; map:5478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_table>")

// confidence:A; read; slot 0 of both t_abstract_resource_cache_data<t_table> vftables: calls 4ee10, tests bit 0, frees this; shares its body with map 5478; map:5479
VA_CHS_1_1_COMPGEN(0x0044edf0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_table>")

// name:A; map symbol; map:5485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_table>::t_abstract_resource_cache_data<t_table>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_table>::t_owned_ptr<t_table>(t_table* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; null-checks the held pointer, calls ~t_table 4eca0 and operator delete; unwinds the local in t_ptr_cache_data<t_table>::do_read; map:5487
VA_CHS_1_1(0x0044ef20, 0x19)
t_owned_ptr<t_table>::~t_owned_ptr<t_table>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table* t_owned_ptr<t_table>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:5489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_table>::reset(t_table* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table& t_owned_ptr<t_table>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_counted_object vftable, constructs the lock at +8, then stores vftable t_abstract_cache_data<t_table>; map:5492
VA_CHS_1_1(0x00587450, 0x4c)
t_abstract_cache_data<t_table>::t_abstract_cache_data<t_table>()
{
    // Body unavailable.
}

// confidence:A; read; calls 4ef60, tests bit 0, frees; do_read calls it with 0 on each 0x10-byte row; map:5493
VA_CHS_1_1_COMPGEN(0x0044ef40, 0x1e, SCALAR_DELETING_DTOR, t_table_row)

// confidence:A; read; called by the row's deleting dtor; destroys a vector of 16-byte strings with _Refcnt and deallocate left as calls, one inline level deeper than 4eff0; map:5494
VA_CHS_1_1(0x0044ef60, 0x81)
t_table_row::~t_table_row()
{
    // Body unavailable.
}

// confidence:A; read; destroys a vector of 16-byte strings fully inlined; 4ee10 calls it where 4ed00 calls ~t_table_row, so it is that dtor's base; adv_ferry code also uses it for a plain vector<string>; shares its body with map 2524; map:5495
VA_CHS_1_1(0x0044eff0, 0x60)
t_string_vector::~t_string_vector()
{
    // Body unavailable.
}

// name:A; map symbol; map:5497
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_table>")

// name:A; map symbol; map:5498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_table>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:42954
DATA_CHS_1_1_COMPGEN(0x008de078, "const t_abstract_cache<t_table>::`vftable'")

// confidence:A; rtti-name; map:42955
DATA_CHS_1_1_COMPGEN(0x008de080, "const t_pointer_cache<t_table>::`vftable'")

// confidence:A; rtti-name; map:42956
DATA_CHS_1_1_COMPGEN(0x008de0a4, "const t_ptr_cache_data<t_table>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42957
DATA_CHS_1_1_COMPGEN(0x008de088, "const t_ptr_cache_data<t_table>::`vftable'{for `t_abstract_cache_data<t_table>'}")

// confidence:A; rtti-name; map:42958
DATA_CHS_1_1_COMPGEN(0x008de0d4, "const t_abstract_resource_cache_data<t_table>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42959
DATA_CHS_1_1_COMPGEN(0x008de0ec, "const t_abstract_resource_cache_data<t_table>::`vftable'{for `t_abstract_cache_data<t_table>'}")

// confidence:A; rtti-name; map:42960
DATA_CHS_1_1_COMPGEN(0x008de0bc, "const t_abstract_cache_data<t_table>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_table@@@@;bcd=5057e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48238
DATA_CHS_1_1_COMPGEN(0x009057e8, "t_abstract_cache<t_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_table@@@@;vft=4de078;col=505818;td=5a2318;chd=505808;offset=0;cdOffset=0;validated-hierarchy; map:48239
DATA_CHS_1_1_COMPGEN(0x00905800, "t_abstract_cache<t_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_table@@@@;vft=4de078;col=505818;td=5a2318;chd=505808;offset=0;cdOffset=0;validated-hierarchy; map:48240
DATA_CHS_1_1_COMPGEN(0x00905808, "t_abstract_cache<t_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_table@@@@;vft=4de078;col=505818;td=5a2318;chd=505808;offset=0;cdOffset=0;validated-hierarchy; map:48241
DATA_CHS_1_1_COMPGEN(0x00905818, "const t_abstract_cache<t_table>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_table@@@@;bcd=505798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48242
DATA_CHS_1_1_COMPGEN(0x00905798, "t_pointer_cache<t_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_table@@@@;vft=4de080;col=5057d0;td=5a22e8;chd=5057c0;offset=0;cdOffset=0;validated-hierarchy; map:48243
DATA_CHS_1_1_COMPGEN(0x009057b0, "t_pointer_cache<t_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_table@@@@;vft=4de080;col=5057d0;td=5a22e8;chd=5057c0;offset=0;cdOffset=0;validated-hierarchy; map:48244
DATA_CHS_1_1_COMPGEN(0x009057c0, "t_pointer_cache<t_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_table@@@@;vft=4de080;col=5057d0;td=5a22e8;chd=5057c0;offset=0;cdOffset=0;validated-hierarchy; map:48245
DATA_CHS_1_1_COMPGEN(0x009057d0, "const t_pointer_cache<t_table>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_table@@@@;vft=4de0a4;col=505830;td=5a2398;chd=5058a0;offset=16;cdOffset=0;validated-hierarchy; map:48246
DATA_CHS_1_1_COMPGEN(0x00905830, "const t_ptr_cache_data<t_table>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_table@@@@;bcd=5058c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48247
DATA_CHS_1_1_COMPGEN(0x009058c8, "t_abstract_cache_data<t_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_table@@@@;bcd=505848;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48248
DATA_CHS_1_1_COMPGEN(0x00905848, "t_abstract_resource_cache_data<t_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_table@@@@;bcd=505860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48249
DATA_CHS_1_1_COMPGEN(0x00905860, "t_ptr_cache_data<t_table>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_table@@@@;vft=4de0a4;col=505830;td=5a2398;chd=5058a0;offset=16;cdOffset=0;validated-hierarchy; map:48250
DATA_CHS_1_1_COMPGEN(0x00905878, "t_ptr_cache_data<t_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_table@@@@;vft=4de0a4;col=505830;td=5a2398;chd=5058a0;offset=16;cdOffset=0;validated-hierarchy; map:48251
DATA_CHS_1_1_COMPGEN(0x009058a0, "t_ptr_cache_data<t_table>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48252
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_table>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_table>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_table@@@@;vft=4de0d4;col=505920;td=5a2358;chd=505960;offset=16;cdOffset=0;validated-hierarchy; map:48253
DATA_CHS_1_1_COMPGEN(0x00905920, "const t_abstract_resource_cache_data<t_table>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_table@@@@;vft=4de0d4;col=505920;td=5a2358;chd=505960;offset=16;cdOffset=0;validated-hierarchy; map:48254
DATA_CHS_1_1_COMPGEN(0x00905938, "t_abstract_resource_cache_data<t_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_table@@@@;vft=4de0d4;col=505920;td=5a2358;chd=505960;offset=16;cdOffset=0;validated-hierarchy; map:48255
DATA_CHS_1_1_COMPGEN(0x00905960, "t_abstract_resource_cache_data<t_table>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48256
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_table>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_table>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_table@@@@;vft=4de0bc;col=505908;td=5a23c8;chd=5058f8;offset=0;cdOffset=0;validated-hierarchy; map:48257
DATA_CHS_1_1_COMPGEN(0x009058e0, "t_abstract_cache_data<t_table>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_table@@@@;vft=4de0bc;col=505908;td=5a23c8;chd=5058f8;offset=0;cdOffset=0;validated-hierarchy; map:48258
DATA_CHS_1_1_COMPGEN(0x009058f8, "t_abstract_cache_data<t_table>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_table@@@@;vft=4de0bc;col=505908;td=5a23c8;chd=5058f8;offset=0;cdOffset=0;validated-hierarchy; map:48259
DATA_CHS_1_1_COMPGEN(0x00905908, "const t_abstract_cache_data<t_table>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// name:A; map symbol; map:57534
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "subtype >= 0&& subtype < m_subt...")

// name:A; map symbol; map:57535
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adv_object_type_pro...")

// name:A; map symbol; map:57536
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "arg >= 0")

// name:A; map symbol; map:57537
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\table.h")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_table@@@@;td=5a2318;validated-header; map:57538
DATA_CHS_1_1_COMPGEN(0x009a2318, "t_abstract_cache<t_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_table@@@@;td=5a22e8;validated-header; map:57539
DATA_CHS_1_1_COMPGEN(0x009a22e8, "t_pointer_cache<t_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_table@@@@;td=5a23c8;validated-header; map:57540
DATA_CHS_1_1_COMPGEN(0x009a23c8, "t_abstract_cache_data<t_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_table@@@@;td=5a2358;validated-header; map:57541
DATA_CHS_1_1_COMPGEN(0x009a2358, "t_abstract_resource_cache_data<t_table> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_table@@@@;td=5a2398;validated-header; map:57542
DATA_CHS_1_1_COMPGEN(0x009a2398, "t_ptr_cache_data<t_table> `RTTI Type Descriptor'")
