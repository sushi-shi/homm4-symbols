// campaign_file_ref.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\campaign_file_ref.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/53 (A:29 B:4 C:0); unaccounted 20; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (29 symbols) ===

namespace {

// name:A; map symbol; map:18907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_file_name_body::t_file_name_body(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18908
VA_CHS_1_1(0x00591990, 0x12)
void t_file_name_body::accept(t_campaign_file_ref_accessor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_standard_campaign_id_body::t_standard_campaign_id_body(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the dword at +8 by value to slot 0 of the accessor; slot 1 of t_standard_campaign_id_body, while t_file_name_body::accept 191990 passes the address of its string to slot 1; map:18910
VA_CHS_1_1(0x005919b0, 0x11)
void t_standard_campaign_id_body::accept(t_campaign_file_ref_accessor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_write_helper::t_write_helper(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_write_helper::operator()(t_campaign_file_ref_body const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18913
VA_CHS_1_1(0x005919d0, 0x93)
void t_write_helper::access(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18914
VA_CHS_1_1(0x00591a70, 0x9a)
void t_write_helper::access(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_ref_accessor::access(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_ref_accessor::access(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes for a t_file_name_body holding a copy of the string argument and keeps it as counted pointer; map:18917
VA_CHS_1_1(0x00591b10, 0x8f)
t_campaign_file_ref::t_campaign_file_ref(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0xc bytes, stores vftable t_standard_campaign_id_body and the id at +8, keeps it as counted pointer; map:18918
VA_CHS_1_1(0x00591ba0, 0x38)
t_campaign_file_ref::t_campaign_file_ref(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a flag byte and a string: either a campaign keyword looked up to an id below 7 (t_standard_campaign_id_body) or a file name (t_file_name_body); map:18919
VA_CHS_1_1(0x00591be0, 0x244)
bool t_campaign_file_ref::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a local t_write_helper on the streambuf, passes it to the accept slot of the body and returns the result flag of the helper; map:18920
VA_CHS_1_1(0x00591e30, 0x53)
bool t_campaign_file_ref::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68771; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00591e90, 0x20, STATIC_INIT_DISPATCH, campaign_file_ref)

// name:A; map symbol; map:18921
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_file_name_body)

// name:A; map symbol; map:18922
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_file_name_body)

// name:A; map symbol; map:18923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_body::t_campaign_file_ref_body()
{
    // Body unavailable.
}

// name:A; map symbol; map:18924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_body::~t_campaign_file_ref_body()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_file_name_body::~t_file_name_body()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_campaign_file_ref_body)

// name:A; map symbol; map:18927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_campaign_file_ref_body)

// name:A; map symbol; map:18928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_standard_campaign_id_body)

// name:A; map symbol; map:18929
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_standard_campaign_id_body)

namespace {

// name:A; map symbol; map:18930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_standard_campaign_id_body::~t_standard_campaign_id_body()
{
    // Body unavailable.
}

// name:A; map symbol; map:18931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_write_helper::~t_write_helper()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>::t_counted_ptr<t_campaign_file_ref_body>(
    t_campaign_file_ref_body* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>& t_counted_ptr<t_campaign_file_ref_body>::operator=(
    t_campaign_file_ref_body* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_body& t_counted_ptr<t_campaign_file_ref_body>::operator*() const
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:43816
DATA_CHS_1_1_COMPGEN(0x008e58d4, "const t_file_name_body::`vftable'")

// confidence:A; rtti-name; map:43817
DATA_CHS_1_1_COMPGEN(0x008e58e0, "const t_campaign_file_ref_body::`vftable'")

// confidence:A; rtti-name; map:43818
DATA_CHS_1_1_COMPGEN(0x008e58ec, "const t_standard_campaign_id_body::`vftable'")

// confidence:A; rtti-name; map:43819
DATA_CHS_1_1_COMPGEN(0x008e58f8, "const t_write_helper::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_ref_body@@;bcd=510ac8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50462
DATA_CHS_1_1_COMPGEN(0x00910ac8, "t_campaign_file_ref_body::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_file_name_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;bcd=510ae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50463
DATA_CHS_1_1_COMPGEN(0x00910ae0, "t_file_name_body::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_file_name_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58d4;col=510b18;td=5b0608;chd=510b08;offset=0;cdOffset=0;validated-hierarchy; map:50464
DATA_CHS_1_1_COMPGEN(0x00910af8, "t_file_name_body::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_file_name_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58d4;col=510b18;td=5b0608;chd=510b08;offset=0;cdOffset=0;validated-hierarchy; map:50465
DATA_CHS_1_1_COMPGEN(0x00910b08, "t_file_name_body::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_file_name_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58d4;col=510b18;td=5b0608;chd=510b08;offset=0;cdOffset=0;validated-hierarchy; map:50466
DATA_CHS_1_1_COMPGEN(0x00910b18, "const t_file_name_body::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file_ref_body@@;vft=4e58e0;col=510ab0;td=5b05e0;chd=510aa0;offset=0;cdOffset=0;validated-hierarchy; map:50467
DATA_CHS_1_1_COMPGEN(0x00910a90, "t_campaign_file_ref_body::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file_ref_body@@;vft=4e58e0;col=510ab0;td=5b05e0;chd=510aa0;offset=0;cdOffset=0;validated-hierarchy; map:50468
DATA_CHS_1_1_COMPGEN(0x00910aa0, "t_campaign_file_ref_body::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file_ref_body@@;vft=4e58e0;col=510ab0;td=5b05e0;chd=510aa0;offset=0;cdOffset=0;validated-hierarchy; map:50469
DATA_CHS_1_1_COMPGEN(0x00910ab0, "const t_campaign_file_ref_body::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_standard_campaign_id_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;bcd=510b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50470
DATA_CHS_1_1_COMPGEN(0x00910b30, "t_standard_campaign_id_body::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_standard_campaign_id_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58ec;col=510b68;td=5b0658;chd=510b58;offset=0;cdOffset=0;validated-hierarchy; map:50471
DATA_CHS_1_1_COMPGEN(0x00910b48, "t_standard_campaign_id_body::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_standard_campaign_id_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58ec;col=510b68;td=5b0658;chd=510b58;offset=0;cdOffset=0;validated-hierarchy; map:50472
DATA_CHS_1_1_COMPGEN(0x00910b58, "t_standard_campaign_id_body::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_standard_campaign_id_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58ec;col=510b68;td=5b0658;chd=510b58;offset=0;cdOffset=0;validated-hierarchy; map:50473
DATA_CHS_1_1_COMPGEN(0x00910b68, "const t_standard_campaign_id_body::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_write_helper@?%C:\work\game\campaign_file_ref.cpp194364588@@;bcd=510b80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50474
DATA_CHS_1_1_COMPGEN(0x00910b80, "t_write_helper::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_write_helper@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58f8;col=510bb8;td=5b06b0;chd=510ba8;offset=0;cdOffset=0;validated-hierarchy; map:50475
DATA_CHS_1_1_COMPGEN(0x00910b98, "t_write_helper::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_write_helper@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58f8;col=510bb8;td=5b06b0;chd=510ba8;offset=0;cdOffset=0;validated-hierarchy; map:50476
DATA_CHS_1_1_COMPGEN(0x00910ba8, "t_write_helper::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_write_helper@?%C:\work\game\campaign_file_ref.cpp194364588@@;vft=4e58f8;col=510bb8;td=5b06b0;chd=510ba8;offset=0;cdOffset=0;validated-hierarchy; map:50477
DATA_CHS_1_1_COMPGEN(0x00910bb8, "const t_write_helper::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file_ref_body@@;td=5b05e0;validated-header; map:58132
DATA_CHS_1_1_COMPGEN(0x009b05e0, "t_campaign_file_ref_body `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_file_name_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;td=5b0608;validated-header; map:58133
DATA_CHS_1_1_COMPGEN(0x009b0608, "t_file_name_body `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_standard_campaign_id_body@?%C:\work\game\campaign_file_ref.cpp194364588@@;td=5b0658;validated-header; map:58134
DATA_CHS_1_1_COMPGEN(0x009b0658, "t_standard_campaign_id_body `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_write_helper@?%C:\work\game\campaign_file_ref.cpp194364588@@;td=5b06b0;validated-header; map:58135
DATA_CHS_1_1_COMPGEN(0x009b06b0, "t_write_helper `RTTI Type Descriptor'")
