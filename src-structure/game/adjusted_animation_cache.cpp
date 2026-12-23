// adjusted_animation_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/54 (A:32 B:4 C:0); unaccounted 18; skipped std 19.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:A; read; ctor stores t_counted_object, t_abstract_cache_data<t_animation> and finally the t_adjusted_animation_cache_data vftable; copies the cache to +0xc and the int to +0x14; map:3022
VA_CHS_1_1(0x00421340, 0x7b)
t_adjusted_animation_cache_data::t_adjusted_animation_cache_data(
    t_abstract_cache<t_animation> const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adjusted_animation_cache_data deleting dtor; stores its vftable, deletes +0x1c, releases the t_abstract_cache<t_animation> at +0xc; map:3023
VA_CHS_1_1(0x004213e0, 0x8d)
t_adjusted_animation_cache_data::~t_adjusted_animation_cache_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:3024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adjusted_animation_cache_data::add_reference()
{
    // Body unavailable.
}

// confidence:A; read; slot 4; builds the t_profile_marker "Adjust animation brightness" from adjusted_animation_cache.cpp and creates a t_animation with adjusted layers; map:3025
VA_CHS_1_1(0x00421470, 0x302)
t_animation* t_adjusted_animation_cache_data::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:71316; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00421840, 0xa)
// t_adjusted_animation_cache_data::do_get$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adjusted_animation_cache_data::remove_reference()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71317; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00421990, 0x20, STATIC_INIT_DISPATCH, adjusted_animation_cache)

// name:A; map symbol; map:3027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adjusted_animation_cache_data)

// confidence:B; anchor; virtual; map:3028
VA_CHS_1_1_COMPGEN(0x004213c0, 0x1e, VECTOR_DELETING_DTOR, t_adjusted_animation_cache_data)

// name:A; map symbol; map:3029
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_animation>::t_abstract_cache<t_animation>(t_abstract_cache<t_animation> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; wraps the raw t_bitmap_layer * in a t_shared_ptr and inserts it at the end of the vector at +4 of the group; scale_group calls it for each scaled layer; map:3030
VA_CHS_1_1(0x00790ec0, 0xac)
void t_bitmap_group::push_back(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<int, std::allocator<int>> const& t_animation_base::get_frame_order() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_animation_base::set_frame_order(std::vector<int, std::allocator<int>> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_animation_base::set_frame_delay(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation::t_animation()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_bitmap_group vftable over an empty vector at +4 (three zero dwords at +8); map:3035
VA_CHS_1_1(0x00421780, 0x1d)
t_bitmap_group::t_bitmap_group()
{
    // Body unavailable.
}

// name:A; map symbol; map:3036
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_group)

// confidence:B; anchor; virtual; map:3037
VA_CHS_1_1_COMPGEN(0x004217a0, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_group)

// name:A; map symbol; map:3038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_base::t_bitmap_group_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:3039
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_animation)

// confidence:A; read; calls ~t_animation 21800, tests bit 0, frees; slot 0 of t_animation; shares its body with map 3039; map:3040
VA_CHS_1_1_COMPGEN(0x004217c0, 0x1e, VECTOR_DELETING_DTOR, t_animation)

// confidence:A; read; called by do_get on the t_animation part behind t_bitmap_group before the t_animation vftable is stored; zeroes a pointer pair and delay and an empty vector<int> at +0xc: t_animation_base ctor; map:3041
VA_CHS_1_1(0x004217e0, 0x1c)
t_animation_base::t_animation_base()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_animation deleting dtor; frees the vector<int> of the base at +0x14 and calls ~t_bitmap_group; map:3042
VA_CHS_1_1(0x00421800, 0x40)
t_animation::~t_animation()
{
    // Body unavailable.
}

// name:A; map symbol; map:3043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_profile_marker::~t_profile_marker()
{
    // Body unavailable.
}

// name:A; map symbol; map:3057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>::t_counted_ptr<t_abstract_cache_data<t_animation>>(
    t_counted_ptr<t_abstract_cache_data<t_animation>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer>::t_shared_ptr<t_bitmap_layer>(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_shared_ptr<t_bitmap_layer>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_animation>::operator!=(t_animation const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer>::t_shared_ptr<t_bitmap_layer>(t_shared_ptr<t_bitmap_layer> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_bitmap_layer>::construct(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:42624
DATA_CHS_1_1_COMPGEN(0x008d98cc, "const t_adjusted_animation_cache_data::`vftable'")

// confidence:A; rtti-name; map:42625
DATA_CHS_1_1_COMPGEN(0x008d98e4, "const t_animation::`vftable'")

// confidence:A; rtti-name; map:42626
DATA_CHS_1_1_COMPGEN(0x008d98ec, "const t_bitmap_group::`vftable'")

// === .rdata$r (15 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adjusted_animation_cache_data@@;bcd=502320;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47633
DATA_CHS_1_1_COMPGEN(0x00902320, "t_adjusted_animation_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adjusted_animation_cache_data@@;vft=4d98cc;col=502360;td=59f0f0;chd=502350;offset=0;cdOffset=0;validated-hierarchy; map:47634
DATA_CHS_1_1_COMPGEN(0x00902338, "t_adjusted_animation_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adjusted_animation_cache_data@@;vft=4d98cc;col=502360;td=59f0f0;chd=502350;offset=0;cdOffset=0;validated-hierarchy; map:47635
DATA_CHS_1_1_COMPGEN(0x00902350, "t_adjusted_animation_cache_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adjusted_animation_cache_data@@;vft=4d98cc;col=502360;td=59f0f0;chd=502350;offset=0;cdOffset=0;validated-hierarchy; map:47636
DATA_CHS_1_1_COMPGEN(0x00902360, "const t_adjusted_animation_cache_data::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animation_base@@;bcd=502378;pmd=20,-1,0;attributes=0;validated-hierarchy-link; map:47637
DATA_CHS_1_1_COMPGEN(0x00902378, "t_animation_base::`RTTI Base Class Descriptor at (20, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$vector@V?$t_shared_ptr@Vt_bitmap_layer@@@@V?$allocator@V?$t_shared_ptr@Vt_bitmap_layer@@@@@std@@@std@@;bcd=502390;pmd=4,-1,0;attributes=0;validated-hierarchy-link; map:47638
DATA_CHS_1_1_COMPGEN(0x00902390, "std::vector<t_shared_ptr<t_bitmap_layer>, std::allocator<t_shared_ptr<t_bitmap_layer>>>::`RTTI Base Class Descriptor at (4, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_group_base@@;bcd=5023a8;pmd=4,-1,0;attributes=0;validated-hierarchy-link; map:47639
DATA_CHS_1_1_COMPGEN(0x009023a8, "t_bitmap_group_base::`RTTI Base Class Descriptor at (4, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_group@@;bcd=5023c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47640
DATA_CHS_1_1_COMPGEN(0x009023c0, "t_bitmap_group::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animation@@;bcd=5023d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47641
DATA_CHS_1_1_COMPGEN(0x009023d8, "t_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_animation@@;vft=4d98e4;col=502418;td=59f200;chd=502408;offset=0;cdOffset=0;validated-hierarchy; map:47642
DATA_CHS_1_1_COMPGEN(0x009023f0, "t_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_animation@@;vft=4d98e4;col=502418;td=59f200;chd=502408;offset=0;cdOffset=0;validated-hierarchy; map:47643
DATA_CHS_1_1_COMPGEN(0x00902408, "t_animation::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_animation@@;vft=4d98e4;col=502418;td=59f200;chd=502408;offset=0;cdOffset=0;validated-hierarchy; map:47644
DATA_CHS_1_1_COMPGEN(0x00902418, "const t_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_group@@;vft=4d98ec;col=502450;td=59f1e0;chd=502440;offset=0;cdOffset=0;validated-hierarchy; map:47645
DATA_CHS_1_1_COMPGEN(0x00902430, "t_bitmap_group::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_group@@;vft=4d98ec;col=502450;td=59f1e0;chd=502440;offset=0;cdOffset=0;validated-hierarchy; map:47646
DATA_CHS_1_1_COMPGEN(0x00902440, "t_bitmap_group::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_group@@;vft=4d98ec;col=502450;td=59f1e0;chd=502440;offset=0;cdOffset=0;validated-hierarchy; map:47647
DATA_CHS_1_1_COMPGEN(0x00902450, "const t_bitmap_group::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adjusted_animation_cache_data@@;td=59f0f0;validated-header; map:57387
DATA_CHS_1_1_COMPGEN(0x0099f0f0, "t_adjusted_animation_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_animation_base@@;td=59f120;validated-header; map:57388
DATA_CHS_1_1_COMPGEN(0x0099f120, "t_animation_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$vector@V?$t_shared_ptr@Vt_bitmap_layer@@@@V?$allocator@V?$t_shared_ptr@Vt_bitmap_layer@@@@@std@@@std@@;td=59f140;validated-header; map:57389
DATA_CHS_1_1_COMPGEN(0x0099f140, "std::vector<t_shared_ptr<t_bitmap_layer>, std::allocator<t_shared_ptr<t_bitmap_layer>>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_group_base@@;td=59f1b8;validated-header; map:57390
DATA_CHS_1_1_COMPGEN(0x0099f1b8, "t_bitmap_group_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_group@@;td=59f1e0;validated-header; map:57391
DATA_CHS_1_1_COMPGEN(0x0099f1e0, "t_bitmap_group `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_animation@@;td=59f200;validated-header; map:57392
DATA_CHS_1_1_COMPGEN(0x0099f200, "t_animation `RTTI Type Descriptor'")
