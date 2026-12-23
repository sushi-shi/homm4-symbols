// transitions.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\transitions.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 62/105 (A:51 B:4 C:7); unaccounted 43; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (68 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61319; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a800, 0x15, STATIC_INIT_DISPATCH, "transitions#1")

// name:C; dyninit; see ledger; map:61320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "transitions#1")

// confidence:C; dyninit-init; owner-conf-C; map:61321; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a820, 0x24, STATIC_INIT_DISPATCH, "transitions#2")

// name:C; dyninit; see ledger; map:61322
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "transitions#2")

// name:C; dyninit; see ledger; map:61323
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "transitions#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:61324; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a850, 0x14, STATIC_DTOR, "transitions#2")

// confidence:C; dyninit-init; owner-conf-C; map:61325; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a8a0, 0x8, STATIC_INIT_DISPATCH, "transitions#3")

// name:C; dyninit; see ledger; map:61326
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "transitions#3")

// confidence:C; dyninit-init; owner-conf-C; map:61327; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a8b0, 0x11, STATIC_INIT_DISPATCH, "transitions#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:61328; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a8d0, 0x122, STATIC_CTOR, "transitions#4")

// name:C; dyninit; see ledger; map:61329
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "transitions#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:61330; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083aa00, 0xa, STATIC_DTOR, "transitions#4")

// name:A; map symbol; map:40359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_group::t_transition_set_group()
{
    // Body unavailable.
}

// confidence:A; read; gets the cached set array, compares each set's name with the 20 strings from "water_to_land_1" by strcmpi, copies the match into the static array and sets the initialised flag; map:40360
VA_CHS_1_1(0x0083aa30, 0x190)
void t_transition_set_group::initialize() const
{
    // Body unavailable.
}

// confidence:A; read; calls initialize unless the flag a1a071 is set, then returns a19df0 + index * 0x20 without using this; map:40361
VA_CHS_1_1(0x0083acf0, 0x1d)
t_transition_set const& t_transition_set_group::operator[](int arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61331; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0083b0d0, 0x20)
// transitions$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61333; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0083b490, 0x20)
// transitions$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// transitions$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:40362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_transition_set_array>::~t_pointer_cache<t_transition_set_array>()
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer a copy of the string at +0x10 of the set; initialize compares it with the wanted names; map:40363
VA_CHS_1_1(0x0083abc0, 0x128)
std::string t_transition_set::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_transition_set_array> vftable and releases the counted data at +4; target of the exit routine of the static cache a19de0; shares its body with map 40362; map:40364
VA_CHS_1_1(0x0083aa10, 0x1d)
t_abstract_cache<t_transition_set_array>::~t_abstract_cache<t_transition_set_array>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, calls add_reference, do_get(progress handler) and remove_reference, returns a cached pointer through the hidden argument; called by t_transition_set_group::initialize on the static cache; map:40365
VA_CHS_1_1(0x0083ad10, 0x196)
t_cached_ptr<t_transition_set_array> t_abstract_cache<t_transition_set_array>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_transition_set_array>::t_pointer_cache<t_transition_set_array>(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls remove_reference slot +0xc under the data lock, then drops the counted pointer; destroys the results of the transition set cache's get; map:40367
VA_CHS_1_1(0x0083aeb0, 0x74)
t_cached_ptr<t_transition_set_array>::~t_cached_ptr<t_transition_set_array>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array* t_cached_ptr<t_transition_set_array>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array& t_cached_ptr<t_transition_set_array>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40370
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_transition_set_array>")

// confidence:A; read; slot 0 of the t_abstract_cache and t_pointer_cache<t_transition_set_array> vftables: calls 43aa10, frees on bit 0; shares its body with map 40370,40373,40374; map:40371
VA_CHS_1_1_COMPGEN(0x0083af30, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_transition_set_array>")

// name:A; map symbol; map:40372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>::~t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_transition_set_array>")

// name:A; map symbol; map:40374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_transition_set_array>")

// name:A; map symbol; map:40375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_transition_set_array>::t_cached_ptr<t_transition_set_array>(
    t_cached_ptr<t_transition_set_array> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_transition_set_array>::t_abstract_cache<t_transition_set_array>(
    t_abstract_cache_data<t_transition_set_array>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>::t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>(
    t_abstract_cache_data<t_transition_set_array>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40378
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_transition_set_array>* t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>::operator t_abstract_cache_data<t_transition_set_array>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_transition_set_array>* t_counted_ptr<t_abstract_cache_data<t_transition_set_array>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_transition_set_array>::t_cached_ptr<t_transition_set_array>(
    t_transition_set_array* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array* t_cached_ptr<t_transition_set_array>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ptr_cache_data<t_transition_set_array>::t_ptr_cache_data<t_transition_set_array>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_transition_set_array>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:40384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_transition_set_array>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:40385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array* t_abstract_resource_cache_data<t_transition_set_array>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the +0x10 t_abstract_resource_cache_base vftable: deletes the set array held at +0x44 through ~t_transition_set_array and nulls the pointer; map:40386
VA_CHS_1_1(0x0083afa0, 0x25)
void t_abstract_resource_cache_data<t_transition_set_array>::release_memory()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of all t_abstract_resource_cache_data<X> vftables: decrements the use count of the base at +0x10 and at zero jumps to add_to_free_list; shares its body with map 263,2947,3513,5259,5461,9304,15891,17344,17579,18064,18334,18872,19954,21238,21362,27410,28394,29945,36960,37860; map:40387
VA_CHS_1_1(0x0083afd0, 0x19)
void t_abstract_resource_cache_data<t_transition_set_array>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:40388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_transition_set_array>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_ptr_cache_data<t_transition_set_array> +0x10 vftable, returns the literal "transition"; map:40389
VA_CHS_1_1(0x0083aff0, 0x6)
char const* t_ptr_cache_data<t_transition_set_array>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; news the 0x10-byte set array, reads it with 439880 and returns it, or deletes it and returns null on failure; map:40390
VA_CHS_1_1(0x0083b000, 0xc2)
t_transition_set_array* t_ptr_cache_data<t_transition_set_array>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_transition_set_array)

// name:A; map symbol; map:40392
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_transition_set_array>")

// confidence:A; read; slot 0 of both t_ptr_cache_data<t_transition_set_array> vftables: calls 43b250, frees on bit 0; shares its body with map 40392; map:40393
VA_CHS_1_1_COMPGEN(0x0083b110, 0x1e, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_transition_set_array>")

// name:A; map symbol; map:40394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array::t_transition_set_array()
{
    // Body unavailable.
}

// confidence:A; read; destroys every 0x20-byte set (string +0x10, mask vector) and frees the storage; run before operator delete of the 0x10-byte array object by release_memory and ~t_owned_ptr; it stands before ~t_ptr_cache_data where the map has this destructor, ~vector<t_transition_set> comes later; map:40395
VA_CHS_1_1(0x0083b130, 0x104)
t_transition_set_array::~t_transition_set_array()
{
    // Body unavailable.
}

// confidence:A; read; called only by the deleting destructor 43b110 of t_ptr_cache_data: deletes the array at +0x44, destroys the cache base at +0x10 and the t_abstract_cache_data base; map:40396
VA_CHS_1_1(0x0083b250, 0xe2)
t_ptr_cache_data<t_transition_set_array>::~t_ptr_cache_data<t_transition_set_array>()
{
    // Body unavailable.
}

// confidence:A; read; called only by deleting destructor 43b340 of t_abstract_resource_cache_data: stores its two vftables, deletes the array at +0x44, destroys the bases; map:40397
VA_CHS_1_1(0x0083b360, 0x10a)
t_abstract_resource_cache_data<t_transition_set_array>::~t_abstract_resource_cache_data<t_transition_set_array>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_transition_set_array> vftable, destroys the data lock at +8, ends as t_counted_object; called by its deleting destructor 43b0f0; map:40398
VA_CHS_1_1(0x0083af50, 0x49)
t_abstract_cache_data<t_transition_set_array>::~t_abstract_cache_data<t_transition_set_array>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_transition_set_array>")

// name:A; map symbol; map:40400
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_transition_set_array>")

// name:A; map symbol; map:40401
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_transition_set_array>")

// confidence:A; read; slot 0 of both t_abstract_resource_cache_data<t_transition_set_array> vftables: calls 43b360, frees on bit 0; shares its body with map 40401; map:40402
VA_CHS_1_1_COMPGEN(0x0083b340, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_transition_set_array>")

// name:A; map symbol; map:40405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_transition_set_array>::t_abstract_resource_cache_data<t_transition_set_array>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_transition_set_array>::t_owned_ptr<t_transition_set_array>(t_transition_set_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; when the held pointer is not null runs ~t_transition_set_array on it and frees it; unwinds the local owner in do_read; map:40407
VA_CHS_1_1(0x0083b470, 0x19)
t_owned_ptr<t_transition_set_array>::~t_owned_ptr<t_transition_set_array>()
{
    // Body unavailable.
}

// name:A; map symbol; map:40408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array* t_owned_ptr<t_transition_set_array>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:40409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_transition_set_array>::reset(t_transition_set_array* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set_array& t_owned_ptr<t_transition_set_array>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; t_counted_object base, count 0, t_data_lock at +8, then stores the t_abstract_cache_data<t_transition_set_array> vftable and returns this; map:40411
VA_CHS_1_1(0x0083b4b0, 0x4c)
t_abstract_cache_data<t_transition_set_array>::t_abstract_cache_data<t_transition_set_array>()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 43b110; map:40413
VA_CHS_1_1_COMPGEN(0x0083b520, 0x8, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_transition_set_array>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 43b340; map:40414
VA_CHS_1_1_COMPGEN(0x0083b530, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_transition_set_array>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:45995
DATA_CHS_1_1_COMPGEN(0x008fd458, "const t_abstract_cache<t_transition_set_array>::`vftable'")

// confidence:A; rtti-name; map:45996
DATA_CHS_1_1_COMPGEN(0x008fd41c, "const t_pointer_cache<t_transition_set_array>::`vftable'")

// confidence:A; rtti-name; map:45997
DATA_CHS_1_1_COMPGEN(0x008fd424, "const t_ptr_cache_data<t_transition_set_array>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45998
DATA_CHS_1_1_COMPGEN(0x008fd43c, "const t_ptr_cache_data<t_transition_set_array>::`vftable'{for `t_abstract_cache_data<t_transition_set_array>'}")

// confidence:A; rtti-name; map:45999
DATA_CHS_1_1_COMPGEN(0x008fd478, "const t_abstract_resource_cache_data<t_transition_set_array>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:46000
DATA_CHS_1_1_COMPGEN(0x008fd490, "const t_abstract_resource_cache_data<t_transition_set_array>::`vftable'{for `t_abstract_cache_data<t_transition_set_array>'}")

// confidence:A; rtti-name; map:46001
DATA_CHS_1_1_COMPGEN(0x008fd460, "const t_abstract_cache_data<t_transition_set_array>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_transition_set_array@@@@;bcd=52e680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56886
DATA_CHS_1_1_COMPGEN(0x0092e680, "t_abstract_cache<t_transition_set_array>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_transition_set_array@@@@;vft=4fd458;col=52e700;td=5d69f0;chd=52e6f0;offset=0;cdOffset=0;validated-hierarchy; map:56887
DATA_CHS_1_1_COMPGEN(0x0092e6e4, "t_abstract_cache<t_transition_set_array>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_transition_set_array@@@@;vft=4fd458;col=52e700;td=5d69f0;chd=52e6f0;offset=0;cdOffset=0;validated-hierarchy; map:56888
DATA_CHS_1_1_COMPGEN(0x0092e6f0, "t_abstract_cache<t_transition_set_array>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_transition_set_array@@@@;vft=4fd458;col=52e700;td=5d69f0;chd=52e6f0;offset=0;cdOffset=0;validated-hierarchy; map:56889
DATA_CHS_1_1_COMPGEN(0x0092e700, "const t_abstract_cache<t_transition_set_array>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_transition_set_array@@@@;bcd=52e698;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56890
DATA_CHS_1_1_COMPGEN(0x0092e698, "t_pointer_cache<t_transition_set_array>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_transition_set_array@@@@;vft=4fd41c;col=52e6d0;td=5d6a30;chd=52e6c0;offset=0;cdOffset=0;validated-hierarchy; map:56891
DATA_CHS_1_1_COMPGEN(0x0092e6b0, "t_pointer_cache<t_transition_set_array>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_transition_set_array@@@@;vft=4fd41c;col=52e6d0;td=5d6a30;chd=52e6c0;offset=0;cdOffset=0;validated-hierarchy; map:56892
DATA_CHS_1_1_COMPGEN(0x0092e6c0, "t_pointer_cache<t_transition_set_array>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_transition_set_array@@@@;vft=4fd41c;col=52e6d0;td=5d6a30;chd=52e6c0;offset=0;cdOffset=0;validated-hierarchy; map:56893
DATA_CHS_1_1_COMPGEN(0x0092e6d0, "const t_pointer_cache<t_transition_set_array>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_transition_set_array@@@@;vft=4fd424;col=52e5d0;td=5d69b0;chd=52e658;offset=16;cdOffset=0;validated-hierarchy; map:56894
DATA_CHS_1_1_COMPGEN(0x0092e5d0, "const t_ptr_cache_data<t_transition_set_array>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_transition_set_array@@@@;bcd=52e5e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56895
DATA_CHS_1_1_COMPGEN(0x0092e5e8, "t_abstract_cache_data<t_transition_set_array>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_transition_set_array@@@@;bcd=52e600;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56896
DATA_CHS_1_1_COMPGEN(0x0092e600, "t_abstract_resource_cache_data<t_transition_set_array>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_transition_set_array@@@@;bcd=52e618;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56897
DATA_CHS_1_1_COMPGEN(0x0092e618, "t_ptr_cache_data<t_transition_set_array>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_transition_set_array@@@@;vft=4fd424;col=52e5d0;td=5d69b0;chd=52e658;offset=16;cdOffset=0;validated-hierarchy; map:56898
DATA_CHS_1_1_COMPGEN(0x0092e630, "t_ptr_cache_data<t_transition_set_array>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_transition_set_array@@@@;vft=4fd424;col=52e5d0;td=5d69b0;chd=52e658;offset=16;cdOffset=0;validated-hierarchy; map:56899
DATA_CHS_1_1_COMPGEN(0x0092e658, "t_ptr_cache_data<t_transition_set_array>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56900
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_transition_set_array>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_transition_set_array>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_transition_set_array@@@@;vft=4fd478;col=52e758;td=5d6960;chd=52e798;offset=16;cdOffset=0;validated-hierarchy; map:56901
DATA_CHS_1_1_COMPGEN(0x0092e758, "const t_abstract_resource_cache_data<t_transition_set_array>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_transition_set_array@@@@;vft=4fd478;col=52e758;td=5d6960;chd=52e798;offset=16;cdOffset=0;validated-hierarchy; map:56902
DATA_CHS_1_1_COMPGEN(0x0092e770, "t_abstract_resource_cache_data<t_transition_set_array>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_transition_set_array@@@@;vft=4fd478;col=52e758;td=5d6960;chd=52e798;offset=16;cdOffset=0;validated-hierarchy; map:56903
DATA_CHS_1_1_COMPGEN(0x0092e798, "t_abstract_resource_cache_data<t_transition_set_array>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56904
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_transition_set_array>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_transition_set_array>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_transition_set_array@@@@;vft=4fd460;col=52e740;td=5d6920;chd=52e730;offset=0;cdOffset=0;validated-hierarchy; map:56905
DATA_CHS_1_1_COMPGEN(0x0092e718, "t_abstract_cache_data<t_transition_set_array>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_transition_set_array@@@@;vft=4fd460;col=52e740;td=5d6920;chd=52e730;offset=0;cdOffset=0;validated-hierarchy; map:56906
DATA_CHS_1_1_COMPGEN(0x0092e730, "t_abstract_cache_data<t_transition_set_array>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_transition_set_array@@@@;vft=4fd460;col=52e740;td=5d6920;chd=52e730;offset=0;cdOffset=0;validated-hierarchy; map:56907
DATA_CHS_1_1_COMPGEN(0x0092e740, "const t_abstract_cache_data<t_transition_set_array>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_transition_set_array@@@@;td=5d69f0;validated-header; map:59692
DATA_CHS_1_1_COMPGEN(0x009d69f0, "t_abstract_cache<t_transition_set_array> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_transition_set_array@@@@;td=5d6a30;validated-header; map:59693
DATA_CHS_1_1_COMPGEN(0x009d6a30, "t_pointer_cache<t_transition_set_array> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_transition_set_array@@@@;td=5d6920;validated-header; map:59694
DATA_CHS_1_1_COMPGEN(0x009d6920, "t_abstract_cache_data<t_transition_set_array> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_transition_set_array@@@@;td=5d6960;validated-header; map:59695
DATA_CHS_1_1_COMPGEN(0x009d6960, "t_abstract_resource_cache_data<t_transition_set_array> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_transition_set_array@@@@;td=5d69b0;validated-header; map:59696
DATA_CHS_1_1_COMPGEN(0x009d69b0, "t_ptr_cache_data<t_transition_set_array> `RTTI Type Descriptor'")

// === .bss (3 symbols) ===

// name:A; map symbol; map:60434
DATA_CHS_1_1(UNACCOUNTED)
// t_transition_set*transition_masks

// name:A; map symbol; map:60435
DATA_CHS_1_1(UNACCOUNTED)
t_transition_set_group g_transition_masks; // Initial value unavailable.

namespace {

// name:A; map symbol; map:60436
DATA_CHS_1_1(UNACCOUNTED)
bool g_initialized; // Initial value unavailable.

} // anonymous namespace
