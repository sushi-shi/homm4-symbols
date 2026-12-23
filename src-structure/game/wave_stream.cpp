// wave_stream.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/13 (A:9 B:1 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; stores t_sound_stream then t_wave_stream vftables, links a copy of the shared char array at +0x10 and keeps the length at +0xc with position 0; map:40540
VA_CHS_1_1(0x0083fda0, 0x47)
t_wave_stream::t_wave_stream(t_shared_array<char> const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_wave_stream: clips the count to length - position, copies from the shared buffer, advances the position and returns the count; map:40541
VA_CHS_1_1(0x0083fe60, 0x41)
int t_wave_stream::read(void* arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40542
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_wave_stream)

// confidence:B; anchor; virtual; map:40543
VA_CHS_1_1_COMPGEN(0x0083fdf0, 0x1e, SCALAR_DELETING_DTOR, t_wave_stream)

// confidence:A; read; called by the t_wave_stream deleting destructor: unlinks the shared array at +0x10, frees the buffer when it was the last link, ends as t_counted_object; map:40544
VA_CHS_1_1(0x0083fe10, 0x47)
t_wave_stream::~t_wave_stream()
{
    // Body unavailable.
}

// name:A; map symbol; map:40545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<char>::t_shared_array<char>(t_shared_array<char> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<char>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:46023
DATA_CHS_1_1_COMPGEN(0x008fd7fc, "const t_wave_stream::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_wave_stream@@;bcd=52ec08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56967
DATA_CHS_1_1_COMPGEN(0x0092ec08, "t_wave_stream::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_wave_stream@@;vft=4fd7fc;col=52ec40;td=5d6e70;chd=52ec30;offset=0;cdOffset=0;validated-hierarchy; map:56968
DATA_CHS_1_1_COMPGEN(0x0092ec20, "t_wave_stream::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_wave_stream@@;vft=4fd7fc;col=52ec40;td=5d6e70;chd=52ec30;offset=0;cdOffset=0;validated-hierarchy; map:56969
DATA_CHS_1_1_COMPGEN(0x0092ec30, "t_wave_stream::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_wave_stream@@;vft=4fd7fc;col=52ec40;td=5d6e70;chd=52ec30;offset=0;cdOffset=0;validated-hierarchy; map:56970
DATA_CHS_1_1_COMPGEN(0x0092ec40, "const t_wave_stream::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_wave_stream@@;td=5d6e70;validated-header; map:59711
DATA_CHS_1_1_COMPGEN(0x009d6e70, "t_wave_stream `RTTI Type Descriptor'")
