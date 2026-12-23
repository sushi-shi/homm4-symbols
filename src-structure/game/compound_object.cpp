// compound_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/45 (A:19 B:2 C:6); unaccounted 18; skipped std 16.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (38 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67093; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607f30, 0x15, STATIC_INIT_DISPATCH, "compound_object#1")

// name:C; dyninit; see ledger; map:67094
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#1")

// confidence:C; dyninit-init; owner-conf-C; map:67095; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607f50, 0x15, STATIC_INIT_DISPATCH, "compound_object#2")

// name:C; dyninit; see ledger; map:67096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:67097; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607f70, 0x15, STATIC_INIT_DISPATCH, "compound_object#3")

// name:C; dyninit; see ledger; map:67098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#3")

// confidence:C; dyninit-init; owner-conf-C; map:67099; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607f90, 0x15, STATIC_INIT_DISPATCH, "compound_object#4")

// name:C; dyninit; see ledger; map:67100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:67101; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607fb0, 0x10, STATIC_INIT_DISPATCH, "compound_object#5")

// name:C; dyninit; see ledger; map:67102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#5")

// confidence:C; dyninit-init; owner-conf-C; map:67103; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00607fc0, 0x15, STATIC_INIT_DISPATCH, "compound_object#6")

// name:C; dyninit; see ledger; map:67104
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object#6")

// confidence:A; read; no arguments; t_idle_processor(1,0x14) at +8, zeroes the model pointer, name, point and segment vector, stores the t_compound_object vftables; map:22574
VA_CHS_1_1(0x00607fe0, 0x94)
t_compound_object::t_compound_object()
{
    // Body unavailable.
}

// confidence:A; read; same field setup as 207fe0 with one unused argument (ret 4); called by t_combat_object_factory<t_compound_object>::create; map:22575
VA_CHS_1_1(0x00608190, 0x96)
t_compound_object::t_compound_object(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the model from the t_combat_object_model_cache argument into +0x28 and stores its cache name in the string at +0x30; map:22576
VA_CHS_1_1(0x00608230, 0xf5)
t_compound_object::t_compound_object(t_combat_object_model_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_type t_compound_object::get_object_type() const
{
    // Body unavailable.
}

// confidence:A; read; suspends idle processing when +0x1c is clear, else calls increment_frame on every segment, last to first; map:22578
VA_CHS_1_1(0x00608330, 0x42)
void t_compound_object::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; computes terrain height, stores the point at +0x40, reserves the segment vector and calls place_segment on a new t_stationary_combat_object per model segment; map:22579
VA_CHS_1_1(0x00608380, 0x161)
void t_compound_object::place(t_battlefield& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the next model segment, sets it on the object, places it on the battlefield, appends it to the segment vector and starts the animation timer; map:22580
VA_CHS_1_1(0x006084f0, 0x1d9)
void t_compound_object::place_segment(t_battlefield& arg_0, t_stationary_combat_object* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; virtual slot 5; clears the vector after calling t_battlefield::remove_object on every segment and sets the removed flag +0x4c; map:22581
VA_CHS_1_1(0x00608750, 0xd7)
void t_compound_object::remove(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0x24, then resumes or suspends the t_idle_processor at +8; map:22582
VA_CHS_1_1(0x00608830, 0x34)
void t_compound_object::enable_animation(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the bool at +0x25 and calls t_battlefield::set_drawing_order on every segment; map:22583
VA_CHS_1_1(0x00608870, 0x40)
void t_compound_object::set_underlay(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version, bools +0x24 and +0x25, the name string16 at +0x30 and 12 bytes at +0x40 through streambuf slot 6; map:22584
VA_CHS_1_1(0x006088b0, 0x239)
bool t_compound_object::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes version 0, bools +0x24 and +0x25, the folder-stripped name and 12 bytes at +0x40 through streambuf slot 7; map:22585
VA_CHS_1_1(0x00608af0, 0x245)
bool t_compound_object::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns through a hidden pointer the min/max union of t_combat_object_base::get_cell_rect over all segments, or an empty rect; map:22586
VA_CHS_1_1(0x00608d40, 0xf2)
t_map_rect_2d t_compound_object::get_cell_rect() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67105; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608e40, 0x20, STATIC_INIT_DISPATCH, compound_object)

// name:A; map symbol; map:22587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_compound_object)

// confidence:A; read; slot 0 of the t_compound_object vftables; calls 2080a0 and frees on bit 0; shares its body with map 22587; map:22588
VA_CHS_1_1_COMPGEN(0x00608080, 0x1e, SCALAR_DELETING_DTOR, t_compound_object)

// name:A; map symbol; map:22589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_object_model_root::get_ticks_per_frame() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const& t_object_segment::get_segment_offset() const
{
    // Body unavailable.
}

// confidence:A; read; one by-value counted pointer argument assigned to the member at +0xa4 and released: not a vector reserve; map:22591
VA_CHS_1_1(0x006086d0, 0x7b)
void t_stationary_combat_object::set_segment(t_counted_ptr<t_object_segment> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_object_segment>::~t_counted_ptr<t_object_segment>()
{
    // Body unavailable.
}

// name:A; map symbol; map:22593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_rect_2d get_extent(t_map_rect_2d const& arg_0, t_map_rect_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_map_rect_2d::merge(t_map_rect_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_object_segment>::t_counted_ptr<t_object_segment>(t_object_segment* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_object_segment>& t_counted_ptr<t_object_segment>::operator=(
    t_counted_ptr<t_object_segment> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_segment* t_counted_ptr<t_object_segment>::operator t_object_segment*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22613
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_compound_object)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44145
DATA_CHS_1_1_COMPGEN(0x008eaf08, "const t_compound_object::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:44146
DATA_CHS_1_1_COMPGEN(0x008eaeec, "const t_compound_object::`vftable'{for `t_combat_saveable_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_compound_object@@;vft=4eaf08;col=515ca0;td=5ac800;chd=515ce8;offset=8;cdOffset=0;validated-hierarchy; map:51487
DATA_CHS_1_1_COMPGEN(0x00915ca0, "const t_compound_object::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_compound_object@@;bcd=515cb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51488
DATA_CHS_1_1_COMPGEN(0x00915cb8, "t_compound_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_compound_object@@;vft=4eaf08;col=515ca0;td=5ac800;chd=515ce8;offset=8;cdOffset=0;validated-hierarchy; map:51489
DATA_CHS_1_1_COMPGEN(0x00915cd0, "t_compound_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_compound_object@@;vft=4eaf08;col=515ca0;td=5ac800;chd=515ce8;offset=8;cdOffset=0;validated-hierarchy; map:51490
DATA_CHS_1_1_COMPGEN(0x00915ce8, "t_compound_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51491
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_compound_object::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")
