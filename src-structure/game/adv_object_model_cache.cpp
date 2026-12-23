// adv_object_model_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_model_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 63/114 (A:59 B:3 C:1); unaccounted 51; skipped std 67.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (67 symbols) ===

// name:C; dyninit; see ledger; map:70954
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_object_model_cache#1")

// name:C; dyninit; see ledger; map:70955
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_model_cache#1")

// name:C; dyninit; see ledger; map:70956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_object_model_cache#1")

// name:C; dyninit; see ledger; map:70957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_object_model_cache#1")

// name:C; dyninit; see ledger; map:70958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_object_model_cache#2")

// name:C; dyninit; see ledger; map:70959
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_model_cache#2")

// name:C; dyninit; see ledger; map:70960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_object_model_cache#2")

// name:C; dyninit; see ledger; map:70961
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_object_model_cache#2")

namespace {

// name:A; map symbol; map:5171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::map<std::string, t_conversion_cache<t_adv_object_model_24, t_adv_object_model>, t_string_insensitive_less, std::allocator<t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>>& get_cache_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine of the static cache map 9dce08 (registered in get_adv_object_model_cache through inlined get_cache_map): loads the map address and jumps to its dtor; map:70962; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00448a90, 0xa)
// get_cache_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds "adv_object." + name + ".h4d", finds it in the static map 9dce08 and else makes a t_conversion_cache<t_adv_object_model_24, t_adv_object_model> and inserts it; map:5172
VA_CHS_1_1(0x00448ba0, 0x429)
t_resource_cache<t_adv_object_model> get_adv_object_model_cache(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit routine that releases the static string 9dce18, the ".h4d" suffix which get_adv_object_model_cache builds second and registers with atexit; map:70963; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00448fd0, 0x45)
// get_adv_object_model_cache$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; exit routine that releases the static string 9dcdf8, the "adv_object" prefix which get_adv_object_model_cache builds first and registers with atexit; map:70964; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00449020, 0x45)
// get_adv_object_model_cache$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:70965; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0044a420, 0x20, STATIC_INIT_DISPATCH, adv_object_model_cache)

// confidence:A; read; stores the t_abstract_cache<t_adv_object_model> vftable and releases the counted data at +4; called by 491c0, which is slot 0 of the abstract, resource and conversion caches of t_adv_object_model; shares its body with map 1649,1674; map:5174
VA_CHS_1_1(0x00449070, 0x1d)
t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::~t_conversion_cache<t_adv_object_model_24, t_adv_object_model>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:5177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_adv_object_model_24, t_adv_object_model>& t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::operator=(
    t_conversion_cache<t_adv_object_model_24, t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; copies the counted data pointer +4 with add_reference and the dword +8 and ends with the t_resource_cache<t_adv_object_model> vftable; get_adv_object_model_cache returns the found cache through it; map:5178
VA_CHS_1_1(0x00449190, 0x2e)
t_resource_cache<t_adv_object_model>::t_resource_cache<t_adv_object_model>(
    t_resource_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_adv_object_model>& t_resource_cache<t_adv_object_model>::operator=(
    t_resource_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5180
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_adv_object_model>")

// confidence:A; read; slot 0 of t_abstract_cache, t_resource_cache and t_conversion_cache of t_adv_object_model: calls 49070, tests bit 0, frees; shares its body with map 5180,5246,5247,1678,1679; map:5181
VA_CHS_1_1_COMPGEN(0x004491c0, 0x1e, VECTOR_DELETING_DTOR, "t_resource_cache<t_adv_object_model>")

// name:A; map symbol; map:5182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_object_model>::t_abstract_cache<t_adv_object_model>(
    t_abstract_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_object_model>& t_abstract_cache<t_adv_object_model>::operator=(
    t_abstract_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>(
    t_counted_ptr<t_abstract_cache_data<t_adv_object_model>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>& t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_adv_object_model>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::t_conversion_cache<t_adv_object_model_24, t_adv_object_model>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5246
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model>")

// name:A; map symbol; map:5247
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model>")

// confidence:A; read; copies the counted data pointer +4 with add_reference and the dword +8 and ends with the t_conversion_cache<t_adv_object_model_24, t_adv_object_model> vftable; map:5248
VA_CHS_1_1(0x00449f10, 0x2e)
t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::t_conversion_cache<t_adv_object_model_24, t_adv_object_model>(
    t_conversion_cache<t_adv_object_model_24, t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_resource_cache<t_adv_object_model> vftable and zeroes +4 and +8; no arguments; map:5252
VA_CHS_1_1(0x00449f60, 0x11)
t_resource_cache<t_adv_object_model>::t_resource_cache<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_cache<t_adv_object_model>::set(t_abstract_resource_cache_data<t_adv_object_model>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds t_abstract_cache_data, passes the name to t_abstract_resource_cache_base at +0x10, zeroes the resource at +0x44 and stores the t_conversion_cache_data vftable; map:5254
VA_CHS_1_1(0x00449f80, 0x80)
t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_adv_object_model>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:5256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_adv_object_model>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:5257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model* t_abstract_resource_cache_data<t_adv_object_model>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_adv_object_model>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:5259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_adv_object_model>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:5260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_adv_object_model>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_abstract_resource_cache_base vftable of t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>: returns the literal "adv_object"; map:5261
VA_CHS_1_1(0x0044a050, 0x6)
char const* t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>: reads a local t_adv_object_model_24 from the stream and news a 0x98-byte t_adv_object_model from it; map:5262
VA_CHS_1_1(0x0044a060, 0x1e2)
t_adv_object_model* t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_adv_object_model_24& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>")

// confidence:A; read; slot 0 of both vftables of t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>: calls 4a5b0, tests bit 0, frees; shares its body with map 5264; map:5265
VA_CHS_1_1_COMPGEN(0x0044a460, 0x1e, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>")

// name:A; map symbol; map:5266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model_24::t_adv_object_model_24()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adv_object_model_24 deleting dtor 4a790: releases the shared image pointer at +0x8c..+0x94, then the inlined t_adv_object_model_base_base destructor; map:5267
VA_CHS_1_1(0x0044a480, 0x128)
t_adv_object_model_24::~t_adv_object_model_24()
{
    // Body unavailable.
}

// confidence:A; read; called only by the t_conversion_cache_data deleting dtor 4a460; its own vftable store is gone, it deletes the model at +0x44 and runs the resource cache base and data base destructors; map:5268
VA_CHS_1_1(0x0044a5b0, 0xd7)
t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::~t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>(

)
{
    // Body unavailable.
}

// confidence:A; read; called only by the t_abstract_resource_cache_data deleting dtor 4a690: stores its vftables, deletes the model at +0x44, destroys the resource cache base and the data base; map:5269
VA_CHS_1_1(0x0044a6b0, 0xd7)
t_abstract_resource_cache_data<t_adv_object_model>::~t_abstract_resource_cache_data<t_adv_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_abstract_cache_data<t_adv_object_model> deleting dtor: stores that vftable, destroys the lock at +8, ends with t_counted_object; map:5270
VA_CHS_1_1(0x0044a000, 0x49)
t_abstract_cache_data<t_adv_object_model>::~t_abstract_cache_data<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_adv_object_model>")

// confidence:A; read; calls ~t_abstract_cache_data<t_adv_object_model> 4a000, tests bit 0, frees; slot 0 of that class; shares its body with map 5271; map:5272
VA_CHS_1_1_COMPGEN(0x0044a440, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_adv_object_model>")

// name:A; map symbol; map:5273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_object_model>")

// confidence:A; read; slot 0 of both vftables of t_abstract_resource_cache_data<t_adv_object_model>: calls 4a6b0, tests bit 0, frees; shares its body with map 5273; map:5274
VA_CHS_1_1_COMPGEN(0x0044a690, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_object_model>")

// name:A; map symbol; map:5275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_model_24)

// confidence:B; anchor; virtual; map:5276
VA_CHS_1_1_COMPGEN(0x0044a790, 0x1e, VECTOR_DELETING_DTOR, t_adv_object_model_24)

// name:A; map symbol; map:5277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model_base<t_adv_object_image_24>::~t_adv_object_model_base<t_adv_object_image_24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_object_model>::t_abstract_cache<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_adv_object_model>::set(t_abstract_cache_data<t_adv_object_model>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_adv_object_model>::t_abstract_resource_cache_data<t_adv_object_model>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model_base<t_adv_object_image_24>::t_adv_object_model_base<t_adv_object_image_24>()
{
    // Body unavailable.
}

// confidence:A; read; builds t_footprint, the bool, byte and vertex vectors and a t_qualified_adv_object_type with size 1 by 1 and ends with the t_adv_object_model_base_base vftable; the caller stores the _24 vftable; map:5282
VA_CHS_1_1(0x0044a250, 0x1c2)
t_adv_object_model_base_base::t_adv_object_model_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:5283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_object_model>::t_abstract_cache_data<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5284
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_adv_object_model_base<t_adv_object_image_24>")

// name:A; map symbol; map:5285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_adv_object_model_base<t_adv_object_image_24>")

// name:A; map symbol; map:5286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:5287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>& t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::operator=(
    t_abstract_cache_data<t_adv_object_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image_24>::t_shared_ptr<t_adv_object_image_24>()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 4a460; map:5289
VA_CHS_1_1_COMPGEN(0x0044a7c0, 0x8, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>")

// name:A; map symbol; map:5290
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_object_model>")

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:42945
DATA_CHS_1_1_COMPGEN(0x008ddfbc, "const t_resource_cache<t_adv_object_model>::`vftable'")

// confidence:A; rtti-name; map:42946
DATA_CHS_1_1_COMPGEN(0x008ddfb4, "const t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::`vftable'")

// confidence:A; rtti-name; map:42947
DATA_CHS_1_1_COMPGEN(0x008ddfe0, "const t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42948
DATA_CHS_1_1_COMPGEN(0x008ddfc4, "const t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`vftable'{for `t_abstract_cache_data<t_adv_object_model>'}")

// confidence:A; rtti-name; map:42949
DATA_CHS_1_1_COMPGEN(0x008de010, "const t_adv_object_model_24::`vftable'")

// confidence:A; rtti-name; map:42950
DATA_CHS_1_1_COMPGEN(0x008de044, "const t_abstract_resource_cache_data<t_adv_object_model>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42951
DATA_CHS_1_1_COMPGEN(0x008de05c, "const t_abstract_resource_cache_data<t_adv_object_model>::`vftable'{for `t_abstract_cache_data<t_adv_object_model>'}")

// confidence:A; rtti-name; map:42952
DATA_CHS_1_1_COMPGEN(0x008ddff8, "const t_abstract_cache_data<t_adv_object_model>::`vftable'")

// name:A; map symbol; map:42953
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_model_base<t_adv_object_image_24>::`vftable'")

// === .rdata$r (30 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_adv_object_model@@@@;bcd=505530;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48208
DATA_CHS_1_1_COMPGEN(0x00905530, "t_resource_cache<t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_resource_cache@Vt_adv_object_model@@@@;vft=4ddfbc;col=5055b8;td=5a2108;chd=5055a8;offset=0;cdOffset=0;validated-hierarchy; map:48209
DATA_CHS_1_1_COMPGEN(0x00905598, "t_resource_cache<t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_resource_cache@Vt_adv_object_model@@@@;vft=4ddfbc;col=5055b8;td=5a2108;chd=5055a8;offset=0;cdOffset=0;validated-hierarchy; map:48210
DATA_CHS_1_1_COMPGEN(0x009055a8, "t_resource_cache<t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_resource_cache@Vt_adv_object_model@@@@;vft=4ddfbc;col=5055b8;td=5a2108;chd=5055a8;offset=0;cdOffset=0;validated-hierarchy; map:48211
DATA_CHS_1_1_COMPGEN(0x009055b8, "const t_resource_cache<t_adv_object_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;bcd=505548;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48212
DATA_CHS_1_1_COMPGEN(0x00905548, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfb4;col=505580;td=5a2140;chd=505570;offset=0;cdOffset=0;validated-hierarchy; map:48213
DATA_CHS_1_1_COMPGEN(0x00905560, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfb4;col=505580;td=5a2140;chd=505570;offset=0;cdOffset=0;validated-hierarchy; map:48214
DATA_CHS_1_1_COMPGEN(0x00905570, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfb4;col=505580;td=5a2140;chd=505570;offset=0;cdOffset=0;validated-hierarchy; map:48215
DATA_CHS_1_1_COMPGEN(0x00905580, "const t_conversion_cache<t_adv_object_model_24, t_adv_object_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfe0;col=505610;td=5a2220;chd=505698;offset=16;cdOffset=0;validated-hierarchy; map:48216
DATA_CHS_1_1_COMPGEN(0x00905610, "const t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_adv_object_model@@@@;bcd=505628;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48217
DATA_CHS_1_1_COMPGEN(0x00905628, "t_abstract_cache_data<t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_object_model@@@@;bcd=505640;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48218
DATA_CHS_1_1_COMPGEN(0x00905640, "t_abstract_resource_cache_data<t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache_data@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;bcd=505658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48219
DATA_CHS_1_1_COMPGEN(0x00905658, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfe0;col=505610;td=5a2220;chd=505698;offset=16;cdOffset=0;validated-hierarchy; map:48220
DATA_CHS_1_1_COMPGEN(0x00905670, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;vft=4ddfe0;col=505610;td=5a2220;chd=505698;offset=16;cdOffset=0;validated-hierarchy; map:48221
DATA_CHS_1_1_COMPGEN(0x00905698, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48222
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_adv_object_model>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image_24@@@@;bcd=5056c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48223
DATA_CHS_1_1_COMPGEN(0x009056c0, "t_adv_object_model_base<t_adv_object_image_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_model_24@@;bcd=5056d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48224
DATA_CHS_1_1_COMPGEN(0x009056d8, "t_adv_object_model_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_model_24@@;vft=4de010;col=505718;td=5a22c0;chd=505708;offset=0;cdOffset=0;validated-hierarchy; map:48225
DATA_CHS_1_1_COMPGEN(0x009056f0, "t_adv_object_model_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_model_24@@;vft=4de010;col=505718;td=5a22c0;chd=505708;offset=0;cdOffset=0;validated-hierarchy; map:48226
DATA_CHS_1_1_COMPGEN(0x00905708, "t_adv_object_model_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_model_24@@;vft=4de010;col=505718;td=5a22c0;chd=505708;offset=0;cdOffset=0;validated-hierarchy; map:48227
DATA_CHS_1_1_COMPGEN(0x00905718, "const t_adv_object_model_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_object_model@@@@;vft=4de044;col=505730;td=5a21d8;chd=505770;offset=16;cdOffset=0;validated-hierarchy; map:48228
DATA_CHS_1_1_COMPGEN(0x00905730, "const t_abstract_resource_cache_data<t_adv_object_model>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_object_model@@@@;vft=4de044;col=505730;td=5a21d8;chd=505770;offset=16;cdOffset=0;validated-hierarchy; map:48229
DATA_CHS_1_1_COMPGEN(0x00905748, "t_abstract_resource_cache_data<t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_object_model@@@@;vft=4de044;col=505730;td=5a21d8;chd=505770;offset=16;cdOffset=0;validated-hierarchy; map:48230
DATA_CHS_1_1_COMPGEN(0x00905770, "t_abstract_resource_cache_data<t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48231
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_adv_object_model>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_adv_object_model>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_object_model@@@@;vft=4ddff8;col=5055f8;td=5a2198;chd=5055e8;offset=0;cdOffset=0;validated-hierarchy; map:48232
DATA_CHS_1_1_COMPGEN(0x009055d0, "t_abstract_cache_data<t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_object_model@@@@;vft=4ddff8;col=5055f8;td=5a2198;chd=5055e8;offset=0;cdOffset=0;validated-hierarchy; map:48233
DATA_CHS_1_1_COMPGEN(0x009055e8, "t_abstract_cache_data<t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_object_model@@@@;vft=4ddff8;col=5055f8;td=5a2198;chd=5055e8;offset=0;cdOffset=0;validated-hierarchy; map:48234
DATA_CHS_1_1_COMPGEN(0x009055f8, "const t_abstract_cache_data<t_adv_object_model>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48235
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_model_base<t_adv_object_image_24>::`RTTI Base Class Array'")

// name:A; map symbol; map:48236
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_model_base<t_adv_object_image_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48237
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_model_base<t_adv_object_image_24>::`RTTI Complete Object Locator'")

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_adv_object_model@@@@;td=5a2108;validated-header; map:57527
DATA_CHS_1_1_COMPGEN(0x009a2108, "t_resource_cache<t_adv_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;td=5a2140;validated-header; map:57528
DATA_CHS_1_1_COMPGEN(0x009a2140, "t_conversion_cache<t_adv_object_model_24, t_adv_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_adv_object_model@@@@;td=5a2198;validated-header; map:57529
DATA_CHS_1_1_COMPGEN(0x009a2198, "t_abstract_cache_data<t_adv_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_object_model@@@@;td=5a21d8;validated-header; map:57530
DATA_CHS_1_1_COMPGEN(0x009a21d8, "t_abstract_resource_cache_data<t_adv_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache_data@Vt_adv_object_model_24@@Vt_adv_object_model@@@@;td=5a2220;validated-header; map:57531
DATA_CHS_1_1_COMPGEN(0x009a2220, "t_conversion_cache_data<t_adv_object_model_24, t_adv_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image_24@@@@;td=5a2278;validated-header; map:57532
DATA_CHS_1_1_COMPGEN(0x009a2278, "t_adv_object_model_base<t_adv_object_image_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_model_24@@;td=5a22c0;validated-header; map:57533
DATA_CHS_1_1_COMPGEN(0x009a22c0, "t_adv_object_model_24 `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59957
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>, std::map<std::string, t_conversion_cache<t_adv_object_model_24, t_adv_object_model>, t_string_insensitive_less, std::allocator<t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>>::_Kfn, t_string_insensitive_less, std::allocator<t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>, std::map<std::string, t_conversion_cache<t_adv_object_model_24, t_adv_object_model>, t_string_insensitive_less, std::allocator<t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>>::_Kfn, t_string_insensitive_less, std::allocator<t_conversion_cache<t_adv_object_model_24, t_adv_object_model>>>::_Nil; // Initial value unavailable.
