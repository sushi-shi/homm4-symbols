// convert_16_bit.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\convert_16_bit.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/45 (A:11 B:0 C:0); unaccounted 34; skipped std 38.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:A; read; stores the three 16-bit masks, derives shifts and half-colour masks, then calls slot 1 of every registered t_pixel_mask_viewer; map:22750
VA_CHS_1_1(0x0060bfb0, 0x227)
void set_pixel_masks(unsigned short arg_0, unsigned short arg_1, unsigned short arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:67067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int count_mask_bits16(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_pixel_mask_viewer and inserts this into the sorted static set 61dc30; map:22751
VA_CHS_1_1(0x0060c1f0, 0xa5)
t_pixel_mask_viewer::t_pixel_mask_viewer()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_pixel_mask_viewer and erases the equal range of this from the static set, no free; map:22752
VA_CHS_1_1(0x0060c3e0, 0x12e)
t_pixel_mask_viewer::~t_pixel_mask_viewer()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:22753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>& get_pixel_mask_viewer_ptrs(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; destroys the local static viewer set 61dc30; registered with atexit where get_pixel_mask_viewer_ptrs is inlined; map:22754; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0060c1e0, 0xa)
// get_pixel_mask_viewer_ptrs::instance$dtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::~t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:22756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_pixel_mask_viewer)

// confidence:A; read; slot 0 of t_pixel_mask_viewer: inlined dtor erases this from the static set, then frees on bit 0; shares its body with map 22756; map:22757
VA_CHS_1_1_COMPGEN(0x0060c2a0, 0x13d, SCALAR_DELETING_DTOR, t_pixel_mask_viewer)

// name:A; map symbol; map:22758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>(
    std::less<t_pixel_mask_viewer*> const& arg_0,
    std::allocator<t_pixel_mask_viewer*> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_mask_viewer* const* t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::begin(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_mask_viewer* const* t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::end(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::erase(
    t_pixel_mask_viewer* const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_pixel_mask_viewer* const*, bool> t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::insert(
    t_pixel_mask_viewer* const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::less<t_pixel_mask_viewer*> t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::key_comp(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::pair<t_pixel_mask_viewer* const*, t_pixel_mask_viewer* const*> t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::equal_range(
    t_pixel_mask_viewer* const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_mask_viewer* const* t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::erase(
    t_pixel_mask_viewer* const* arg_0,
    t_pixel_mask_viewer* const* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:22784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_mask_viewer* const* t_vector_set<t_pixel_mask_viewer*, std::less<t_pixel_mask_viewer*>, std::allocator<t_pixel_mask_viewer*>>::lower_bound(
    t_pixel_mask_viewer* const& arg_0
) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44156
DATA_CHS_1_1_COMPGEN(0x008eb024, "const t_pixel_mask_viewer::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_pixel_mask_viewer@@;bcd=515fb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51524
DATA_CHS_1_1_COMPGEN(0x00915fb0, "t_pixel_mask_viewer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_pixel_mask_viewer@@;vft=4eb024;col=515fe0;td=5b6938;chd=515fd0;offset=0;cdOffset=0;validated-hierarchy; map:51525
DATA_CHS_1_1_COMPGEN(0x00915fc8, "t_pixel_mask_viewer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_pixel_mask_viewer@@;vft=4eb024;col=515fe0;td=5b6938;chd=515fd0;offset=0;cdOffset=0;validated-hierarchy; map:51526
DATA_CHS_1_1_COMPGEN(0x00915fd0, "t_pixel_mask_viewer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_pixel_mask_viewer@@;vft=4eb024;col=515fe0;td=5b6938;chd=515fd0;offset=0;cdOffset=0;validated-hierarchy; map:51527
DATA_CHS_1_1_COMPGEN(0x00915fe0, "const t_pixel_mask_viewer::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_pixel_mask_viewer@@;td=5b6938;validated-header; map:58392
DATA_CHS_1_1_COMPGEN(0x009b6938, "t_pixel_mask_viewer `RTTI Type Descriptor'")

// === .bss (21 symbols) ===

// name:A; map symbol; map:60163
DATA_CHS_1_1(UNACCOUNTED)
int g_red_blue_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60164
DATA_CHS_1_1(UNACCOUNTED)
int g_green_16_bit_shift; // Initial value unavailable.

// name:A; map symbol; map:60165
DATA_CHS_1_1(UNACCOUNTED)
int g_num_reg_green_backward_shift; // Initial value unavailable.

// name:A; map symbol; map:60166
DATA_CHS_1_1(UNACCOUNTED)
int g_red_blue_16_bit_mask_shifted; // Initial value unavailable.

// name:A; map symbol; map:60167
DATA_CHS_1_1(UNACCOUNTED)
int g_inverse_green_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60168
DATA_CHS_1_1(UNACCOUNTED)
int g_blue_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60169
DATA_CHS_1_1(UNACCOUNTED)
int g_num_red_green_forward_shift; // Initial value unavailable.

// name:A; map symbol; map:60170
DATA_CHS_1_1(UNACCOUNTED)
int g_alpha_16th_mask; // Initial value unavailable.

// name:A; map symbol; map:60171
DATA_CHS_1_1(UNACCOUNTED)
int g_red_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60172
DATA_CHS_1_1(UNACCOUNTED)
int g_alpha_half_mask; // Initial value unavailable.

// name:A; map symbol; map:60173
DATA_CHS_1_1(UNACCOUNTED)
int g_alpha_4th_mask; // Initial value unavailable.

// name:A; map symbol; map:60174
DATA_CHS_1_1(UNACCOUNTED)
int g_green_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60175
DATA_CHS_1_1(UNACCOUNTED)
int g_green_red_blue_16_bit_mask; // Initial value unavailable.

// name:A; map symbol; map:60176
DATA_CHS_1_1(UNACCOUNTED)
int g_green_red_blue_16_bit_mask_shifted; // Initial value unavailable.

// name:A; map symbol; map:60177
DATA_CHS_1_1(UNACCOUNTED)
int g_blue_16_bit_shift; // Initial value unavailable.

// name:A; map symbol; map:60178
DATA_CHS_1_1(UNACCOUNTED)
int g_alpha_8th_mask; // Initial value unavailable.

// name:A; map symbol; map:60179
DATA_CHS_1_1(UNACCOUNTED)
int g_inverse_green_16_bit_mask_shifted; // Initial value unavailable.

// name:A; map symbol; map:60180
DATA_CHS_1_1(UNACCOUNTED)
int g_red_16_bit_mask_shifted; // Initial value unavailable.

// name:A; map symbol; map:60181
DATA_CHS_1_1(UNACCOUNTED)
int g_blue_16_bit_mask_shifted; // Initial value unavailable.

// name:A; map symbol; map:60182
DATA_CHS_1_1(UNACCOUNTED)
int g_red_16_bit_shift; // Initial value unavailable.

// name:A; map symbol; map:60183
DATA_CHS_1_1(UNACCOUNTED)
int g_green_16_bit_mask_shifted; // Initial value unavailable.
