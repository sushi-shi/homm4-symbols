// network_event.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/2 (A:2 B:0 C:0); unaccounted 0; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; stores the session as a locked counted pointer at +0, the event type at +4 and zeroes the data fields; the five callbacks pass types 0 to 4; map:30414
VA_CHS_1_1(0x00736c30, 0xab)
t_network_event::t_network_event(t_network_session* arg_0, t_network_event_type arg_1)
{
    // Body unavailable.
}

// confidence:A; read; releases the thread safe counted session at +0 under its lock; the callbacks call it before freeing an event that could not be posted; map:30415
VA_CHS_1_1(0x00736ce0, 0x30)
t_network_event::~t_network_event()
{
    // Body unavailable.
}
