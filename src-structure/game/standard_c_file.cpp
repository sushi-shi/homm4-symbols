// standard_c_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/18 (A:14 B:2 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (12 symbols) ===

// confidence:A; read; stores vftable t_standard_c_file, empties the name string +0xc, state +8 = 1 and FILE +0x1c = 0; the t_shared_file constructor calls it; map:38318
VA_CHS_1_1(0x007ebc70, 0x2a)
t_standard_c_file::t_standard_c_file()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_standard_c_file, fclose when the state is 2, then frees the name string and restores the t_counted_object vftable; map:38319
VA_CHS_1_1(0x007ebcc0, 0x7a)
t_standard_c_file::~t_standard_c_file()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_standard_c_file: calls close (slot 2), then fopen(name, mode), state 2 on success; map:38320
VA_CHS_1_1(0x007ebd40, 0x34)
bool t_standard_c_file::open(char const* arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_standard_c_file: fclose of +0x1c when the state is 2, false if it fails, else state 1 and true; stores no vftable; map:38321
VA_CHS_1_1(0x007ebd80, 0x2e)
bool t_standard_c_file::close()
{
    // Body unavailable.
}

// confidence:A; read; slot 3: fgetpos, fseek to the end, ftell, fsetpos back; 0 when the file is not open; map:38322
VA_CHS_1_1(0x007ebdb0, 0x72)
long t_standard_c_file::filesize()
{
    // Body unavailable.
}

// confidence:A; read; slot 4: fseek(FILE +0x1c, offset, origin), 0 when not open; map:38323
VA_CHS_1_1(0x007ebe30, 0x24)
long t_standard_c_file::seek(long arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 5: calls the CRT reader 456069 with (buffer, size, count, FILE), 0 when not open; its twin in slot 6 calls fwrite; map:38324
VA_CHS_1_1(0x007ebe60, 0x29)
unsigned long t_standard_c_file::read(void* arg_0, unsigned long arg_1, unsigned long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 6: fwrite(buffer, size, count, FILE), 0 when not open; map:38325
VA_CHS_1_1(0x007ebe90, 0x29)
unsigned long t_standard_c_file::write(void const* arg_0, unsigned long arg_1, unsigned long arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:38326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_standard_c_file::get_file_handle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62453; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ebec0, 0x20, STATIC_INIT_DISPATCH, standard_c_file)

// name:A; map symbol; map:38327
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_standard_c_file)

// confidence:B; anchor; virtual; map:38328
VA_CHS_1_1_COMPGEN(0x007ebca0, 0x1e, SCALAR_DELETING_DTOR, t_standard_c_file)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45856
DATA_CHS_1_1_COMPGEN(0x008fadcc, "const t_standard_c_file::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_standard_c_file@@;bcd=52cb40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56573
DATA_CHS_1_1_COMPGEN(0x0092cb40, "t_standard_c_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_standard_c_file@@;vft=4fadcc;col=52cb78;td=5d4130;chd=52cb68;offset=0;cdOffset=0;validated-hierarchy; map:56574
DATA_CHS_1_1_COMPGEN(0x0092cb58, "t_standard_c_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_standard_c_file@@;vft=4fadcc;col=52cb78;td=5d4130;chd=52cb68;offset=0;cdOffset=0;validated-hierarchy; map:56575
DATA_CHS_1_1_COMPGEN(0x0092cb68, "t_standard_c_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_standard_c_file@@;vft=4fadcc;col=52cb78;td=5d4130;chd=52cb68;offset=0;cdOffset=0;validated-hierarchy; map:56576
DATA_CHS_1_1_COMPGEN(0x0092cb78, "const t_standard_c_file::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_standard_c_file@@;td=5d4130;validated-header; map:59612
DATA_CHS_1_1_COMPGEN(0x009d4130, "t_standard_c_file `RTTI Type Descriptor'")
