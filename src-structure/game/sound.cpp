// sound.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\sound.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/153 (A:79 B:6 C:0); unaccounted 68; skipped std 88.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (102 symbols) ===

// name:A; map symbol; map:37620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_wrapper_base::~t_direct_sound_wrapper_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:37621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
IDirectSound* const t_direct_sound_wrapper_base::get_directsound_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:37622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
_DIG_DRIVER* const t_direct_sound_wrapper_base::get_miles_digitial_driver()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_direct_sound_object, calls DirectSoundCreate, SetCooperativeLevel, creates the primary buffer and sets 44100 Hz stereo; map:37623
VA_CHS_1_1(0x007d3b00, 0x148)
t_direct_sound_object::t_direct_sound_object()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_direct_sound_object, stops all sounds, stops the thread at +0x2c, releases the IDirectSound at +8; map:37624
VA_CHS_1_1(0x007d3ca0, 0x152)
t_direct_sound_object::~t_direct_sound_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:37625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_direct_sound_object::is_shut_down() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_direct_sound_object::stop_sounds()
{
    // Body unavailable.
}

// name:A; map symbol; map:37627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_direct_sound_object::add(t_sound_player* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
IDirectSound* const t_direct_sound_object::get_directsound_ptr()
{
    // Body unavailable.
}

// name:A; map symbol; map:37629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
_DIG_DRIVER* const t_direct_sound_object::get_miles_digitial_driver()
{
    // Body unavailable.
}

// name:A; map symbol; map:37630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_direct_sound_object::remove(t_sound_player* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; under the lock calls t_sound_player::update for every sound; called every 250 ms by t_sound_thread::run; map:37631
VA_CHS_1_1(0x007d3e00, 0x7a)
void t_direct_sound_object::service_sounds()
{
    // Body unavailable.
}

// name:A; map symbol; map:37632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
IDirectSoundBuffer* t_direct_sound_object::create_buffer(tWAVEFORMATEX* arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; tail jump to the getter 3d3e90 of the one t_direct_sound_object; open_bink_stream uses it; map:37633
VA_CHS_1_1(0x007d3e80, 0x5)
t_direct_sound_wrapper_base& get_directsound_wrapper()
{
    // Body unavailable.
}

// confidence:A; read; creates the function-local static t_direct_sound_object pointer at 60f248 on first use and returns it; map:62648
VA_CHS_1_1(0x007d3e90, 0x7c)
static t_direct_sound_object& get_direct_sound()
{
    // Body unavailable.
}

// confidence:A; read; mov ecx, 60f248; jmp to the counted pointer destructor; get_direct_sound hands it to atexit; map:62649; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007d3f10, 0xa)
// get_direct_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; slot 1 of t_sound_thread: until stop_requested, services the sounds of the direct sound object and sleeps 250 ms; map:37634
VA_CHS_1_1(0x007d3f20, 0x3a)
unsigned long t_sound_thread::run()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_sound_header, zeroes four fields and sets +0xc to 1; map:37635
VA_CHS_1_1(0x007d3f60, 0x1e)
t_sound_header::t_sound_header()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37636
VA_CHS_1_1(0x007d3f80, 0x15c)
bool t_sound_header::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; closes all event handles, clears the vector of handles and the vector of handlers at +0x10, destroys both; map:37637
VA_CHS_1_1(0x007d40e0, 0xea)
t_sync_list::~t_sync_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:37638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sync_list::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:37639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sync_list::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_playing_sound, copies the t_sound at +0x14 and gets its stream (slot 2) into +0x18; map:37640
VA_CHS_1_1(0x007d41d0, 0xd0)
t_playing_sound::t_playing_sound(t_sound const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; calls the t_playing_sound constructor, stores vftable t_sound_player, computes the buffer size and half from the sound header; map:37641
VA_CHS_1_1(0x007d4330, 0x155)
t_sound_player::t_sound_player(t_sound const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_sound_player, releases notify and buffer under the lock, destroys the event list and the t_playing_sound base; map:37642
VA_CHS_1_1(0x007d44b0, 0x1cc)
t_sound_player::~t_sound_player()
{
    // Body unavailable.
}

// confidence:A; read; clears the event list, creates events bound to fill_second_half, fill_first_half, check_stop and on_stop, calls SetNotificationPositions; map:37643
VA_CHS_1_1(0x007d4680, 0x216)
void t_sound_player::create_events(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares get_extension with "mp3", fills the wave format and calls CreateSoundBuffer, then create_events and the first fill; map:37644
VA_CHS_1_1(0x007d4920, 0x2df)
void t_sound_player::create_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:37645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sound_player::close_buffer()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_sound_player: returns 0 if not playing, else calls GetPan (+0x1c) of the buffer; map:37646
VA_CHS_1_1(0x007d4c00, 0xda)
int t_sound_player::get_balance() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_sound_player::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_sound_player: returns -10000 if not playing, else the volume at +0x68; map:37648
VA_CHS_1_1(0x007d4ce0, 0xbc)
int t_sound_player::get_volume() const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_sound_player: calls SetPan (+0x40) of the buffer with the argument; map:37649
VA_CHS_1_1(0x007d4da0, 0xc6)
void t_sound_player::set_balance(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_sound_player: stores the target volume, and with a false second argument calls SetVolume (+0x3c) at once; map:37650
VA_CHS_1_1(0x007d4e70, 0xdf)
void t_sound_player::set_volume(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears the playing flag +0xb and removes this from the sound list of the direct sound object; bound to the stop event; map:37651
VA_CHS_1_1(0x007d4f50, 0x1a2)
void t_sound_player::on_stop()
{
    // Body unavailable.
}

// name:A; map symbol; map:37652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sound_player::fill_first_half_no_verify()
{
    // Body unavailable.
}

// confidence:A; read; if the play cursor is at or past the half (+0x5c), fills bytes 0 to half or stops at the end of the sound; map:37653
VA_CHS_1_1(0x007d5100, 0x107)
void t_sound_player::fill_first_half()
{
    // Body unavailable.
}

// confidence:A; read; if the play cursor is before the half (+0x5c), fills bytes from half to size or stops at the end of the sound; map:37654
VA_CHS_1_1(0x007d5210, 0x106)
void t_sound_player::fill_second_half()
{
    // Body unavailable.
}

// name:A; map symbol; map:37655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sound_player::verify_fill_second_half()
{
    // Body unavailable.
}

// name:A; map symbol; map:37656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sound_player::verify_fill_first_half()
{
    // Body unavailable.
}

// confidence:A; read; under the lock calls stop(true), slot 9, if the end flag +0x4c is set; map:37657
VA_CHS_1_1(0x007d5320, 0xbb)
void t_sound_player::check_stop()
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_sound_player: creates the buffer, sets volume, calls Play (+0x30) and adds itself to the sound list; map:37658
VA_CHS_1_1(0x007d53e0, 0x22c)
void t_sound_player::play(int arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_sound_player: calls Stop (+0x48), closes the buffer if asked and removes itself from the sound list; map:37659
VA_CHS_1_1(0x007d5610, 0x2a1)
void t_sound_player::stop(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; locks the buffer range, reads from the stream, restarts it when looping or zero-fills, unlocks (+0x4c); map:37660
VA_CHS_1_1(0x007d58c0, 0x1d2)
void t_sound_player::fill_buffer(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_sound_player: stores the bool at +8, sets the target volume to -10000 and the fade start time; map:37661
VA_CHS_1_1(0x007d5aa0, 0xc3)
void t_sound_player::fade_out(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_sound_player: target below current volume, or target equal to -10000; map:37662
VA_CHS_1_1(0x007d5b70, 0x1a)
bool t_sound_player::is_fading_out() const
{
    // Body unavailable.
}

// confidence:A; read; moves the volume towards the target every 100 ms, then calls the handler of every signalled event; map:37663
VA_CHS_1_1(0x007d5b90, 0x1bd)
void t_sound_player::update()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; creates a 0x74-byte t_sound_player from this t_sound, calls its play slot with three arguments and returns it counted; map:37664
VA_CHS_1_1(0x007d5d50, 0x18e)
t_counted_ptr<t_playing_sound> t_sound::play(int arg_0, bool arg_1, bool arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; 0 gives -10000, 100 gives 0, between them a logarithm scaled to 1/100 dB; called by the volume scrollbar handlers; map:37665
VA_CHS_1_1(0x007d5ee0, 0x3c)
int get_millibel_volume(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; below -9999 gives 0, 0 gives 100, between them an exponential of the value times 0.001; map:37666
VA_CHS_1_1(0x007d5f20, 0x4f)
int get_linear_volume(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the direct sound object, calls stop(true) on every player, clears the list and shuts the mp3 interface down; called at game exit; map:37667
VA_CHS_1_1(0x007d5f70, 0xab)
void stop_all_sounds()
{
    // Body unavailable.
}

// name:A; map symbol; map:37668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_direct_sound_wrapper_base)

// name:A; map symbol; map:37669
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_direct_sound_wrapper_base)

// name:A; map symbol; map:37670
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_direct_sound_object)

// confidence:B; anchor; virtual; map:37671
VA_CHS_1_1_COMPGEN(0x007d3c50, 0x1e, VECTOR_DELETING_DTOR, t_direct_sound_object)

// name:A; map symbol; map:37672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_wrapper_base::t_direct_sound_wrapper_base()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:37673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_thread::t_sound_thread()
{
    // Body unavailable.
}

// confidence:A; read; tail jump to ~t_thread; called by the deleting destructor of t_sound_thread and unwound at +0x2c of t_direct_sound_object; map:37674
VA_CHS_1_1(0x007d3c70, 0x5)
t_sound_thread::~t_sound_thread()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37675
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sound_thread)

// confidence:B; anchor; virtual; map:37676
VA_CHS_1_1_COMPGEN(0x007d3c80, 0x1e, SCALAR_DELETING_DTOR, t_sound_thread)

// name:A; map symbol; map:37677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_player>::~t_counted_ptr<t_sound_player>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_object>::~t_counted_ptr<t_direct_sound_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_playing_sound)

// confidence:B; anchor; virtual; map:37680
VA_CHS_1_1_COMPGEN(0x007d42a0, 0x1e, SCALAR_DELETING_DTOR, t_playing_sound)

// name:A; map symbol; map:37681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound::t_sound(t_sound const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound::~t_sound()
{
    // Body unavailable.
}

// name:A; map symbol; map:37683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_sound>::~t_counted_ptr<t_abstract_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_stream>::~t_counted_ptr<t_sound_stream>()
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointers at +0x18 and +0x14, stores the t_counted_object vftable; called by the deleting destructor of t_playing_sound; map:37685
VA_CHS_1_1(0x007d42c0, 0x6c)
t_playing_sound::~t_playing_sound()
{
    // Body unavailable.
}

// name:A; map symbol; map:37686
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sound_player)

// confidence:B; anchor; virtual; map:37687
VA_CHS_1_1_COMPGEN(0x007d4490, 0x1e, VECTOR_DELETING_DTOR, t_sound_player)

namespace {

// name:A; map symbol; map:37688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sync_list::t_sync_list()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_data_lock& t_direct_sound_object::get_data_lock()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; pushes the handle into the first vector and the by-value handler into the one at +0x10, then releases it: add_event; map:37690
VA_CHS_1_1(0x007d48a0, 0x7e)
void t_sync_list::add_event(void* arg_0, t_handler arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound::t_sound(t_abstract_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_sound>::t_counted_ptr<t_abstract_sound>(t_counted_ptr<t_abstract_sound> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_sound>::t_counted_ptr<t_abstract_sound>(t_abstract_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_sound* t_counted_ptr<t_abstract_sound>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_stream>::t_counted_ptr<t_sound_stream>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_stream>& t_counted_ptr<t_sound_stream>::operator=(
    t_counted_ptr<t_sound_stream> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_stream* t_counted_ptr<t_sound_stream>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_object>::t_counted_ptr<t_direct_sound_object>(t_direct_sound_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_object>::t_counted_ptr<t_direct_sound_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_object* t_counted_ptr<t_direct_sound_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_object>& t_counted_ptr<t_direct_sound_object>::operator=(
    t_direct_sound_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_object* t_counted_ptr<t_direct_sound_object>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_object& t_counted_ptr<t_direct_sound_object>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_player>::t_counted_ptr<t_sound_player>(t_sound_player* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_player* t_counted_ptr<t_sound_player>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_player* t_counted_ptr<t_sound_player>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes, stores the object in EDX and the 4-byte member pointer, vftable t_bound_handler<t_sound_player>, returns it through ECX; map:37774
VA_CHS_1_1(0x007d60e0, 0x57)
t_handler bound_handler(t_sound_player& arg_0, void (t_sound_player::*)(void))
{
    // Body unavailable.
}

// name:A; map symbol; map:37775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>::t_counted_ptr<t_playing_sound>(t_playing_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>::t_counted_ptr<t_playing_sound>(t_counted_ptr<t_sound_player> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_sound_player>")

// name:A; map symbol; map:37799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_sound_player>::t_bound_handler<t_sound_player>(
    t_sound_player& arg_0,
    void (t_sound_player::*)(void)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function part (+8) of t_bound_handler<t_sound_player>, of t_summon_smoke and t_teleport_spell: loads the object and jumps to the member pointer; shares its body with map 38602,38676; map:37800
VA_CHS_1_1(0x007d6170, 0x8)
void t_bound_handler<t_sound_player>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:37801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_sound_player>")

// name:A; map symbol; map:37802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler<t_sound_player>")

// name:A; map symbol; map:37803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler<t_sound_player>::~t_bound_handler<t_sound_player>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_player>::t_counted_ptr<t_sound_player>(t_counted_ptr<t_sound_player> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_player>& t_counted_ptr<t_sound_player>::operator=(
    t_counted_ptr<t_sound_player> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_playing_sound* implicit_cast(t_playing_sound* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler<t_sound_player>")

// === .rdata (11 symbols) ===

// name:A; map symbol; map:45777
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_sound>::prefix; // Initial value unavailable.

// name:A; map symbol; map:45778
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_sound>::wave_extension; // Initial value unavailable.

// name:A; map symbol; map:45779
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_sound>::mp3_extension; // Initial value unavailable.

// confidence:A; rtti-name; map:45780
DATA_CHS_1_1_COMPGEN(0x008fa078, "const t_direct_sound_wrapper_base::`vftable'")

// confidence:A; rtti-name; map:45781
DATA_CHS_1_1_COMPGEN(0x008fa05c, "const t_direct_sound_object::`vftable'")

// confidence:A; rtti-name; map:45782
DATA_CHS_1_1_COMPGEN(0x008fa06c, "const t_sound_thread::`vftable'")

// confidence:A; rtti-name; map:45783
DATA_CHS_1_1_COMPGEN(0x008fa088, "const t_sound_header::`vftable'")

// confidence:A; rtti-name; map:45784
DATA_CHS_1_1_COMPGEN(0x008fa090, "const t_playing_sound::`vftable'")

// confidence:A; rtti-name; map:45785
DATA_CHS_1_1_COMPGEN(0x008fa0bc, "const t_sound_player::`vftable'")

// confidence:A; rtti-name; map:45786
DATA_CHS_1_1_COMPGEN(0x008fa0e8, "const t_bound_handler<t_sound_player>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:45787
DATA_CHS_1_1_COMPGEN(0x008fa0f4, "const t_bound_handler<t_sound_player>::`vftable'{for `t_counted_object'}")

// === .rdata$r (29 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_direct_sound_wrapper_base@@;bcd=52b930;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56342
DATA_CHS_1_1_COMPGEN(0x0092b930, "t_direct_sound_wrapper_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_direct_sound_wrapper_base@@;vft=4fa078;col=52b968;td=5d1848;chd=52b958;offset=0;cdOffset=0;validated-hierarchy; map:56343
DATA_CHS_1_1_COMPGEN(0x0092b948, "t_direct_sound_wrapper_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_direct_sound_wrapper_base@@;vft=4fa078;col=52b968;td=5d1848;chd=52b958;offset=0;cdOffset=0;validated-hierarchy; map:56344
DATA_CHS_1_1_COMPGEN(0x0092b958, "t_direct_sound_wrapper_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_direct_sound_wrapper_base@@;vft=4fa078;col=52b968;td=5d1848;chd=52b958;offset=0;cdOffset=0;validated-hierarchy; map:56345
DATA_CHS_1_1_COMPGEN(0x0092b968, "const t_direct_sound_wrapper_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_direct_sound_object@@;bcd=52b8e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56346
DATA_CHS_1_1_COMPGEN(0x0092b8e0, "t_direct_sound_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_direct_sound_object@@;vft=4fa05c;col=52b918;td=5d1820;chd=52b908;offset=0;cdOffset=0;validated-hierarchy; map:56347
DATA_CHS_1_1_COMPGEN(0x0092b8f8, "t_direct_sound_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_direct_sound_object@@;vft=4fa05c;col=52b918;td=5d1820;chd=52b908;offset=0;cdOffset=0;validated-hierarchy; map:56348
DATA_CHS_1_1_COMPGEN(0x0092b908, "t_direct_sound_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_direct_sound_object@@;vft=4fa05c;col=52b918;td=5d1820;chd=52b908;offset=0;cdOffset=0;validated-hierarchy; map:56349
DATA_CHS_1_1_COMPGEN(0x0092b918, "const t_direct_sound_object::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_thread@?%C:\work\game\sound.cpp162262866@@;bcd=52b980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56350
DATA_CHS_1_1_COMPGEN(0x0092b980, "t_sound_thread::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_thread@?%C:\work\game\sound.cpp162262866@@;vft=4fa06c;col=52b9b8;td=5d1878;chd=52b9a8;offset=0;cdOffset=0;validated-hierarchy; map:56351
DATA_CHS_1_1_COMPGEN(0x0092b998, "t_sound_thread::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_thread@?%C:\work\game\sound.cpp162262866@@;vft=4fa06c;col=52b9b8;td=5d1878;chd=52b9a8;offset=0;cdOffset=0;validated-hierarchy; map:56352
DATA_CHS_1_1_COMPGEN(0x0092b9a8, "t_sound_thread::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_thread@?%C:\work\game\sound.cpp162262866@@;vft=4fa06c;col=52b9b8;td=5d1878;chd=52b9a8;offset=0;cdOffset=0;validated-hierarchy; map:56353
DATA_CHS_1_1_COMPGEN(0x0092b9b8, "const t_sound_thread::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_header@@;bcd=52b9d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56354
DATA_CHS_1_1_COMPGEN(0x0092b9d0, "t_sound_header::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_header@@;vft=4fa088;col=52ba00;td=5d18b8;chd=52b9f0;offset=0;cdOffset=0;validated-hierarchy; map:56355
DATA_CHS_1_1_COMPGEN(0x0092b9e8, "t_sound_header::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_header@@;vft=4fa088;col=52ba00;td=5d18b8;chd=52b9f0;offset=0;cdOffset=0;validated-hierarchy; map:56356
DATA_CHS_1_1_COMPGEN(0x0092b9f0, "t_sound_header::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_header@@;vft=4fa088;col=52ba00;td=5d18b8;chd=52b9f0;offset=0;cdOffset=0;validated-hierarchy; map:56357
DATA_CHS_1_1_COMPGEN(0x0092ba00, "const t_sound_header::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_playing_sound@@;bcd=52ba18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56358
DATA_CHS_1_1_COMPGEN(0x0092ba18, "t_playing_sound::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_playing_sound@@;vft=4fa090;col=52ba50;td=5d18d8;chd=52ba40;offset=0;cdOffset=0;validated-hierarchy; map:56359
DATA_CHS_1_1_COMPGEN(0x0092ba30, "t_playing_sound::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_playing_sound@@;vft=4fa090;col=52ba50;td=5d18d8;chd=52ba40;offset=0;cdOffset=0;validated-hierarchy; map:56360
DATA_CHS_1_1_COMPGEN(0x0092ba40, "t_playing_sound::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_playing_sound@@;vft=4fa090;col=52ba50;td=5d18d8;chd=52ba40;offset=0;cdOffset=0;validated-hierarchy; map:56361
DATA_CHS_1_1_COMPGEN(0x0092ba50, "const t_playing_sound::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_player@?%C:\work\game\sound.cpp162262866@@;bcd=52ba68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56362
DATA_CHS_1_1_COMPGEN(0x0092ba68, "t_sound_player::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_player@?%C:\work\game\sound.cpp162262866@@;vft=4fa0bc;col=52baa0;td=5d18f8;chd=52ba90;offset=0;cdOffset=0;validated-hierarchy; map:56363
DATA_CHS_1_1_COMPGEN(0x0092ba80, "t_sound_player::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_player@?%C:\work\game\sound.cpp162262866@@;vft=4fa0bc;col=52baa0;td=5d18f8;chd=52ba90;offset=0;cdOffset=0;validated-hierarchy; map:56364
DATA_CHS_1_1_COMPGEN(0x0092ba90, "t_sound_player::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_player@?%C:\work\game\sound.cpp162262866@@;vft=4fa0bc;col=52baa0;td=5d18f8;chd=52ba90;offset=0;cdOffset=0;validated-hierarchy; map:56365
DATA_CHS_1_1_COMPGEN(0x0092baa0, "const t_sound_player::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler@Vt_sound_player@?%C:\work\game\sound.cpp162262866@@@@;vft=4fa0e8;col=52bab8;td=5d1940;chd=52bb00;offset=8;cdOffset=0;validated-hierarchy; map:56366
DATA_CHS_1_1_COMPGEN(0x0092bab8, "const t_bound_handler<t_sound_player>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler@Vt_sound_player@?%C:\work\game\sound.cpp162262866@@@@;bcd=52bad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56367
DATA_CHS_1_1_COMPGEN(0x0092bad0, "t_bound_handler<t_sound_player>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler@Vt_sound_player@?%C:\work\game\sound.cpp162262866@@@@;vft=4fa0e8;col=52bab8;td=5d1940;chd=52bb00;offset=8;cdOffset=0;validated-hierarchy; map:56368
DATA_CHS_1_1_COMPGEN(0x0092bae8, "t_bound_handler<t_sound_player>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler@Vt_sound_player@?%C:\work\game\sound.cpp162262866@@@@;vft=4fa0e8;col=52bab8;td=5d1940;chd=52bb00;offset=8;cdOffset=0;validated-hierarchy; map:56369
DATA_CHS_1_1_COMPGEN(0x0092bb00, "t_bound_handler<t_sound_player>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56370
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler<t_sound_player>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (11 symbols) ===

namespace {

// name:A; map symbol; map:59559
DATA_CHS_1_1(UNACCOUNTED)
int k_sample_rate; // Initial value unavailable.

// name:A; map symbol; map:59560
DATA_CHS_1_1(UNACCOUNTED)
int k_bit_per_sample; // Initial value unavailable.

// name:A; map symbol; map:59561
DATA_CHS_1_1(UNACCOUNTED)
int k_number_of_channels; // Initial value unavailable.

// name:A; map symbol; map:59562
DATA_CHS_1_1(UNACCOUNTED)
int k_miles_open_ditital_driver_flags; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AVt_direct_sound_wrapper_base@@;td=5d1848;validated-header; map:59563
DATA_CHS_1_1_COMPGEN(0x009d1848, "t_direct_sound_wrapper_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_direct_sound_object@@;td=5d1820;validated-header; map:59564
DATA_CHS_1_1_COMPGEN(0x009d1820, "t_direct_sound_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sound_thread@?%C:\work\game\sound.cpp162262866@@;td=5d1878;validated-header; map:59565
DATA_CHS_1_1_COMPGEN(0x009d1878, "t_sound_thread `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sound_header@@;td=5d18b8;validated-header; map:59566
DATA_CHS_1_1_COMPGEN(0x009d18b8, "t_sound_header `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_playing_sound@@;td=5d18d8;validated-header; map:59567
DATA_CHS_1_1_COMPGEN(0x009d18d8, "t_playing_sound `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sound_player@?%C:\work\game\sound.cpp162262866@@;td=5d18f8;validated-header; map:59568
DATA_CHS_1_1_COMPGEN(0x009d18f8, "t_sound_player `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler@Vt_sound_player@?%C:\work\game\sound.cpp162262866@@@@;td=5d1940;validated-header; map:59569
DATA_CHS_1_1_COMPGEN(0x009d1940, "t_bound_handler<t_sound_player> `RTTI Type Descriptor'")
