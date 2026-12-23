// music.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\music.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/26 (A:10 B:1 C:4); unaccounted 11; skipped std 22.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64194; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735e70, 0x29, STATIC_INIT_DISPATCH, "music#1")

// name:C; dyninit; see ledger; map:64195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "music#1")

// name:C; dyninit; see ledger; map:64196
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "music#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:64197; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735ea0, 0x43, STATIC_DTOR, "music#1")

// confidence:C; dyninit-init; owner-conf-C; map:64198; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735ef0, 0x16, STATIC_INIT_DISPATCH, "music#2")

// name:C; dyninit; see ledger; map:64199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "music#2")

// name:C; dyninit; see ledger; map:64200
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "music#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:64201; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735f10, 0xa, STATIC_DTOR, "music#2")

// confidence:A; read; hidden result in ECX: builds a t_sound_cache from the current cache pointer at a0913c with a new reference; callers save it before play_music; map:30378
VA_CHS_1_1(0x00735fb0, 0x23)
t_sound_cache get_music_playing()
{
    // Body unavailable.
}

// name:A; map symbol; map:30379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound> get_music_playing_pointer()
{
    // Body unavailable.
}

// confidence:A; read; returns a09190, the volume that set_music_volume stores; map:30380
VA_CHS_1_1(0x00735fe0, 0x6)
int get_music_volume()
{
    // Body unavailable.
}

// confidence:A; read; stores the volume at a09190, applies it to the playing music and writes the config value "music_volume"; map:30381
VA_CHS_1_1(0x00735ff0, 0x5d)
void set_music_volume(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void play_sound(t_sound& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the sound pair vector from the back and calls stop (slot 0x24) on every sound; called at t_game_application::exit; map:30383
VA_CHS_1_1(0x00736050, 0x12e)
void clear_music_cache()
{
    // Body unavailable.
}

// confidence:A; read; returns or resumes when the cache is the current one, pauses the old music, searches the pair vector, else loads and plays the sound and inserts the current pair; map:30384
VA_CHS_1_1(0x00736180, 0x282)
void play_music(t_sound_cache const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls play_music with an empty t_sound_cache; map:30385
VA_CHS_1_1(0x00736410, 0x6f)
void stop_music()
{
    // Body unavailable.
}

// confidence:A; read; guarded static array of nine t_sound_cache "terrain.water", "terrain.grass" ..., then play_music of the entry for get_basic_terrain(terrain); map:30386
VA_CHS_1_1(0x00736480, 0xf8)
void set_music(t_terrain_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by set_music (336480): eh vector dtor iterator over its nine t_sound_cache at a09148, _$E28; map:64202; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007368c0, 0x14)
// set_music$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64203; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00736c10, 0x20, STATIC_INIT_DISPATCH, music)

namespace {

// confidence:A; read; releases the playing sound at +8, then the t_sound_cache base part at +0/+4; vector insert calls it per 0xc byte element; map:30387
VA_CHS_1_1(0x00735f20, 0x6f)
t_sound_pair::~t_sound_pair()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_sound_cache at +0 and zero at +4 and +8: default constructor of the 0xc byte pair, called by the static init _$E25; map:30388
VA_CHS_1_1(0x00735f90, 0x11)
t_sound_pair::t_sound_pair()
{
    // Body unavailable.
}

// name:A; map symbol; map:30389
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_pair& t_sound_pair::operator=(t_sound_pair const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:30406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_cache<t_sound>::operator==(t_abstract_cache<t_sound> const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sound_pair)

namespace {

// name:A; map symbol; map:30413
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_pair::t_sound_pair(t_sound_pair const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// === .bss (1 symbols) ===

namespace {

// name:A; map symbol; map:60306
DATA_CHS_1_1(UNACCOUNTED)
t_sound_pair g_playing_music; // Initial value unavailable.

} // anonymous namespace
