// memory_manager.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/5 (A:2 B:0 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; makes sure the default SmartHeap pool exists and returns its total size field; the memory window prints it as "%i Mb"; lies before get_total_physical_memory; map:29691
VA_CHS_1_1(0x00726b40, 0x1a)
unsigned long get_allocated_memory()
{
    // Body unavailable.
}

// confidence:A; read; calls GlobalMemoryStatus and returns dwTotalPhys (offset 8 of the structure); map:29692
VA_CHS_1_1(0x00726b60, 0x16)
unsigned long get_total_physical_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:29693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long get_physical_memory_left()
{
    // Body unavailable.
}

// name:A; map symbol; map:29694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void discard_free_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:29695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_fast_memory_debug()
{
    // Body unavailable.
}
