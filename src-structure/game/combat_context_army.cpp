// combat_context_army.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/26 (A:15 B:3 C:1); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67891; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1090, 0x15, STATIC_INIT_DISPATCH, "combat_context_army#1")

// name:C; dyninit; see ledger; map:67892
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_context_army#1")

// confidence:A; read; default base constructor 38f7f0, zeroes +0xd0 and the point at +0xd8, stores vftable t_combat_context_army; map:20243
VA_CHS_1_1(0x005c10b0, 0x32)
t_combat_context_army::t_combat_context_army()
{
    // Body unavailable.
}

// confidence:A; read; passes both armies' creature arrays to the base constructor, stores vftable, counts the second army at +0xd0 and copies the point to +0xd8; map:20244
VA_CHS_1_1(0x005c11f0, 0xf5)
t_combat_context_army::t_combat_context_army(t_army* arg_0, t_army* arg_1, t_adv_map_point const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:20245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context_type t_combat_context_army::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_combat_context_adv_object::on_combat_end, then for results 0 to 3 move_enemy_army to point +0xd8; slot 3 of t_combat_context_army; map:20246
VA_CHS_1_1(0x005c12f0, 0x109)
void t_combat_context_army::on_combat_end(t_combat_result arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 4: reads a 2 byte version, base read with stream and map, 0x10 bytes to +0xd8, then casts the defender to t_army; map:20247
VA_CHS_1_1(0x005c1400, 0xd0)
bool t_combat_context_army::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_map& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 6: writes a 2 byte version through streambuf +0x1c, base write 38fd00, then 0x10 bytes from +0xd8; 1c12f0 only carries this name by mistake; map:20248
VA_CHS_1_1(0x005c14d0, 0x6c)
bool t_combat_context_army::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67893; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005c1540, 0x20)
// combat_context_army$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67895; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005c1560, 0x5c)
// combat_context_army$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_context_army$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_context_army$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_context_army$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20249
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_context_army)

// confidence:B; anchor; virtual; map:20250
VA_CHS_1_1_COMPGEN(0x005c10f0, 0x1e, SCALAR_DELETING_DTOR, t_combat_context_army)

// confidence:A; read; called by t_combat_context_adv_object's deleting dtor; releases +0xcc, then ~t_combat_context; map:20251
VA_CHS_1_1(0x005c1190, 0x5d)
t_combat_context_adv_object::~t_combat_context_adv_object()
{
    // Body unavailable.
}

// confidence:A; read; called by t_combat_context_army's deleting dtor; releases +0xd0, then the base's +0xcc, then ~t_combat_context; map:20252
VA_CHS_1_1(0x005c1110, 0x7e)
t_combat_context_army::~t_combat_context_army()
{
    // Body unavailable.
}

// name:A; map symbol; map:20253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool defender_won(t_combat_result arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43910
DATA_CHS_1_1_COMPGEN(0x008e9084, "const t_combat_context_army::`vftable'")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_context_adv_object@@;bcd=511d80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50706
DATA_CHS_1_1_COMPGEN(0x00911d80, "t_combat_context_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_context_army@@;bcd=511d98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50707
DATA_CHS_1_1_COMPGEN(0x00911d98, "t_combat_context_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_context_army@@;vft=4e9084;col=511dd8;td=5b20e8;chd=511dc8;offset=0;cdOffset=0;validated-hierarchy; map:50708
DATA_CHS_1_1_COMPGEN(0x00911db0, "t_combat_context_army::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_context_army@@;vft=4e9084;col=511dd8;td=5b20e8;chd=511dc8;offset=0;cdOffset=0;validated-hierarchy; map:50709
DATA_CHS_1_1_COMPGEN(0x00911dc8, "t_combat_context_army::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_context_army@@;vft=4e9084;col=511dd8;td=5b20e8;chd=511dc8;offset=0;cdOffset=0;validated-hierarchy; map:50710
DATA_CHS_1_1_COMPGEN(0x00911dd8, "const t_combat_context_army::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_context_adv_object@@;td=5b20b8;validated-header; map:58199
DATA_CHS_1_1_COMPGEN(0x009b20b8, "t_combat_context_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_context_army@@;td=5b20e8;validated-header; map:58200
DATA_CHS_1_1_COMPGEN(0x009b20e8, "t_combat_context_army `RTTI Type Descriptor'")
