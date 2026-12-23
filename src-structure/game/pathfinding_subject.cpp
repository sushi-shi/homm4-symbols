// pathfinding_subject.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/37 (A:16 B:3 C:1); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63771; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763390, 0x15, STATIC_INIT_DISPATCH, "pathfinding_subject#1")

// name:C; dyninit; see ledger; map:63772
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "pathfinding_subject#1")

// confidence:A; read; stores map +0x64, owner +0x68, movement +0x50, zero position +0x54 and the t_pathfinding_subject vftables; map:31740
VA_CHS_1_1(0x007633b0, 0xb4)
t_pathfinding_subject::t_pathfinding_subject(t_adventure_map* arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns the map stored 0xc before the virtual base; slot 7 of the map info base in t_pathfinding_subject, t_ai_army and t_owned_creature_array; shares its body with map 6362,31616; map:31741
VA_CHS_1_1(0x007634c0, 0x4)
t_adventure_map* t_pathfinding_subject::get_map() const
{
    // Body unavailable.
}

// confidence:A; read; returns the movement at +0x50 and ignores its bool; slots 8 and 9 of t_pathfinding_subject both hold it; shares its body with map 31743; map:31742
VA_CHS_1_1(0x007634d0, 0x6)
int t_pathfinding_subject::get_movement(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_pathfinding_subject::get_max_movement(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the owner stored 8 before the virtual base; slot 9 in t_pathfinding_subject, t_value_pathfinding_subject and t_owned_creature_array; shares its body with map 6353,31617; map:31744
VA_CHS_1_1(0x007634e0, 0x4)
int t_pathfinding_subject::get_owner_number() const
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte map point at +0x54 to the hidden result; slot 10 of the map info base; map:31745
VA_CHS_1_1(0x007634f0, 0x24)
t_adv_map_point t_pathfinding_subject::get_position() const
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte map point at +0x54 to the argument and returns true; slot 12 of the map info base; map:31746
VA_CHS_1_1(0x00763520, 0x22)
bool t_pathfinding_subject::get_virtual_position(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte argument point into +0x54, the field get_position returns; map:31747
VA_CHS_1_1(0x00763550, 0x20)
void t_pathfinding_subject::set_position(t_adv_map_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63773; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00763570, 0x20)
// pathfinding_subject$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63775; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00763590, 0x5c)
// pathfinding_subject$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// pathfinding_subject$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63777
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// pathfinding_subject$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// pathfinding_subject$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_pathfinding_subject)

// confidence:A; read; slot 0 of t_pathfinding_subject; calls 3634a0 and frees on bit 0; shares its body with map 31748; map:31749
VA_CHS_1_1_COMPGEN(0x00763470, 0x26, SCALAR_DELETING_DTOR, t_pathfinding_subject)

// name:A; map symbol; map:31750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_pathfinding_subject::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor; stores vftable t_counted_object at +0x48 and jumps to ~t_creature_array; map:31751
VA_CHS_1_1(0x007634a0, 0x16)
t_pathfinding_subject::~t_pathfinding_subject()
{
    // Body unavailable.
}

// name:A; map symbol; map:31752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_pathfinding_subject)

// name:A; map symbol; map:31753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`vtordisp{-4, 36}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_pathfinding_subject::get_map`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_pathfinding_subject::get_owner_number`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_pathfinding_subject::get_position`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_pathfinding_subject::get_virtual_position`vtordisp{-4, 0}'(t_adv_map_point&) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (4 symbols) ===

// name:A; map symbol; map:45011
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_pathfinding_subject::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45012
DATA_CHS_1_1_COMPGEN(0x008f41c4, "const t_pathfinding_subject::`vftable'")

// confidence:B; rtti-order; map:45013
DATA_CHS_1_1_COMPGEN(0x008f420c, "const t_pathfinding_subject::`vftable'{for `t_creature_array'}")

// name:A; map symbol; map:45014
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_pathfinding_subject::`vbtable'")

// === .rdata$r (7 symbols) ===

// name:A; map symbol; map:53864
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_pathfinding_subject::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_pathfinding_subject@@;vft=4f41c4;col=5219e8;td=5c7520;chd=521a60;offset=112;cdOffset=0;validated-hierarchy; map:53865
DATA_CHS_1_1_COMPGEN(0x009219e8, "const t_pathfinding_subject::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=521a18;pmd=72,-1,0;attributes=0;validated-hierarchy-link; map:53866
DATA_CHS_1_1_COMPGEN(0x00921a18, "t_counted_object::`RTTI Base Class Descriptor at (72, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_pathfinding_subject@@;bcd=521a30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53867
DATA_CHS_1_1_COMPGEN(0x00921a30, "t_pathfinding_subject::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_pathfinding_subject@@;vft=4f41c4;col=5219e8;td=5c7520;chd=521a60;offset=112;cdOffset=0;validated-hierarchy; map:53868
DATA_CHS_1_1_COMPGEN(0x00921a48, "t_pathfinding_subject::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_pathfinding_subject@@;vft=4f41c4;col=5219e8;td=5c7520;chd=521a60;offset=112;cdOffset=0;validated-hierarchy; map:53869
DATA_CHS_1_1_COMPGEN(0x00921a60, "t_pathfinding_subject::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53870
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_pathfinding_subject::`RTTI Complete Object Locator'{for `t_creature_array'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_pathfinding_subject@@;td=5c7520;validated-header; map:58948
DATA_CHS_1_1_COMPGEN(0x009c7520, "t_pathfinding_subject `RTTI Type Descriptor'")
