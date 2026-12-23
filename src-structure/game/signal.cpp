// signal.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/9 (A:4 B:0 C:0); unaccounted 5; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; news 4 bytes and keeps a CreateEventA handle in them; t_battlefield constructs the signal of its t_sequence_loader with it: t_signal constructor; map:37205
VA_CHS_1_1(0x007bd5a0, 0x27)
t_signal::t_signal()
{
    // Body unavailable.
}

// confidence:A; read; CloseHandle on the event of the data and deletes the data; ~t_sequence_loader calls it on its +0x18 member: t_signal destructor, a plain ~t_owned_ptr would not close the handle; map:37206
VA_CHS_1_1(0x007bd5d0, 0x1b)
t_signal::~t_signal()
{
    // Body unavailable.
}

// confidence:A; read; SetEvent on the event handle of the data; t_sequence_loader::add calls it after appending; map:37207
VA_CHS_1_1(0x007bd5f0, 0xc)
void t_signal::set()
{
    // Body unavailable.
}

// name:A; map symbol; map:37208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_signal::wait()
{
    // Body unavailable.
}

// confidence:A; read; WaitForSingleObject with the int argument as timeout, returns true on 0; ret 4, so wait(int) and not wait(); map:37209
VA_CHS_1_1(0x007bd600, 0x18)
bool t_signal::wait(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_signal::wait_for_message(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_signal::t_data>::t_owned_ptr<t_signal::t_data>(t_signal::t_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_signal::t_data>::~t_owned_ptr<t_signal::t_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_signal::t_data* t_owned_ptr<t_signal::t_data>::operator->() const
{
    // Body unavailable.
}
