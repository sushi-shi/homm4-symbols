// adv_actor_model_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_actor_model_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 123/213 (A:113 B:9 C:1); unaccounted 90; skipped std 70.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (134 symbols) ===

// name:C; dyninit; see ledger; map:71285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_actor_model_cache#1")

// name:C; dyninit; see ledger; map:71286
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_actor_model_cache#1")

// confidence:C; dyninit-init; owner-conf-C; map:71287; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00429280, 0x15, STATIC_INIT_DISPATCH, "adv_actor_model_cache#2")

// name:C; dyninit; see ledger; map:71288
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_actor_model_cache#2")

namespace {

// confidence:A; read; stores the t_cache_data vftables of adv_actor_model_cache.cpp and builds a t_pointer_cache<t_adv_actor_model_definition> from the name at +0x24; map:3382
VA_CHS_1_1(0x004292a0, 0xd9)
t_cache_data::t_cache_data(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_cache_data vftable; at use count +0x20 zero takes the entry off the free list, then increments; shares its body with map 19707; map:3383
VA_CHS_1_1(0x00429540, 0x1b)
void t_cache_data::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 4; gets the definition from the cache at +0x24 and news a t_adv_actor_model from it into +0x2c; map:3384
VA_CHS_1_1(0x00429560, 0x193)
t_adv_actor_model* t_cache_data::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3385
VA_CHS_1_1(0x00429700, 0x6)
int t_cache_data::get_size()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_cache_data vftable; decrements the use count +0x20 and at zero jumps to add_to_free_list; shares its body with map 19710; map:3386
VA_CHS_1_1(0x00429710, 0x19)
void t_cache_data::remove_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_cache_base subobject vftable; deletes and clears the model at +0x2c; map:3387
VA_CHS_1_1(0x00429730, 0x17)
void t_cache_data::release_memory()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds the guarded function-static cache map, registers its exit routine and returns this; called by a static initializer: t_initializer ctor; map:3388
VA_CHS_1_1(0x00429860, 0x40)
adv_actor_model_cache_details::t_initializer::t_initializer()
{
    // Body unavailable.
}

// confidence:A; read; looks the name up in the static cache map; if absent news a t_cache_data, inserts the pair and returns the t_cache at node+0x24: get_adv_actor_model_cache, not the void map_ function; map:3389
VA_CHS_1_1(0x004298a0, 0x21d)
t_abstract_cache<t_adv_actor_model>& get_adv_actor_model_cache(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3390
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string map_adv_actor_model_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:71289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// map_adv_actor_model_name$sdtor2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// map_adv_actor_model_name$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns get_keyword(creature type) through the hidden string; called by get_adv_model(t_creature_type) to build the cache name; map:3391
VA_CHS_1_1(0x00429c20, 0x16)
std::string get_adv_model_name(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; function-static array of 0x43 caches indexed by creature type, filled from the model name and returned through get; map:3392
VA_CHS_1_1(0x00429c40, 0x126)
t_cached_ptr<t_adv_actor_model> get_adv_model(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:71291; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00429d70, 0x14)
// get_adv_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds "hero." + the hero type keyword of (town type, bool, bool); map:3393
VA_CHS_1_1(0x00429d90, 0x98)
std::string get_adv_model_name(t_town_type arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; function-static array of 0x18 caches indexed by town type and two bools, filled from the hero model name; map:3394
VA_CHS_1_1(0x00429e30, 0x201)
t_cached_ptr<t_adv_actor_model> get_adv_model(t_town_type arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by 29e30: eh vector destructor iterator over its static 0x18-element, 8-byte cache array at 9db600; map:71292; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0042a040, 0x14)
// get_adv_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71293; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042b740, 0x20, STATIC_INIT_DISPATCH, adv_actor_model_cache)

// name:A; map symbol; map:3395
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cache_data)

// confidence:A; read; slot 0 of the t_cache_data vftables; calls 293a0 and frees on bit 0; shares its body with map 3395; map:3396
VA_CHS_1_1_COMPGEN(0x00429380, 0x1e, SCALAR_DELETING_DTOR, t_cache_data)

// name:A; map symbol; map:3397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model>::t_abstract_cache_data<t_adv_actor_model>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_adv_actor_model_definition> vftable and releases +4; destroys the t_pointer_cache member +0x24 of t_cache_data and is called by deleting dtor 2b2d0 of both classes; shares its body with map 3467; map:3398
VA_CHS_1_1(0x00429440, 0x1d)
t_pointer_cache<t_adv_actor_model_definition>::~t_pointer_cache<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; called by the t_cache_data deleting dtor; deletes the model at +0x2c, destroys the definition cache at +0x24 and the t_cache_base part at +0x10; map:3399
VA_CHS_1_1(0x004293a0, 0x97)
t_cache_data::~t_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:3400
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_adv_actor_model>")

// confidence:B; anchor; virtual; map:3401
VA_CHS_1_1_COMPGEN(0x00429460, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_adv_actor_model>")

namespace {

// name:A; map symbol; map:3402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::map<std::string, t_shared_ptr<t_cache>, t_string_insensitive_less, std::allocator<t_shared_ptr<t_cache>>>& get_cache_ptr_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine registered by the guard of the function-static cache map: loads ECX with the map at a1ddd0 and jumps to its destructor; map:3403; name:A (dyninit; see ledger)
VA_CHS_1_1(0x00429750, 0xa)
// get_cache_ptr_map::cache_ptr_map$dtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:3405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cache::t_cache(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:3406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cache)

// confidence:A; read; slot 0 of the t_cache and t_abstract_cache<t_adv_actor_model> vftables; calls 2afb0 and frees on bit 0; shares its body with map 3406,3496,3497; map:3407
VA_CHS_1_1_COMPGEN(0x00429ac0, 0x1e, SCALAR_DELETING_DTOR, t_cache)

namespace {

// name:A; map symbol; map:3408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cache::~t_cache()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:3411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_actor_model>& t_abstract_cache<t_adv_actor_model>::operator=(
    t_abstract_cache<t_adv_actor_model> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_adv_actor_model> vftable, destroys the lock at +8 and falls back to t_counted_object; map:3466
VA_CHS_1_1(0x0042adb0, 0x49)
t_abstract_cache_data<t_adv_actor_model>::~t_abstract_cache_data<t_adv_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_actor_model_definition>::~t_abstract_cache<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// confidence:A; read; locks, add_reference, do_get and returns a cached pointer; do_get 29560 calls it on the definition cache at +0x24; map:3468
VA_CHS_1_1(0x0042ae00, 0x196)
t_cached_ptr<t_adv_actor_model_definition> t_abstract_cache<t_adv_actor_model_definition>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_adv_actor_model_definition>::t_pointer_cache<t_adv_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_actor_model>::t_owned_ptr<t_adv_actor_model>(t_adv_actor_model* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_actor_model>::~t_owned_ptr<t_adv_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model* t_owned_ptr<t_adv_actor_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_adv_actor_model>::reset(t_adv_actor_model* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>& t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_actor_model>::t_abstract_cache<t_adv_actor_model>(
    t_abstract_cache_data<t_adv_actor_model>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the data pointer and stores the t_abstract_cache<t_adv_actor_model> vftable; element ctor of the static cache arrays in the get_adv_model functions; map:3476
VA_CHS_1_1(0x0042afa0, 0x10)
t_abstract_cache<t_adv_actor_model>::t_abstract_cache<t_adv_actor_model>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_adv_actor_model> vftable and releases +4; element dtor of the static cache arrays and dtor called by t_cache's deleting dtor 29ac0; shares its body with map 3408; map:3477
VA_CHS_1_1(0x0042afb0, 0x1d)
t_abstract_cache<t_adv_actor_model>::~t_abstract_cache<t_adv_actor_model>()
{
    // Body unavailable.
}

// confidence:A; read; locks, add_reference, do_get and returns a cached pointer; the get_adv_model functions call it on their t_abstract_cache<t_adv_actor_model>; map:3478
VA_CHS_1_1(0x0042afd0, 0x196)
t_cached_ptr<t_adv_actor_model> t_abstract_cache<t_adv_actor_model>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_cache>::t_shared_ptr<t_cache>(t_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_cache>::~t_shared_ptr<t_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cache& t_shared_ptr<t_cache>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; remove_reference under lock, then releases the counted pointer; destroys the t_cached_ptr<t_adv_actor_model> of t_army +0x100 and the results of 2afd0; map:3484
VA_CHS_1_1(0x0042b1d0, 0x74)
t_cached_ptr<t_adv_actor_model>::~t_cached_ptr<t_adv_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type enum_incr(t_creature_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type enum_incr(t_town_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_adv_actor_model_definition>")

// confidence:A; read; slot 0 of the t_pointer_cache and t_abstract_cache vftables of t_adv_actor_model_definition; calls 29440 and frees on bit 0; shares its body with map 3491,3494,3495; map:3492
VA_CHS_1_1_COMPGEN(0x0042b2d0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache<t_adv_actor_model_definition>")

// name:A; map symbol; map:3493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>::~t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_adv_actor_model_definition>")

// name:A; map symbol; map:3495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_adv_actor_model_definition>")

// name:A; map symbol; map:3496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_adv_actor_model>")

// name:A; map symbol; map:3497
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_adv_actor_model>")

// name:A; map symbol; map:3498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::~t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model>::t_cached_ptr<t_adv_actor_model>(t_cached_ptr<t_adv_actor_model> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model_definition>::t_cached_ptr<t_adv_actor_model_definition>(
    t_adv_actor_model_definition* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_actor_model_definition>::t_abstract_cache<t_adv_actor_model_definition>(
    t_abstract_cache_data<t_adv_actor_model_definition>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>::t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>(
    t_abstract_cache_data<t_adv_actor_model_definition>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model_definition>* t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>::operator t_abstract_cache_data<t_adv_actor_model_definition>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model_definition>* t_counted_ptr<t_abstract_cache_data<t_adv_actor_model_definition>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ptr_cache_data<t_adv_actor_model_definition>::t_ptr_cache_data<t_adv_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_abstract_resource_cache_data vftables; returns 0 if the object at +0x44 is loaded, else asks the t_resource_cache_base at +0x10: get_load_cost; map:3509
VA_CHS_1_1(0x0042b360, 0x13)
int t_abstract_resource_cache_data<t_adv_actor_model_definition>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:3510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_adv_actor_model_definition>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:3511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition* t_abstract_resource_cache_data<t_adv_actor_model_definition>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_cache_base subobject vftable in the t_abstract_resource_cache_data classes; deletes and clears the object at +0x44: release_memory; map:3512
VA_CHS_1_1(0x0042b380, 0x19)
void t_abstract_resource_cache_data<t_adv_actor_model_definition>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:3513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_adv_actor_model_definition>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:3514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_adv_actor_model_definition>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the string "adv_actor" from slot 3 (get_prefix) of the t_ptr_cache_data<t_adv_actor_model_definition> resource subobject; map:3515
VA_CHS_1_1(0x0042b3a0, 0x6)
char const* t_ptr_cache_data<t_adv_actor_model_definition>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; news a 0x33c-byte t_adv_actor_model_definition, calls read(streambuf, definition) 2ba60 and deletes it on failure; map:3516
VA_CHS_1_1(0x0042b3b0, 0xcd)
t_adv_actor_model_definition* t_ptr_cache_data<t_adv_actor_model_definition>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition::t_adv_actor_model_definition()
{
    // Body unavailable.
}

// name:A; map symbol; map:3518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition_base::set_postwalk_length(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition_base::set_prewalk_length(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model_definition_base::set_walk_length(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3521
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_actor_model_definition)

// name:A; map symbol; map:3522
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_actor_model_definition)

// name:A; map symbol; map:3523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition::~t_adv_actor_model_definition()
{
    // Body unavailable.
}

// name:A; map symbol; map:3524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model_definition<t_adv_actor_model_definition_traits>::t_actor_model_definition<t_adv_actor_model_definition_traits>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_actor_model_definition_base vftable and default offset; base ctor called when the definition is built; map:3525
VA_CHS_1_1(0x0042b480, 0x11)
t_actor_model_definition_base::t_actor_model_definition_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:3526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_actor_model_definition_base)

// confidence:B; anchor; virtual; map:3527
VA_CHS_1_1_COMPGEN(0x0042b4a0, 0x20, VECTOR_DELETING_DTOR, t_actor_model_definition_base)

// confidence:A; read; stores the t_actor_model_definition_base vftable and returns; base dtor of the definition; map:3528
VA_CHS_1_1(0x0042b4c0, 0x7)
t_actor_model_definition_base::~t_actor_model_definition_base()
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor iterator over the 6 action definitions of 0x84 bytes at +0x1c, then the base vftable; called by the DONE deleting dtor 2b570; map:3529
VA_CHS_1_1(0x0042b4d0, 0x9b)
t_actor_model_definition<t_adv_actor_model_definition_traits>::~t_actor_model_definition<t_adv_actor_model_definition_traits>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_actor_model_definition<t_adv_actor_model_definition_traits>")

// confidence:B; anchor; virtual; map:3531
VA_CHS_1_1_COMPGEN(0x0042b570, 0x1e, SCALAR_DELETING_DTOR, "t_actor_model_definition<t_adv_actor_model_definition_traits>")

// confidence:A; read; builds the 6-element array of 0x84-byte action definitions, each with 10 frames per second and 8 empty strings; map:3532
VA_CHS_1_1(0x0042b590, 0x136)
t_static_vector<t_actor_action_definition, 6>::t_static_vector<t_actor_action_definition, 6>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3533
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition::t_actor_action_definition()
{
    // Body unavailable.
}

// confidence:A; read; default-constructs 8 strings over 0x80 bytes with no int in front: ctor of the 8-string t_static_vector, not of t_actor_action_definition; map:3534
VA_CHS_1_1(0x0042b6d0, 0x64)
t_static_vector<std::string, 8>::t_static_vector<std::string, 8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string* t_static_vector<std::string, 8>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:3536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string* t_static_vector<std::string, 8>::end()
{
    // Body unavailable.
}

// name:A; map symbol; map:3537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_actor_action_definition, 6>::~t_static_vector<t_actor_action_definition, 6>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>(
    t_abstract_cache_data<t_adv_actor_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model>* t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::operator t_abstract_cache_data<t_adv_actor_model>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model>* t_counted_ptr<t_abstract_cache_data<t_adv_actor_model>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model>::t_cached_ptr<t_adv_actor_model>(
    t_adv_actor_model* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model* t_cached_ptr<t_adv_actor_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_cache>::t_shared_ptr<t_cache>(t_shared_ptr<t_cache> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cache* t_shared_ptr<t_cache>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_cache>::set(t_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_cache>::construct(t_cache* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys 8 strings that start at +4, behind the frames-per-second int; element dtor of the 0x84-byte action definition array; map:3549
VA_CHS_1_1(0x0042b760, 0x87)
t_actor_action_definition::~t_actor_action_definition()
{
    // Body unavailable.
}

// name:A; map symbol; map:3550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<std::string, 8>::~t_static_vector<std::string, 8>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_actor_action_definition)

// name:A; map symbol; map:3552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_adv_actor_model_definition>")

// confidence:A; read; slot 0 of the t_ptr_cache_data<t_adv_actor_model_definition> vftables; calls 2b830 and frees on bit 0; shares its body with map 3552; map:3553
VA_CHS_1_1_COMPGEN(0x0042b810, 0x1e, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_adv_actor_model_definition>")

// confidence:A; read; called by the t_ptr_cache_data deleting dtor 2b810; deletes the object at +0x44 and destroys the inlined t_abstract_resource_cache_data and t_resource_cache_base parts; map:3554
VA_CHS_1_1(0x0042b830, 0xd7)
t_ptr_cache_data<t_adv_actor_model_definition>::~t_ptr_cache_data<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_abstract_resource_cache_data deleting dtor 2b910; stores its vftables, deletes +0x44 and destroys the bases; map:3555
VA_CHS_1_1(0x0042b930, 0xd7)
t_abstract_resource_cache_data<t_adv_actor_model_definition>::~t_abstract_resource_cache_data<t_adv_actor_model_definition>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_adv_actor_model_definition> vftable and destroys the lock; called by that class's deleting dtor 2b7f0; map:3556
VA_CHS_1_1(0x0042b310, 0x49)
t_abstract_cache_data<t_adv_actor_model_definition>::~t_abstract_cache_data<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3557
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_adv_actor_model_definition>")

// confidence:A; read; calls ~t_abstract_cache_data<t_adv_actor_model_definition> 2b310, tests bit 0; slot 0 of that class, not t_actor_action_definition, whose dtor is 2b760; shares its body with map 3557; map:3558
VA_CHS_1_1_COMPGEN(0x0042b7f0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_adv_actor_model_definition>")

// name:A; map symbol; map:3559
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_actor_model_definition>")

// confidence:A; read; slot 0 of the t_abstract_resource_cache_data<t_adv_actor_model_definition> vftables; calls 2b930 and frees on bit 0; shares its body with map 3559; map:3560
VA_CHS_1_1_COMPGEN(0x0042b910, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_actor_model_definition>")

// name:A; map symbol; map:3561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition* t_static_vector<t_actor_action_definition, 6>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:3562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition* t_static_vector<t_actor_action_definition, 6>::end()
{
    // Body unavailable.
}

// name:A; map symbol; map:3563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_adv_actor_model_definition>::t_abstract_resource_cache_data<t_adv_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_actor_model_definition>::t_owned_ptr<t_adv_actor_model_definition>(
    t_adv_actor_model_definition* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_actor_model_definition>::~t_owned_ptr<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition* t_owned_ptr<t_adv_actor_model_definition>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:3567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_adv_actor_model_definition>::reset(t_adv_actor_model_definition* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition& t_owned_ptr<t_adv_actor_model_definition>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_cache>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_actor_model_definition>::t_abstract_cache_data<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cache_data)

// confidence:A; thunk; adjusts this by 0x10 and jumps to 2b810; map:3573
VA_CHS_1_1_COMPGEN(0x0042ba20, 0x8, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_adv_actor_model_definition>")

// name:A; map symbol; map:3574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_adv_actor_model_definition>")

// === .rdata (15 symbols) ===

// confidence:A; rtti-name; map:42647
DATA_CHS_1_1_COMPGEN(0x008d9be4, "const t_cache_data::`vftable'{for `t_cache_base'}")

// confidence:B; rtti-order; map:42648
DATA_CHS_1_1_COMPGEN(0x008d9bf4, "const t_cache_data::`vftable'{for `t_abstract_cache_data<t_adv_actor_model>'}")

// confidence:A; rtti-name; map:42649
DATA_CHS_1_1_COMPGEN(0x008d9c60, "const t_abstract_cache_data<t_adv_actor_model>::`vftable'")

// confidence:A; rtti-name; map:42650
DATA_CHS_1_1_COMPGEN(0x008d9c94, "const t_cache::`vftable'")

// confidence:A; rtti-name; map:42651
DATA_CHS_1_1_COMPGEN(0x008d9c78, "const t_abstract_cache<t_adv_actor_model_definition>::`vftable'")

// confidence:A; rtti-name; map:42652
DATA_CHS_1_1_COMPGEN(0x008d9c0c, "const t_pointer_cache<t_adv_actor_model_definition>::`vftable'")

// confidence:A; rtti-name; map:42653
DATA_CHS_1_1_COMPGEN(0x008d9c9c, "const t_abstract_cache<t_adv_actor_model>::`vftable'")

// confidence:A; rtti-name; map:42654
DATA_CHS_1_1_COMPGEN(0x008d9c30, "const t_ptr_cache_data<t_adv_actor_model_definition>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42655
DATA_CHS_1_1_COMPGEN(0x008d9c14, "const t_ptr_cache_data<t_adv_actor_model_definition>::`vftable'{for `t_abstract_cache_data<t_adv_actor_model_definition>'}")

// confidence:A; rtti-name; map:42656
DATA_CHS_1_1_COMPGEN(0x008d9ca4, "const t_adv_actor_model_definition::`vftable'")

// confidence:A; rtti-name; map:42657
DATA_CHS_1_1_COMPGEN(0x008d9cb4, "const t_actor_model_definition<t_adv_actor_model_definition_traits>::`vftable'")

// confidence:A; rtti-name; map:42658
DATA_CHS_1_1_COMPGEN(0x008d9cac, "const t_actor_model_definition_base::`vftable'")

// confidence:A; rtti-name; map:42659
DATA_CHS_1_1_COMPGEN(0x008d9cbc, "const t_abstract_resource_cache_data<t_adv_actor_model_definition>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42660
DATA_CHS_1_1_COMPGEN(0x008d9cd4, "const t_abstract_resource_cache_data<t_adv_actor_model_definition>::`vftable'{for `t_abstract_cache_data<t_adv_actor_model_definition>'}")

// confidence:A; rtti-name; map:42661
DATA_CHS_1_1_COMPGEN(0x008d9c48, "const t_abstract_cache_data<t_adv_actor_model_definition>::`vftable'")

// === .rdata$r (51 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_cache_data@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9be4;col=502a40;td=59f6f0;chd=502aa8;offset=16;cdOffset=0;validated-hierarchy; map:47704
DATA_CHS_1_1_COMPGEN(0x00902a40, "const t_cache_data::`RTTI Complete Object Locator'{for `t_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model@@@@;bcd=502a58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47705
DATA_CHS_1_1_COMPGEN(0x00902a58, "t_abstract_cache_data<t_adv_actor_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cache_data@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;bcd=502a70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47706
DATA_CHS_1_1_COMPGEN(0x00902a70, "t_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cache_data@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9be4;col=502a40;td=59f6f0;chd=502aa8;offset=16;cdOffset=0;validated-hierarchy; map:47707
DATA_CHS_1_1_COMPGEN(0x00902a88, "t_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cache_data@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9be4;col=502a40;td=59f6f0;chd=502aa8;offset=16;cdOffset=0;validated-hierarchy; map:47708
DATA_CHS_1_1_COMPGEN(0x00902aa8, "t_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47709
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_adv_actor_model>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model@@@@;vft=4d9c60;col=502a28;td=59f6b0;chd=502a18;offset=0;cdOffset=0;validated-hierarchy; map:47710
DATA_CHS_1_1_COMPGEN(0x00902a00, "t_abstract_cache_data<t_adv_actor_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model@@@@;vft=4d9c60;col=502a28;td=59f6b0;chd=502a18;offset=0;cdOffset=0;validated-hierarchy; map:47711
DATA_CHS_1_1_COMPGEN(0x00902a18, "t_abstract_cache_data<t_adv_actor_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model@@@@;vft=4d9c60;col=502a28;td=59f6b0;chd=502a18;offset=0;cdOffset=0;validated-hierarchy; map:47712
DATA_CHS_1_1_COMPGEN(0x00902a28, "const t_abstract_cache_data<t_adv_actor_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model@@@@;bcd=502b90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47713
DATA_CHS_1_1_COMPGEN(0x00902b90, "t_abstract_cache<t_adv_actor_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cache@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;bcd=502ba8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47714
DATA_CHS_1_1_COMPGEN(0x00902ba8, "t_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cache@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9c94;col=502be0;td=59f7c0;chd=502bd0;offset=0;cdOffset=0;validated-hierarchy; map:47715
DATA_CHS_1_1_COMPGEN(0x00902bc0, "t_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cache@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9c94;col=502be0;td=59f7c0;chd=502bd0;offset=0;cdOffset=0;validated-hierarchy; map:47716
DATA_CHS_1_1_COMPGEN(0x00902bd0, "t_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_cache@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;vft=4d9c94;col=502be0;td=59f7c0;chd=502bd0;offset=0;cdOffset=0;validated-hierarchy; map:47717
DATA_CHS_1_1_COMPGEN(0x00902be0, "const t_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model_definition@@@@;bcd=502998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47718
DATA_CHS_1_1_COMPGEN(0x00902998, "t_abstract_cache<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c78;col=502b40;td=59f628;chd=502b30;offset=0;cdOffset=0;validated-hierarchy; map:47719
DATA_CHS_1_1_COMPGEN(0x00902b24, "t_abstract_cache<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c78;col=502b40;td=59f628;chd=502b30;offset=0;cdOffset=0;validated-hierarchy; map:47720
DATA_CHS_1_1_COMPGEN(0x00902b30, "t_abstract_cache<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c78;col=502b40;td=59f628;chd=502b30;offset=0;cdOffset=0;validated-hierarchy; map:47721
DATA_CHS_1_1_COMPGEN(0x00902b40, "const t_abstract_cache<t_adv_actor_model_definition>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_adv_actor_model_definition@@@@;bcd=5029b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47722
DATA_CHS_1_1_COMPGEN(0x009029b0, "t_pointer_cache<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c0c;col=5029e8;td=59f670;chd=5029d8;offset=0;cdOffset=0;validated-hierarchy; map:47723
DATA_CHS_1_1_COMPGEN(0x009029c8, "t_pointer_cache<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c0c;col=5029e8;td=59f670;chd=5029d8;offset=0;cdOffset=0;validated-hierarchy; map:47724
DATA_CHS_1_1_COMPGEN(0x009029d8, "t_pointer_cache<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_adv_actor_model_definition@@@@;vft=4d9c0c;col=5029e8;td=59f670;chd=5029d8;offset=0;cdOffset=0;validated-hierarchy; map:47725
DATA_CHS_1_1_COMPGEN(0x009029e8, "const t_pointer_cache<t_adv_actor_model_definition>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model@@@@;vft=4d9c9c;col=502c10;td=59f788;chd=502c00;offset=0;cdOffset=0;validated-hierarchy; map:47726
DATA_CHS_1_1_COMPGEN(0x00902bf4, "t_abstract_cache<t_adv_actor_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model@@@@;vft=4d9c9c;col=502c10;td=59f788;chd=502c00;offset=0;cdOffset=0;validated-hierarchy; map:47727
DATA_CHS_1_1_COMPGEN(0x00902c00, "t_abstract_cache<t_adv_actor_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model@@@@;vft=4d9c9c;col=502c10;td=59f788;chd=502c00;offset=0;cdOffset=0;validated-hierarchy; map:47728
DATA_CHS_1_1_COMPGEN(0x00902c10, "const t_abstract_cache<t_adv_actor_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c30;col=502900;td=59f5e0;chd=502970;offset=16;cdOffset=0;validated-hierarchy; map:47729
DATA_CHS_1_1_COMPGEN(0x00902900, "const t_ptr_cache_data<t_adv_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model_definition@@@@;bcd=502ad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47730
DATA_CHS_1_1_COMPGEN(0x00902ad0, "t_abstract_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_actor_model_definition@@@@;bcd=502918;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47731
DATA_CHS_1_1_COMPGEN(0x00902918, "t_abstract_resource_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_adv_actor_model_definition@@@@;bcd=502930;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47732
DATA_CHS_1_1_COMPGEN(0x00902930, "t_ptr_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c30;col=502900;td=59f5e0;chd=502970;offset=16;cdOffset=0;validated-hierarchy; map:47733
DATA_CHS_1_1_COMPGEN(0x00902948, "t_ptr_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c30;col=502900;td=59f5e0;chd=502970;offset=16;cdOffset=0;validated-hierarchy; map:47734
DATA_CHS_1_1_COMPGEN(0x00902970, "t_ptr_cache_data<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47735
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_adv_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_adv_actor_model_definition>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actor_model_definition_base@@;bcd=502c28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47736
DATA_CHS_1_1_COMPGEN(0x00902c28, "t_actor_model_definition_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_actor_model_definition@Ut_adv_actor_model_definition_traits@@@@;bcd=502c40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47737
DATA_CHS_1_1_COMPGEN(0x00902c40, "t_actor_model_definition<t_adv_actor_model_definition_traits>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_actor_model_definition@@;bcd=502c58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47738
DATA_CHS_1_1_COMPGEN(0x00902c58, "t_adv_actor_model_definition::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_actor_model_definition@@;vft=4d9ca4;col=502c90;td=59f890;chd=502c80;offset=0;cdOffset=0;validated-hierarchy; map:47739
DATA_CHS_1_1_COMPGEN(0x00902c70, "t_adv_actor_model_definition::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_actor_model_definition@@;vft=4d9ca4;col=502c90;td=59f890;chd=502c80;offset=0;cdOffset=0;validated-hierarchy; map:47740
DATA_CHS_1_1_COMPGEN(0x00902c80, "t_adv_actor_model_definition::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_actor_model_definition@@;vft=4d9ca4;col=502c90;td=59f890;chd=502c80;offset=0;cdOffset=0;validated-hierarchy; map:47741
DATA_CHS_1_1_COMPGEN(0x00902c90, "const t_adv_actor_model_definition::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_actor_model_definition@Ut_adv_actor_model_definition_traits@@@@;vft=4d9cb4;col=502cf8;td=59f840;chd=502ce8;offset=0;cdOffset=0;validated-hierarchy; map:47742
DATA_CHS_1_1_COMPGEN(0x00902cd8, "t_actor_model_definition<t_adv_actor_model_definition_traits>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_actor_model_definition@Ut_adv_actor_model_definition_traits@@@@;vft=4d9cb4;col=502cf8;td=59f840;chd=502ce8;offset=0;cdOffset=0;validated-hierarchy; map:47743
DATA_CHS_1_1_COMPGEN(0x00902ce8, "t_actor_model_definition<t_adv_actor_model_definition_traits>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_actor_model_definition@Ut_adv_actor_model_definition_traits@@@@;vft=4d9cb4;col=502cf8;td=59f840;chd=502ce8;offset=0;cdOffset=0;validated-hierarchy; map:47744
DATA_CHS_1_1_COMPGEN(0x00902cf8, "const t_actor_model_definition<t_adv_actor_model_definition_traits>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actor_model_definition_base@@;vft=4d9cac;col=502cc0;td=59f810;chd=502cb0;offset=0;cdOffset=0;validated-hierarchy; map:47745
DATA_CHS_1_1_COMPGEN(0x00902ca4, "t_actor_model_definition_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actor_model_definition_base@@;vft=4d9cac;col=502cc0;td=59f810;chd=502cb0;offset=0;cdOffset=0;validated-hierarchy; map:47746
DATA_CHS_1_1_COMPGEN(0x00902cb0, "t_actor_model_definition_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actor_model_definition_base@@;vft=4d9cac;col=502cc0;td=59f810;chd=502cb0;offset=0;cdOffset=0;validated-hierarchy; map:47747
DATA_CHS_1_1_COMPGEN(0x00902cc0, "const t_actor_model_definition_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9cbc;col=502d10;td=59f590;chd=502d50;offset=16;cdOffset=0;validated-hierarchy; map:47748
DATA_CHS_1_1_COMPGEN(0x00902d10, "const t_abstract_resource_cache_data<t_adv_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9cbc;col=502d10;td=59f590;chd=502d50;offset=16;cdOffset=0;validated-hierarchy; map:47749
DATA_CHS_1_1_COMPGEN(0x00902d28, "t_abstract_resource_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9cbc;col=502d10;td=59f590;chd=502d50;offset=16;cdOffset=0;validated-hierarchy; map:47750
DATA_CHS_1_1_COMPGEN(0x00902d50, "t_abstract_resource_cache_data<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47751
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_adv_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_adv_actor_model_definition>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c48;col=502b10;td=59f740;chd=502b00;offset=0;cdOffset=0;validated-hierarchy; map:47752
DATA_CHS_1_1_COMPGEN(0x00902ae8, "t_abstract_cache_data<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c48;col=502b10;td=59f740;chd=502b00;offset=0;cdOffset=0;validated-hierarchy; map:47753
DATA_CHS_1_1_COMPGEN(0x00902b00, "t_abstract_cache_data<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model_definition@@@@;vft=4d9c48;col=502b10;td=59f740;chd=502b00;offset=0;cdOffset=0;validated-hierarchy; map:47754
DATA_CHS_1_1_COMPGEN(0x00902b10, "const t_abstract_cache_data<t_adv_actor_model_definition>::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model@@@@;td=59f6b0;validated-header; map:57420
DATA_CHS_1_1_COMPGEN(0x0099f6b0, "t_abstract_cache_data<t_adv_actor_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_cache_data@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;td=59f6f0;validated-header; map:57421
DATA_CHS_1_1_COMPGEN(0x0099f6f0, "t_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model@@@@;td=59f788;validated-header; map:57422
DATA_CHS_1_1_COMPGEN(0x0099f788, "t_abstract_cache<t_adv_actor_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_cache@?%C:\work\game\adv_actor_model_cache.cpp783719988@@;td=59f7c0;validated-header; map:57423
DATA_CHS_1_1_COMPGEN(0x0099f7c0, "t_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_adv_actor_model_definition@@@@;td=59f628;validated-header; map:57424
DATA_CHS_1_1_COMPGEN(0x0099f628, "t_abstract_cache<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_adv_actor_model_definition@@@@;td=59f670;validated-header; map:57425
DATA_CHS_1_1_COMPGEN(0x0099f670, "t_pointer_cache<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_adv_actor_model_definition@@@@;td=59f740;validated-header; map:57426
DATA_CHS_1_1_COMPGEN(0x0099f740, "t_abstract_cache_data<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_adv_actor_model_definition@@@@;td=59f590;validated-header; map:57427
DATA_CHS_1_1_COMPGEN(0x0099f590, "t_abstract_resource_cache_data<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_adv_actor_model_definition@@@@;td=59f5e0;validated-header; map:57428
DATA_CHS_1_1_COMPGEN(0x0099f5e0, "t_ptr_cache_data<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_actor_model_definition_base@@;td=59f810;validated-header; map:57429
DATA_CHS_1_1_COMPGEN(0x0099f810, "t_actor_model_definition_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_actor_model_definition@Ut_adv_actor_model_definition_traits@@@@;td=59f840;validated-header; map:57430
DATA_CHS_1_1_COMPGEN(0x0099f840, "t_actor_model_definition<t_adv_actor_model_definition_traits> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_actor_model_definition@@;td=59f890;validated-header; map:57431
DATA_CHS_1_1_COMPGEN(0x0099f890, "t_adv_actor_model_definition `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59942
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_shared_ptr<t_cache>>, std::map<std::string, t_shared_ptr<t_cache>, t_string_insensitive_less, std::allocator<t_shared_ptr<t_cache>>>::_Kfn, t_string_insensitive_less, std::allocator<t_shared_ptr<t_cache>>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_shared_ptr<t_cache>>, std::map<std::string, t_shared_ptr<t_cache>, t_string_insensitive_less, std::allocator<t_shared_ptr<t_cache>>>::_Kfn, t_string_insensitive_less, std::allocator<t_shared_ptr<t_cache>>>::_Nil; // Initial value unavailable.
