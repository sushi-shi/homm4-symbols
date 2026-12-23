// bink_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/28 (A:16 B:4 C:0); unaccounted 8; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:A; read; by-value string: returns it unchanged when it starts with "bink", otherwise formats "%s.%s.h4d" with "bink" and the name; map:17953
VA_CHS_1_1(0x005742e0, 0x176)
std::string get_bink_resource_name(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructs t_idle_processor, t_window at +0x1c and t_bink_wrapper at +0xe0, copies the two by-value strings and stores vftable t_bink_window; map:17954
VA_CHS_1_1(0x00574460, 0x452)
t_bink_window::t_bink_window(
    t_screen_point arg_0,
    std::string arg_1,
    std::string arg_2,
    t_window* arg_3,
    int arg_4,
    bool arg_5,
    bool arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bink_window, cleans up the bink wrapper, frees both strings and destroys wrapper, window and idle processor; map:17955
VA_CHS_1_1(0x005748e0, 0x117)
t_bink_window::~t_bink_window()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_bink_window: calls the handler at +0x13c with its window pointer (this+0x1c) when one is set; map:17956
VA_CHS_1_1(0x00574a00, 0x1f)
void t_bink_window::on_animation_end()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bink_window: advances the bink frame, invalidates the dirty rects, opens the second movie when the first ends and otherwise calls slot 2; map:17957
VA_CHS_1_1(0x00574a20, 0x252)
void t_bink_window::on_idle()
{
    // Body unavailable.
}

// name:A; map symbol; map:17958
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bink_window::cleanup()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17959
VA_CHS_1_1(0x00574c80, 0xb)
void t_bink_window::on_close()
{
    // Body unavailable.
}

// confidence:A; read; passes the by-value string to set_bink_resource_name, calls open_bink_stream and moves the window to the bink rect at the given point; map:17960
VA_CHS_1_1(0x00574c90, 0x12c)
bool t_bink_window::open(
    std::string arg_0,
    t_screen_point const& arg_1,
    int arg_2,
    bool arg_3,
    bool arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17961
VA_CHS_1_1(0x00574dc0, 0x92)
void t_bink_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68978; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00574e60, 0x20, STATIC_INIT_DISPATCH, bink_window)

// name:A; map symbol; map:17962
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bink_window)

// confidence:A; read; slot 0 of t_bink_window: calls its destructor 1748e0, deletes on bit 0; shares its body with map 17962; map:17963
VA_CHS_1_1_COMPGEN(0x005748c0, 0x1e, VECTOR_DELETING_DTOR, t_bink_window)

// name:A; map symbol; map:17964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bink_wrapper::is_bink_open()
{
    // Body unavailable.
}

// name:A; map symbol; map:17965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bink_wrapper::is_new_frame()
{
    // Body unavailable.
}

// name:A; map symbol; map:17966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bink_wrapper::is_finished_playing()
{
    // Body unavailable.
}

// name:A; map symbol; map:17967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_memory_bitmap<unsigned short>> const& t_bink_wrapper::get_bink_bitmap() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned short>* t_owned_ptr<t_memory_bitmap<unsigned short>>::get() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x1c and jumps to 1748c0; map:17971
VA_CHS_1_1_COMPGEN(0x00574e80, 0x8, VECTOR_DELETING_DTOR, t_bink_window)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43733
DATA_CHS_1_1_COMPGEN(0x008e4844, "const t_bink_window::`vftable'{for `t_window'}")

// confidence:B; rtti-order; map:43734
DATA_CHS_1_1_COMPGEN(0x008e48b0, "const t_bink_window::`vftable'{for `t_idle_processor'}")

// === .rdata$r (7 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_bink_window@@;vft=4e4844;col=50f648;td=5ae8a8;chd=50f6c0;offset=28;cdOffset=0;validated-hierarchy; map:50217
DATA_CHS_1_1_COMPGEN(0x0090f648, "const t_bink_window::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=50f660;pmd=36,-1,0;attributes=9;validated-hierarchy-link; map:50218
DATA_CHS_1_1_COMPGEN(0x0090f660, "t_uncopyable::`RTTI Base Class Descriptor at (36, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_window@@;bcd=50f678;pmd=28,-1,0;attributes=0;validated-hierarchy-link; map:50219
DATA_CHS_1_1_COMPGEN(0x0090f678, "t_window::`RTTI Base Class Descriptor at (28, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bink_window@@;bcd=50f690;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50220
DATA_CHS_1_1_COMPGEN(0x0090f690, "t_bink_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bink_window@@;vft=4e4844;col=50f648;td=5ae8a8;chd=50f6c0;offset=28;cdOffset=0;validated-hierarchy; map:50221
DATA_CHS_1_1_COMPGEN(0x0090f6a8, "t_bink_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bink_window@@;vft=4e4844;col=50f648;td=5ae8a8;chd=50f6c0;offset=28;cdOffset=0;validated-hierarchy; map:50222
DATA_CHS_1_1_COMPGEN(0x0090f6c0, "t_bink_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50223
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bink_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_bink_window@@;td=5ae8a8;validated-header; map:58069
DATA_CHS_1_1_COMPGEN(0x009ae8a8, "t_bink_window `RTTI Type Descriptor'")
