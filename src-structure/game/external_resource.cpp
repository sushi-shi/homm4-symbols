// external_resource.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/46 (A:26 B:5 C:0); unaccounted 15; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:A; read; stores the t_external_resource vftable and builds the string at +8 as folder + '\\' + file name; ret 8; map:25903
VA_CHS_1_1(0x006af4c0, 0x19f)
t_external_resource::t_external_resource(char const* arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_external_resource vftable, releases the string at +8, then the t_counted_object vftable; map:25904
VA_CHS_1_1(0x006af680, 0x4a)
t_external_resource::~t_external_resource()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25905
VA_CHS_1_1(0x006af6d0, 0x20b)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> t_external_resource::get_stream(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25906
VA_CHS_1_1(0x006afb00, 0x128)
std::string t_external_resource::get_filename()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65490; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006afc60, 0x3f, STATIC_INIT_DISPATCH, external_resource)

// name:A; map symbol; map:25907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_file::~t_abstract_resource_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:25908
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_external_resource)

// confidence:B; anchor; virtual; map:25909
VA_CHS_1_1_COMPGEN(0x006af660, 0x1e, VECTOR_DELETING_DTOR, t_external_resource)

// name:A; map symbol; map:25910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_file::t_abstract_resource_file()
{
    // Body unavailable.
}

// confidence:A; read; passes a copy of the by-value shared streambuf to the base constructor for +0x8c, calls t_inflate_filter and stores the t_inflate_buffer vftable; ret 12; map:25911
VA_CHS_1_1(0x006af8e0, 0xe2)
t_inflate_buffer::t_inflate_buffer(t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves the by-value t_shared_ptr argument (3 dwords, ret 12) into the shared pointer at this and destroys the argument: t_compressed_buffer_base base part of t_inflate_buffer; map:25912
VA_CHS_1_1(0x006af9d0, 0x69)
t_compressed_buffer_base::t_compressed_buffer_base(
    t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compressed_buffer_base::~t_compressed_buffer_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:25914
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_inflate_buffer)

// confidence:B; anchor; virtual; map:25915
VA_CHS_1_1_COMPGEN(0x006afa40, 0x1e, SCALAR_DELETING_DTOR, t_inflate_buffer)

// confidence:A; read; called by the t_inflate_buffer deleting dtor; ~t_inflate_filter, then releases the shared streambuf at +0x8c; map:25916
VA_CHS_1_1(0x006afa60, 0x91)
t_inflate_buffer::~t_inflate_buffer()
{
    // Body unavailable.
}

// confidence:A; read; copies the pointer at +8 and links itself into the source's ring, never releases an old pointer: copy constructor; t_mp3::get_stream 3d67a0 passes its shared streambuf by value with it; map:25917
VA_CHS_1_1(0x007d6f00, 0x21)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>(
    t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>(
    std::basic_streambuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>(
    std::basic_filebuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::~t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25921
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_filebuf<char, std::char_traits<char>>* t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>(
    t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::add_link(
    t_shared_ptr_base const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::construct(
    std::basic_streambuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_filebuf<char, std::char_traits<char>>* t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:25926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::set(
    std::basic_filebuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::basic_filebuf<char, std::char_traits<char>>>::construct(
    std::basic_filebuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44475
DATA_CHS_1_1_COMPGEN(0x008ee2d4, "const t_external_resource::`vftable'")

// confidence:A; rtti-name; map:44476
DATA_CHS_1_1_COMPGEN(0x008f60a4, "const t_abstract_resource_file::`vftable'")

// confidence:A; rtti-name; map:44477
DATA_CHS_1_1_COMPGEN(0x008ee2e4, "const t_inflate_buffer::`vftable'")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_resource_file@@;bcd=51a8b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52423
DATA_CHS_1_1_COMPGEN(0x0091a8b0, "t_abstract_resource_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_external_resource@@;bcd=51a8c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52424
DATA_CHS_1_1_COMPGEN(0x0091a8c8, "t_external_resource::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_external_resource@@;vft=4ee2d4;col=51a900;td=5bda28;chd=51a8f0;offset=0;cdOffset=0;validated-hierarchy; map:52425
DATA_CHS_1_1_COMPGEN(0x0091a8e0, "t_external_resource::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_external_resource@@;vft=4ee2d4;col=51a900;td=5bda28;chd=51a8f0;offset=0;cdOffset=0;validated-hierarchy; map:52426
DATA_CHS_1_1_COMPGEN(0x0091a8f0, "t_external_resource::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_external_resource@@;vft=4ee2d4;col=51a900;td=5bda28;chd=51a8f0;offset=0;cdOffset=0;validated-hierarchy; map:52427
DATA_CHS_1_1_COMPGEN(0x0091a900, "const t_external_resource::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_resource_file@@;vft=4f60a4;col=523c18;td=5bda00;chd=523c08;offset=0;cdOffset=0;validated-hierarchy; map:52428
DATA_CHS_1_1_COMPGEN(0x00923bf8, "t_abstract_resource_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_resource_file@@;vft=4f60a4;col=523c18;td=5bda00;chd=523c08;offset=0;cdOffset=0;validated-hierarchy; map:52429
DATA_CHS_1_1_COMPGEN(0x00923c08, "t_abstract_resource_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_resource_file@@;vft=4f60a4;col=523c18;td=5bda00;chd=523c08;offset=0;cdOffset=0;validated-hierarchy; map:52430
DATA_CHS_1_1_COMPGEN(0x00923c18, "const t_abstract_resource_file::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_compressed_buffer_base@@;bcd=51a918;pmd=140,-1,0;attributes=9;validated-hierarchy-link; map:52431
DATA_CHS_1_1_COMPGEN(0x0091a918, "t_compressed_buffer_base::`RTTI Base Class Descriptor at (140, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_inflate_buffer@@;bcd=51a930;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52432
DATA_CHS_1_1_COMPGEN(0x0091a930, "t_inflate_buffer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_inflate_buffer@@;vft=4ee2e4;col=51a970;td=5bda78;chd=51a960;offset=0;cdOffset=0;validated-hierarchy; map:52433
DATA_CHS_1_1_COMPGEN(0x0091a948, "t_inflate_buffer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_inflate_buffer@@;vft=4ee2e4;col=51a970;td=5bda78;chd=51a960;offset=0;cdOffset=0;validated-hierarchy; map:52434
DATA_CHS_1_1_COMPGEN(0x0091a960, "t_inflate_buffer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_inflate_buffer@@;vft=4ee2e4;col=51a970;td=5bda78;chd=51a960;offset=0;cdOffset=0;validated-hierarchy; map:52435
DATA_CHS_1_1_COMPGEN(0x0091a970, "const t_inflate_buffer::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_resource_file@@;td=5bda00;validated-header; map:58596
DATA_CHS_1_1_COMPGEN(0x009bda00, "t_abstract_resource_file `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_external_resource@@;td=5bda28;validated-header; map:58597
DATA_CHS_1_1_COMPGEN(0x009bda28, "t_external_resource `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_compressed_buffer_base@@;td=5bda50;validated-header; map:58598
DATA_CHS_1_1_COMPGEN(0x009bda50, "t_compressed_buffer_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_inflate_buffer@@;td=5bda78;validated-header; map:58599
DATA_CHS_1_1_COMPGEN(0x009bda78, "t_inflate_buffer `RTTI Type Descriptor'")
