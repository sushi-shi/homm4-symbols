// bitmap_layer_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/25 (A:18 B:3 C:0); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:A; read; stores vftable t_bitmap_layer_cache_data, copies the t_bitmap_group cache at +0xc and the name string at +0x14, sets the index +0x2c to -1; ret 8 = two references; map:18212
VA_CHS_1_1(0x0057ef60, 0xb0)
t_bitmap_layer_cache_data::t_bitmap_layer_cache_data(
    t_abstract_cache<t_bitmap_group> const& arg_0,
    std::string const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_bitmap_layer_cache_data: increments the use count at +0x30 that remove_reference decrements; map:18213
VA_CHS_1_1(0x0057f140, 0x4)
void t_bitmap_layer_cache_data::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; gets the t_bitmap_group from the cache at +0xc, finds the layer by the name at +0x14, caches index +0x2c and layer pointer +0x34, returns the layer; map:18214
VA_CHS_1_1(0x0057f150, 0x113)
t_bitmap_layer* t_bitmap_layer_cache_data::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; decrements +0x30, and at zero clears the layer pointer +0x34 and releases the cached group at +0x24; map:18215
VA_CHS_1_1(0x0057f270, 0x8a)
void t_bitmap_layer_cache_data::remove_reference()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68953; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0057f350, 0x20, STATIC_INIT_DISPATCH, bitmap_layer_cache)

// name:A; map symbol; map:18216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_layer_cache_data)

// confidence:B; anchor; virtual; map:18217
VA_CHS_1_1_COMPGEN(0x0057f010, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_layer_cache_data)

// name:A; map symbol; map:18218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_bitmap_layer>::t_abstract_cache_data<t_bitmap_layer>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_bitmap_layer_cache_data; releases the cached group +0x24, frees the string +0x14, the group cache +0xc, then the abstract cache data base; map:18219
VA_CHS_1_1(0x0057f030, 0xee)
t_bitmap_layer_cache_data::~t_bitmap_layer_cache_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:18220
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_layer>")

// confidence:B; anchor; virtual; map:18221
VA_CHS_1_1_COMPGEN(0x0057f120, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_bitmap_layer>")

// confidence:A; read; stores vftable t_abstract_cache_data<t_bitmap_layer>, destroys the lock at +8, then stores the t_counted_object vftable; map:18222
VA_CHS_1_1(0x0057f300, 0x49)
t_abstract_cache_data<t_bitmap_layer>::~t_abstract_cache_data<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_bitmap_group>::operator==(t_bitmap_group const* arg_0) const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43749
DATA_CHS_1_1_COMPGEN(0x008e4a84, "const t_bitmap_layer_cache_data::`vftable'")

// confidence:A; rtti-name; map:43750
DATA_CHS_1_1_COMPGEN(0x008e4a9c, "const t_abstract_cache_data<t_bitmap_layer>::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_layer@@@@;bcd=50f9d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50254
DATA_CHS_1_1_COMPGEN(0x0090f9d8, "t_abstract_cache_data<t_bitmap_layer>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_cache_data@@;bcd=50f9f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50255
DATA_CHS_1_1_COMPGEN(0x0090f9f0, "t_bitmap_layer_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_cache_data@@;vft=4e4a84;col=50fa30;td=5aea60;chd=50fa20;offset=0;cdOffset=0;validated-hierarchy; map:50256
DATA_CHS_1_1_COMPGEN(0x0090fa08, "t_bitmap_layer_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_cache_data@@;vft=4e4a84;col=50fa30;td=5aea60;chd=50fa20;offset=0;cdOffset=0;validated-hierarchy; map:50257
DATA_CHS_1_1_COMPGEN(0x0090fa20, "t_bitmap_layer_cache_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_cache_data@@;vft=4e4a84;col=50fa30;td=5aea60;chd=50fa20;offset=0;cdOffset=0;validated-hierarchy; map:50258
DATA_CHS_1_1_COMPGEN(0x0090fa30, "const t_bitmap_layer_cache_data::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_layer@@@@;vft=4e4a9c;col=50f9c0;td=5aea28;chd=50f9b0;offset=0;cdOffset=0;validated-hierarchy; map:50259
DATA_CHS_1_1_COMPGEN(0x0090f998, "t_abstract_cache_data<t_bitmap_layer>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_layer@@@@;vft=4e4a9c;col=50f9c0;td=5aea28;chd=50f9b0;offset=0;cdOffset=0;validated-hierarchy; map:50260
DATA_CHS_1_1_COMPGEN(0x0090f9b0, "t_abstract_cache_data<t_bitmap_layer>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_layer@@@@;vft=4e4a9c;col=50f9c0;td=5aea28;chd=50f9b0;offset=0;cdOffset=0;validated-hierarchy; map:50261
DATA_CHS_1_1_COMPGEN(0x0090f9c0, "const t_abstract_cache_data<t_bitmap_layer>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_bitmap_layer@@@@;td=5aea28;validated-header; map:58079
DATA_CHS_1_1_COMPGEN(0x009aea28, "t_abstract_cache_data<t_bitmap_layer> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_cache_data@@;td=5aea60;validated-header; map:58080
DATA_CHS_1_1_COMPGEN(0x009aea60, "t_bitmap_layer_cache_data `RTTI Type Descriptor'")
