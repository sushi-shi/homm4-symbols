// bitmap_raw_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_raw_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 45/70 (A:41 B:4 C:0); unaccounted 25; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// confidence:A; read; returns the literal "bitmap_raw" from the get_prefix slot of t_bitmap_raw_cache_data; map:18313
VA_CHS_1_1(0x00581170, 0x6)
char const* t_bitmap_raw_cache_data::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_bitmap_raw_cache_data: reads a local t_bitmap_raw_24 and returns a new t_bitmap_raw_16 made from it; no scaling; map:18314
VA_CHS_1_1(0x00581180, 0x8d)
t_bitmap_raw_16* t_bitmap_raw_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_16* t_scaled_bitmap_raw_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_bitmap_raw_cache, allocates 0x48 bytes for a t_bitmap_raw_cache_data built from the name string and keeps it at +4; map:18316
VA_CHS_1_1(0x00581210, 0xc4)
t_bitmap_raw_cache::t_bitmap_raw_cache(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68945; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00581590, 0x20, STATIC_INIT_DISPATCH, bitmap_raw_cache)

// name:A; map symbol; map:18317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_raw_cache)

// confidence:A; read; slot 0 of t_bitmap_raw_cache and of its base t_abstract_cache<t_bitmap_raw_16>: calls their shared destructor 181400, deletes on bit 0; shares its body with map 18317,18336,18337; map:18318
VA_CHS_1_1_COMPGEN(0x005812e0, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_raw_cache)

// name:A; map symbol; map:18319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_cache::~t_bitmap_raw_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:18320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_cache_data::t_bitmap_raw_cache_data(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_raw_cache_data)

// confidence:A; read; slot 0 of t_bitmap_raw_cache_data: calls its destructor 181320, deletes on bit 0; shares its body with map 18321; map:18322
VA_CHS_1_1_COMPGEN(0x00581300, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_raw_cache_data)

// confidence:A; read; called only by the deleting dtor of t_bitmap_raw_cache_data; inlines the resource cache data base, which deletes the bitmap at +0x44; map:18323
VA_CHS_1_1(0x00581320, 0xd7)
t_bitmap_raw_cache_data::~t_bitmap_raw_cache_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:18324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_bitmap_raw_16>::t_abstract_cache<t_bitmap_raw_16>(
    t_abstract_cache_data<t_bitmap_raw_16>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_bitmap_raw_16>, drops the reference to the data at +4; also what the deleting dtor of t_bitmap_raw_cache calls; shares its body with map 18319; map:18325
VA_CHS_1_1(0x00581400, 0x1d)
t_abstract_cache<t_bitmap_raw_16>::~t_abstract_cache<t_bitmap_raw_16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_bitmap_raw_16>::set(t_abstract_cache_data<t_bitmap_raw_16>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_bitmap_raw_16>::t_abstract_resource_cache_data<t_bitmap_raw_16>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_bitmap_raw_16>, destroys the lock at +8, then the t_counted_object vftable; map:18328
VA_CHS_1_1(0x00581420, 0x49)
t_abstract_cache_data<t_bitmap_raw_16>::~t_abstract_cache_data<t_bitmap_raw_16>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_abstract_resource_cache_data<t_bitmap_raw_16>; stores its two vftables, deletes the bitmap at +0x44, destroys the resource cache base at +0x10; map:18329
VA_CHS_1_1(0x005814b0, 0xd7)
t_abstract_resource_cache_data<t_bitmap_raw_16>::~t_abstract_resource_cache_data<t_bitmap_raw_16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_bitmap_raw_16>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:18331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_raw_16>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_16* t_abstract_resource_cache_data<t_bitmap_raw_16>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_raw_16>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:18334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_bitmap_raw_16>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_bitmap_raw_16>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_bitmap_raw_16>")

// name:A; map symbol; map:18337
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_bitmap_raw_16>")

// name:A; map symbol; map:18338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>::~t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18339
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_raw_16>")

// confidence:B; anchor; virtual; map:18340
VA_CHS_1_1_COMPGEN(0x00581470, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_raw_16>")

// name:A; map symbol; map:18341
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_raw_16>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_bitmap_raw_16>: calls its destructor 1814b0, deletes on bit 0; shares its body with map 18341; map:18342
VA_CHS_1_1_COMPGEN(0x00581490, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_raw_16>")

// name:A; map symbol; map:18343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_raw_16>::t_abstract_cache_data<t_bitmap_raw_16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>::t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>(
    t_abstract_cache_data<t_bitmap_raw_16>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>& t_counted_ptr<t_abstract_cache_data<t_bitmap_raw_16>>::operator=(
    t_abstract_cache_data<t_bitmap_raw_16>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 181300; map:18346
VA_CHS_1_1_COMPGEN(0x005815b0, 0x8, VECTOR_DELETING_DTOR, t_bitmap_raw_cache_data)

// name:A; map symbol; map:18347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_bitmap_raw_16>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:43759
DATA_CHS_1_1_COMPGEN(0x008e4c30, "const t_bitmap_raw_cache::`vftable'")

// confidence:A; rtti-name; map:43760
DATA_CHS_1_1_COMPGEN(0x008e4c00, "const t_bitmap_raw_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43761
DATA_CHS_1_1_COMPGEN(0x008e4be4, "const t_bitmap_raw_cache_data::`vftable'{for `t_abstract_cache_data<t_bitmap_raw_16>'}")

// confidence:A; rtti-name; map:43762
DATA_CHS_1_1_COMPGEN(0x008e4c38, "const t_abstract_cache<t_bitmap_raw_16>::`vftable'")

// confidence:A; rtti-name; map:43763
DATA_CHS_1_1_COMPGEN(0x008e4c40, "const t_abstract_resource_cache_data<t_bitmap_raw_16>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43764
DATA_CHS_1_1_COMPGEN(0x008e4c58, "const t_abstract_resource_cache_data<t_bitmap_raw_16>::`vftable'{for `t_abstract_cache_data<t_bitmap_raw_16>'}")

// confidence:A; rtti-name; map:43765
DATA_CHS_1_1_COMPGEN(0x008e4c18, "const t_abstract_cache_data<t_bitmap_raw_16>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_bitmap_raw_16@@@@;bcd=50fd20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50285
DATA_CHS_1_1_COMPGEN(0x0090fd20, "t_abstract_cache<t_bitmap_raw_16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_raw_cache@@;bcd=50fd38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50286
DATA_CHS_1_1_COMPGEN(0x0090fd38, "t_bitmap_raw_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_raw_cache@@;vft=4e4c30;col=50fd70;td=5aec40;chd=50fd60;offset=0;cdOffset=0;validated-hierarchy; map:50287
DATA_CHS_1_1_COMPGEN(0x0090fd50, "t_bitmap_raw_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_raw_cache@@;vft=4e4c30;col=50fd70;td=5aec40;chd=50fd60;offset=0;cdOffset=0;validated-hierarchy; map:50288
DATA_CHS_1_1_COMPGEN(0x0090fd60, "t_bitmap_raw_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_raw_cache@@;vft=4e4c30;col=50fd70;td=5aec40;chd=50fd60;offset=0;cdOffset=0;validated-hierarchy; map:50289
DATA_CHS_1_1_COMPGEN(0x0090fd70, "const t_bitmap_raw_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_raw_cache_data@@;vft=4e4c00;col=50fc30;td=5aeba0;chd=50fca0;offset=16;cdOffset=0;validated-hierarchy; map:50290
DATA_CHS_1_1_COMPGEN(0x0090fc30, "const t_bitmap_raw_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_raw_16@@@@;bcd=50fcc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50291
DATA_CHS_1_1_COMPGEN(0x0090fcc8, "t_abstract_cache_data<t_bitmap_raw_16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_raw_16@@@@;bcd=50fc48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50292
DATA_CHS_1_1_COMPGEN(0x0090fc48, "t_abstract_resource_cache_data<t_bitmap_raw_16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_raw_cache_data@@;bcd=50fc60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50293
DATA_CHS_1_1_COMPGEN(0x0090fc60, "t_bitmap_raw_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_raw_cache_data@@;vft=4e4c00;col=50fc30;td=5aeba0;chd=50fca0;offset=16;cdOffset=0;validated-hierarchy; map:50294
DATA_CHS_1_1_COMPGEN(0x0090fc78, "t_bitmap_raw_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_raw_cache_data@@;vft=4e4c00;col=50fc30;td=5aeba0;chd=50fca0;offset=16;cdOffset=0;validated-hierarchy; map:50295
DATA_CHS_1_1_COMPGEN(0x0090fca0, "t_bitmap_raw_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50296
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bitmap_raw_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_bitmap_raw_16>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_raw_16@@@@;vft=4e4c38;col=50fda0;td=5aec08;chd=50fd90;offset=0;cdOffset=0;validated-hierarchy; map:50297
DATA_CHS_1_1_COMPGEN(0x0090fd84, "t_abstract_cache<t_bitmap_raw_16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_raw_16@@@@;vft=4e4c38;col=50fda0;td=5aec08;chd=50fd90;offset=0;cdOffset=0;validated-hierarchy; map:50298
DATA_CHS_1_1_COMPGEN(0x0090fd90, "t_abstract_cache<t_bitmap_raw_16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_raw_16@@@@;vft=4e4c38;col=50fda0;td=5aec08;chd=50fd90;offset=0;cdOffset=0;validated-hierarchy; map:50299
DATA_CHS_1_1_COMPGEN(0x0090fda0, "const t_abstract_cache<t_bitmap_raw_16>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c40;col=50fdb8;td=5aeb58;chd=50fdf8;offset=16;cdOffset=0;validated-hierarchy; map:50300
DATA_CHS_1_1_COMPGEN(0x0090fdb8, "const t_abstract_resource_cache_data<t_bitmap_raw_16>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c40;col=50fdb8;td=5aeb58;chd=50fdf8;offset=16;cdOffset=0;validated-hierarchy; map:50301
DATA_CHS_1_1_COMPGEN(0x0090fdd0, "t_abstract_resource_cache_data<t_bitmap_raw_16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c40;col=50fdb8;td=5aeb58;chd=50fdf8;offset=16;cdOffset=0;validated-hierarchy; map:50302
DATA_CHS_1_1_COMPGEN(0x0090fdf8, "t_abstract_resource_cache_data<t_bitmap_raw_16>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50303
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_bitmap_raw_16>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_bitmap_raw_16>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c18;col=50fd08;td=5aebc8;chd=50fcf8;offset=0;cdOffset=0;validated-hierarchy; map:50304
DATA_CHS_1_1_COMPGEN(0x0090fce0, "t_abstract_cache_data<t_bitmap_raw_16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c18;col=50fd08;td=5aebc8;chd=50fcf8;offset=0;cdOffset=0;validated-hierarchy; map:50305
DATA_CHS_1_1_COMPGEN(0x0090fcf8, "t_abstract_cache_data<t_bitmap_raw_16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_raw_16@@@@;vft=4e4c18;col=50fd08;td=5aebc8;chd=50fcf8;offset=0;cdOffset=0;validated-hierarchy; map:50306
DATA_CHS_1_1_COMPGEN(0x0090fd08, "const t_abstract_cache_data<t_bitmap_raw_16>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_bitmap_raw_16@@@@;td=5aec08;validated-header; map:58087
DATA_CHS_1_1_COMPGEN(0x009aec08, "t_abstract_cache<t_bitmap_raw_16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_raw_cache@@;td=5aec40;validated-header; map:58088
DATA_CHS_1_1_COMPGEN(0x009aec40, "t_bitmap_raw_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_raw_16@@@@;td=5aebc8;validated-header; map:58089
DATA_CHS_1_1_COMPGEN(0x009aebc8, "t_abstract_cache_data<t_bitmap_raw_16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_bitmap_raw_16@@@@;td=5aeb58;validated-header; map:58090
DATA_CHS_1_1_COMPGEN(0x009aeb58, "t_abstract_resource_cache_data<t_bitmap_raw_16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_raw_cache_data@@;td=5aeba0;validated-header; map:58091
DATA_CHS_1_1_COMPGEN(0x009aeba0, "t_bitmap_raw_cache_data `RTTI Type Descriptor'")
