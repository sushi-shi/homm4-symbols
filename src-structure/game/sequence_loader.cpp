// sequence_loader.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/7 (A:4 B:1 C:0); unaccounted 2; skipped std 32.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; stores vftable t_sequence_loader, empties the lists at +0x20 and +0xc, destroys lock +0x1c, signal +0x18 and lock +8, then ~t_thread; map:37062
VA_CHS_1_1(0x007ba220, 0x101)
t_sequence_loader::~t_sequence_loader()
{
    // Body unavailable.
}

// confidence:A; read; locks +8, appends a copy of the t_abstract_cache<t_actor_sequence> argument to the list at +0xc and sets the signal; map:37063
VA_CHS_1_1(0x007ba330, 0xc3)
void t_sequence_loader::add(t_abstract_cache<t_actor_sequence> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; locks +8 and +0x1c and erases every node of both lists, the cache list +0xc and the cached pointer list +0x20; map:37064
VA_CHS_1_1(0x007ba410, 0xb7)
void t_sequence_loader::clear()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37065
VA_CHS_1_1(0x007ba4d0, 0x1c2)
unsigned long t_sequence_loader::run()
{
    // Body unavailable.
}

// name:A; map symbol; map:37066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_data_locker::t_data_locker(t_data_lock& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads the lock reference and jumps to t_data_lock::unlock; unwind destructor of the local lockers in add and clear; map:37067
VA_CHS_1_1(0x007ba400, 0x7)
t_data_locker::~t_data_locker()
{
    // Body unavailable.
}

// name:A; map symbol; map:37100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_cached_ptr<t_actor_sequence>")
