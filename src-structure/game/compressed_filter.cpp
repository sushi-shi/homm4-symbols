// compressed_filter.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 45/77 (A:44 B:1 C:0); unaccounted 32; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (44 symbols) ===

// confidence:A; read; streambuf ctor, new 0x4000 buffer, stores vftable t_deflate_filter, deflateInit with "1.1.3" and throws t_constructor_failure<t_deflate_filter>; map:22685
VA_CHS_1_1(0x0060a240, 0x2b0)
t_deflate_filter::t_deflate_filter(std::basic_streambuf<char, std::char_traits<char>>& arg_0, long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_deflate_filter and calls close; map:22686
VA_CHS_1_1(0x0060a670, 0xaf)
t_deflate_filter::~t_deflate_filter()
{
    // Body unavailable.
}

// confidence:A; read; clears the open flag +0x80, runs deflate to the end, then puts the crc +0x78 and the input length +0x44 byte by byte into the target streambuf; map:22687
VA_CHS_1_1(0x0060a720, 0x380)
int t_deflate_filter::close()
{
    // Body unavailable.
}

// name:A; map symbol; map:22688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_deflate_filter::put(unsigned long arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 11; method 1 writes the raw buffer and syncs the target, otherwise calls sync_compressed; map:22689
VA_CHS_1_1(0x0060aaa0, 0x64)
int t_deflate_filter::sync()
{
    // Body unavailable.
}

// name:A; map symbol; map:22690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_deflate_filter::sync_raw()
{
    // Body unavailable.
}

// confidence:A; read; updates the crc, deflates the pending input in a loop, writes the 0x2000 output half and syncs the target streambuf; map:22691
VA_CHS_1_1(0x0060ab10, 0xe1)
int t_deflate_filter::sync_compressed()
{
    // Body unavailable.
}

// confidence:A; read; slot 1; returns 0 for -1, method 1 writes the 0x4000 raw buffer and stores the char, otherwise calls 20ac80; map:22692
VA_CHS_1_1(0x0060ac00, 0x76)
int t_deflate_filter::overflow(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_deflate_filter::overflow_raw(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; updates the crc, deflates the full input, writes output blocks and stores the new char in the emptied buffer (set to 0x2000); map:22694
VA_CHS_1_1(0x0060ac80, 0xbc)
int t_deflate_filter::overflow_compress(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds runtime_error from an empty string and stores vftable t_inflate_filter::t_data_error; map:22695
VA_CHS_1_1(0x0060ad40, 0x108)
t_inflate_filter::t_data_error::t_data_error()
{
    // Body unavailable.
}

// confidence:A; read; refills the 0x2000 input block from the source streambuf when +0x40 is 0, returns -1 at the end, else the next byte; map:22696
VA_CHS_1_1(0x0060aec0, 0x6d)
int t_inflate_filter::get_char()
{
    // Body unavailable.
}

// name:A; map symbol; map:22697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_inflate_filter::put_back_char(char arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf ctor, stores vftable t_inflate_filter, checks the gzip bytes 0x1f 0x8b 8, skips the optional header fields, inflateInit "1.1.3"; ret 8 at 20b54f; map:22698
VA_CHS_1_1(0x0060af30, 0x622)
t_inflate_filter::t_inflate_filter(std::basic_streambuf<char, std::char_traits<char>>& arg_0, long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_inflate_filter and calls close; map:22699
VA_CHS_1_1(0x0060b6e0, 0xaf)
t_inflate_filter::~t_inflate_filter()
{
    // Body unavailable.
}

// confidence:A; read; clears the open flag +0x8b, seeks the source back over the unread input and ends inflate (returns -1 on error); map:22700
VA_CHS_1_1(0x0060b790, 0xc7)
int t_inflate_filter::close()
{
    // Body unavailable.
}

// confidence:A; read; slot 4; method 1 reads 0x4000 raw bytes and sets the get area, otherwise calls 20b8d0; map:22701
VA_CHS_1_1(0x0060b860, 0x65)
int t_inflate_filter::underflow()
{
    // Body unavailable.
}

// name:A; map symbol; map:22702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_inflate_filter::underflow_raw()
{
    // Body unavailable.
}

// confidence:A; read; refills input, copies stored bytes or calls inflate into the 0x2000 output half, then sets the get area and returns its first byte; map:22703
VA_CHS_1_1(0x0060b8d0, 0x253)
int t_inflate_filter::underflow_compress()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67076; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060bbc0, 0x20, STATIC_INIT_DISPATCH, compressed_filter)

// name:A; map symbol; map:22704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_deflate_filter::get_input_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:22705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_deflate_filter::get_output_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:22706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_deflate_filter)

// confidence:A; read; slot 0 of the t_deflate_filter vftable; calls 20a670 and frees on bit 0; shares its body with map 22706; map:22707
VA_CHS_1_1_COMPGEN(0x0060a4f0, 0x1e, SCALAR_DELETING_DTOR, t_deflate_filter)

// name:A; map symbol; map:22708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_constructor_failure<t_deflate_filter, std::runtime_error>::~t_constructor_failure<t_deflate_filter, std::runtime_error>(

)
{
    // Body unavailable.
}

// confidence:A; read; copies the runtime_error text string and stores vftable t_constructor_failure<t_deflate_filter, runtime_error>; map:22709
VA_CHS_1_1(0x0060a510, 0x15a)
t_constructor_failure<t_deflate_filter, std::runtime_error>::t_constructor_failure<t_deflate_filter, std::runtime_error>(
    t_constructor_failure<t_deflate_filter, std::runtime_error> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22710
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_constructor_failure<t_deflate_filter, std::runtime_error>")

// name:A; map symbol; map:22711
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_constructor_failure<t_deflate_filter, std::runtime_error>")

// name:A; map symbol; map:22712
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_inflate_filter::t_data_error)

// confidence:A; read; slot 0 of the t_data_error, runtime_error and three t_constructor_failure vftables (deflate_filter, dib_section, directory_changer); calls 20ae70 and frees on bit 0; shares its body with map 22712,22711,22710,11804,11803,11811,11810,30575,30574; map:22713
VA_CHS_1_1_COMPGEN(0x0060ae50, 0x1e, SCALAR_DELETING_DTOR, t_inflate_filter::t_data_error)

// confidence:A; read; stores vftable runtime_error, frees the text string and calls the exception base dtor; the only dtor behind the merged deleting dtor 20ae50; shares its body with map 22708,11802,11808,30572; map:22714
VA_CHS_1_1(0x0060ae70, 0x4b)
t_inflate_filter::t_data_error::~t_data_error()
{
    // Body unavailable.
}

// name:A; map symbol; map:22715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_inflate_filter::get_input_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:22716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_inflate_filter::get_output_buffer()
{
    // Body unavailable.
}

// confidence:A; read; get_char inlined, throws t_data_error when the result is -1; called for the trailer bytes in underflow_compress; map:22717
VA_CHS_1_1(0x0060bb30, 0x82)
int t_inflate_filter::must_get_char()
{
    // Body unavailable.
}

// confidence:A; read; copies the runtime_error text string and stores vftable t_inflate_filter::t_data_error; map:22718
VA_CHS_1_1(0x0060b560, 0x15a)
t_inflate_filter::t_data_error::t_data_error(t_inflate_filter::t_data_error const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22719
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_inflate_filter)

// confidence:A; read; slot 0 of the t_inflate_filter vftable; calls 20b6e0 and frees on bit 0; shares its body with map 22719; map:22720
VA_CHS_1_1_COMPGEN(0x0060b6c0, 0x1e, SCALAR_DELETING_DTOR, t_inflate_filter)

// name:A; map symbol; map:22721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_inflate_filter::must_get_long()
{
    // Body unavailable.
}

// name:A; map symbol; map:22723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_constructor_failure<t_deflate_filter, std::runtime_error>::t_constructor_failure<t_deflate_filter, std::runtime_error>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_array<char>::t_owned_array<char>(char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_array<char>::~t_owned_array<char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:22726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char& t_owned_array<char>::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_constructor_failure<t_deflate_filter, std::runtime_error>::build_msg()
{
    // Body unavailable.
}

// name:A; map symbol; map:22729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_constructor_failure<t_deflate_filter, std::runtime_error>::build_msg(std::string const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:44152
DATA_CHS_1_1_COMPGEN(0x008eafa4, "const t_deflate_filter::`vftable'")

// confidence:A; rtti-name; map:44153
DATA_CHS_1_1_COMPGEN(0x008eaf94, "const t_constructor_failure<t_deflate_filter, std::runtime_error>::`vftable'")

// confidence:A; rtti-name; map:44154
DATA_CHS_1_1_COMPGEN(0x008eafdc, "const t_inflate_filter::t_data_error::`vftable'")

// confidence:A; rtti-name; map:44155
DATA_CHS_1_1_COMPGEN(0x008eafec, "const t_inflate_filter::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_deflate_filter@@;bcd=515ec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51508
DATA_CHS_1_1_COMPGEN(0x00915ec0, "t_deflate_filter::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_deflate_filter@@;vft=4eafa4;col=515ef8;td=5b6890;chd=515ee8;offset=0;cdOffset=0;validated-hierarchy; map:51509
DATA_CHS_1_1_COMPGEN(0x00915ed8, "t_deflate_filter::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_deflate_filter@@;vft=4eafa4;col=515ef8;td=5b6890;chd=515ee8;offset=0;cdOffset=0;validated-hierarchy; map:51510
DATA_CHS_1_1_COMPGEN(0x00915ee8, "t_deflate_filter::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_deflate_filter@@;vft=4eafa4;col=515ef8;td=5b6890;chd=515ee8;offset=0;cdOffset=0;validated-hierarchy; map:51511
DATA_CHS_1_1_COMPGEN(0x00915ef8, "const t_deflate_filter::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@;bcd=515e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51512
DATA_CHS_1_1_COMPGEN(0x00915e70, "t_constructor_failure<t_deflate_filter, std::runtime_error>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@;vft=4eaf94;col=515ea8;td=5b68b0;chd=515e98;offset=0;cdOffset=0;validated-hierarchy; map:51513
DATA_CHS_1_1_COMPGEN(0x00915e88, "t_constructor_failure<t_deflate_filter, std::runtime_error>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@;vft=4eaf94;col=515ea8;td=5b68b0;chd=515e98;offset=0;cdOffset=0;validated-hierarchy; map:51514
DATA_CHS_1_1_COMPGEN(0x00915e98, "t_constructor_failure<t_deflate_filter, std::runtime_error>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@;vft=4eaf94;col=515ea8;td=5b68b0;chd=515e98;offset=0;cdOffset=0;validated-hierarchy; map:51515
DATA_CHS_1_1_COMPGEN(0x00915ea8, "const t_constructor_failure<t_deflate_filter, std::runtime_error>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_data_error@t_inflate_filter@@;bcd=515f10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51516
DATA_CHS_1_1_COMPGEN(0x00915f10, "t_inflate_filter::t_data_error::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_data_error@t_inflate_filter@@;vft=4eafdc;col=515f48;td=5b0430;chd=515f38;offset=0;cdOffset=0;validated-hierarchy; map:51517
DATA_CHS_1_1_COMPGEN(0x00915f28, "t_inflate_filter::t_data_error::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_data_error@t_inflate_filter@@;vft=4eafdc;col=515f48;td=5b0430;chd=515f38;offset=0;cdOffset=0;validated-hierarchy; map:51518
DATA_CHS_1_1_COMPGEN(0x00915f38, "t_inflate_filter::t_data_error::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_data_error@t_inflate_filter@@;vft=4eafdc;col=515f48;td=5b0430;chd=515f38;offset=0;cdOffset=0;validated-hierarchy; map:51519
DATA_CHS_1_1_COMPGEN(0x00915f48, "const t_inflate_filter::t_data_error::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_inflate_filter@@;bcd=515f60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51520
DATA_CHS_1_1_COMPGEN(0x00915f60, "t_inflate_filter::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_inflate_filter@@;vft=4eafec;col=515f98;td=5b6908;chd=515f88;offset=0;cdOffset=0;validated-hierarchy; map:51521
DATA_CHS_1_1_COMPGEN(0x00915f78, "t_inflate_filter::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_inflate_filter@@;vft=4eafec;col=515f98;td=5b6908;chd=515f88;offset=0;cdOffset=0;validated-hierarchy; map:51522
DATA_CHS_1_1_COMPGEN(0x00915f88, "t_inflate_filter::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_inflate_filter@@;vft=4eafec;col=515f98;td=5b6908;chd=515f88;offset=0;cdOffset=0;validated-hierarchy; map:51523
DATA_CHS_1_1_COMPGEN(0x00915f98, "const t_inflate_filter::`RTTI Complete Object Locator'")

// === .xdata$x (9 symbols) ===

// name:A; map symbol; map:57221
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@@8??0?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@QAE@ABV0@@Z28

// name:A; map symbol; map:57222
DATA_CHS_1_1(UNACCOUNTED)
// __CTA3?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@

// name:A; map symbol; map:57223
DATA_CHS_1_1(UNACCOUNTED)
// __TI3?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@

// name:A; map symbol; map:57224
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0_N@81

// name:A; map symbol; map:57225
DATA_CHS_1_1(UNACCOUNTED)
// __CTA1_N

// name:A; map symbol; map:57226
DATA_CHS_1_1(UNACCOUNTED)
// __CT??_R0?AVt_data_error@t_inflate_filter@@@8??0t_data_error@t_inflate_filter@@QAE@ABV01@@Z28

// name:A; map symbol; map:57227
DATA_CHS_1_1(UNACCOUNTED)
// __CTA3?AVt_data_error@t_inflate_filter@@

// name:A; map symbol; map:57228
DATA_CHS_1_1(UNACCOUNTED)
// __TI3?AVt_data_error@t_inflate_filter@@

// name:A; map symbol; map:57229
DATA_CHS_1_1(UNACCOUNTED)
// __TI1_N

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_deflate_filter@@;td=5b6890;validated-header; map:58388
DATA_CHS_1_1_COMPGEN(0x009b6890, "t_deflate_filter `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_constructor_failure@Vt_deflate_filter@@Vruntime_error@std@@@@;td=5b68b0;validated-header; map:58389
DATA_CHS_1_1_COMPGEN(0x009b68b0, "t_constructor_failure<t_deflate_filter, std::runtime_error> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_inflate_filter@@;td=5b6908;validated-header; map:58390
DATA_CHS_1_1_COMPGEN(0x009b6908, "t_inflate_filter `RTTI Type Descriptor'")

// name:A; map symbol; map:58391
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "bool `RTTI Type Descriptor'")
