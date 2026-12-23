// owned_creature_array.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/25 (A:3 B:4 C:1); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63807; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00761310, 0x15, STATIC_INIT_DISPATCH, "owned_creature_array#1")

// name:C; dyninit; see ledger; map:63808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "owned_creature_array#1")

// confidence:A; read; builds the creature array and stores the t_owned_creature_array vftables, map 0 at +0x48 and owner -1 at +0x4c; map:31614
VA_CHS_1_1(0x00761330, 0x98)
t_owned_creature_array::t_owned_creature_array()
{
    // Body unavailable.
}

// confidence:A; read; gets the map window of the map at -0xc and returns its field +0xdc, the frame, or null; slot 3 of the map info base; map:31615
VA_CHS_1_1(0x007613d0, 0x14)
t_adventure_frame* t_owned_creature_array::get_adventure_frame() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31616
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_map* t_owned_creature_array::get_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_owned_creature_array::get_owner_number() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63809; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007613f0, 0x20)
// owned_creature_array$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63811; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00761410, 0x5c)
// owned_creature_array$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_creature_array$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_creature_array$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_creature_array$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31618
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_creature_array)

// name:A; map symbol; map:31619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_owned_creature_array)

// name:A; map symbol; map:31620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_owned_creature_array::get_adventure_frame`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_owned_creature_array::get_map`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_creature_array::get_owner_number`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:44998
DATA_CHS_1_1_COMPGEN(0x008f3f44, "const t_owned_creature_array::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:44999
DATA_CHS_1_1_COMPGEN(0x008f3f84, "const t_owned_creature_array::`vftable'{for `t_creature_array'}")

// name:A; map symbol; map:45000
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_creature_array::`vbtable'")

// === .rdata$r (5 symbols) ===

// name:A; map symbol; map:53840
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_creature_array::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:53841
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_owned_creature_array::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53842
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_owned_creature_array::`RTTI Base Class Array'")

// name:A; map symbol; map:53843
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_owned_creature_array::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53844
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_creature_array::`RTTI Complete Object Locator'{for `t_creature_array'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_owned_creature_array@@;td=5c67d0;validated-header; map:58944
DATA_CHS_1_1_COMPGEN(0x009c67d0, "t_owned_creature_array `RTTI Type Descriptor'")
