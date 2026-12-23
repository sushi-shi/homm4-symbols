// abstract_resource_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/24 (A:13 B:1 C:0); unaccounted 10; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// name:A; map symbol; map:1532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_cache_base::get_load_cost()
{
    // Body unavailable.
}

// confidence:A; read; t_cache_base constructor, copies the name string to +0x1c, stores vftable t_abstract_resource_cache_base, found flag +0x30 = 1; map:1533
VA_CHS_1_1(0x0040f6a0, 0x165)
t_abstract_resource_cache_base::t_abstract_resource_cache_base(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls find_resource, then returns a copy of the name string at +0x1c through the hidden pointer; map:1534
VA_CHS_1_1(0x0040f830, 0x12f)
std::string t_abstract_resource_cache_base::get_name()
{
    // Body unavailable.
}

// confidence:A; read; returns the +0x30 flag or finds the file: builds prefix + '.' + name + suffix, looks it up, stores file, offset and size +0x2c; map:1535
VA_CHS_1_1(0x0040f960, 0x250)
bool t_abstract_resource_cache_base::find_resource()
{
    // Body unavailable.
}

// confidence:A; read; slot 1; calls find_resource and returns the size at +0x2c; map:1536
VA_CHS_1_1(0x0040fbb0, 0xd)
int t_abstract_resource_cache_base::get_size()
{
    // Body unavailable.
}

// confidence:A; read; find_resource, opens the stream from the file, calls virtual 0x10 to read, check_memory, clears the +0x30 flag on failure; map:1537
VA_CHS_1_1(0x0040fbc0, 0x146)
bool t_abstract_resource_cache_base::create(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71383; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040fec0, 0x20, STATIC_INIT_DISPATCH, abstract_resource_cache)

// name:A; map symbol; map:1538
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_resource_cache_base)

// confidence:A; read; slot 0 of t_abstract_resource_cache_base; calls its destructor and deletes on bit 0; shares its body with map 1538; map:1539
VA_CHS_1_1_COMPGEN(0x0040f810, 0x1e, VECTOR_DELETING_DTOR, t_abstract_resource_cache_base)

// name:A; map symbol; map:1541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::operator==(
    std::basic_streambuf<char, std::char_traits<char>> const* arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_resource_file>::t_counted_ptr<t_abstract_resource_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_resource_file>& t_counted_ptr<t_abstract_resource_file>::operator=(
    t_counted_ptr<t_abstract_resource_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_file* t_counted_ptr<t_abstract_resource_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::~t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>* t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::set(
    std::basic_streambuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:42527
DATA_CHS_1_1_COMPGEN(0x008d88f4, "const t_abstract_resource_cache_base::`vftable'")

// === .rdata$r (6 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=500fd0;pmd=4,-1,0;attributes=0;validated-hierarchy-link; map:47405
DATA_CHS_1_1_COMPGEN(0x00900fd0, "t_uncopyable::`RTTI Base Class Descriptor at (4, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cache_base@@;bcd=500fe8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47406
DATA_CHS_1_1_COMPGEN(0x00900fe8, "t_cache_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_resource_cache_base@@;bcd=501000;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47407
DATA_CHS_1_1_COMPGEN(0x00901000, "t_abstract_resource_cache_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_resource_cache_base@@;vft=4d88f4;col=501038;td=59e058;chd=501028;offset=0;cdOffset=0;validated-hierarchy; map:47408
DATA_CHS_1_1_COMPGEN(0x00901018, "t_abstract_resource_cache_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_resource_cache_base@@;vft=4d88f4;col=501038;td=59e058;chd=501028;offset=0;cdOffset=0;validated-hierarchy; map:47409
DATA_CHS_1_1_COMPGEN(0x00901028, "t_abstract_resource_cache_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_resource_cache_base@@;vft=4d88f4;col=501038;td=59e058;chd=501028;offset=0;cdOffset=0;validated-hierarchy; map:47410
DATA_CHS_1_1_COMPGEN(0x00901038, "const t_abstract_resource_cache_base::`RTTI Complete Object Locator'")
