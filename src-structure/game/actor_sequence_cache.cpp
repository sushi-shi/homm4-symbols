// actor_sequence_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\actor_sequence_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 104/188 (A:95 B:9 C:0); unaccounted 84; skipped std 137.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (114 symbols) ===

// name:C; dyninit; see ledger; map:71319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "actor_sequence_cache#1")

// name:C; dyninit; see ledger; map:71320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "actor_sequence_cache#1")

namespace {

// confidence:A; read; ret 8: builds the counted, abstract and resource cache bases from the string, copies the point to +0x48 and stores the t_sequence_cache_data vftables; map:2777
VA_CHS_1_1(0x0041dd30, 0x9b)
t_sequence_cache_data::t_sequence_cache_data(std::string const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2778
VA_CHS_1_1(0x0041ded0, 0x9c)
t_actor_sequence* t_sequence_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_cache::t_sequence_cache(std::string const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; string_insensitive_compare of the two keys, then the differences of the ints at +0x10 and +0x14; every sequence cache tree search calls it; map:2780
VA_CHS_1_1(0x0041dfe0, 0x24)
int compare_sequence_cache_key(t_sequence_cache_key const& arg_0, t_sequence_cache_key const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 16: like the plain cache data but stores a double at +0x50 and ends with the t_scaled_sequence_cache_data vftables; map:2781
VA_CHS_1_1(0x0041e010, 0xa9)
t_scaled_sequence_cache_data::t_scaled_sequence_cache_data(
    std::string const& arg_0,
    t_screen_point const& arg_1,
    double arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2782
VA_CHS_1_1(0x0041e1c0, 0xb7)
t_actor_sequence* t_scaled_sequence_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache::t_scaled_sequence_cache(
    std::string const& arg_0,
    t_screen_point const& arg_1,
    double arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructs both static cache maps 0xa1ddf0 and 0xa1de10 if their guards are clear and registers their exit routines; called by static initialisers of other files; map:2784
VA_CHS_1_1(0x0041e4a0, 0x72)
actor_sequence_cache_details::t_initializer::t_initializer()
{
    // Body unavailable.
}

// confidence:A; read; looks up (name, point) in the map 0xa1ddf0; when missing it creates a t_sequence_cache with t_sequence_cache_data and inserts it, returns the cache; map:2785
VA_CHS_1_1(0x0041e520, 0x24b)
t_abstract_cache<t_actor_sequence>& get_actor_sequence_cache(
    std::string const& arg_0,
    t_screen_point const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; looks up (name, point, double) in the map 0xa1de10; when missing it creates a t_scaled_sequence_cache with t_scaled_sequence_cache_data and inserts it, ret 8; map:2786
VA_CHS_1_1(0x0041e8b0, 0x240)
t_abstract_cache<t_actor_sequence>& get_scaled_actor_sequence_cache(
    std::string const& arg_0,
    t_screen_point const& arg_1,
    double arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71321; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004212e0, 0x20, STATIC_INIT_DISPATCH, actor_sequence_cache)

// name:A; map symbol; map:2787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_cache_data)

// confidence:A; read; slot 0 of t_sequence_cache_data: calls 1ddf0 and deletes on bit 0; shares its body with map 2787; map:2788
VA_CHS_1_1_COMPGEN(0x0041ddd0, 0x1e, SCALAR_DELETING_DTOR, t_sequence_cache_data)

namespace {

// confidence:A; read; deletes the resource at +0x44, destroys the resource cache base and the data lock; called by t_sequence_cache_data's deleting destructor; map:2789
VA_CHS_1_1(0x0041ddf0, 0xd7)
t_sequence_cache_data::~t_sequence_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; deletes the resource at +0x44 and destroys the cache bases; called only by the deleting destructor of t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>; map:2790
VA_CHS_1_1(0x00420f40, 0xd7)
t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::~t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:2791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_actor_sequence_24& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence::t_actor_sequence(t_actor_sequence_24 const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_actor_sequence)

// confidence:B; anchor; virtual; map:2794
VA_CHS_1_1_COMPGEN(0x0041df70, 0x1e, SCALAR_DELETING_DTOR, t_actor_sequence)

// confidence:A; read; destroys the t_bitmap_group at +0x54 and the t_image_sequence_base_base; called by t_actor_sequence's deleting destructor; map:2795
VA_CHS_1_1(0x0041df90, 0x4c)
t_actor_sequence::~t_actor_sequence()
{
    // Body unavailable.
}

// confidence:A; read; destroys the t_bitmap_group at +0x54 and the t_image_sequence_base_base; called only by the t_image_sequence deleting dtor; map:2796
VA_CHS_1_1(0x00608f40, 0x4c)
t_image_sequence::~t_image_sequence()
{
    // Body unavailable.
}

// confidence:A; read; destroys the t_bitmap_group at +0x54 and t_image_sequence_base_base; called only by the t_image_sequence_base<t_bitmap_group> deleting dtor, while the model has its vector at +0xc; map:2797
VA_CHS_1_1(0x0060a1b0, 0x4c)
t_image_sequence_base<t_bitmap_group>::~t_image_sequence_base<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_cache)

// name:A; map symbol; map:2799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sequence_cache)

namespace {

// name:A; map symbol; map:2800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_cache::~t_sequence_cache()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_abstract_cache<t_actor_sequence> and releases the counted data; the shared deleting destructor 1ab60 in slot 0 of the abstract, conversion, plain and scaled cache classes calls it; shares its body with map 2403,2800,2809; map:2801
VA_CHS_1_1(0x00421020, 0x1d)
t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::~t_conversion_cache<t_actor_sequence_24, t_actor_sequence>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:2802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_actor_sequence>::~t_resource_cache<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scaled_sequence_cache_data)

// confidence:A; read; slot 0 of t_scaled_sequence_cache_data: calls 1e0e0 and deletes on bit 0; shares its body with map 2803; map:2804
VA_CHS_1_1_COMPGEN(0x0041e0c0, 0x1e, SCALAR_DELETING_DTOR, t_scaled_sequence_cache_data)

namespace {

// confidence:A; read; deletes the resource at +0x44, destroys the resource cache base and the data lock; called by t_scaled_sequence_cache_data's deleting destructor; map:2805
VA_CHS_1_1(0x0041e0e0, 0xd7)
t_scaled_sequence_cache_data::~t_scaled_sequence_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:2806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence::t_actor_sequence(
    t_actor_sequence_24 const& arg_0,
    double arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scaled_sequence_cache)

// name:A; map symbol; map:2808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scaled_sequence_cache)

namespace {

// name:A; map symbol; map:2809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache::~t_scaled_sequence_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:2810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::map<t_sequence_cache_key, t_shared_ptr<t_sequence_cache>, t_sequence_cache_key_less, std::allocator<t_shared_ptr<t_sequence_cache>>>& get_sequence_cache_ptr_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; loads the static map 0xa1ddf0, which 1e520 constructs and searches, and jumps to its destructor; passed to atexit there; map:2811; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0041e280, 0xa)
// get_sequence_cache_ptr_map::sequence_cache_ptr_map$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:2813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::map<t_scaled_sequence_cache_key, t_scaled_sequence_cache_ptr, t_scaled_sequence_cache_key_less, std::allocator<t_scaled_sequence_cache_ptr>>& get_scaled_sequence_cache_ptr_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; loads the static map 0xa1de10, which 1e8b0 constructs and searches, and jumps to its destructor; passed to atexit there; map:2814; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0041e390, 0xa)
// get_scaled_sequence_cache_ptr_map::scaled_sequence_cache_ptr_map$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; ret 8: copies the string argument and then the two dwords of the point to +0x10/+0x14; get_scaled_actor_sequence_cache builds the first part of its key with it; map:2816
VA_CHS_1_1(0x0041eaf0, 0x11e)
t_sequence_cache_key::t_sequence_cache_key(std::string const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_cache_key::~t_sequence_cache_key()
{
    // Body unavailable.
}

// name:A; map symbol; map:2820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache_key::t_scaled_sequence_cache_key(
    std::string const& arg_0,
    t_screen_point const& arg_1,
    double arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache_ptr::t_scaled_sequence_cache_ptr(t_scaled_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache_key::~t_scaled_sequence_cache_key()
{
    // Body unavailable.
}

// name:A; map symbol; map:2823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache_ptr::~t_scaled_sequence_cache_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:2844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sequence_cache_key_less::operator()(
    t_sequence_cache_key const& arg_0,
    t_sequence_cache_key const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; returns whether the first key is smaller: string_insensitive_compare, the ints at +0x10 and +0x14, then the doubles at +0x18; map:2853
VA_CHS_1_1(0x0041f450, 0x4d)
bool t_scaled_sequence_cache_key_less::operator()(
    t_scaled_sequence_cache_key const& arg_0,
    t_scaled_sequence_cache_key const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; slot 1 of the t_image_sequence_base<t_bitmap_group> vftables: moves later 12-byte shared layer pointers down over the index, destroys the last and shrinks the vector; map:2932
VA_CHS_1_1(0x004208f0, 0xeb)
void t_image_sequence_base<t_bitmap_group>::delete_layer(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_image_sequence_base<t_bitmap_group>::get_layer_base(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_bitmap_group::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer& t_shared_ptr<t_bitmap_layer>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; slots 2 and 3 of the same vftables, the non-const and const overloads: returns the layer pointer at index*12+8 of the vector at +0x5c; shares its body with map 2935; map:2938
VA_CHS_1_1(0x004209e0, 0x11)
t_bitmap_layer& t_image_sequence_base<t_bitmap_group>::get_layer_base(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer& t_bitmap_group::operator[](int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; (+0x60 - +0x5c) / 12: element count of the layer vector; slot 4 of t_image_sequence_base<t_bitmap_group>, behind the two get_layer_base slots; map:2940
VA_CHS_1_1(0x00420a00, 0x20)
unsigned long t_image_sequence_base<t_bitmap_group>::get_layer_count() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_resource_cache_data<t_actor_sequence> vftables and deletes the resource at +0x44; called by that class's deleting destructor; map:2941
VA_CHS_1_1(0x00420e40, 0xd7)
t_abstract_resource_cache_data<t_actor_sequence>::~t_abstract_resource_cache_data<t_actor_sequence>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_actor_sequence>, destroys the data lock at +8 and ends with vftable t_counted_object; map:2942
VA_CHS_1_1(0x00420a20, 0x49)
t_abstract_cache_data<t_actor_sequence>::~t_abstract_cache_data<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_actor_sequence>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:2944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_actor_sequence>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:2945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence* t_abstract_resource_cache_data<t_actor_sequence>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_actor_sequence>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:2947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_actor_sequence>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:2948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_actor_sequence>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns the literal "actor_sequence", slot 3 of the resource cache base vftable of the conversion cache data classes; map:2950
VA_CHS_1_1(0x00420a70, 0x6)
char const* t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; builds a t_actor_sequence_24, reads it from the streambuf, then makes a 0x68 byte t_image_sequence with vftable t_actor_sequence from it; slot 5 behind get_prefix; map:2951
VA_CHS_1_1(0x00420a80, 0xb2)
t_actor_sequence* t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the counted pointer, stores vftable t_conversion_cache<t_actor_sequence_24, t_actor_sequence>, attaches the data argument at +4 and keeps it at +8; map:2952
VA_CHS_1_1(0x00420b40, 0x6c)
t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::t_conversion_cache<t_actor_sequence_24, t_actor_sequence>(
    t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_scaled_sequence_cache>::t_shared_ptr<t_scaled_sequence_cache>(t_scaled_sequence_cache* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; leaves the ring of links or, when it is the last one, deletes the object through its virtual destructor; both get_..._sequence_cache functions release their new cache pointer with it; shares its body with map 2957,1547; map:2954
VA_CHS_1_1(0x00420bb0, 0x36)
t_shared_ptr<t_scaled_sequence_cache>::~t_shared_ptr<t_scaled_sequence_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache& t_shared_ptr<t_scaled_sequence_cache>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_sequence_cache>::t_shared_ptr<t_sequence_cache>(t_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2957
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_sequence_cache>::~t_shared_ptr<t_sequence_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_cache& t_shared_ptr<t_sequence_cache>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_actor_sequence>")

// confidence:B; anchor; virtual; map:2970
VA_CHS_1_1_COMPGEN(0x00420e00, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_actor_sequence>")

// name:A; map symbol; map:2971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_actor_sequence>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_actor_sequence>: calls 20e40 and deletes on bit 0; shares its body with map 2971; map:2972
VA_CHS_1_1_COMPGEN(0x00420e20, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_actor_sequence>")

// name:A; map symbol; map:2973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>")

// confidence:A; read; slot 0 of t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>: calls 20f40 and deletes on bit 0; shares its body with map 2973; map:2974
VA_CHS_1_1_COMPGEN(0x00420f20, 0x1e, SCALAR_DELETING_DTOR, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>")

// name:A; map symbol; map:2975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence>")

// name:A; map symbol; map:2976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence>")

namespace {

// confidence:A; read; copy ctor: copies the string at +0 (refcount share or grow) and the two dwords at +0x10/+0x14 (path + screen_point = 0x18-byte key); called from get_actor_sequence_cache; map:2977
VA_CHS_1_1(0x00421040, 0x122)
t_sequence_cache_key::t_sequence_cache_key(t_sequence_cache_key const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same string and point copy as 21040 plus the 8-byte double at +0x18: the scaled key; called from get_scaled_actor_sequence_cache; map:2978
VA_CHS_1_1(0x00421170, 0x12e)
t_scaled_sequence_cache_key::t_scaled_sequence_cache_key(t_scaled_sequence_cache_key const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache_ptr::t_scaled_sequence_cache_ptr(t_scaled_sequence_cache_ptr const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; destroys a 12-byte linked shared pointer (deletes the layer through slot 0 when it is the last link) and deletes this on bit 0; called by the t_bitmap_group constructor's reserve; map:2989
VA_CHS_1_1_COMPGEN(0x005764a0, 0x47, SCALAR_DELETING_DTOR, "t_shared_ptr<t_bitmap_layer>")

// name:A; map symbol; map:2990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer>::~t_shared_ptr<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_bitmap_layer>::set(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_actor_sequence>::t_abstract_resource_cache_data<t_actor_sequence>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_actor_sequence>::t_resource_cache<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_cache<t_actor_sequence>::set(t_abstract_resource_cache_data<t_actor_sequence>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_scaled_sequence_cache>::t_shared_ptr<t_scaled_sequence_cache>(
    t_shared_ptr<t_scaled_sequence_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_sequence_cache* t_shared_ptr<t_scaled_sequence_cache>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_scaled_sequence_cache>::set(t_scaled_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_scaled_sequence_cache>::construct(t_scaled_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_sequence_cache>::t_shared_ptr<t_sequence_cache>(t_shared_ptr<t_sequence_cache> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sequence_cache* t_shared_ptr<t_sequence_cache>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_sequence_cache>::set(t_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_sequence_cache>::construct(t_sequence_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer>& t_shared_ptr<t_bitmap_layer>::operator=(
    t_shared_ptr<t_bitmap_layer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_actor_sequence>::t_abstract_cache_data<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3008
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_actor_sequence>")

// name:A; map symbol; map:3009
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_resource_cache<t_actor_sequence>")

// name:A; map symbol; map:3010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_bitmap_layer>::assign(t_bitmap_layer* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_bitmap_layer>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; zeroes the cached data pointer and stores the t_abstract_cache<t_actor_sequence> vftable; element ctor for the 0x30-element cache array in t_actor_model; map:3012
VA_CHS_1_1(0x00429200, 0x10)
t_abstract_cache<t_actor_sequence>::t_abstract_cache<t_actor_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_actor_sequence>::set(t_abstract_cache_data<t_actor_sequence>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_scaled_sequence_cache>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_sequence_cache>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>& t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::operator=(
    t_abstract_cache_data<t_actor_sequence>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scaled_sequence_cache_data)

// name:A; map symbol; map:3019
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sequence_cache_data)

// name:A; map symbol; map:3020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 20e20; map:3021
VA_CHS_1_1_COMPGEN(0x00421330, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_actor_sequence>")

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:42610
DATA_CHS_1_1_COMPGEN(0x008d97c8, "const t_sequence_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42611
DATA_CHS_1_1_COMPGEN(0x008d97ac, "const t_sequence_cache_data::`vftable'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-name; map:42612
DATA_CHS_1_1_COMPGEN(0x008d9860, "const t_actor_sequence::`vftable'")

// confidence:A; rtti-name; map:42613
DATA_CHS_1_1_COMPGEN(0x008d9878, "const t_sequence_cache::`vftable'")

// confidence:A; rtti-name; map:42614
DATA_CHS_1_1_COMPGEN(0x008d98a4, "const t_scaled_sequence_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42615
DATA_CHS_1_1_COMPGEN(0x008d9888, "const t_scaled_sequence_cache_data::`vftable'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-name; map:42616
DATA_CHS_1_1_COMPGEN(0x008d98bc, "const t_scaled_sequence_cache::`vftable'")

// confidence:A; rtti-name; map:42617
DATA_CHS_1_1_COMPGEN(0x008d982c, "const t_abstract_resource_cache_data<t_actor_sequence>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42618
DATA_CHS_1_1_COMPGEN(0x008d9844, "const t_abstract_resource_cache_data<t_actor_sequence>::`vftable'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-name; map:42619
DATA_CHS_1_1_COMPGEN(0x008d9814, "const t_abstract_cache_data<t_actor_sequence>::`vftable'")

// confidence:A; rtti-name; map:42620
DATA_CHS_1_1_COMPGEN(0x008d97e0, "const t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42621
DATA_CHS_1_1_COMPGEN(0x008d97f8, "const t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`vftable'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-name; map:42622
DATA_CHS_1_1_COMPGEN(0x008d9880, "const t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::`vftable'")

// name:A; map symbol; map:42623
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_actor_sequence>::`vftable'")

// === .rdata$r (46 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d97c8;col=501fc0;td=59ee88;chd=502068;offset=16;cdOffset=0;validated-hierarchy; map:47587
DATA_CHS_1_1_COMPGEN(0x00901fc0, "const t_sequence_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_actor_sequence@@@@;bcd=501fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47588
DATA_CHS_1_1_COMPGEN(0x00901fd8, "t_abstract_cache_data<t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_actor_sequence@@@@;bcd=501ff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47589
DATA_CHS_1_1_COMPGEN(0x00901ff0, "t_abstract_resource_cache_data<t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache_data@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;bcd=502008;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47590
DATA_CHS_1_1_COMPGEN(0x00902008, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;bcd=502020;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47591
DATA_CHS_1_1_COMPGEN(0x00902020, "t_sequence_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d97c8;col=501fc0;td=59ee88;chd=502068;offset=16;cdOffset=0;validated-hierarchy; map:47592
DATA_CHS_1_1_COMPGEN(0x00902038, "t_sequence_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d97c8;col=501fc0;td=59ee88;chd=502068;offset=16;cdOffset=0;validated-hierarchy; map:47593
DATA_CHS_1_1_COMPGEN(0x00902068, "t_sequence_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47594
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sequence_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;bcd=5020f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47595
DATA_CHS_1_1_COMPGEN(0x009020f8, "t_image_sequence_base<t_bitmap_group>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence@@;bcd=502110;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47596
DATA_CHS_1_1_COMPGEN(0x00902110, "t_image_sequence::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actor_sequence@@;bcd=502128;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47597
DATA_CHS_1_1_COMPGEN(0x00902128, "t_actor_sequence::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actor_sequence@@;vft=4d9860;col=502168;td=59ef38;chd=502158;offset=0;cdOffset=0;validated-hierarchy; map:47598
DATA_CHS_1_1_COMPGEN(0x00902140, "t_actor_sequence::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actor_sequence@@;vft=4d9860;col=502168;td=59ef38;chd=502158;offset=0;cdOffset=0;validated-hierarchy; map:47599
DATA_CHS_1_1_COMPGEN(0x00902158, "t_actor_sequence::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actor_sequence@@;vft=4d9860;col=502168;td=59ef38;chd=502158;offset=0;cdOffset=0;validated-hierarchy; map:47600
DATA_CHS_1_1_COMPGEN(0x00902168, "const t_actor_sequence::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_actor_sequence@@@@;bcd=5021b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47601
DATA_CHS_1_1_COMPGEN(0x009021b8, "t_resource_cache<t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;bcd=5021d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47602
DATA_CHS_1_1_COMPGEN(0x009021d0, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;bcd=5021e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47603
DATA_CHS_1_1_COMPGEN(0x009021e8, "t_sequence_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d9878;col=502228;td=59efe0;chd=502218;offset=0;cdOffset=0;validated-hierarchy; map:47604
DATA_CHS_1_1_COMPGEN(0x00902200, "t_sequence_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d9878;col=502228;td=59efe0;chd=502218;offset=0;cdOffset=0;validated-hierarchy; map:47605
DATA_CHS_1_1_COMPGEN(0x00902218, "t_sequence_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d9878;col=502228;td=59efe0;chd=502218;offset=0;cdOffset=0;validated-hierarchy; map:47606
DATA_CHS_1_1_COMPGEN(0x00902228, "const t_sequence_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scaled_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98a4;col=502240;td=59f038;chd=5022a0;offset=16;cdOffset=0;validated-hierarchy; map:47607
DATA_CHS_1_1_COMPGEN(0x00902240, "const t_scaled_sequence_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scaled_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;bcd=502258;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47608
DATA_CHS_1_1_COMPGEN(0x00902258, "t_scaled_sequence_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scaled_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98a4;col=502240;td=59f038;chd=5022a0;offset=16;cdOffset=0;validated-hierarchy; map:47609
DATA_CHS_1_1_COMPGEN(0x00902270, "t_scaled_sequence_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scaled_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98a4;col=502240;td=59f038;chd=5022a0;offset=16;cdOffset=0;validated-hierarchy; map:47610
DATA_CHS_1_1_COMPGEN(0x009022a0, "t_scaled_sequence_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47611
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_scaled_sequence_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scaled_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;bcd=5022c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47612
DATA_CHS_1_1_COMPGEN(0x009022c8, "t_scaled_sequence_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scaled_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98bc;col=502308;td=59f098;chd=5022f8;offset=0;cdOffset=0;validated-hierarchy; map:47613
DATA_CHS_1_1_COMPGEN(0x009022e0, "t_scaled_sequence_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scaled_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98bc;col=502308;td=59f098;chd=5022f8;offset=0;cdOffset=0;validated-hierarchy; map:47614
DATA_CHS_1_1_COMPGEN(0x009022f8, "t_scaled_sequence_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scaled_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;vft=4d98bc;col=502308;td=59f098;chd=5022f8;offset=0;cdOffset=0;validated-hierarchy; map:47615
DATA_CHS_1_1_COMPGEN(0x00902308, "const t_scaled_sequence_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_actor_sequence@@@@;vft=4d982c;col=502090;td=59ede8;chd=5020d0;offset=16;cdOffset=0;validated-hierarchy; map:47616
DATA_CHS_1_1_COMPGEN(0x00902090, "const t_abstract_resource_cache_data<t_actor_sequence>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_actor_sequence@@@@;vft=4d982c;col=502090;td=59ede8;chd=5020d0;offset=16;cdOffset=0;validated-hierarchy; map:47617
DATA_CHS_1_1_COMPGEN(0x009020a8, "t_abstract_resource_cache_data<t_actor_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_actor_sequence@@@@;vft=4d982c;col=502090;td=59ede8;chd=5020d0;offset=16;cdOffset=0;validated-hierarchy; map:47618
DATA_CHS_1_1_COMPGEN(0x009020d0, "t_abstract_resource_cache_data<t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47619
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_actor_sequence>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_actor_sequence@@@@;vft=4d9814;col=501f40;td=59eda8;chd=501f30;offset=0;cdOffset=0;validated-hierarchy; map:47620
DATA_CHS_1_1_COMPGEN(0x00901f18, "t_abstract_cache_data<t_actor_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_actor_sequence@@@@;vft=4d9814;col=501f40;td=59eda8;chd=501f30;offset=0;cdOffset=0;validated-hierarchy; map:47621
DATA_CHS_1_1_COMPGEN(0x00901f30, "t_abstract_cache_data<t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_actor_sequence@@@@;vft=4d9814;col=501f40;td=59eda8;chd=501f30;offset=0;cdOffset=0;validated-hierarchy; map:47622
DATA_CHS_1_1_COMPGEN(0x00901f40, "const t_abstract_cache_data<t_actor_sequence>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d97e0;col=501f58;td=59ee30;chd=501f98;offset=16;cdOffset=0;validated-hierarchy; map:47623
DATA_CHS_1_1_COMPGEN(0x00901f58, "const t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d97e0;col=501f58;td=59ee30;chd=501f98;offset=16;cdOffset=0;validated-hierarchy; map:47624
DATA_CHS_1_1_COMPGEN(0x00901f70, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d97e0;col=501f58;td=59ee30;chd=501f98;offset=16;cdOffset=0;validated-hierarchy; map:47625
DATA_CHS_1_1_COMPGEN(0x00901f98, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47626
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_actor_sequence>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d9880;col=5021a0;td=59ef90;chd=502190;offset=0;cdOffset=0;validated-hierarchy; map:47627
DATA_CHS_1_1_COMPGEN(0x00902180, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d9880;col=5021a0;td=59ef90;chd=502190;offset=0;cdOffset=0;validated-hierarchy; map:47628
DATA_CHS_1_1_COMPGEN(0x00902190, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;vft=4d9880;col=5021a0;td=59ef90;chd=502190;offset=0;cdOffset=0;validated-hierarchy; map:47629
DATA_CHS_1_1_COMPGEN(0x009021a0, "const t_conversion_cache<t_actor_sequence_24, t_actor_sequence>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47630
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_actor_sequence>::`RTTI Base Class Array'")

// name:A; map symbol; map:47631
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_actor_sequence>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47632
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_actor_sequence>::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_actor_sequence@@@@;td=59eda8;validated-header; map:57375
DATA_CHS_1_1_COMPGEN(0x0099eda8, "t_abstract_cache_data<t_actor_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_actor_sequence@@@@;td=59ede8;validated-header; map:57376
DATA_CHS_1_1_COMPGEN(0x0099ede8, "t_abstract_resource_cache_data<t_actor_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache_data@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;td=59ee30;validated-header; map:57377
DATA_CHS_1_1_COMPGEN(0x0099ee30, "t_conversion_cache_data<t_actor_sequence_24, t_actor_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;td=59ee88;validated-header; map:57378
DATA_CHS_1_1_COMPGEN(0x0099ee88, "t_sequence_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;td=59eee0;validated-header; map:57379
DATA_CHS_1_1_COMPGEN(0x0099eee0, "t_image_sequence_base<t_bitmap_group> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_image_sequence@@;td=59ef18;validated-header; map:57380
DATA_CHS_1_1_COMPGEN(0x0099ef18, "t_image_sequence `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_actor_sequence@@;td=59ef38;validated-header; map:57381
DATA_CHS_1_1_COMPGEN(0x0099ef38, "t_actor_sequence `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_actor_sequence@@@@;td=59ef58;validated-header; map:57382
DATA_CHS_1_1_COMPGEN(0x0099ef58, "t_resource_cache<t_actor_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache@Vt_actor_sequence_24@@Vt_actor_sequence@@@@;td=59ef90;validated-header; map:57383
DATA_CHS_1_1_COMPGEN(0x0099ef90, "t_conversion_cache<t_actor_sequence_24, t_actor_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;td=59efe0;validated-header; map:57384
DATA_CHS_1_1_COMPGEN(0x0099efe0, "t_sequence_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scaled_sequence_cache_data@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;td=59f038;validated-header; map:57385
DATA_CHS_1_1_COMPGEN(0x0099f038, "t_scaled_sequence_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scaled_sequence_cache@?%C:\work\game\actor_sequence_cache.cpp1992028269@@;td=59f098;validated-header; map:57386
DATA_CHS_1_1_COMPGEN(0x0099f098, "t_scaled_sequence_cache `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:59934
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_sequence_cache_key, std::pair<t_sequence_cache_key const, t_shared_ptr<t_sequence_cache>>, std::map<t_sequence_cache_key, t_shared_ptr<t_sequence_cache>, t_sequence_cache_key_less, std::allocator<t_shared_ptr<t_sequence_cache>>>::_Kfn, t_sequence_cache_key_less, std::allocator<t_shared_ptr<t_sequence_cache>>>::_Node*std::_Tree<t_sequence_cache_key, std::pair<t_sequence_cache_key const, t_shared_ptr<t_sequence_cache>>, std::map<t_sequence_cache_key, t_shared_ptr<t_sequence_cache>, t_sequence_cache_key_less, std::allocator<t_shared_ptr<t_sequence_cache>>>::_Kfn, t_sequence_cache_key_less, std::allocator<t_shared_ptr<t_sequence_cache>>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:59936
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_scaled_sequence_cache_key, std::pair<t_scaled_sequence_cache_key const, t_scaled_sequence_cache_ptr>, std::map<t_scaled_sequence_cache_key, t_scaled_sequence_cache_ptr, t_scaled_sequence_cache_key_less, std::allocator<t_scaled_sequence_cache_ptr>>::_Kfn, t_scaled_sequence_cache_key_less, std::allocator<t_scaled_sequence_cache_ptr>>::_Node*std::_Tree<t_scaled_sequence_cache_key, std::pair<t_scaled_sequence_cache_key const, t_scaled_sequence_cache_ptr>, std::map<t_scaled_sequence_cache_key, t_scaled_sequence_cache_ptr, t_scaled_sequence_cache_key_less, std::allocator<t_scaled_sequence_cache_ptr>>::_Kfn, t_scaled_sequence_cache_key_less, std::allocator<t_scaled_sequence_cache_ptr>>::_Nil; // Initial value unavailable.
