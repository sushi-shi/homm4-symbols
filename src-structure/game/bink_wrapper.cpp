// bink_wrapper.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bink_wrapper.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/48 (A:19 B:1 C:0); unaccounted 28; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

namespace {

// confidence:A; read; calls the linear volume conversion on the int, scales it and clamps it between the two bink volume limits; open_bink_stream calls it; map:17972
VA_CHS_1_1(0x00574e90, 0x3f)
int convert_voulme_to_bink_volume(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; clears the strings at +0xc, +0x1c and +0x30 and the pointers, stores vftable t_bink_wrapper and resets the flags +0x44 to +0x46; map:17973
VA_CHS_1_1(0x00574ed0, 0xb7)
t_bink_wrapper::t_bink_wrapper()
{
    // Body unavailable.
}

// name:A; map symbol; map:17974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bink_wrapper::t_bink_wrapper(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bink_wrapper, calls BinkClose, closes the file at +0x40, releases sound and bitmap and frees three strings; map:17975
VA_CHS_1_1(0x00574fb0, 0x15c)
t_bink_wrapper::~t_bink_wrapper()
{
    // Body unavailable.
}

// confidence:A; read; fills a 0x7c-byte bink summary through the bink import and returns one summary field divided by another times 1000; map:17976
VA_CHS_1_1(0x00575110, 0x2c)
unsigned int t_bink_wrapper::get_total_time()
{
    // Body unavailable.
}

// name:A; map symbol; map:17977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bink_wrapper::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bink_wrapper::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls the BinkPause import with the bink handle at +4 and 1, which pauses; resume would pass 0; map:17979
VA_CHS_1_1(0x00575140, 0x11)
void t_bink_wrapper::pause()
{
    // Body unavailable.
}

// name:A; map symbol; map:17980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bink_wrapper::resume()
{
    // Body unavailable.
}

// confidence:A; read; assigns the by-value string to the member string at +0x1c and frees the argument; t_bink_window::open calls it before open_bink_stream; map:17981
VA_CHS_1_1(0x00575160, 0x14d)
void t_bink_wrapper::set_bink_resource_name(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bink_wrapper::draw_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; returns the rect 0, 0, width, height from the first two dwords of the bink handle, or an empty rect without one; map:17983
VA_CHS_1_1(0x005752b0, 0x47)
t_screen_rect t_bink_wrapper::get_bink_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bink_wrapper::step_bink()
{
    // Body unavailable.
}

// confidence:A; read; when a frame is pending calls BinkDoFrame, BinkCopyToBuffer, BinkGetRects and BinkNextFrame, then BinkWait and the last-frame test; on_idle calls it; map:17985
VA_CHS_1_1(0x00575300, 0x8b)
void t_bink_wrapper::next_frame()
{
    // Body unavailable.
}

// confidence:A; read; appends the bink handle's dirty rects (count +0xb4, x y w h records at +0x34) to the t_screen_rect list as left, top, right, bottom; map:17986
VA_CHS_1_1(0x00575390, 0xcb)
void t_bink_wrapper::get_dirty_screen_rects(
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; finds the resource file handle, sets the DirectSound system and sound track, calls BinkOpen on the file handle and allocates the frame bitmap; map:17987
VA_CHS_1_1(0x00575460, 0x348)
bool t_bink_wrapper::open_bink_stream(bool arg_0, int arg_1, bool arg_2, int arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:68975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int count_mask_bits16(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls BinkClose, does the resets of reset_vars inline, then closes and releases the file at +0x40; the t_bink_window destructor, on_idle and the on_close thunk call it; map:17988
VA_CHS_1_1(0x005757b0, 0x77)
void t_bink_wrapper::cleanup()
{
    // Body unavailable.
}

// confidence:A; read; only zeroes the bink handle, deletes the bitmap at +0x2c, clears the flags and releases the sound pointer, with no BinkClose; open_bink_stream calls it after BinkClose; map:17989
VA_CHS_1_1(0x00575830, 0x44)
void t_bink_wrapper::reset_vars()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68976; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00575880, 0x20, STATIC_INIT_DISPATCH, bink_wrapper)

// name:A; map symbol; map:17990
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bink_wrapper)

// confidence:A; read; slot 0 of t_bink_wrapper: calls its destructor 174fb0, deletes on bit 0; shares its body with map 17990; map:17991
VA_CHS_1_1_COMPGEN(0x00574f90, 0x1e, SCALAR_DELETING_DTOR, t_bink_wrapper)

// name:A; map symbol; map:17992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_file>::~t_counted_ptr<t_abstract_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_wrapper_base>::~t_counted_ptr<t_direct_sound_wrapper_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_memory_bitmap<unsigned short>>::t_owned_ptr<t_memory_bitmap<unsigned short>>(
    t_memory_bitmap<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_memory_bitmap<unsigned short>>::~t_owned_ptr<t_memory_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_memory_bitmap<unsigned short>>::reset(t_memory_bitmap<unsigned short>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned short>& t_owned_ptr<t_memory_bitmap<unsigned short>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_file>::t_counted_ptr<t_abstract_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* t_counted_ptr<t_abstract_file>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_file>& t_counted_ptr<t_abstract_file>::operator=(
    t_counted_ptr<t_abstract_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_file>& t_counted_ptr<t_abstract_file>::operator=(t_abstract_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* t_counted_ptr<t_abstract_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_wrapper_base>::t_counted_ptr<t_direct_sound_wrapper_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_direct_sound_wrapper_base>& t_counted_ptr<t_direct_sound_wrapper_base>::operator=(
    t_direct_sound_wrapper_base* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direct_sound_wrapper_base* t_counted_ptr<t_direct_sound_wrapper_base>::operator->() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// name:A; map symbol; map:43735
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bink_wrapper>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43736
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bink_wrapper>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:43737
DATA_CHS_1_1_COMPGEN(0x008e48d8, "const t_bink_wrapper::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bink_wrapper@@;bcd=50f6e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50224
DATA_CHS_1_1_COMPGEN(0x0090f6e8, "t_bink_wrapper::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bink_wrapper@@;vft=4e48d8;col=50f718;td=5ae8d0;chd=50f708;offset=0;cdOffset=0;validated-hierarchy; map:50225
DATA_CHS_1_1_COMPGEN(0x0090f700, "t_bink_wrapper::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bink_wrapper@@;vft=4e48d8;col=50f718;td=5ae8d0;chd=50f708;offset=0;cdOffset=0;validated-hierarchy; map:50226
DATA_CHS_1_1_COMPGEN(0x0090f708, "t_bink_wrapper::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bink_wrapper@@;vft=4e48d8;col=50f718;td=5ae8d0;chd=50f708;offset=0;cdOffset=0;validated-hierarchy; map:50227
DATA_CHS_1_1_COMPGEN(0x0090f718, "const t_bink_wrapper::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

namespace {

// name:A; map symbol; map:58070
DATA_CHS_1_1(UNACCOUNTED)
int k_bink_range; // Initial value unavailable.

// name:A; map symbol; map:58071
DATA_CHS_1_1(UNACCOUNTED)
int k_bink_max; // Initial value unavailable.

// name:A; map symbol; map:58072
DATA_CHS_1_1(UNACCOUNTED)
int k_sound_vol_count; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AVt_bink_wrapper@@;td=5ae8d0;validated-header; map:58073
DATA_CHS_1_1_COMPGEN(0x009ae8d0, "t_bink_wrapper `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// name:A; map symbol; map:60081
DATA_CHS_1_1(UNACCOUNTED)
int k_bink_min; // Initial value unavailable.

} // anonymous namespace
