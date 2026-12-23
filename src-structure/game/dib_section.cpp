// dib_section.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/25 (A:9 B:1 C:0); unaccounted 15; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// name:A; map symbol; map:25732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void construct_dib_section(
    int arg_0,
    int arg_1,
    unsigned int arg_2,
    HBITMAP__*& arg_3,
    void*& arg_4,
    int& arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; CreateDIBSection with biBitCount 16, BI_BITFIELDS and three masks from the arguments; returns the dword-aligned pitch of 2 bytes per pixel; map:25733
VA_CHS_1_1(0x006a2410, 0xaf)
void construct_dib_section16(
    int arg_0,
    int arg_1,
    int arg_2,
    int arg_3,
    int arg_4,
    HBITMAP__*& arg_5,
    void*& arg_6,
    int& arg_7
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65554; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a24c0, 0x20, STATIC_INIT_DISPATCH, dib_section)

// name:A; map symbol; map:25734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HDC__* t_auto_dc::operator HDC__*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_client_dc::t_client_dc(HWND__* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the HDC argument at +4 and vftable t_auto_dc; draw_direct calls it with the result of CreateCompatibleDC; map:25736
VA_CHS_1_1(0x00762340, 0x12)
t_auto_dc::t_auto_dc(HDC__* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25737
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_auto_dc)

// confidence:A; read; deleting dtor that stores vftable t_auto_dc; slot 0 of t_auto_dc; shares its body with map 25737; map:25738
VA_CHS_1_1_COMPGEN(0x00762360, 0x20, VECTOR_DELETING_DTOR, t_auto_dc)

// name:A; map symbol; map:25739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_auto_dc::~t_auto_dc()
{
    // Body unavailable.
}

// name:A; map symbol; map:25740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_client_dc::~t_client_dc()
{
    // Body unavailable.
}

// name:A; map symbol; map:25741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
HDC__* t_auto_dc::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25742
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_client_dc)

// name:A; map symbol; map:25743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_client_dc)

// === .rdata (2 symbols) ===

// name:A; map symbol; map:44460
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_client_dc::`vftable'")

// confidence:A; rtti-name; map:44461
DATA_CHS_1_1_COMPGEN(0x008f3fe8, "const t_auto_dc::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_auto_dc@@;bcd=521878;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52363
DATA_CHS_1_1_COMPGEN(0x00921878, "t_auto_dc::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52364
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_client_dc::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52365
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_client_dc::`RTTI Base Class Array'")

// name:A; map symbol; map:52366
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_client_dc::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52367
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_client_dc::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_auto_dc@@;vft=4f3fe8;col=5218b0;td=5c6818;chd=5218a0;offset=0;cdOffset=0;validated-hierarchy; map:52368
DATA_CHS_1_1_COMPGEN(0x00921890, "t_auto_dc::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_auto_dc@@;vft=4f3fe8;col=5218b0;td=5c6818;chd=5218a0;offset=0;cdOffset=0;validated-hierarchy; map:52369
DATA_CHS_1_1_COMPGEN(0x009218a0, "t_auto_dc::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_auto_dc@@;vft=4f3fe8;col=5218b0;td=5c6818;chd=5218a0;offset=0;cdOffset=0;validated-hierarchy; map:52370
DATA_CHS_1_1_COMPGEN(0x009218b0, "const t_auto_dc::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_auto_dc@@;td=5c6818;validated-header; map:58573
DATA_CHS_1_1_COMPGEN(0x009c6818, "t_auto_dc `RTTI Type Descriptor'")

// name:A; map symbol; map:58574
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_client_dc `RTTI Type Descriptor'")
