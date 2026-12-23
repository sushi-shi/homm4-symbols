// compound_object_model.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/62 (A:27 B:3 C:6); unaccounted 26; skipped std 45.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (41 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67078; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608e70, 0x15, STATIC_INIT_DISPATCH, "compound_object_model#1")

// name:C; dyninit; see ledger; map:67079
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#1")

// confidence:C; dyninit-init; owner-conf-C; map:67080; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608e90, 0x15, STATIC_INIT_DISPATCH, "compound_object_model#2")

// name:C; dyninit; see ledger; map:67081
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#2")

// confidence:C; dyninit-init; owner-conf-C; map:67082; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608eb0, 0x15, STATIC_INIT_DISPATCH, "compound_object_model#3")

// name:C; dyninit; see ledger; map:67083
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#3")

// confidence:C; dyninit-init; owner-conf-C; map:67084; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608ed0, 0x15, STATIC_INIT_DISPATCH, "compound_object_model#4")

// name:C; dyninit; see ledger; map:67085
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#4")

// confidence:C; dyninit-init; owner-conf-C; map:67086; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608ef0, 0x10, STATIC_INIT_DISPATCH, "compound_object_model#5")

// name:C; dyninit; see ledger; map:67087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#5")

// confidence:C; dyninit-init; owner-conf-C; map:67088; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00608f00, 0x15, STATIC_INIT_DISPATCH, "compound_object_model#6")

// name:C; dyninit; see ledger; map:67089
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "compound_object_model#6")

// name:A; map symbol; map:22614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_segment::t_object_segment(
    t_combat_object_model_root const& arg_0,
    int arg_1,
    t_map_point_2d const& arg_2,
    t_image_sequence_base_base const& arg_3,
    t_bitmap_group const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; returns a screen point from three float to int conversions of the map point in EDX and the double on the stack; map:22615
VA_CHS_1_1(0x00609030, 0x8f)
t_screen_point get_base_point(t_map_point_3d const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills size, vector and type from the t_combat_object_model_24 argument, scales its bitmap group unless the double is 1.0 and builds the t_object_segment list; map:22616
VA_CHS_1_1(0x006090c0, 0xb60)
t_compound_object_model::t_compound_object_model(t_combat_object_model_24 const& arg_0, double arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:67090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void copy_bitmaps(
    t_bitmap_group const& arg_0,
    t_bitmap_group& arg_1,
    t_screen_point const& arg_2,
    std::vector<t_bitmap_line, std::allocator<t_bitmap_line>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; releases every counted segment in the vector at +0xc and frees it; 1dc080 calls it right before deleting the model object; map:22617
VA_CHS_1_1(0x00609c70, 0x50)
t_compound_object_model::~t_compound_object_model()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67091; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060a200, 0x20, STATIC_INIT_DISPATCH, compound_object_model)

// name:A; map symbol; map:22618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence::t_image_sequence(t_image_sequence_base_base const& arg_0, t_bitmap_group const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_image_sequence)

// confidence:A; read; slot 0 of the t_image_sequence vftable; calls 208f40 and frees on bit 0; shares its body with map 22619; map:22620
VA_CHS_1_1_COMPGEN(0x00608f20, 0x1e, SCALAR_DELETING_DTOR, t_image_sequence)

// name:A; map symbol; map:22621
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_object_segment)

// confidence:A; read; slot 0 of the t_object_segment vftables; calls 208fb0 and frees on bit 0; shares its body with map 22621; map:22622
VA_CHS_1_1_COMPGEN(0x00608f90, 0x1e, VECTOR_DELETING_DTOR, t_object_segment)

// confidence:A; read; destroys the t_combat_object_model_root at +0x70, the bitmap group and image sequence base at +8, then stores vftable t_counted_object; called by the t_object_segment deleting dtor; map:22623
VA_CHS_1_1(0x00608fb0, 0x77)
t_object_segment::~t_object_segment()
{
    // Body unavailable.
}

// name:A; map symbol; map:22624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24 const& t_image_sequence_24::get_frames() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d::t_map_point_3d(int arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:22626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d operator<<(t_map_point_3d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group& t_bitmap_group::operator=(t_bitmap_group const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_base& t_bitmap_group_base::operator=(t_bitmap_group_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies t_image_sequence_base_base fields, copy-constructs the t_bitmap_group at +0x54 and stores vftable t_image_sequence_base<t_bitmap_group>; map:22660
VA_CHS_1_1(0x0060a010, 0x171)
t_image_sequence_base<t_bitmap_group>::t_image_sequence_base<t_bitmap_group>(
    t_image_sequence_base_base const& arg_0,
    t_bitmap_group const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22661
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
short t_image_sequence_base_base::get_base_frame() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
short t_image_sequence_base_base::get_base_shadow() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_image_sequence_base_base::get_sequence_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22676
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_image_sequence_base<t_bitmap_group>")

// confidence:A; read; slot 0 of the t_image_sequence_base<t_bitmap_group> vftable; calls 20a1b0 and frees on bit 0; shares its body with map 22676; map:22677
VA_CHS_1_1_COMPGEN(0x0060a190, 0x1e, SCALAR_DELETING_DTOR, "t_image_sequence_base<t_bitmap_group>")

// name:A; map symbol; map:22678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group::t_bitmap_group(t_bitmap_group const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_object_segment>")

// name:A; map symbol; map:22680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_base::t_bitmap_group_base(t_bitmap_group_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_object_segment>::t_counted_ptr<t_object_segment>(t_counted_ptr<t_object_segment> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 208f90; map:22683
VA_CHS_1_1_COMPGEN(0x0060a220, 0x8, VECTOR_DELETING_DTOR, t_object_segment)

// confidence:A; thunk; adjusts this by 0x70 and jumps to 208f90; map:22684
VA_CHS_1_1_COMPGEN(0x0060a230, 0x8, VECTOR_DELETING_DTOR, t_object_segment)

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44147
DATA_CHS_1_1_COMPGEN(0x008eaf34, "const t_object_segment::`vftable'{for `t_combat_object_model_root'}")

// confidence:B; rtti-order; map:44148
DATA_CHS_1_1_COMPGEN(0x008eaf3c, "const t_object_segment::`vftable'{for `t_image_sequence'}")

// confidence:B; rtti-order; map:44149
DATA_CHS_1_1_COMPGEN(0x008eaf54, "const t_object_segment::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44150
DATA_CHS_1_1_COMPGEN(0x008eaf5c, "const t_image_sequence::`vftable'")

// confidence:A; rtti-name; map:44151
DATA_CHS_1_1_COMPGEN(0x008eaf74, "const t_image_sequence_base<t_bitmap_group>::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_object_segment@@;vft=4eaf34;col=515d48;td=5b2c60;chd=515e10;offset=112;cdOffset=0;validated-hierarchy; map:51492
DATA_CHS_1_1_COMPGEN(0x00915d48, "const t_object_segment::`RTTI Complete Object Locator'{for `t_combat_object_model_root'}")

// name:A; map symbol; map:51493
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_object_segment::`RTTI Complete Object Locator'{for `t_image_sequence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_root@@;bcd=515d78;pmd=112,-1,0;attributes=0;validated-hierarchy-link; map:51494
DATA_CHS_1_1_COMPGEN(0x00915d78, "t_combat_object_model_root::`RTTI Base Class Descriptor at (112, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence_base_base@@;bcd=515d90;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51495
DATA_CHS_1_1_COMPGEN(0x00915d90, "t_image_sequence_base_base::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;bcd=515da8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51496
DATA_CHS_1_1_COMPGEN(0x00915da8, "t_image_sequence_base<t_bitmap_group>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence@@;bcd=515dc0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51497
DATA_CHS_1_1_COMPGEN(0x00915dc0, "t_image_sequence::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_object_segment@@;bcd=515dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51498
DATA_CHS_1_1_COMPGEN(0x00915dd8, "t_object_segment::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_object_segment@@;vft=4eaf34;col=515d48;td=5b2c60;chd=515e10;offset=112;cdOffset=0;validated-hierarchy; map:51499
DATA_CHS_1_1_COMPGEN(0x00915df0, "t_object_segment::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_object_segment@@;vft=4eaf34;col=515d48;td=5b2c60;chd=515e10;offset=112;cdOffset=0;validated-hierarchy; map:51500
DATA_CHS_1_1_COMPGEN(0x00915e10, "t_object_segment::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51501
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_object_segment::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_image_sequence@@;vft=4eaf5c;col=515e58;td=59ef18;chd=515e48;offset=0;cdOffset=0;validated-hierarchy; map:51502
DATA_CHS_1_1_COMPGEN(0x00915e38, "t_image_sequence::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_image_sequence@@;vft=4eaf5c;col=515e58;td=59ef18;chd=515e48;offset=0;cdOffset=0;validated-hierarchy; map:51503
DATA_CHS_1_1_COMPGEN(0x00915e48, "t_image_sequence::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_image_sequence@@;vft=4eaf5c;col=515e58;td=59ef18;chd=515e48;offset=0;cdOffset=0;validated-hierarchy; map:51504
DATA_CHS_1_1_COMPGEN(0x00915e58, "const t_image_sequence::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;vft=4eaf74;col=515d30;td=59eee0;chd=515d20;offset=0;cdOffset=0;validated-hierarchy; map:51505
DATA_CHS_1_1_COMPGEN(0x00915d10, "t_image_sequence_base<t_bitmap_group>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;vft=4eaf74;col=515d30;td=59eee0;chd=515d20;offset=0;cdOffset=0;validated-hierarchy; map:51506
DATA_CHS_1_1_COMPGEN(0x00915d20, "t_image_sequence_base<t_bitmap_group>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group@@@@;vft=4eaf74;col=515d30;td=59eee0;chd=515d20;offset=0;cdOffset=0;validated-hierarchy; map:51507
DATA_CHS_1_1_COMPGEN(0x00915d30, "const t_image_sequence_base<t_bitmap_group>::`RTTI Complete Object Locator'")
