// os_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/28 (A:24 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:A; read; default constructor: state 1 at +8, handle -1 at +0x1c, empty string at +0xc and vftable t_os_file; map:31136
VA_CHS_1_1(0x007565d0, 0x2e)
t_os_file::t_os_file()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_os_file deleting dtor: CloseHandle on +0x1c when the state +8 is 2, then the t_abstract_file string and t_counted_object; map:31137
VA_CHS_1_1(0x00756620, 0x74)
t_os_file::~t_os_file()
{
    // Body unavailable.
}

// confidence:A; read; closes first (slot 2), looks up letters in the mode string with strstr and calls CreateFileA, keeping the handle at +0x1c; map:31138
VA_CHS_1_1(0x00756710, 0xb3)
bool t_os_file::open(char const* arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls CloseHandle on +0x1c when the state +8 is 2, then resets state and handle; returns false when closing fails; map:31139
VA_CHS_1_1(0x007567d0, 0x2e)
bool t_os_file::close()
{
    // Body unavailable.
}

// confidence:A; read; calls GetFileSize on the handle +0x1c, -1 without a handle; map:31140
VA_CHS_1_1(0x00756800, 0x1a)
long t_os_file::filesize()
{
    // Body unavailable.
}

// confidence:A; read; maps origin 0, 1, 2 and calls SetFilePointer with the offset; ret 8; map:31141
VA_CHS_1_1(0x00756820, 0x44)
long t_os_file::seek(long arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls ReadFile with size * count bytes on the handle +0x1c and returns the bytes read; map:31142
VA_CHS_1_1(0x00756870, 0x31)
unsigned long t_os_file::read(void* arg_0, unsigned long arg_1, unsigned long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; calls WriteFile with size * count bytes on the handle +0x1c and returns the bytes written; map:31143
VA_CHS_1_1(0x007568b0, 0x31)
unsigned long t_os_file::write(void const* arg_0, unsigned long arg_1, unsigned long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_os_file returns the handle +0x1c; also slot 3 of the t_sound_player vftable, whose other slots are taken by its other virtuals, so get_type; shares its body with map 37647; map:31144
VA_CHS_1_1(0x007568f0, 0x4)
char* t_os_file::get_file_handle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63839; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00756900, 0x20, STATIC_INIT_DISPATCH, os_file)

// name:A; map symbol; map:31145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file::t_abstract_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:31146
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_file)

// confidence:A; read; slot 0 of the t_abstract_file vftable: calls its destructor 3566c0 and frees on bit 0; shares its body with map 31146; map:31147
VA_CHS_1_1_COMPGEN(0x007566a0, 0x1e, SCALAR_DELETING_DTOR, t_abstract_file)

// confidence:A; read; called by the t_abstract_file deleting dtor: stores vftable t_abstract_file, releases the string at +0xc and stores vftable t_counted_object; map:31148
VA_CHS_1_1(0x007566c0, 0x4a)
t_abstract_file::~t_abstract_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:31149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_os_file)

// confidence:A; read; calls ~t_os_file 356620, tests bit 0, frees; slot 0 of t_os_file; shares its body with map 31149; map:31150
VA_CHS_1_1_COMPGEN(0x00756600, 0x1e, SCALAR_DELETING_DTOR, t_os_file)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44951
DATA_CHS_1_1_COMPGEN(0x008f386c, "const t_os_file::`vftable'")

// confidence:A; rtti-name; map:44952
DATA_CHS_1_1_COMPGEN(0x008f3890, "const t_abstract_file::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_file@@;bcd=520d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53700
DATA_CHS_1_1_COMPGEN(0x00920d28, "t_abstract_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_os_file@@;bcd=520d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53701
DATA_CHS_1_1_COMPGEN(0x00920d40, "t_os_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_os_file@@;vft=4f386c;col=520d78;td=5c5f38;chd=520d68;offset=0;cdOffset=0;validated-hierarchy; map:53702
DATA_CHS_1_1_COMPGEN(0x00920d58, "t_os_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_os_file@@;vft=4f386c;col=520d78;td=5c5f38;chd=520d68;offset=0;cdOffset=0;validated-hierarchy; map:53703
DATA_CHS_1_1_COMPGEN(0x00920d68, "t_os_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_os_file@@;vft=4f386c;col=520d78;td=5c5f38;chd=520d68;offset=0;cdOffset=0;validated-hierarchy; map:53704
DATA_CHS_1_1_COMPGEN(0x00920d78, "const t_os_file::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_file@@;vft=4f3890;col=520db0;td=5c5f18;chd=520da0;offset=0;cdOffset=0;validated-hierarchy; map:53705
DATA_CHS_1_1_COMPGEN(0x00920d90, "t_abstract_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_file@@;vft=4f3890;col=520db0;td=5c5f18;chd=520da0;offset=0;cdOffset=0;validated-hierarchy; map:53706
DATA_CHS_1_1_COMPGEN(0x00920da0, "t_abstract_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_file@@;vft=4f3890;col=520db0;td=5c5f18;chd=520da0;offset=0;cdOffset=0;validated-hierarchy; map:53707
DATA_CHS_1_1_COMPGEN(0x00920db0, "const t_abstract_file::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_file@@;td=5c5f18;validated-header; map:58913
DATA_CHS_1_1_COMPGEN(0x009c5f18, "t_abstract_file `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_os_file@@;td=5c5f38;validated-header; map:58914
DATA_CHS_1_1_COMPGEN(0x009c5f38, "t_os_file `RTTI Type Descriptor'")
