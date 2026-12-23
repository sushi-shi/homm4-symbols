// shared_file.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/51 (A:18 B:4 C:0); unaccounted 29; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// name:A; map symbol; map:37101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_file::t_shared_file()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_shared_file, news a t_os_file or t_standard_c_file by the last argument, opens it with the two strings and keeps the name; ret 36 = two strings and an enum; map:37102
VA_CHS_1_1(0x007ba830, 0x181)
t_shared_file::t_shared_file(std::string arg_0, std::string arg_1, t_derived_file_systems arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_shared_file, closes and deletes the file +0x1c, destroys lock +0x18 and string +8; map:37103
VA_CHS_1_1(0x007ba9c0, 0xa5)
t_shared_file::~t_shared_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:37104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_shared_file::t_resource_shared_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:37105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_shared_file::t_resource_shared_file(
    std::string arg_0,
    std::string arg_1,
    t_derived_file_systems arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_resource_shared_file::open(char const* arg_0, char const* arg_1, t_derived_file_systems arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:37107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_resource_shared_file::close()
{
    // Body unavailable.
}

// name:A; map symbol; map:37108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_resource_shared_file::is_open()
{
    // Body unavailable.
}

// confidence:A; read; streambuf base, stores vftable t_shared_file_buffer, news a 0x4000 buffer, keeps the counted t_shared_file argument at +0x38 and its length at +0x40 under the file's lock; map:37109
VA_CHS_1_1(0x007baa70, 0xf3)
t_shared_file_buffer::t_shared_file_buffer(t_shared_file* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_shared_file_buffer: offset from begin, current or end by the seekdir, clamped to the length +0x40, returns fpos through the hidden pointer; map:37110
VA_CHS_1_1(0x007bac40, 0x9d)
std::fpos<int> t_shared_file_buffer::seekoff(long arg_0, std::ios_base::seekdir arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_shared_file_buffer: clamps a 24-byte fpos argument to 0..length and moves the get pointers; ret 32 = hidden, fpos, int; map:37111
VA_CHS_1_1(0x007bace0, 0xd9)
std::fpos<int> t_shared_file_buffer::seekpos(std::fpos<int> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37112
VA_CHS_1_1(0x007badc0, 0x96)
int t_shared_file_buffer::underflow()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62829; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007bae60, 0x20, STATIC_INIT_DISPATCH, shared_file)

// name:A; map symbol; map:37113
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_shared_file)

// confidence:B; anchor; virtual; map:37114
VA_CHS_1_1_COMPGEN(0x007ba810, 0x1e, VECTOR_DELETING_DTOR, t_shared_file)

// name:A; map symbol; map:37115
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_resource_shared_file)

// name:A; map symbol; map:37116
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_resource_shared_file)

// name:A; map symbol; map:37117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_shared_file::~t_resource_shared_file()
{
    // Body unavailable.
}

// name:A; map symbol; map:37118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_data_lock& t_shared_file::get_data_lock()
{
    // Body unavailable.
}

// name:A; map symbol; map:37119
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_shared_file_buffer)

// confidence:B; anchor; virtual; map:37120
VA_CHS_1_1_COMPGEN(0x007bab70, 0x1e, VECTOR_DELETING_DTOR, t_shared_file_buffer)

// confidence:A; read; called by the t_shared_file_buffer deleting dtor; frees the buffer +0x44, releases the file +0x38, then ~streambuf; map:37121
VA_CHS_1_1(0x007bab90, 0xa7)
t_shared_file_buffer::~t_shared_file_buffer()
{
    // Body unavailable.
}

// name:A; map symbol; map:37122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_file::lock()
{
    // Body unavailable.
}

// name:A; map symbol; map:37123
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_file::unlock()
{
    // Body unavailable.
}

// name:A; map symbol; map:37124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_file>::t_owned_ptr<t_abstract_file>(t_abstract_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_abstract_file>::~t_owned_ptr<t_abstract_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_abstract_file>::reset(t_abstract_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* t_owned_ptr<t_abstract_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_shared_file>::t_counted_ptr<t_shared_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_shared_file>& t_counted_ptr<t_shared_file>::operator=(t_shared_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<char>::t_owned_ptr<char>(char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<char>::~t_owned_ptr<char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37132
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_owned_ptr<char>::get() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:45728
DATA_CHS_1_1_COMPGEN(0x008f9314, "const t_shared_file::`vftable'")

// name:A; map symbol; map:45729
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_shared_file::`vftable'")

// confidence:A; rtti-name; map:45730
DATA_CHS_1_1_COMPGEN(0x008f931c, "const t_shared_file_buffer::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_shared_file@@;bcd=52b050;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56243
DATA_CHS_1_1_COMPGEN(0x0092b050, "t_shared_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_shared_file@@;vft=4f9314;col=52b088;td=5d0b80;chd=52b078;offset=0;cdOffset=0;validated-hierarchy; map:56244
DATA_CHS_1_1_COMPGEN(0x0092b068, "t_shared_file::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_shared_file@@;vft=4f9314;col=52b088;td=5d0b80;chd=52b078;offset=0;cdOffset=0;validated-hierarchy; map:56245
DATA_CHS_1_1_COMPGEN(0x0092b078, "t_shared_file::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_shared_file@@;vft=4f9314;col=52b088;td=5d0b80;chd=52b078;offset=0;cdOffset=0;validated-hierarchy; map:56246
DATA_CHS_1_1_COMPGEN(0x0092b088, "const t_shared_file::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56247
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_shared_file::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:56248
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_shared_file::`RTTI Base Class Array'")

// name:A; map symbol; map:56249
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_shared_file::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56250
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_shared_file::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_shared_file_buffer@@;bcd=52b0a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56251
DATA_CHS_1_1_COMPGEN(0x0092b0a0, "t_shared_file_buffer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_shared_file_buffer@@;vft=4f931c;col=52b0d8;td=5d0ba0;chd=52b0c8;offset=0;cdOffset=0;validated-hierarchy; map:56252
DATA_CHS_1_1_COMPGEN(0x0092b0b8, "t_shared_file_buffer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_shared_file_buffer@@;vft=4f931c;col=52b0d8;td=5d0ba0;chd=52b0c8;offset=0;cdOffset=0;validated-hierarchy; map:56253
DATA_CHS_1_1_COMPGEN(0x0092b0c8, "t_shared_file_buffer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_shared_file_buffer@@;vft=4f931c;col=52b0d8;td=5d0ba0;chd=52b0c8;offset=0;cdOffset=0;validated-hierarchy; map:56254
DATA_CHS_1_1_COMPGEN(0x0092b0d8, "const t_shared_file_buffer::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_shared_file@@;td=5d0b80;validated-header; map:59540
DATA_CHS_1_1_COMPGEN(0x009d0b80, "t_shared_file `RTTI Type Descriptor'")

// name:A; map symbol; map:59541
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_shared_file `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_shared_file_buffer@@;td=5d0ba0;validated-header; map:59542
DATA_CHS_1_1_COMPGEN(0x009d0ba0, "t_shared_file_buffer `RTTI Type Descriptor'")
