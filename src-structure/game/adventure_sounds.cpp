// adventure_sounds.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_sounds.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 56/112 (A:47 B:2 C:7); unaccounted 56; skipped std 103.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (96 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69767; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004efe90, 0x15, STATIC_INIT_DISPATCH, "adventure_sounds#1")

// name:C; dyninit; see ledger; map:69768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_sounds#1")

// confidence:C; dyninit-init; owner-conf-C; map:69769; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004efeb0, 0x1b2, STATIC_INIT_DISPATCH, "adventure_sounds#2")

// name:C; dyninit; see ledger; map:69770
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_sounds#2")

// name:C; dyninit; see ledger; map:69771
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_sounds#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69772; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f0070, 0x14, STATIC_DTOR, "adventure_sounds#2")

// confidence:C; dyninit-init; owner-conf-C; map:69773; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f0090, 0x308, STATIC_INIT_DISPATCH, "adventure_sounds#3")

// name:C; dyninit; see ledger; map:69774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_sounds#3")

// name:C; dyninit; see ledger; map:69775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_sounds#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:69776; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f03a0, 0x14, STATIC_DTOR, "adventure_sounds#3")

// confidence:C; dyninit-init; owner-conf-C; map:69777; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f03c0, 0x29, STATIC_INIT_DISPATCH, "adventure_sounds#4")

// name:C; dyninit; see ledger; map:69778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_sounds#4")

// name:C; dyninit; see ledger; map:69779
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adventure_sounds#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:69780; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f03f0, 0x42, STATIC_DTOR, "adventure_sounds#4")

namespace {

// confidence:A; read; visits offsets -6..5 in both directions within squared distance 0x91 of the point and plays the sound of every stationary adventure object there; map:12242
VA_CHS_1_1(0x004f0440, 0x22f)
void play_sounds_for_nearby_adventure_objects(t_level_map_point_2d arg_0, t_adventure_map const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; static array of 0xb sound caches filled from the "miscellaneous.dig", "miscellaneous.flag_mine" name table and indexed by the enum in EDX; map:12243
VA_CHS_1_1(0x004f0670, 0x1b8)
t_cached_ptr<t_sound> get_adventure_sound(t_adventure_sound_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit thunk: eh vector destructor over 0xb elements of 8 bytes at 0x9e6628, the static array of get_adventure_sound; map:69781; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f0860, 0x14)
// get_adventure_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; same as get_adventure_sound but 0x21 caches filled from the "dialogue.abandoned_mine", "dialogue.artifact" name table; called by object activate_trigger functions; map:12244
VA_CHS_1_1(0x004f0880, 0x1b8)
t_cached_ptr<t_sound> get_dialog_sound(t_dialog_sound_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit thunk: eh vector destructor over 0x21 elements of 8 bytes at 0x9e66b8, the static array of get_dialog_sound; map:69782; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f0a40, 0x14)
// get_dialog_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; uses the cache at +4 if set, else tries the sound named by get_major_keyword, then falls back to the default cache passed in; map:12245
VA_CHS_1_1(0x004f0a60, 0x19f)
t_cached_ptr<t_sound> t_major_type_sounds::get_major_sound(
    t_qualified_adv_object_type const& arg_0,
    t_sound_cache& arg_1,
    t_sound_cache const& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls the "adv_object." keyword helper, appends '.' and the major type name from the type's 0x28-byte property record; map:69783
VA_CHS_1_1(0x004f0c00, 0x15b)
static std::string get_major_keyword(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; string "adv_object." plus the keyword of the adventure object type's properties; map:69784
VA_CHS_1_1(0x004f0d60, 0x134)
static std::string get_adv_keyword(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; resizes the vector<t_sound_cache> at +8 to the subtype count, builds major keyword + '.' + subtype name, falls back to get_major_sound; map:12246
VA_CHS_1_1(0x004f0ea0, 0x2c1)
t_cached_ptr<t_sound> t_major_type_sounds::get_sound(
    t_qualified_adv_object_type const& arg_0,
    t_adv_object_type_properties const& arg_1,
    t_sound_cache const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; builds "adv_object." + type keyword for the own cache, resizes the vector of 0x18-byte t_major_type_sounds and forwards to t_major_type_sounds::get_sound; map:12247
VA_CHS_1_1(0x004f1170, 0x298)
t_cached_ptr<t_sound> t_adv_object_sound::get_sound(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_sounds::t_adv_object_sounds()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; free function: hidden result in ECX, type in EDX; builds the static t_adv_object_sounds 0x9e66a0 (0x66 elements) once and returns its get_sound; map:12249
VA_CHS_1_1(0x004f1570, 0x14e)
t_cached_ptr<t_sound> get_adventure_sound(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit thunk: destroys 0x9e66a0, the static t_adv_object_sounds of get_adventure_sound; map:69785; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f16f0, 0xa)
// get_adventure_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; static t_sound_cache keeps the music; on true stops music and stores volume and mutes every active sound (-10000+), on false restores them; called by window_handler; map:12250
VA_CHS_1_1(0x004f17d0, 0x20c)
void handle_adventure_sound_minimization(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit thunk: destroys 0x9e6688, the static t_sound_cache of handle_adventure_sound_minimization; map:69786; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f1a00, 0xa)
// handle_adventure_sound_minimization$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; for every active sound whose owner (+8) equals the argument calls stop (slot 0x24) of its playing sound; called by ~t_adventure_object; map:12251
VA_CHS_1_1(0x004f1a10, 0x8d)
void stop_owner_sound(t_adventure_object const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns empty if the owner already has an active sound, else t_sound::play, new t_managed_sound(owner, position, sound), update_sound and push_back on the active list; map:12252
VA_CHS_1_1(0x004f1aa0, 0x262)
t_counted_ptr<t_managed_sound> play_adventure_sound(
    t_adventure_object const& arg_0,
    t_cached_ptr<t_sound> arg_1,
    t_level_map_point_2d const& arg_2,
    int arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; squared distance of the point to the sound position at +0xc; below 0x91 computes a volume, stores it at +0x1c and sets it, returns the distance; map:12253
VA_CHS_1_1(0x004f1e50, 0x13b)
int update_sound(t_level_map_point_2d arg_0, t_managed_sound* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; plays nearby object sounds, then update_sound on each active sound and stops and erases those out of range or finished; map:12254
VA_CHS_1_1(0x004f1f90, 0x1d4)
void update_active_sounds(t_level_map_point_2d arg_0, t_adventure_map const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls stop (slot 0x10) on every active sound and erases it from the list until the list is empty; map:12255
VA_CHS_1_1(0x004f2170, 0x10d)
void close_active_sounds()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69787; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f3a00, 0x20)
// adventure_sounds$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69789; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004f3a20, 0x5c)
// adventure_sounds$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_sounds$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_sounds$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_sounds$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>::~t_counted_ptr<t_managed_sound>()
{
    // Body unavailable.
}

// confidence:A; read; stores t_sound_cache vftable and a null data pointer; map:12257
VA_CHS_1_1(0x004f0830, 0x10)
t_sound_cache::t_sound_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:12258
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sound_cache)

// confidence:A; read; deleting destructor in slot 0 of both t_sound_cache and its base t_abstract_cache<t_sound>; shares its body with map 12258,3232,3233; map:12259
VA_CHS_1_1_COMPGEN(0x004f0840, 0x1e, SCALAR_DELETING_DTOR, t_sound_cache)

// name:A; map symbol; map:12260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_cache& t_sound_cache::operator=(t_sound_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_sound>& t_abstract_cache<t_sound>::operator=(t_abstract_cache<t_sound> const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_major_type_sounds::t_major_type_sounds()
{
    // Body unavailable.
}

// confidence:A; read; deletes the 8-byte t_sound_cache elements of the vector at +8, then releases the own cache (t_abstract_cache<t_sound> vftable); map:12263
VA_CHS_1_1(0x004f1410, 0x8a)
t_major_type_sounds::~t_major_type_sounds()
{
    // Body unavailable.
}

// name:A; map symbol; map:12264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_sound::t_adv_object_sound()
{
    // Body unavailable.
}

// confidence:A; read; real entry: destroys a vector of 0x18-byte t_major_type_sounds at +8, each with its own vector<t_sound_cache>, then the own sound cache; map:12265
VA_CHS_1_1(0x004f14a0, 0xcd)
t_adv_object_sound::~t_adv_object_sound()
{
    // Body unavailable.
}

// confidence:A; read; indexes the vector at this with type*0x18 and calls t_adv_object_sound::get_sound with the same arguments; map:12266
VA_CHS_1_1(0x004f16c0, 0x2b)
t_cached_ptr<t_sound> t_adv_object_sounds::get_sound(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys all 0x18-byte t_adv_object_sound elements and frees the vector; called on the static t_adv_object_sounds object; map:12267
VA_CHS_1_1(0x004f1700, 0xc2)
t_adv_object_sounds::~t_adv_object_sounds()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_managed_sound::set_former_volume(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_managed_sound::get_former_volume() const
{
    // Body unavailable.
}

// confidence:A; read; returns the counted pointer at +0x18 by value through the hidden argument; map:12270
VA_CHS_1_1(0x004f19e0, 0x1d)
t_counted_ptr<t_playing_sound> t_managed_sound::get_sound_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:12271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object const& t_managed_sound::get_owner() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_playing_sound::is_playing() const
{
    // Body unavailable.
}

// confidence:A; read; stores owner at +8, copies the position to +0xc, moves the by-value playing sound pointer to +0x18; map:12273
VA_CHS_1_1(0x004f1d10, 0xb2)
t_managed_sound::t_managed_sound(
    t_adventure_object const& arg_0,
    t_level_map_point_2d const& arg_1,
    t_counted_ptr<t_playing_sound> arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_managed_sound)

// confidence:A; read; deleting destructor in slot 0 of t_managed_sound, calls f1df0; shares its body with map 12274; map:12275
VA_CHS_1_1_COMPGEN(0x004f1dd0, 0x1e, SCALAR_DELETING_DTOR, t_managed_sound)

// confidence:A; read; releases the playing sound at +0x18 and stores the t_counted_object vftable; called by t_managed_sound's deleting destructor; map:12276
VA_CHS_1_1(0x004f1df0, 0x51)
t_managed_sound::~t_managed_sound()
{
    // Body unavailable.
}

// name:A; map symbol; map:12277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d const& t_managed_sound::get_position() const
{
    // Body unavailable.
}

// confidence:A; read; copies pointer and cache pointer of a t_cached_ptr, adds a reference and locks the new sound (slot 8 between lock and unlock); ret 4; map:12278
VA_CHS_1_1(0x004f2280, 0x9e)
t_cached_ptr<t_sound>::t_cached_ptr<t_sound>(t_cached_ptr<t_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_sound>>& t_counted_ptr<t_abstract_cache_data<t_sound>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_sound>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the data pointer at +4 with a new reference and the t_abstract_cache<t_sound> vftable; map:12346
VA_CHS_1_1(0x004f2ee0, 0x19)
t_abstract_cache<t_sound>::t_abstract_cache<t_sound>(t_abstract_cache_data<t_sound>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_cache<t_sound>::is_valid() const
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data, calls its load slot 0x10 with the progress handler and returns a locked t_cached_ptr<t_sound> with the cache pointer; map:12348
VA_CHS_1_1(0x004f2f00, 0x196)
t_cached_ptr<t_sound> t_abstract_cache<t_sound>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>::t_counted_ptr<t_playing_sound>(t_counted_ptr<t_playing_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>::t_counted_ptr<t_playing_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>& t_counted_ptr<t_playing_sound>::operator=(
    t_counted_ptr<t_playing_sound> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_playing_sound* t_counted_ptr<t_playing_sound>::operator t_playing_sound*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_playing_sound* t_counted_ptr<t_playing_sound>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; zeroes a counted pointer and a second pointer; t_combat_creature's constructor runs it over 14 elements of 8 bytes at +0xb78 with ~t_cached_ptr<t_sound> as the destructor; map:12354
VA_CHS_1_1(0x005d1ae0, 0x33)
t_cached_ptr<t_sound>::t_cached_ptr<t_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound* t_cached_ptr<t_sound>::operator t_sound*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_sound>& t_cached_ptr<t_sound>::operator=(t_cached_ptr<t_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>::t_counted_ptr<t_managed_sound>(t_counted_ptr<t_managed_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>::t_counted_ptr<t_managed_sound>(t_managed_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_managed_sound* t_counted_ptr<t_managed_sound>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_managed_sound* t_counted_ptr<t_managed_sound>::operator t_managed_sound*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_sound_type enum_incr(t_adventure_sound_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_sound_type enum_incr(t_dialog_sound_type& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; copies the counted cache-data pointer at +4 (release old, add reference), then assigns the vector of 8-byte t_sound_cache at +8 inline; called per 0x18-byte element by the vector operator= at f3540; map:12387
VA_CHS_1_1(0x004f37c0, 0x1fa)
t_major_type_sounds& t_major_type_sounds::operator=(t_major_type_sounds const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_sound& t_adv_object_sound::operator=(t_adv_object_sound const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12389
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_managed_sound>")

// confidence:A; read; deleting destructor (tests bit 0) calling f1410 = ~t_major_type_sounds; used by assignment of vector<t_major_type_sounds>; map:12390
VA_CHS_1_1_COMPGEN(0x004f3330, 0x1e, SCALAR_DELETING_DTOR, t_major_type_sounds)

// name:A; map symbol; map:12391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_sound)

// name:A; map symbol; map:12392
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_cache::t_sound_cache(t_sound_cache const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_major_type_sounds::t_major_type_sounds(t_major_type_sounds const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_sound::t_adv_object_sound(t_adv_object_sound const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_sound>::t_abstract_cache<t_sound>(t_abstract_cache<t_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_sound>>::t_counted_ptr<t_abstract_cache_data<t_sound>>(
    t_counted_ptr<t_abstract_cache_data<t_sound>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_sound>>::t_counted_ptr<t_abstract_cache_data<t_sound>>(
    t_abstract_cache_data<t_sound>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_sound>* t_counted_ptr<t_abstract_cache_data<t_sound>>::operator t_abstract_cache_data<t_sound>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_sound>* t_counted_ptr<t_abstract_cache_data<t_sound>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_sound>::t_cached_ptr<t_sound>(t_sound* arg_0, t_abstract_cache_base* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_sound>::assign(t_sound* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_managed_sound>& t_counted_ptr<t_managed_sound>::operator=(
    t_counted_ptr<t_managed_sound> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:43317
DATA_CHS_1_1_COMPGEN(0x008e13cc, "const t_sound_cache::`vftable'")

// confidence:A; rtti-name; map:43318
DATA_CHS_1_1_COMPGEN(0x008e13d4, "const t_managed_sound::`vftable'")

// name:A; map symbol; map:43319
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@40069000000000000000

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_cache@@;bcd=509d80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49099
DATA_CHS_1_1_COMPGEN(0x00909d80, "t_sound_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_cache@@;vft=4e13cc;col=509db8;td=5a81b0;chd=509da8;offset=0;cdOffset=0;validated-hierarchy; map:49100
DATA_CHS_1_1_COMPGEN(0x00909d98, "t_sound_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_cache@@;vft=4e13cc;col=509db8;td=5a81b0;chd=509da8;offset=0;cdOffset=0;validated-hierarchy; map:49101
DATA_CHS_1_1_COMPGEN(0x00909da8, "t_sound_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_cache@@;vft=4e13cc;col=509db8;td=5a81b0;chd=509da8;offset=0;cdOffset=0;validated-hierarchy; map:49102
DATA_CHS_1_1_COMPGEN(0x00909db8, "const t_sound_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_managed_sound@@;bcd=509dd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49103
DATA_CHS_1_1_COMPGEN(0x00909dd0, "t_managed_sound::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_managed_sound@@;vft=4e13d4;col=509e08;td=5a81d8;chd=509df8;offset=0;cdOffset=0;validated-hierarchy; map:49104
DATA_CHS_1_1_COMPGEN(0x00909de8, "t_managed_sound::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_managed_sound@@;vft=4e13d4;col=509e08;td=5a81d8;chd=509df8;offset=0;cdOffset=0;validated-hierarchy; map:49105
DATA_CHS_1_1_COMPGEN(0x00909df8, "t_managed_sound::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_managed_sound@@;vft=4e13d4;col=509e08;td=5a81d8;chd=509df8;offset=0;cdOffset=0;validated-hierarchy; map:49106
DATA_CHS_1_1_COMPGEN(0x00909e08, "const t_managed_sound::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_sound_cache@@;td=5a81b0;validated-header; map:57771
DATA_CHS_1_1_COMPGEN(0x009a81b0, "t_sound_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_managed_sound@@;td=5a81d8;validated-header; map:57772
DATA_CHS_1_1_COMPGEN(0x009a81d8, "t_managed_sound `RTTI Type Descriptor'")

// === .bss (3 symbols) ===

namespace {

// name:A; map symbol; map:60029
DATA_CHS_1_1(UNACCOUNTED)
std::vector<t_counted_ptr<t_managed_sound>, std::allocator<t_counted_ptr<t_managed_sound>>> active_sounds; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60030
DATA_CHS_1_1(UNACCOUNTED)
// std::string*dialog_sounds

// name:A; map symbol; map:60031
DATA_CHS_1_1(UNACCOUNTED)
// std::string*adventure_sounds
