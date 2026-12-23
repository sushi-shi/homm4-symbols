// data_lock.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/7 (A:4 B:0 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; allocates 0x18 bytes (CRITICAL_SECTION), passes them to one import, returns this; map:23647
VA_CHS_1_1(0x00627a40, 0x1a)
t_data_lock::t_data_lock()
{
    // Body unavailable.
}

// confidence:A; read; passes the pointer to the delete import and frees it; map:23648
VA_CHS_1_1(0x00627a60, 0x19)
t_data_lock::~t_data_lock()
{
    // Body unavailable.
}

// confidence:A; read; EnterCriticalSection (import 0x4d807c) on the pointer at +0; map:23649
VA_CHS_1_1(0x00627a80, 0xa)
void t_data_lock::lock()
{
    // Body unavailable.
}

// confidence:A; read; LeaveCriticalSection (import 0x4d8078) on the pointer at +0; map:23650
VA_CHS_1_1(0x00627a90, 0xa)
void t_data_lock::unlock()
{
    // Body unavailable.
}

// name:A; map symbol; map:23651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_data_lock::t_data>::t_owned_ptr<t_data_lock::t_data>(t_data_lock::t_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_data_lock::t_data>::~t_owned_ptr<t_data_lock::t_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_data_lock::t_data* t_owned_ptr<t_data_lock::t_data>::operator->() const
{
    // Body unavailable.
}
