// scaled_animation_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/30 (A:20 B:2 C:0); unaccounted 8; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:A; read; slot 5 of t_scaled_animation_cache_data: reads a t_animation_24, offsets it to the origin at +0x48, and builds a t_animation directly for scale 1.0 or through scale_group with the double at +0x50; map:33553
VA_CHS_1_1(0x00791940, 0x1fe)
t_animation* t_scaled_animation_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_scaled_animation_cache vftable and news the 0x58-byte t_scaled_animation_cache_data with the name and the double at +0x50; map:33554
VA_CHS_1_1(0x00791b40, 0xf3)
t_scaled_animation_cache::t_scaled_animation_cache(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the by-value point at +0x48/+0x4c of the cache data at +0xc, the origin that do_read uses; ret 8; map:33555
VA_CHS_1_1(0x00791d60, 0x14)
void t_scaled_animation_cache::set_origin(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63299; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00791d80, 0x20, STATIC_INIT_DISPATCH, scaled_animation_cache)

// name:A; map symbol; map:33556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_animation_base::set_base_point(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes a cache data pointer, assigns it to +4 and +8 with a reference and ends with vftable t_animation_cache; add_animation passes 0; map:33557
VA_CHS_1_1(0x008295a0, 0x72)
t_animation_cache::t_animation_cache(t_conversion_cache_data<t_animation_24, t_animation>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scaled_animation_cache)

// confidence:A; read; slot 0 of the t_scaled_animation_cache vftable and of four related caches: calls the shared destructor 421740 and frees on bit 0; shares its body with map 33558,131,132,241,242,244,245,39609,39610; map:33559
VA_CHS_1_1_COMPGEN(0x00791c40, 0x1e, VECTOR_DELETING_DTOR, t_scaled_animation_cache)

// name:A; map symbol; map:33560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_animation_cache::~t_scaled_animation_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:33561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_animation_cache_data::t_scaled_animation_cache_data(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33562
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scaled_animation_cache_data)

// confidence:A; read; slot 0 of the t_scaled_animation_cache_data vftables: calls its destructor 391c80 and frees on bit 0; shares its body with map 33562; map:33563
VA_CHS_1_1_COMPGEN(0x00791c60, 0x1e, VECTOR_DELETING_DTOR, t_scaled_animation_cache_data)

// confidence:A; read; deletes the animation at +0x44, frees the name string and the reference in the resource cache base at +0x10, then ~t_cache_base and ~t_data_lock; called by the deleting destructor 391c60; map:33564
VA_CHS_1_1(0x00791c80, 0xd7)
t_scaled_animation_cache_data::~t_scaled_animation_cache_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:33565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_scaled_animation_cache_data::set_origin(t_screen_point arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_animation_24, t_animation>::t_conversion_cache<t_animation_24, t_animation>(
    t_conversion_cache_data<t_animation_24, t_animation>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 391c60; map:33568
VA_CHS_1_1_COMPGEN(0x00791df0, 0x8, VECTOR_DELETING_DTOR, t_scaled_animation_cache_data)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:45252
DATA_CHS_1_1_COMPGEN(0x008f6908, "const t_scaled_animation_cache::`vftable'")

// confidence:A; rtti-name; map:45253
DATA_CHS_1_1_COMPGEN(0x008f68d4, "const t_scaled_animation_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45254
DATA_CHS_1_1_COMPGEN(0x008f68ec, "const t_scaled_animation_cache_data::`vftable'{for `t_abstract_cache_data<t_animation>'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scaled_animation_cache@@;bcd=524680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54438
DATA_CHS_1_1_COMPGEN(0x00924680, "t_scaled_animation_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scaled_animation_cache@@;vft=4f6908;col=5246c0;td=5c99d0;chd=5246b0;offset=0;cdOffset=0;validated-hierarchy; map:54439
DATA_CHS_1_1_COMPGEN(0x00924698, "t_scaled_animation_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scaled_animation_cache@@;vft=4f6908;col=5246c0;td=5c99d0;chd=5246b0;offset=0;cdOffset=0;validated-hierarchy; map:54440
DATA_CHS_1_1_COMPGEN(0x009246b0, "t_scaled_animation_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scaled_animation_cache@@;vft=4f6908;col=5246c0;td=5c99d0;chd=5246b0;offset=0;cdOffset=0;validated-hierarchy; map:54441
DATA_CHS_1_1_COMPGEN(0x009246c0, "const t_scaled_animation_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scaled_animation_cache_data@@;vft=4f68d4;col=5246d8;td=5c99f8;chd=524738;offset=16;cdOffset=0;validated-hierarchy; map:54442
DATA_CHS_1_1_COMPGEN(0x009246d8, "const t_scaled_animation_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scaled_animation_cache_data@@;bcd=5246f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54443
DATA_CHS_1_1_COMPGEN(0x009246f0, "t_scaled_animation_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scaled_animation_cache_data@@;vft=4f68d4;col=5246d8;td=5c99f8;chd=524738;offset=16;cdOffset=0;validated-hierarchy; map:54444
DATA_CHS_1_1_COMPGEN(0x00924708, "t_scaled_animation_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scaled_animation_cache_data@@;vft=4f68d4;col=5246d8;td=5c99f8;chd=524738;offset=16;cdOffset=0;validated-hierarchy; map:54445
DATA_CHS_1_1_COMPGEN(0x00924738, "t_scaled_animation_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54446
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_scaled_animation_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_animation>'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_scaled_animation_cache@@;td=5c99d0;validated-header; map:59072
DATA_CHS_1_1_COMPGEN(0x009c99d0, "t_scaled_animation_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_scaled_animation_cache_data@@;td=5c99f8;validated-header; map:59073
DATA_CHS_1_1_COMPGEN(0x009c99f8, "t_scaled_animation_cache_data `RTTI Type Descriptor'")
