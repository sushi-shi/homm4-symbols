// bitmap_group_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_group_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/52 (A:27 B:6 C:0); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (28 symbols) ===

// confidence:A; read; returns "layers"; slot 3 of the resource cache base part of t_bitmap_group_cache_data and of the classes derived from it; map:18045
VA_CHS_1_1(0x00577120, 0x6)
char const* t_bitmap_group_cache_data::get_prefix() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18046
VA_CHS_1_1(0x00577130, 0xbe)
t_bitmap_group* t_bitmap_group_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

namespace {

// confidence:B; anchor; virtual; map:18047
VA_CHS_1_1(0x005771f0, 0x117)
t_bitmap_group* t_scaled_bitmap_group_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_bitmap_group_cache; scale 1.0 allocates a t_bitmap_group_cache_data, any other scale a t_scaled_bitmap_group_cache_data; ret 12 = string reference plus double; map:18048
VA_CHS_1_1(0x00577310, 0x151)
t_bitmap_group_cache::t_bitmap_group_cache(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68969; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00577770, 0x20, STATIC_INIT_DISPATCH, bitmap_group_cache)

// name:A; map symbol; map:18049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_cache_data::t_bitmap_group_cache_data(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_group_cache_data)

// confidence:A; read; slot 0 of t_bitmap_group_cache_data: calls its destructor 177490, deletes on bit 0; shares its body with map 18050; map:18051
VA_CHS_1_1_COMPGEN(0x00577470, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_group_cache_data)

// confidence:A; read; destructor called only by the deleting dtor of t_bitmap_group_cache_data; inlines the base destructor (deletes the group at +0x44, then t_cache_base and the counted object); map:18052
VA_CHS_1_1(0x00577490, 0xd7)
t_bitmap_group_cache_data::~t_bitmap_group_cache_data()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_bitmap_group_cache_data::t_scaled_bitmap_group_cache_data(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scaled_bitmap_group_cache_data)

// confidence:A; read; slot 0 of the file-local t_scaled_bitmap_group_cache_data: calls its destructor 177590, deletes on bit 0; shares its body with map 18054; map:18055
VA_CHS_1_1_COMPGEN(0x00577570, 0x1e, VECTOR_DELETING_DTOR, t_scaled_bitmap_group_cache_data)

namespace {

// confidence:A; read; destructor called only by the deleting dtor of t_scaled_bitmap_group_cache_data; inlines the resource cache data destructor; map:18056
VA_CHS_1_1(0x00577590, 0xd7)
t_scaled_bitmap_group_cache_data::~t_scaled_bitmap_group_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_bitmap_group>::set(t_abstract_cache_data<t_bitmap_group>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_bitmap_group>::t_abstract_resource_cache_data<t_bitmap_group>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_abstract_resource_cache_data<t_bitmap_group> itself, deletes the group at +0x44, destroys the resource cache base at +0x10; map:18059
VA_CHS_1_1(0x00577690, 0xd7)
t_abstract_resource_cache_data<t_bitmap_group>::~t_abstract_resource_cache_data<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_bitmap_group>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:18061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_group>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group* t_abstract_resource_cache_data<t_bitmap_group>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_group>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:18064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_group>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_bitmap_group>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18066
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_group>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_bitmap_group>: calls its destructor 177690, deletes on bit 0; shares its body with map 18066; map:18067
VA_CHS_1_1_COMPGEN(0x00577670, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_group>")

// name:A; map symbol; map:18068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>& t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::operator=(
    t_abstract_cache_data<t_bitmap_group>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 177570; map:18069
VA_CHS_1_1_COMPGEN(0x005777b0, 0x8, VECTOR_DELETING_DTOR, t_scaled_bitmap_group_cache_data)

// name:A; map symbol; map:18070
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_group_cache_data)

// name:A; map symbol; map:18071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_group>")

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:43740
DATA_CHS_1_1_COMPGEN(0x008e4940, "const t_bitmap_group_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43741
DATA_CHS_1_1_COMPGEN(0x008e4958, "const t_bitmap_group_cache_data::`vftable'{for `t_abstract_cache_data<t_bitmap_group>'}")

// confidence:A; rtti-name; map:43742
DATA_CHS_1_1_COMPGEN(0x008e490c, "const t_scaled_bitmap_group_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43743
DATA_CHS_1_1_COMPGEN(0x008e4924, "const t_scaled_bitmap_group_cache_data::`vftable'{for `t_abstract_cache_data<t_bitmap_group>'}")

// confidence:A; rtti-name; map:43744
DATA_CHS_1_1_COMPGEN(0x008e4974, "const t_abstract_resource_cache_data<t_bitmap_group>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43745
DATA_CHS_1_1_COMPGEN(0x008e498c, "const t_abstract_resource_cache_data<t_bitmap_group>::`vftable'{for `t_abstract_cache_data<t_bitmap_group>'}")

// === .rdata$r (15 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_group_cache_data@@;vft=4e4940;col=50f7b8;td=5ae9b8;chd=50f828;offset=16;cdOffset=0;validated-hierarchy; map:50228
DATA_CHS_1_1_COMPGEN(0x0090f7b8, "const t_bitmap_group_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_group@@@@;bcd=50f7d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50229
DATA_CHS_1_1_COMPGEN(0x0090f7d0, "t_abstract_resource_cache_data<t_bitmap_group>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_group_cache_data@@;bcd=50f7e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50230
DATA_CHS_1_1_COMPGEN(0x0090f7e8, "t_bitmap_group_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_group_cache_data@@;vft=4e4940;col=50f7b8;td=5ae9b8;chd=50f828;offset=16;cdOffset=0;validated-hierarchy; map:50231
DATA_CHS_1_1_COMPGEN(0x0090f800, "t_bitmap_group_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_group_cache_data@@;vft=4e4940;col=50f7b8;td=5ae9b8;chd=50f828;offset=16;cdOffset=0;validated-hierarchy; map:50232
DATA_CHS_1_1_COMPGEN(0x0090f828, "t_bitmap_group_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50233
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bitmap_group_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_bitmap_group>'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scaled_bitmap_group_cache_data@?%C:\work\game\bitmap_group_cache.cpp1008616528@@;vft=4e490c;col=50f730;td=5ae910;chd=50f790;offset=16;cdOffset=0;validated-hierarchy; map:50234
DATA_CHS_1_1_COMPGEN(0x0090f730, "const t_scaled_bitmap_group_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scaled_bitmap_group_cache_data@?%C:\work\game\bitmap_group_cache.cpp1008616528@@;bcd=50f748;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50235
DATA_CHS_1_1_COMPGEN(0x0090f748, "t_scaled_bitmap_group_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scaled_bitmap_group_cache_data@?%C:\work\game\bitmap_group_cache.cpp1008616528@@;vft=4e490c;col=50f730;td=5ae910;chd=50f790;offset=16;cdOffset=0;validated-hierarchy; map:50236
DATA_CHS_1_1_COMPGEN(0x0090f760, "t_scaled_bitmap_group_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scaled_bitmap_group_cache_data@?%C:\work\game\bitmap_group_cache.cpp1008616528@@;vft=4e490c;col=50f730;td=5ae910;chd=50f790;offset=16;cdOffset=0;validated-hierarchy; map:50237
DATA_CHS_1_1_COMPGEN(0x0090f790, "t_scaled_bitmap_group_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50238
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_scaled_bitmap_group_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_bitmap_group>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_group@@@@;vft=4e4974;col=50f850;td=5ae970;chd=50f890;offset=16;cdOffset=0;validated-hierarchy; map:50239
DATA_CHS_1_1_COMPGEN(0x0090f850, "const t_abstract_resource_cache_data<t_bitmap_group>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_group@@@@;vft=4e4974;col=50f850;td=5ae970;chd=50f890;offset=16;cdOffset=0;validated-hierarchy; map:50240
DATA_CHS_1_1_COMPGEN(0x0090f868, "t_abstract_resource_cache_data<t_bitmap_group>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_group@@@@;vft=4e4974;col=50f850;td=5ae970;chd=50f890;offset=16;cdOffset=0;validated-hierarchy; map:50241
DATA_CHS_1_1_COMPGEN(0x0090f890, "t_abstract_resource_cache_data<t_bitmap_group>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50242
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_bitmap_group>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_bitmap_group>'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_group@@@@;td=5ae970;validated-header; map:58074
DATA_CHS_1_1_COMPGEN(0x009ae970, "t_abstract_resource_cache_data<t_bitmap_group> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_group_cache_data@@;td=5ae9b8;validated-header; map:58075
DATA_CHS_1_1_COMPGEN(0x009ae9b8, "t_bitmap_group_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scaled_bitmap_group_cache_data@?%C:\work\game\bitmap_group_cache.cpp1008616528@@;td=5ae910;validated-header; map:58076
DATA_CHS_1_1_COMPGEN(0x009ae910, "t_scaled_bitmap_group_cache_data `RTTI Type Descriptor'")
