// adv_tree_of_knowledge.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_tree_of_knowledge.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/46 (A:19 B:8 C:0); unaccounted 19; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:70706; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046f760, 0x1c, STATIC_INIT_DISPATCH, registration)

// name:B; dyninit; see ledger; map:70707
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, registration)

// confidence:A; read; stores the t_adv_tree_of_knowledge vftables after the inline t_single_use_object ones and clears the byte vector at +0x54; map:6168
VA_CHS_1_1(0x0046f780, 0x165)
t_adv_tree_of_knowledge::t_adv_tree_of_knowledge(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_tree_of_knowledge: collects the heroes that can_add_experience and !has_visited, "heroes_dead" text, k_text_dead_heroes_ineligible; map:6169
VA_CHS_1_1(0x0046f990, 0x820)
void t_adv_tree_of_knowledge::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 48 of t_adv_tree_of_knowledge: news a 0x10c t_dialog_tree_of_knowledge, "Initial" text with the cost 2500 or 5 by the cost type +0x4c, "help_rejected"; map:6170
VA_CHS_1_1(0x004701b0, 0xa5b)
void t_adv_tree_of_knowledge::select_heroes_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_level_map_point_2d arg_1,
    t_window* arg_2,
    t_army* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6171
VA_CHS_1_1(0x00470c10, 0xb)
void t_adv_tree_of_knowledge::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 47 of t_adv_tree_of_knowledge: inline random(2) stored in the cost type +0x4c that select_heroes_dialog tests; map:6172
VA_CHS_1_1(0x00470c20, 0x39)
void t_adv_tree_of_knowledge::set_cost_type()
{
    // Body unavailable.
}

// name:A; map symbol; map:6173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_tree_of_knowledge::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6174
VA_CHS_1_1(0x00470c60, 0x7d)
bool t_adv_tree_of_knowledge::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6175
VA_CHS_1_1(0x00470ce0, 0x54)
bool t_adv_tree_of_knowledge::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_tree_of_knowledge::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70708; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00470dd0, 0x20, STATIC_INIT_DISPATCH, adv_tree_of_knowledge)

// name:A; map symbol; map:6177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_tree_of_knowledge)

// confidence:A; read; slot 0 of the three t_adv_tree_of_knowledge vftables: calls 6f920, the virtual bases, and frees on bit 0; shares its body with map 6177; map:6178
VA_CHS_1_1_COMPGEN(0x0046f8f0, 0x2d, SCALAR_DELETING_DTOR, t_adv_tree_of_knowledge)

// name:A; map symbol; map:6179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_tree_of_knowledge::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_tree_of_knowledge deleting dtor: frees its vector at +0x54, then ~t_adventure_object and the stationary base; not a counted pointer; map:6180
VA_CHS_1_1(0x0046f920, 0x6e)
t_adv_tree_of_knowledge::~t_adv_tree_of_knowledge()
{
    // Body unavailable.
}

// name:A; map symbol; map:6181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_tree_of_knowledge>::~t_counted_ptr<t_dialog_tree_of_knowledge>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_tree_of_knowledge>::t_object_registration<t_adv_tree_of_knowledge>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_tree_of_knowledge>::t_counted_ptr<t_dialog_tree_of_knowledge>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_tree_of_knowledge>& t_counted_ptr<t_dialog_tree_of_knowledge>::operator=(
    t_dialog_tree_of_knowledge* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_tree_of_knowledge* t_counted_ptr<t_dialog_tree_of_knowledge>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_tree_of_knowledge>::t_object_factory<t_adv_tree_of_knowledge>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_tree_of_knowledge>: news 0x70 bytes and calls the t_adv_tree_of_knowledge ctor; map:6191
VA_CHS_1_1(0x00470d60, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_tree_of_knowledge>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6192
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_tree_of_knowledge)

// name:A; map symbol; map:6193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_tree_of_knowledge)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43090
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43091
DATA_CHS_1_1_COMPGEN(0x008dfef4, "const t_adv_tree_of_knowledge::`vftable'")

// confidence:B; rtti-order; map:43092
DATA_CHS_1_1_COMPGEN(0x008dffb4, "const t_adv_tree_of_knowledge::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43093
DATA_CHS_1_1_COMPGEN(0x008dffbc, "const t_adv_tree_of_knowledge::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43095
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43096
DATA_CHS_1_1_COMPGEN(0x008dfeec, "const t_object_factory<t_adv_tree_of_knowledge>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_tree_of_knowledge@@;vft=4dfef4;col=506c18;td=5a4300;chd=506ca8;offset=108;cdOffset=0;validated-hierarchy; map:48459
DATA_CHS_1_1_COMPGEN(0x00906c18, "const t_adv_tree_of_knowledge::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48460
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_tree_of_knowledge@@;bcd=506c60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48461
DATA_CHS_1_1_COMPGEN(0x00906c60, "t_adv_tree_of_knowledge::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_tree_of_knowledge@@;vft=4dfef4;col=506c18;td=5a4300;chd=506ca8;offset=108;cdOffset=0;validated-hierarchy; map:48462
DATA_CHS_1_1_COMPGEN(0x00906c78, "t_adv_tree_of_knowledge::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_tree_of_knowledge@@;vft=4dfef4;col=506c18;td=5a4300;chd=506ca8;offset=108;cdOffset=0;validated-hierarchy; map:48463
DATA_CHS_1_1_COMPGEN(0x00906ca8, "t_adv_tree_of_knowledge::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48464
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_tree_of_knowledge::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_tree_of_knowledge@@@@;bcd=506bc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48465
DATA_CHS_1_1_COMPGEN(0x00906bc8, "t_object_factory<t_adv_tree_of_knowledge>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tree_of_knowledge@@@@;vft=4dfeec;col=506c00;td=5a42c0;chd=506bf0;offset=0;cdOffset=0;validated-hierarchy; map:48466
DATA_CHS_1_1_COMPGEN(0x00906be0, "t_object_factory<t_adv_tree_of_knowledge>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tree_of_knowledge@@@@;vft=4dfeec;col=506c00;td=5a42c0;chd=506bf0;offset=0;cdOffset=0;validated-hierarchy; map:48467
DATA_CHS_1_1_COMPGEN(0x00906bf0, "t_object_factory<t_adv_tree_of_knowledge>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_tree_of_knowledge@@@@;vft=4dfeec;col=506c00;td=5a42c0;chd=506bf0;offset=0;cdOffset=0;validated-hierarchy; map:48468
DATA_CHS_1_1_COMPGEN(0x00906c00, "const t_object_factory<t_adv_tree_of_knowledge>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_tree_of_knowledge@@;td=5a4300;validated-header; map:57580
DATA_CHS_1_1_COMPGEN(0x009a4300, "t_adv_tree_of_knowledge `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_tree_of_knowledge@@@@;td=5a42c0;validated-header; map:57581
DATA_CHS_1_1_COMPGEN(0x009a42c0, "t_object_factory<t_adv_tree_of_knowledge> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59971
DATA_CHS_1_1(0x009e526c)
t_object_registration<t_adv_tree_of_knowledge> registration; // Initial value unavailable.

} // anonymous namespace
