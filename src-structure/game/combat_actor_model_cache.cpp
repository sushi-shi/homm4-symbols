// combat_actor_model_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_actor_model_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 133/210 (A:119 B:8 C:6); unaccounted 77; skipped std 172.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (136 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68125; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3da0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_cache#1")

// name:C; dyninit; see ledger; map:68126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#1")

// confidence:C; dyninit-init; owner-conf-C; map:68127; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3dc0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_cache#2")

// name:C; dyninit; see ledger; map:68128
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#2")

// confidence:C; dyninit-init; owner-conf-C; map:68129; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3de0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_cache#3")

// name:C; dyninit; see ledger; map:68130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#3")

// confidence:C; dyninit-init; owner-conf-C; map:68131; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3e00, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_cache#4")

// name:C; dyninit; see ledger; map:68132
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#4")

// confidence:C; dyninit-init; owner-conf-C; map:68133; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3e20, 0x10, STATIC_INIT_DISPATCH, "combat_actor_model_cache#5")

// name:C; dyninit; see ledger; map:68134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#5")

// confidence:C; dyninit-init; owner-conf-C; map:68135; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3e30, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model_cache#6")

// name:C; dyninit; see ledger; map:68136
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model_cache#6")

// confidence:A; read; zeroes +4 and stores vftable t_combat_actor_model_cache, no arguments; map:19704
VA_CHS_1_1(0x005b3e50, 0x10)
t_combat_actor_model_cache::t_combat_actor_model_cache()
{
    // Body unavailable.
}

// confidence:A; read; builds t_combat_actor_model_cache_data(string, double) in a new 0x40 block, counts it at +4, stores vftable t_combat_actor_model_cache; map:19705
VA_CHS_1_1(0x005b3ea0, 0x10d)
t_combat_actor_model_cache::t_combat_actor_model_cache(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores both t_combat_actor_model_cache_data vftables, double at +0x28, t_pointer_cache<definition> at +0x30, model pointer +0x38 = 0; map:19706
VA_CHS_1_1(0x005b3fb0, 0xe5)
t_combat_actor_model_cache_data::t_combat_actor_model_cache_data(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_model_cache_data::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; if +0x38 is empty gets the definition from the cache at +0x30, builds a 0x3a0 byte t_combat_actor_model from it, keeps and returns it; map:19708
VA_CHS_1_1(0x005b41a0, 0x16d)
t_combat_actor_model* t_combat_actor_model_cache_data::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19709
VA_CHS_1_1(0x005b4310, 0x6)
int t_combat_actor_model_cache_data::get_size()
{
    // Body unavailable.
}

// name:A; map symbol; map:19710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_model_cache_data::remove_reference()
{
    // Body unavailable.
}

// confidence:A; read; t_cache_base slot 2 (+0x10 subobject): zeroes the owned model at +0x38 and deletes the old one; no reference count is touched; map:19711
VA_CHS_1_1(0x005b4320, 0x17)
void t_combat_actor_model_cache_data::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:19712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_caches::t_creature_caches(double arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; static map from double to an array of 0x43 caches filled from get_keyword(t_creature_type); falls back to creature 0x23; map:19713
VA_CHS_1_1(0x005b4390, 0x311)
t_cached_ptr<t_combat_actor_model> get_combat_actor_model(t_creature_type arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:68137; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005b46b0, 0xa)
// get_combat_actor_model$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; 0x24 caches filled by loops 6 x 2 x 3 with get_combat_type_keyword(town, bool, model type); map:19714
VA_CHS_1_1(0x005b47f0, 0x22a)
t_hero_caches::t_hero_caches(double arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; static map to the 0x24 cache array, forces the third bool for town 5, calls t_hero_caches::get; five stack dwords = 3 bools and a double; map:19715
VA_CHS_1_1(0x005b4a20, 0x2d9)
t_cached_ptr<t_combat_actor_model> get_combat_actor_model(
    t_town_type arg_0,
    bool arg_1,
    bool arg_2,
    bool arg_3,
    double arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:68138; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005b4d40, 0xa)
// get_combat_actor_model$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; 0x15 caches from "missile." + get_keyword(t_missile_type), scale stored at +0xa8; map:19716
VA_CHS_1_1(0x005b4e80, 0x1f6)
t_missile_caches::t_missile_caches(double arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; searches a static vector of 0xb0 byte t_missile_caches by scale at +0xa8, inserts a new one, falls back to missile 0xc; map:19717
VA_CHS_1_1(0x005b5080, 0x2e7)
t_cached_ptr<t_combat_actor_model> get_combat_actor_model(t_missile_type arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_combat_actor_model(missile): destroys the static vector<t_missile_caches> at 9f3208, stride 0xb0; map:68139; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005b53a0, 0x46)
// get_combat_actor_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; copies the string to +0, clears the vector of caches at +0x10 and the vector of doubles at +0x20; map:19718
VA_CHS_1_1(0x005b5400, 0x4e)
t_combat_actor_model_cache_set::t_combat_actor_model_cache_set(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the scale up in the doubles at +0x20, else appends cache and scale, then t_abstract_cache::get on that cache; map:19719
VA_CHS_1_1(0x005b5450, 0x136)
t_cached_ptr<t_combat_actor_model> t_combat_actor_model_cache_set::get(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; static t_combat_actor_model_cache_set built from "hero.tattooed_white_trash"; the other such function uses "hero.jack"; map:19720
VA_CHS_1_1(0x005b5590, 0x17a)
t_cached_ptr<t_combat_actor_model> get_adam_model(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub of get_adam_model: ecx = static cache set 9f3198, jumps to ~t_combat_actor_model_cache_set; map:68140; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005b5710, 0xa)
// get_adam_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; static t_combat_actor_model_cache_set built from "hero.jack", then t_combat_actor_model_cache_set::get(scale); map:19721
VA_CHS_1_1(0x005b57d0, 0x17a)
t_cached_ptr<t_combat_actor_model> get_jack_model(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub of get_jack_model: ecx = static cache set 9f3218, jumps to ~t_combat_actor_model_cache_set; map:68141; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005b5950, 0xa)
// get_jack_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:68142; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b83d0, 0x20, STATIC_INIT_DISPATCH, combat_actor_model_cache)

// name:A; map symbol; map:19722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_actor_model_cache)

// confidence:A; read; slot 0 of t_combat_actor_model_cache and of its base; calls 1b3e80, tests bit 0, frees this; shares its body with map 19722,19777,19778; map:19723
VA_CHS_1_1_COMPGEN(0x005b3e60, 0x1e, SCALAR_DELETING_DTOR, t_combat_actor_model_cache)

// confidence:A; read; called by t_combat_actor_model_cache's deleting dtor; stores base vftable t_abstract_cache<t_combat_actor_model>, drops the counted pointer at +4; shares its body with map 19898; map:19724
VA_CHS_1_1(0x005b3e80, 0x1d)
t_combat_actor_model_cache::~t_combat_actor_model_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:19725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_actor_model_cache_data)

// confidence:A; read; slot 0 of t_combat_actor_model_cache_data; calls 1b40c0, tests bit 0, frees this; shares its body with map 19725; map:19726
VA_CHS_1_1_COMPGEN(0x005b40a0, 0x1e, SCALAR_DELETING_DTOR, t_combat_actor_model_cache_data)

// confidence:A; read; stores t_counted_object vftable, zero count, t_data_lock ctor at +8, then vftable t_abstract_cache_data<t_combat_actor_model>; map:19727
VA_CHS_1_1(0x005b4340, 0x4c)
t_abstract_cache_data<t_combat_actor_model>::t_abstract_cache_data<t_combat_actor_model>()
{
    // Body unavailable.
}

// confidence:A; read; unwound by ~t_combat_actor_model_cache_data for its t_pointer_cache member at +0x30; stores vftable t_abstract_cache<t_combat_actor_model_definition> and drops the pointer at +4; shares its body with map 19902; map:19728
VA_CHS_1_1(0x005b4160, 0x1d)
t_pointer_cache<t_combat_actor_model_definition>::~t_pointer_cache<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; deletes the model at +0x38, releases the t_pointer_cache at +0x30, ~t_cache_base at +0x10, then the t_abstract_cache_data base; map:19729
VA_CHS_1_1(0x005b40c0, 0x97)
t_combat_actor_model_cache_data::~t_combat_actor_model_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19730
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_combat_actor_model>")

// confidence:B; anchor; virtual; map:19731
VA_CHS_1_1_COMPGEN(0x005b4180, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_combat_actor_model>")

// name:A; map symbol; map:19732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_cache& t_combat_actor_model_cache::operator=(t_combat_actor_model_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_actor_model>& t_abstract_cache<t_combat_actor_model>::operator=(
    t_abstract_cache<t_combat_actor_model> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_actor_model> t_creature_caches::get(t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector dtor over 0x43 caches of 8 bytes at this+0: the creature array itself, unwound by get_combat_actor_model(creature); map:19736
VA_CHS_1_1(0x005b47c0, 0x10)
t_creature_caches::~t_creature_caches()
{
    // Body unavailable.
}

// confidence:A; read; index ((town * 2 + bool) * 3 + type) into 8 byte caches, then t_abstract_cache::get; map:19738
VA_CHS_1_1(0x005b4d00, 0x39)
t_cached_ptr<t_combat_actor_model> t_hero_caches::get(
    t_town_type arg_0,
    bool arg_1,
    t_hero_combat_model_type arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector dtor over 0x24 caches of 8 bytes at this+0, unwound by get_combat_actor_model(town); map:19740
VA_CHS_1_1(0x005b4e50, 0x10)
t_hero_caches::~t_hero_caches()
{
    // Body unavailable.
}

// name:A; map symbol; map:19742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_missile_caches::get_scale() const
{
    // Body unavailable.
}

// confidence:A; read; index * 8 into the cache array, then t_abstract_cache::get; called by the missile and by the creature get_combat_actor_model; shares its body with map 19734; map:19743
VA_CHS_1_1(0x005b5370, 0x24)
t_cached_ptr<t_combat_actor_model> t_missile_caches::get(t_missile_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector dtor over 0x15 caches at this+0; called per 0xb0 element by the missile vector's exit routine and insert; map:19744
VA_CHS_1_1(0x005b53f0, 0x10)
t_missile_caches::~t_missile_caches()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; frees vector<double> at +0x20, destroys and frees vector<cache> at +0x10, releases the string at +0; map:19745
VA_CHS_1_1(0x005b5720, 0xae)
t_combat_actor_model_cache_set::~t_combat_actor_model_cache_set()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; copies 0x43 caches with reference counts and vftable t_combat_actor_model_cache: creature array size; map:19773
VA_CHS_1_1(0x005b5a00, 0x33)
t_creature_caches::t_creature_caches(t_creature_caches const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies 0x24 caches with reference counts and vftable t_combat_actor_model_cache: hero array size; map:19774
VA_CHS_1_1(0x005b5a40, 0x33)
t_hero_caches::t_hero_caches(t_hero_caches const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_cache::t_combat_actor_model_cache(t_combat_actor_model_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_actor_model>::t_abstract_cache<t_combat_actor_model>(
    t_abstract_cache<t_combat_actor_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_combat_actor_model>")

// name:A; map symbol; map:19778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_combat_actor_model>")

// name:A; map symbol; map:19895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>(
    t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>& t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the data pointer at +4 with a new reference and the t_abstract_cache<t_combat_actor_model> vftable; map:19897
VA_CHS_1_1(0x005b7a30, 0x19)
t_abstract_cache<t_combat_actor_model>::t_abstract_cache<t_combat_actor_model>(
    t_abstract_cache_data<t_combat_actor_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_actor_model>::~t_abstract_cache<t_combat_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::~t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>(

)
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data, calls load slot 0x10 and returns a t_cached_ptr; called on the hero and missile caches, which hold t_combat_actor_model; map:19900
VA_CHS_1_1(0x005b7a50, 0x196)
t_cached_ptr<t_combat_actor_model> t_abstract_cache<t_combat_actor_model>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_combat_actor_model> vftable, destroys the lock at +8, stores the t_counted_object vftable; map:19901
VA_CHS_1_1(0x005b7bf0, 0x49)
t_abstract_cache_data<t_combat_actor_model>::~t_abstract_cache_data<t_combat_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_combat_actor_model_definition>::~t_abstract_cache<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

// confidence:A; read; same get body, its only caller is t_combat_actor_model_cache_data's loader, which needs the model definition; map:19903
VA_CHS_1_1(0x005b7c40, 0x196)
t_cached_ptr<t_combat_actor_model_definition> t_abstract_cache<t_combat_actor_model_definition>::get(
    t_progress_handler* arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x48 bytes, builds t_ptr_cache_data<t_combat_actor_model_definition>(name) and keeps it as counted data at +4; map:19904
VA_CHS_1_1(0x005b7de0, 0xa8)
t_pointer_cache<t_combat_actor_model_definition>::t_pointer_cache<t_combat_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_actor_model>::t_owned_ptr<t_combat_actor_model>(t_combat_actor_model* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19906
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_actor_model>::~t_owned_ptr<t_combat_actor_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model* t_owned_ptr<t_combat_actor_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19908
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_actor_model>::reset(t_combat_actor_model* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_combat_actor_model>::operator==(t_combat_actor_model const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_combat_model_type enum_incr(t_hero_combat_model_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_missile_type enum_incr(t_missile_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_combat_actor_model_definition>")

// confidence:A; read; deleting destructor in slot 0 of t_abstract_cache<t_combat_actor_model_definition> and t_pointer_cache of the same type; shares its body with map 19928,19931,19932; map:19929
VA_CHS_1_1_COMPGEN(0x005b7f80, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache<t_combat_actor_model_definition>")

// name:A; map symbol; map:19930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>::~t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19931
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_combat_actor_model_definition>")

// name:A; map symbol; map:19932
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_combat_actor_model_definition>")

namespace {

// confidence:A; read; assigns 0x15 counted caches and the double at +0xa8; map:19933
VA_CHS_1_1(0x005b7fa0, 0x6d)
t_missile_caches& t_missile_caches::operator=(t_missile_caches const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_missile_caches)

namespace {

// name:A; map symbol; map:19939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_missile_caches::t_missile_caches(t_missile_caches const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>(
    t_abstract_cache_data<t_combat_actor_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_actor_model>* t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::operator t_abstract_cache_data<t_combat_actor_model>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_actor_model>* t_counted_ptr<t_abstract_cache_data<t_combat_actor_model>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_actor_model>::t_cached_ptr<t_combat_actor_model>(
    t_combat_actor_model* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_combat_actor_model_definition>::t_cached_ptr<t_combat_actor_model_definition>(
    t_combat_actor_model_definition* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the data pointer at +4 with a new reference and the t_abstract_cache<t_combat_actor_model_definition> vftable; map:19945
VA_CHS_1_1(0x005b8050, 0x19)
t_abstract_cache<t_combat_actor_model_definition>::t_abstract_cache<t_combat_actor_model_definition>(
    t_abstract_cache_data<t_combat_actor_model_definition>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>::t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>(
    t_abstract_cache_data<t_combat_actor_model_definition>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_actor_model_definition>* t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>::operator t_abstract_cache_data<t_combat_actor_model_definition>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_actor_model_definition>* t_counted_ptr<t_abstract_cache_data<t_combat_actor_model_definition>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ptr_cache_data<t_combat_actor_model_definition>::t_ptr_cache_data<t_combat_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_combat_actor_model_definition>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:19951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_actor_model_definition>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:19952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition* t_abstract_resource_cache_data<t_combat_actor_model_definition>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_actor_model_definition>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:19954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_combat_actor_model_definition>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:19955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_combat_actor_model_definition>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the string "combat_actor", slot 3 of the resource cache base in t_ptr_cache_data<t_combat_actor_model_definition>; map:19956
VA_CHS_1_1(0x005b80c0, 0x6)
char const* t_ptr_cache_data<t_combat_actor_model_definition>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x7f0 bytes, builds a t_combat_actor_model_definition, calls read(stream, definition) and returns it or deletes it; map:19957
VA_CHS_1_1(0x005b80d0, 0xf6)
t_combat_actor_model_definition* t_ptr_cache_data<t_combat_actor_model_definition>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition::t_combat_actor_model_definition()
{
    // Body unavailable.
}

// name:A; map symbol; map:19959
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_actor_model_definition)

// name:A; map symbol; map:19960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_actor_model_definition)

// name:A; map symbol; map:19961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition::~t_combat_actor_model_definition()
{
    // Body unavailable.
}

// name:A; map symbol; map:19962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model_definition<t_combat_actor_model_definition_traits>::t_actor_model_definition<t_combat_actor_model_definition_traits>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_actor_model_definition<t_combat_actor_model_definition_traits> vftable, destroys 14 definitions of 0x84 bytes from the end, then the name string of the base; the deleting destructor of both classes calls it; shares its body with map 19961; map:19963
VA_CHS_1_1(0x005b81f0, 0x9b)
t_actor_model_definition<t_combat_actor_model_definition_traits>::~t_actor_model_definition<t_combat_actor_model_definition_traits>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19964
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_actor_model_definition<t_combat_actor_model_definition_traits>")

// confidence:A; read; deleting destructor in slot 0 of t_actor_model_definition<traits> and t_combat_actor_model_definition; shares its body with map 19964,19959,19960; map:19965
VA_CHS_1_1_COMPGEN(0x005b81d0, 0x1e, VECTOR_DELETING_DTOR, "t_actor_model_definition<t_combat_actor_model_definition_traits>")

// confidence:A; read; constructs 14 elements of 0x84 bytes, first dword 10 and strings after it; map:19966
VA_CHS_1_1(0x005b8290, 0x136)
t_static_vector<t_actor_action_definition, 14>::t_static_vector<t_actor_action_definition, 14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_static_vector<t_actor_action_definition, 14>::~t_static_vector<t_actor_action_definition, 14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_combat_actor_model_definition>")

// confidence:A; read; deleting destructor in slot 0 of t_ptr_cache_data<t_combat_actor_model_definition>, not of its base t_abstract_resource_cache_data, whose slot holds 1b8510; shares its body with map 19969; map:19970
VA_CHS_1_1_COMPGEN(0x005b8410, 0x1e, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_actor_model_definition>")

// confidence:A; read; called only by the deleting destructor of t_ptr_cache_data; its own vftable store is gone, it starts with the t_abstract_resource_cache_data vftables, deletes the resource at +0x44 and runs the base destructors; map:19971
VA_CHS_1_1(0x005b8430, 0xd7)
t_ptr_cache_data<t_combat_actor_model_definition>::~t_ptr_cache_data<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting destructor of t_abstract_resource_cache_data; stores its vftables, deletes the resource at +0x44, destroys the resource cache base and the data base; map:19972
VA_CHS_1_1(0x005b8530, 0xd7)
t_abstract_resource_cache_data<t_combat_actor_model_definition>::~t_abstract_resource_cache_data<t_combat_actor_model_definition>(

)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_combat_actor_model_definition> vftable, destroys the lock at +8, ends with t_counted_object vftable; called by that class's deleting destructor; map:19973
VA_CHS_1_1(0x005b8070, 0x49)
t_abstract_cache_data<t_combat_actor_model_definition>::~t_abstract_cache_data<t_combat_actor_model_definition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_combat_actor_model_definition>")

// confidence:A; read; deleting destructor in slot 0 of t_abstract_cache_data<t_combat_actor_model_definition>; shares its body with map 19974; map:19975
VA_CHS_1_1_COMPGEN(0x005b83f0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_combat_actor_model_definition>")

// name:A; map symbol; map:19976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_actor_model_definition>")

// confidence:A; read; deleting destructor in slot 0 of t_abstract_resource_cache_data<t_combat_actor_model_definition>; shares its body with map 19976; map:19977
VA_CHS_1_1_COMPGEN(0x005b8510, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_actor_model_definition>")

// name:A; map symbol; map:19978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition* t_static_vector<t_actor_action_definition, 14>::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:19979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition* t_static_vector<t_actor_action_definition, 14>::end()
{
    // Body unavailable.
}

// confidence:A; read; builds t_abstract_cache_data and t_abstract_resource_cache_base(name) and stores the t_abstract_resource_cache_data<t_combat_actor_model_definition> vftables, resource pointer +0x44 = 0; map:19980
VA_CHS_1_1(0x005b8610, 0x80)
t_abstract_resource_cache_data<t_combat_actor_model_definition>::t_abstract_resource_cache_data<t_combat_actor_model_definition>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_actor_model_definition>::t_owned_ptr<t_combat_actor_model_definition>(
    t_combat_actor_model_definition* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; deletes the owned object through its virtual destructor if the pointer at this is not null; last of the obj, after the 1b8610 constructor, where only the t_owned_ptr of the definition is destroyed; map:19982
VA_CHS_1_1(0x005b8690, 0xd)
t_owned_ptr<t_combat_actor_model_definition>::~t_owned_ptr<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition* t_owned_ptr<t_combat_actor_model_definition>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:19984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_actor_model_definition>::reset(t_combat_actor_model_definition* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition& t_owned_ptr<t_combat_actor_model_definition>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_combat_actor_model_definition>::t_abstract_cache_data<t_combat_actor_model_definition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19988
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_actor_model_cache_data)

// confidence:A; thunk; adjusts this by 0x10 and jumps to 1b8410; map:19989
VA_CHS_1_1_COMPGEN(0x005b86a0, 0x8, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_combat_actor_model_definition>")

// name:A; map symbol; map:19990
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_combat_actor_model_definition>")

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:43882
DATA_CHS_1_1_COMPGEN(0x008e8e8c, "const t_combat_actor_model_cache::`vftable'")

// confidence:A; rtti-name; map:43883
DATA_CHS_1_1_COMPGEN(0x008e8eb4, "const t_combat_actor_model_cache_data::`vftable'{for `t_cache_base'}")

// confidence:B; rtti-order; map:43884
DATA_CHS_1_1_COMPGEN(0x008e8e9c, "const t_combat_actor_model_cache_data::`vftable'{for `t_abstract_cache_data<t_combat_actor_model>'}")

// confidence:A; rtti-name; map:43885
DATA_CHS_1_1_COMPGEN(0x008e8f00, "const t_abstract_cache_data<t_combat_actor_model>::`vftable'")

// confidence:A; rtti-name; map:43886
DATA_CHS_1_1_COMPGEN(0x008e8e94, "const t_abstract_cache<t_combat_actor_model>::`vftable'")

// confidence:A; rtti-name; map:43887
DATA_CHS_1_1_COMPGEN(0x008e8f30, "const t_abstract_cache<t_combat_actor_model_definition>::`vftable'")

// confidence:A; rtti-name; map:43888
DATA_CHS_1_1_COMPGEN(0x008e8ec4, "const t_pointer_cache<t_combat_actor_model_definition>::`vftable'")

// confidence:A; rtti-name; map:43889
DATA_CHS_1_1_COMPGEN(0x008e8ecc, "const t_ptr_cache_data<t_combat_actor_model_definition>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43890
DATA_CHS_1_1_COMPGEN(0x008e8ee4, "const t_ptr_cache_data<t_combat_actor_model_definition>::`vftable'{for `t_abstract_cache_data<t_combat_actor_model_definition>'}")

// confidence:A; rtti-name; map:43891
DATA_CHS_1_1_COMPGEN(0x008e8f38, "const t_combat_actor_model_definition::`vftable'")

// confidence:A; rtti-name; map:43892
DATA_CHS_1_1_COMPGEN(0x008e8f40, "const t_actor_model_definition<t_combat_actor_model_definition_traits>::`vftable'")

// confidence:A; rtti-name; map:43893
DATA_CHS_1_1_COMPGEN(0x008e8f48, "const t_abstract_resource_cache_data<t_combat_actor_model_definition>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43894
DATA_CHS_1_1_COMPGEN(0x008e8f60, "const t_abstract_resource_cache_data<t_combat_actor_model_definition>::`vftable'{for `t_abstract_cache_data<t_combat_actor_model_definition>'}")

// confidence:A; rtti-name; map:43895
DATA_CHS_1_1_COMPGEN(0x008e8f18, "const t_abstract_cache_data<t_combat_actor_model_definition>::`vftable'")

// === .rdata$r (47 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model@@@@;bcd=511758;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50631
DATA_CHS_1_1_COMPGEN(0x00911758, "t_abstract_cache<t_combat_actor_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor_model_cache@@;bcd=511770;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50632
DATA_CHS_1_1_COMPGEN(0x00911770, "t_combat_actor_model_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor_model_cache@@;vft=4e8e8c;col=5117a8;td=5b1bf8;chd=511798;offset=0;cdOffset=0;validated-hierarchy; map:50633
DATA_CHS_1_1_COMPGEN(0x00911788, "t_combat_actor_model_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor_model_cache@@;vft=4e8e8c;col=5117a8;td=5b1bf8;chd=511798;offset=0;cdOffset=0;validated-hierarchy; map:50634
DATA_CHS_1_1_COMPGEN(0x00911798, "t_combat_actor_model_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor_model_cache@@;vft=4e8e8c;col=5117a8;td=5b1bf8;chd=511798;offset=0;cdOffset=0;validated-hierarchy; map:50635
DATA_CHS_1_1_COMPGEN(0x009117a8, "const t_combat_actor_model_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor_model_cache_data@?%C:\work\game\combat_actor_model_cache.cpp2889331381@@;vft=4e8eb4;col=5117f0;td=5b1c28;chd=511840;offset=16;cdOffset=0;validated-hierarchy; map:50636
DATA_CHS_1_1_COMPGEN(0x009117f0, "const t_combat_actor_model_cache_data::`RTTI Complete Object Locator'{for `t_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model@@@@;bcd=511918;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50637
DATA_CHS_1_1_COMPGEN(0x00911918, "t_abstract_cache_data<t_combat_actor_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor_model_cache_data@?%C:\work\game\combat_actor_model_cache.cpp2889331381@@;bcd=511808;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50638
DATA_CHS_1_1_COMPGEN(0x00911808, "t_combat_actor_model_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor_model_cache_data@?%C:\work\game\combat_actor_model_cache.cpp2889331381@@;vft=4e8eb4;col=5117f0;td=5b1c28;chd=511840;offset=16;cdOffset=0;validated-hierarchy; map:50639
DATA_CHS_1_1_COMPGEN(0x00911820, "t_combat_actor_model_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor_model_cache_data@?%C:\work\game\combat_actor_model_cache.cpp2889331381@@;vft=4e8eb4;col=5117f0;td=5b1c28;chd=511840;offset=16;cdOffset=0;validated-hierarchy; map:50640
DATA_CHS_1_1_COMPGEN(0x00911840, "t_combat_actor_model_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50641
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_actor_model_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_actor_model>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model@@@@;vft=4e8f00;col=511958;td=5b1d80;chd=511948;offset=0;cdOffset=0;validated-hierarchy; map:50642
DATA_CHS_1_1_COMPGEN(0x00911930, "t_abstract_cache_data<t_combat_actor_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model@@@@;vft=4e8f00;col=511958;td=5b1d80;chd=511948;offset=0;cdOffset=0;validated-hierarchy; map:50643
DATA_CHS_1_1_COMPGEN(0x00911948, "t_abstract_cache_data<t_combat_actor_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model@@@@;vft=4e8f00;col=511958;td=5b1d80;chd=511948;offset=0;cdOffset=0;validated-hierarchy; map:50644
DATA_CHS_1_1_COMPGEN(0x00911958, "const t_abstract_cache_data<t_combat_actor_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model@@@@;vft=4e8e94;col=5117d8;td=5b1bb8;chd=5117c8;offset=0;cdOffset=0;validated-hierarchy; map:50645
DATA_CHS_1_1_COMPGEN(0x009117bc, "t_abstract_cache<t_combat_actor_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model@@@@;vft=4e8e94;col=5117d8;td=5b1bb8;chd=5117c8;offset=0;cdOffset=0;validated-hierarchy; map:50646
DATA_CHS_1_1_COMPGEN(0x009117c8, "t_abstract_cache<t_combat_actor_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model@@@@;vft=4e8e94;col=5117d8;td=5b1bb8;chd=5117c8;offset=0;cdOffset=0;validated-hierarchy; map:50647
DATA_CHS_1_1_COMPGEN(0x009117d8, "const t_abstract_cache<t_combat_actor_model>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model_definition@@@@;bcd=511970;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50648
DATA_CHS_1_1_COMPGEN(0x00911970, "t_abstract_cache<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model_definition@@@@;vft=4e8f30;col=511a30;td=5b1dc0;chd=511a20;offset=0;cdOffset=0;validated-hierarchy; map:50649
DATA_CHS_1_1_COMPGEN(0x00911a14, "t_abstract_cache<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model_definition@@@@;vft=4e8f30;col=511a30;td=5b1dc0;chd=511a20;offset=0;cdOffset=0;validated-hierarchy; map:50650
DATA_CHS_1_1_COMPGEN(0x00911a20, "t_abstract_cache<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model_definition@@@@;vft=4e8f30;col=511a30;td=5b1dc0;chd=511a20;offset=0;cdOffset=0;validated-hierarchy; map:50651
DATA_CHS_1_1_COMPGEN(0x00911a30, "const t_abstract_cache<t_combat_actor_model_definition>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_combat_actor_model_definition@@@@;bcd=511988;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50652
DATA_CHS_1_1_COMPGEN(0x00911988, "t_pointer_cache<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_actor_model_definition@@@@;vft=4e8ec4;col=5119c0;td=5b1e08;chd=5119b0;offset=0;cdOffset=0;validated-hierarchy; map:50653
DATA_CHS_1_1_COMPGEN(0x009119a0, "t_pointer_cache<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_actor_model_definition@@@@;vft=4e8ec4;col=5119c0;td=5b1e08;chd=5119b0;offset=0;cdOffset=0;validated-hierarchy; map:50654
DATA_CHS_1_1_COMPGEN(0x009119b0, "t_pointer_cache<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_combat_actor_model_definition@@@@;vft=4e8ec4;col=5119c0;td=5b1e08;chd=5119b0;offset=0;cdOffset=0;validated-hierarchy; map:50655
DATA_CHS_1_1_COMPGEN(0x009119c0, "const t_pointer_cache<t_combat_actor_model_definition>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8ecc;col=511868;td=5b1d38;chd=5118f0;offset=16;cdOffset=0;validated-hierarchy; map:50656
DATA_CHS_1_1_COMPGEN(0x00911868, "const t_ptr_cache_data<t_combat_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model_definition@@@@;bcd=511880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50657
DATA_CHS_1_1_COMPGEN(0x00911880, "t_abstract_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_actor_model_definition@@@@;bcd=511898;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50658
DATA_CHS_1_1_COMPGEN(0x00911898, "t_abstract_resource_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_combat_actor_model_definition@@@@;bcd=5118b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50659
DATA_CHS_1_1_COMPGEN(0x009118b0, "t_ptr_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8ecc;col=511868;td=5b1d38;chd=5118f0;offset=16;cdOffset=0;validated-hierarchy; map:50660
DATA_CHS_1_1_COMPGEN(0x009118c8, "t_ptr_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8ecc;col=511868;td=5b1d38;chd=5118f0;offset=16;cdOffset=0;validated-hierarchy; map:50661
DATA_CHS_1_1_COMPGEN(0x009118f0, "t_ptr_cache_data<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50662
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_combat_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_actor_model_definition>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_actor_model_definition@Ut_combat_actor_model_definition_traits@@@@;bcd=511a80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50663
DATA_CHS_1_1_COMPGEN(0x00911a80, "t_actor_model_definition<t_combat_actor_model_definition_traits>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor_model_definition@@;bcd=511a98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50664
DATA_CHS_1_1_COMPGEN(0x00911a98, "t_combat_actor_model_definition::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor_model_definition@@;vft=4e8f38;col=511ad0;td=5b1ed8;chd=511ac0;offset=0;cdOffset=0;validated-hierarchy; map:50665
DATA_CHS_1_1_COMPGEN(0x00911ab0, "t_combat_actor_model_definition::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor_model_definition@@;vft=4e8f38;col=511ad0;td=5b1ed8;chd=511ac0;offset=0;cdOffset=0;validated-hierarchy; map:50666
DATA_CHS_1_1_COMPGEN(0x00911ac0, "t_combat_actor_model_definition::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor_model_definition@@;vft=4e8f38;col=511ad0;td=5b1ed8;chd=511ac0;offset=0;cdOffset=0;validated-hierarchy; map:50667
DATA_CHS_1_1_COMPGEN(0x00911ad0, "const t_combat_actor_model_definition::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_actor_model_definition@Ut_combat_actor_model_definition_traits@@@@;vft=4e8f40;col=511a68;td=5b1e80;chd=511a58;offset=0;cdOffset=0;validated-hierarchy; map:50668
DATA_CHS_1_1_COMPGEN(0x00911a48, "t_actor_model_definition<t_combat_actor_model_definition_traits>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_actor_model_definition@Ut_combat_actor_model_definition_traits@@@@;vft=4e8f40;col=511a68;td=5b1e80;chd=511a58;offset=0;cdOffset=0;validated-hierarchy; map:50669
DATA_CHS_1_1_COMPGEN(0x00911a58, "t_actor_model_definition<t_combat_actor_model_definition_traits>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_actor_model_definition@Ut_combat_actor_model_definition_traits@@@@;vft=4e8f40;col=511a68;td=5b1e80;chd=511a58;offset=0;cdOffset=0;validated-hierarchy; map:50670
DATA_CHS_1_1_COMPGEN(0x00911a68, "const t_actor_model_definition<t_combat_actor_model_definition_traits>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f48;col=511ae8;td=5b1ce0;chd=511b28;offset=16;cdOffset=0;validated-hierarchy; map:50671
DATA_CHS_1_1_COMPGEN(0x00911ae8, "const t_abstract_resource_cache_data<t_combat_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f48;col=511ae8;td=5b1ce0;chd=511b28;offset=16;cdOffset=0;validated-hierarchy; map:50672
DATA_CHS_1_1_COMPGEN(0x00911b00, "t_abstract_resource_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f48;col=511ae8;td=5b1ce0;chd=511b28;offset=16;cdOffset=0;validated-hierarchy; map:50673
DATA_CHS_1_1_COMPGEN(0x00911b28, "t_abstract_resource_cache_data<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50674
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_combat_actor_model_definition>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_combat_actor_model_definition>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f18;col=511a00;td=5b1c90;chd=5119f0;offset=0;cdOffset=0;validated-hierarchy; map:50675
DATA_CHS_1_1_COMPGEN(0x009119d8, "t_abstract_cache_data<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f18;col=511a00;td=5b1c90;chd=5119f0;offset=0;cdOffset=0;validated-hierarchy; map:50676
DATA_CHS_1_1_COMPGEN(0x009119f0, "t_abstract_cache_data<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model_definition@@@@;vft=4e8f18;col=511a00;td=5b1c90;chd=5119f0;offset=0;cdOffset=0;validated-hierarchy; map:50677
DATA_CHS_1_1_COMPGEN(0x00911a00, "const t_abstract_cache_data<t_combat_actor_model_definition>::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model@@@@;td=5b1bb8;validated-header; map:58173
DATA_CHS_1_1_COMPGEN(0x009b1bb8, "t_abstract_cache<t_combat_actor_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor_model_cache@@;td=5b1bf8;validated-header; map:58174
DATA_CHS_1_1_COMPGEN(0x009b1bf8, "t_combat_actor_model_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model@@@@;td=5b1d80;validated-header; map:58175
DATA_CHS_1_1_COMPGEN(0x009b1d80, "t_abstract_cache_data<t_combat_actor_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor_model_cache_data@?%C:\work\game\combat_actor_model_cache.cpp2889331381@@;td=5b1c28;validated-header; map:58176
DATA_CHS_1_1_COMPGEN(0x009b1c28, "t_combat_actor_model_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_combat_actor_model_definition@@@@;td=5b1dc0;validated-header; map:58177
DATA_CHS_1_1_COMPGEN(0x009b1dc0, "t_abstract_cache<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_combat_actor_model_definition@@@@;td=5b1e08;validated-header; map:58178
DATA_CHS_1_1_COMPGEN(0x009b1e08, "t_pointer_cache<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_combat_actor_model_definition@@@@;td=5b1c90;validated-header; map:58179
DATA_CHS_1_1_COMPGEN(0x009b1c90, "t_abstract_cache_data<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_combat_actor_model_definition@@@@;td=5b1ce0;validated-header; map:58180
DATA_CHS_1_1_COMPGEN(0x009b1ce0, "t_abstract_resource_cache_data<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_combat_actor_model_definition@@@@;td=5b1d38;validated-header; map:58181
DATA_CHS_1_1_COMPGEN(0x009b1d38, "t_ptr_cache_data<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_actor_model_definition@Ut_combat_actor_model_definition_traits@@@@;td=5b1e80;validated-header; map:58182
DATA_CHS_1_1_COMPGEN(0x009b1e80, "t_actor_model_definition<t_combat_actor_model_definition_traits> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor_model_definition@@;td=5b1ed8;validated-header; map:58183
DATA_CHS_1_1_COMPGEN(0x009b1ed8, "t_combat_actor_model_definition `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:60101
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<double, std::pair<double const, t_creature_caches>, std::map<double, t_creature_caches, std::less<double>, std::allocator<t_creature_caches>>::_Kfn, std::less<double>, std::allocator<t_creature_caches>>::_Node*std::_Tree<double, std::pair<double const, t_creature_caches>, std::map<double, t_creature_caches, std::less<double>, std::allocator<t_creature_caches>>::_Kfn, std::less<double>, std::allocator<t_creature_caches>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60103
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<double, std::pair<double const, t_hero_caches>, std::map<double, t_hero_caches, std::less<double>, std::allocator<t_hero_caches>>::_Kfn, std::less<double>, std::allocator<t_hero_caches>>::_Node*std::_Tree<double, std::pair<double const, t_hero_caches>, std::map<double, t_hero_caches, std::less<double>, std::allocator<t_hero_caches>>::_Kfn, std::less<double>, std::allocator<t_hero_caches>>::_Nil; // Initial value unavailable.
