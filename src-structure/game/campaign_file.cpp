// campaign_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\campaign_file.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/28 (A:11 B:1 C:4); unaccounted 12; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68784; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f760, 0x16, STATIC_INIT_DISPATCH, "campaign_file#1")

// name:C; dyninit; see ledger; map:68785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "campaign_file#1")

// name:C; dyninit; see ledger; map:68786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "campaign_file#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:68787; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f780, 0xa, STATIC_DTOR, "campaign_file#1")

// confidence:C; dyninit-init; owner-conf-C; map:68788; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f790, 0x16, STATIC_INIT_DISPATCH, "campaign_file#2")

// name:C; dyninit; see ledger; map:68789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "campaign_file#2")

// name:C; dyninit; see ledger; map:68790
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "campaign_file#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:68791; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f7b0, 0xa, STATIC_DTOR, "campaign_file#2")

// confidence:A; read; news a t_memory_buffer_counted, keeps it as counted pointer at +4 and stores the t_campaign_file vftable; map:18688
VA_CHS_1_1(0x0058f7c0, 0x6d)
t_campaign_file::t_campaign_file()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_campaign_file vftable and releases the counted buffer at +4; map:18689
VA_CHS_1_1(0x0058f850, 0x1d)
t_campaign_file::~t_campaign_file()
{
    // Body unavailable.
}

// confidence:A; read; reads 4 bytes with streambuf slot 0x18 (sgetn) and throws t_streambuf_read_failure, then lets the buffer read from the stream; called by do_read; map:18690
VA_CHS_1_1(0x0058f870, 0x62)
bool t_campaign_file::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_campaign_file::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the buffer pointer +4 by value as counted pointer (adds a reference) through the hidden result argument; open_resource wraps it in a stream; map:18692
VA_CHS_1_1(0x0058f8e0, 0x1d)
t_counted_ptr<t_memory_buffer_counted> t_campaign_file::get_data_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:18693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file::load_campaign_file(std::string& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file::load_campaign_file(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file::save_campaign_file(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68792; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f900, 0x3f, STATIC_INIT_DISPATCH, campaign_file)

// name:A; map symbol; map:18696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_campaign_file)

// confidence:A; read; slot 0 of the t_campaign_file vftable: calls 18f850 and frees on bit 0; shares its body with map 18696; map:18697
VA_CHS_1_1_COMPGEN(0x0058f830, 0x1e, VECTOR_DELETING_DTOR, t_campaign_file)

// === .rdata (3 symbols) ===

// name:A; map symbol; map:43801
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_campaign_file>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43802
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_campaign_file>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:43803
DATA_CHS_1_1_COMPGEN(0x008e57a0, "const t_campaign_file::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file@@;bcd=5106a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50415
DATA_CHS_1_1_COMPGEN(0x009106a8, "t_campaign_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file@@;vft=4e57a0;col=5106d8;td=5b0298;chd=5106c8;offset=0;cdOffset=0;validated-hierarchy; map:50416
DATA_CHS_1_1_COMPGEN(0x009106c0, "t_campaign_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file@@;vft=4e57a0;col=5106d8;td=5b0298;chd=5106c8;offset=0;cdOffset=0;validated-hierarchy; map:50417
DATA_CHS_1_1_COMPGEN(0x009106c8, "t_campaign_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file@@;vft=4e57a0;col=5106d8;td=5b0298;chd=5106c8;offset=0;cdOffset=0;validated-hierarchy; map:50418
DATA_CHS_1_1_COMPGEN(0x009106d8, "const t_campaign_file::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

namespace {

// name:A; map symbol; map:58117
DATA_CHS_1_1(UNACCOUNTED)
unsigned short k_campaign_file_version; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file@@;td=5b0298;validated-header; map:58118
DATA_CHS_1_1_COMPGEN(0x009b0298, "t_campaign_file `RTTI Type Descriptor'")
