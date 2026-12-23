// thread.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/18 (A:11 B:0 C:0); unaccounted 7; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (14 symbols) ===

// confidence:A; read; thread procedure passed to CreateThread: calls vtable slot 1 of its argument; map:38784
VA_CHS_1_1(0x00801d00, 0xc)
unsigned long __stdcall thread_function(void* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_thread vftable, news 8 bytes of data, handle 0 and stop flag 0; map:38785
VA_CHS_1_1(0x00801d10, 0x2a)
t_thread::t_thread()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_thread vftable, sets the stop flag, waits, closes the handle and frees the data; map:38786
VA_CHS_1_1(0x00801d60, 0x40)
t_thread::~t_thread()
{
    // Body unavailable.
}

// name:A; map symbol; map:38787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_thread::get_exit_code() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_thread::is_running() const
{
    // Body unavailable.
}

// confidence:A; read; sets the stop flag, WaitForSingleObject INFINITE if its argument is true; map:38789
VA_CHS_1_1(0x00801da0, 0x24)
void t_thread::stop(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_thread::wait_to_end()
{
    // Body unavailable.
}

// confidence:A; read; returns the stop flag at data+4; map:38791
VA_CHS_1_1(0x00801dd0, 0x7)
bool t_thread::stop_requested() const
{
    // Body unavailable.
}

// confidence:A; read; CreateThread with the procedure 401d00 when there is no handle yet; map:38792
VA_CHS_1_1(0x00801de0, 0x26)
void t_thread::start()
{
    // Body unavailable.
}

// name:A; map symbol; map:38793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_thread)

// confidence:A; read; slot 0 of t_thread: calls 401d60, tests bit 0, frees; shares its body with map 38793; map:38794
VA_CHS_1_1_COMPGEN(0x00801d40, 0x1e, SCALAR_DELETING_DTOR, t_thread)

// name:A; map symbol; map:38795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_thread::t_data>::t_owned_ptr<t_thread::t_data>(t_thread::t_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_thread::t_data>::~t_owned_ptr<t_thread::t_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_thread::t_data* t_owned_ptr<t_thread::t_data>::operator->() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45908
DATA_CHS_1_1_COMPGEN(0x008fb48c, "const t_thread::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_thread@@;vft=4fb48c;col=52d6d0;td=5ad0f8;chd=52d6c0;offset=0;cdOffset=0;validated-hierarchy; map:56707
DATA_CHS_1_1_COMPGEN(0x0092d6b4, "t_thread::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_thread@@;vft=4fb48c;col=52d6d0;td=5ad0f8;chd=52d6c0;offset=0;cdOffset=0;validated-hierarchy; map:56708
DATA_CHS_1_1_COMPGEN(0x0092d6c0, "t_thread::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_thread@@;vft=4fb48c;col=52d6d0;td=5ad0f8;chd=52d6c0;offset=0;cdOffset=0;validated-hierarchy; map:56709
DATA_CHS_1_1_COMPGEN(0x0092d6d0, "const t_thread::`RTTI Complete Object Locator'")
