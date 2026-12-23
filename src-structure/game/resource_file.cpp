// resource_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/15 (A:11 B:2 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; stores vftables t_abstract_resource_file then t_resource_file, keeps the by-value counted pointer at +8; map:33193
VA_CHS_1_1(0x00783e00, 0x3d)
t_resource_file::t_resource_file(t_counted_ptr<t_shared_file> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_resource_file, releases +8, ends with the t_counted_object vftable; called by its deleting destructor; map:33194
VA_CHS_1_1(0x00783e60, 0x57)
t_resource_file::~t_resource_file()
{
    // Body unavailable.
}

// confidence:A; read; opens a new filebuf, pubseekpos to the offset argument, wraps it in a new t_inflate_buffer and returns a t_shared_ptr; map:33195
VA_CHS_1_1(0x00783ec0, 0x15f)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> t_resource_file::get_stream(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the shared file's name through 3840a0 when +8 is set, else the empty string; vtable slot 2; map:33196
VA_CHS_1_1(0x00784020, 0x80)
std::string t_resource_file::get_filename()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63462; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007841d0, 0x20, STATIC_INIT_DISPATCH, resource_file)

// name:A; map symbol; map:33197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_resource_file)

// confidence:B; anchor; virtual; map:33198
VA_CHS_1_1_COMPGEN(0x00783e40, 0x1e, SCALAR_DELETING_DTOR, t_resource_file)

// confidence:A; read; copies the string at this+8 into the hidden result; called by t_resource_file::get_filename on its t_shared_file; map:33199
VA_CHS_1_1(0x007840a0, 0x128)
std::string t_shared_file::get_filename() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_file* t_counted_ptr<t_shared_file>::get() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45202
DATA_CHS_1_1_COMPGEN(0x008f6094, "const t_resource_file::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_resource_file@@;bcd=523ba8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54313
DATA_CHS_1_1_COMPGEN(0x00923ba8, "t_resource_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_resource_file@@;vft=4f6094;col=523be0;td=5c90a0;chd=523bd0;offset=0;cdOffset=0;validated-hierarchy; map:54314
DATA_CHS_1_1_COMPGEN(0x00923bc0, "t_resource_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_resource_file@@;vft=4f6094;col=523be0;td=5c90a0;chd=523bd0;offset=0;cdOffset=0;validated-hierarchy; map:54315
DATA_CHS_1_1_COMPGEN(0x00923bd0, "t_resource_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_resource_file@@;vft=4f6094;col=523be0;td=5c90a0;chd=523bd0;offset=0;cdOffset=0;validated-hierarchy; map:54316
DATA_CHS_1_1_COMPGEN(0x00923be0, "const t_resource_file::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_resource_file@@;td=5c90a0;validated-header; map:59045
DATA_CHS_1_1_COMPGEN(0x009c90a0, "t_resource_file `RTTI Type Descriptor'")
