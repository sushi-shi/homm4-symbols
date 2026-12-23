// adjusted_bitmap_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/47 (A:26 B:4 C:0); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (29 symbols) ===

// confidence:A; read; ctor stores t_abstract_cache_data<t_bitmap_group> and finally the t_adjusted_bitmap_cache_data vftable; copies the cache to +0xc and the int to +0x14; map:3068
VA_CHS_1_1(0x004219b0, 0x7b)
t_adjusted_bitmap_cache_data::t_adjusted_bitmap_cache_data(
    t_abstract_cache<t_bitmap_group> const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adjusted_bitmap_cache_data deleting dtor; stores its vftable, deletes +0x1c, releases the t_abstract_cache<t_bitmap_group> at +0xc; map:3069
VA_CHS_1_1(0x00421a70, 0x8d)
t_adjusted_bitmap_cache_data::~t_adjusted_bitmap_cache_data()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of both t_adjusted_*_cache_data vftables; increments the use count at +0x18 that slot 3 decrements; shares its body with map 3024; map:3070
VA_CHS_1_1(0x00421b00, 0x4)
void t_adjusted_bitmap_cache_data::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 4; builds the t_profile_marker "Adjust bitmap brightness" from adjusted_bitmap_cache.cpp and creates a t_bitmap_group of adjusted layers; map:3071
VA_CHS_1_1(0x00421b10, 0x2d1)
t_bitmap_group* t_adjusted_bitmap_cache_data::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:71313; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00421df0, 0xa)
// t_adjusted_bitmap_cache_data::do_get$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 3 of both t_adjusted_*_cache_data vftables; decrements +0x18 and at zero deletes and clears the cached object at +0x1c; shares its body with map 3026; map:3072
VA_CHS_1_1(0x00421e00, 0x22)
void t_adjusted_bitmap_cache_data::remove_reference()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71314; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00422380, 0x20, STATIC_INIT_DISPATCH, adjusted_bitmap_cache)

// name:A; map symbol; map:3073
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adjusted_bitmap_cache_data)

// confidence:B; anchor; virtual; map:3074
VA_CHS_1_1_COMPGEN(0x00421a30, 0x1e, VECTOR_DELETING_DTOR, t_adjusted_bitmap_cache_data)

// name:A; map symbol; map:3075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_group>::t_abstract_cache_data<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_bitmap_group>::t_abstract_cache<t_bitmap_group>(
    t_abstract_cache<t_bitmap_group> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3077
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_group>")

// confidence:B; anchor; virtual; map:3078
VA_CHS_1_1_COMPGEN(0x00421a50, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_group>")

// name:A; map symbol; map:3079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_bitmap_group>")

// name:A; map symbol; map:3080
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_bitmap_group>")

// confidence:A; read; stores the t_abstract_cache_data<t_bitmap_group> vftable, destroys the lock at +8 and falls back to t_counted_object; map:3081
VA_CHS_1_1(0x00422110, 0x49)
t_abstract_cache_data<t_bitmap_group>::~t_abstract_cache_data<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>(
    t_counted_ptr<t_abstract_cache_data<t_bitmap_group>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_bitmap_group>::~t_abstract_cache<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::~t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>()
{
    // Body unavailable.
}

// confidence:A; read; locks the data at +4, calls slot 4 do_get(progress) and returns a cached pointer; do_get 21b10 calls it on its +0xc member whose vftable is t_abstract_cache<t_bitmap_group>; map:3085
VA_CHS_1_1(0x00422160, 0x196)
t_cached_ptr<t_bitmap_group> t_abstract_cache<t_bitmap_group>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; remove_reference (slot 3) under lock, then releases the counted pointer; destroys the results of t_abstract_cache<t_bitmap_group>::get (22160 unwinds with it); map:3086
VA_CHS_1_1(0x00422300, 0x74)
t_cached_ptr<t_bitmap_group>::~t_cached_ptr<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group* t_cached_ptr<t_bitmap_group>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_bitmap_group>::operator!=(t_bitmap_group const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3089
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_group>::t_cached_ptr<t_bitmap_group>(t_cached_ptr<t_bitmap_group> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>(
    t_abstract_cache_data<t_bitmap_group>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_group>* t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::operator t_abstract_cache_data<t_bitmap_group>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_group>* t_counted_ptr<t_abstract_cache_data<t_bitmap_group>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_group>::t_cached_ptr<t_bitmap_group>(
    t_bitmap_group* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group* t_cached_ptr<t_bitmap_group>::get() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:42627
DATA_CHS_1_1_COMPGEN(0x008d98fc, "const t_adjusted_bitmap_cache_data::`vftable'")

// confidence:A; rtti-name; map:42628
DATA_CHS_1_1_COMPGEN(0x008d991c, "const t_abstract_cache_data<t_bitmap_group>::`vftable'")

// confidence:A; rtti-name; map:42629
DATA_CHS_1_1_COMPGEN(0x008d9914, "const t_abstract_cache<t_bitmap_group>::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_group@@@@;bcd=5024f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47648
DATA_CHS_1_1_COMPGEN(0x009024f0, "t_abstract_cache_data<t_bitmap_group>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adjusted_bitmap_cache_data@@;bcd=502508;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47649
DATA_CHS_1_1_COMPGEN(0x00902508, "t_adjusted_bitmap_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adjusted_bitmap_cache_data@@;vft=4d98fc;col=502548;td=59f2e0;chd=502538;offset=0;cdOffset=0;validated-hierarchy; map:47650
DATA_CHS_1_1_COMPGEN(0x00902520, "t_adjusted_bitmap_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adjusted_bitmap_cache_data@@;vft=4d98fc;col=502548;td=59f2e0;chd=502538;offset=0;cdOffset=0;validated-hierarchy; map:47651
DATA_CHS_1_1_COMPGEN(0x00902538, "t_adjusted_bitmap_cache_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adjusted_bitmap_cache_data@@;vft=4d98fc;col=502548;td=59f2e0;chd=502538;offset=0;cdOffset=0;validated-hierarchy; map:47652
DATA_CHS_1_1_COMPGEN(0x00902548, "const t_adjusted_bitmap_cache_data::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_group@@@@;vft=4d991c;col=5024d8;td=59f2a8;chd=5024c8;offset=0;cdOffset=0;validated-hierarchy; map:47653
DATA_CHS_1_1_COMPGEN(0x009024b0, "t_abstract_cache_data<t_bitmap_group>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_group@@@@;vft=4d991c;col=5024d8;td=59f2a8;chd=5024c8;offset=0;cdOffset=0;validated-hierarchy; map:47654
DATA_CHS_1_1_COMPGEN(0x009024c8, "t_abstract_cache_data<t_bitmap_group>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_group@@@@;vft=4d991c;col=5024d8;td=59f2a8;chd=5024c8;offset=0;cdOffset=0;validated-hierarchy; map:47655
DATA_CHS_1_1_COMPGEN(0x009024d8, "const t_abstract_cache_data<t_bitmap_group>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_bitmap_group@@@@;bcd=502468;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47656
DATA_CHS_1_1_COMPGEN(0x00902468, "t_abstract_cache<t_bitmap_group>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_group@@@@;vft=4d9914;col=502498;td=59f270;chd=502488;offset=0;cdOffset=0;validated-hierarchy; map:47657
DATA_CHS_1_1_COMPGEN(0x00902480, "t_abstract_cache<t_bitmap_group>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_group@@@@;vft=4d9914;col=502498;td=59f270;chd=502488;offset=0;cdOffset=0;validated-hierarchy; map:47658
DATA_CHS_1_1_COMPGEN(0x00902488, "t_abstract_cache<t_bitmap_group>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_group@@@@;vft=4d9914;col=502498;td=59f270;chd=502488;offset=0;cdOffset=0;validated-hierarchy; map:47659
DATA_CHS_1_1_COMPGEN(0x00902498, "const t_abstract_cache<t_bitmap_group>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_group@@@@;td=59f2a8;validated-header; map:57393
DATA_CHS_1_1_COMPGEN(0x0099f2a8, "t_abstract_cache_data<t_bitmap_group> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adjusted_bitmap_cache_data@@;td=59f2e0;validated-header; map:57394
DATA_CHS_1_1_COMPGEN(0x0099f2e0, "t_adjusted_bitmap_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_bitmap_group@@@@;td=59f270;validated-header; map:57395
DATA_CHS_1_1_COMPGEN(0x0099f270, "t_abstract_cache<t_bitmap_group> `RTTI Type Descriptor'")
