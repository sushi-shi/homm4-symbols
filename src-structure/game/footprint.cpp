// footprint.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/6 (A:3 B:0 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; only stores vftable t_footprint; called by the t_footprint deleting destructor and the object model destructors; map:26356
VA_CHS_1_1(0x006b9930, 0x7)
t_footprint::~t_footprint()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_footprint: loops over the footprint size and returns true when the cell test in slot 5 holds for one cell; map:26357
VA_CHS_1_1(0x006b9940, 0x73)
bool t_footprint::are_any_cells_flat() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_footprint: the same loop with the cell test in slot 6; map:26358
VA_CHS_1_1(0x006b99c0, 0x73)
bool t_footprint::are_any_cells_impassable() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_footprint::get_vertex_height(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_footprint::is_left_edge_blocked(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_footprint::is_right_edge_blocked(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}
