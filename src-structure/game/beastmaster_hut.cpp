// beastmaster_hut.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\beastmaster_hut.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 56/92 (A:38 B:17 C:1); unaccounted 36; skipped std 7.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (50 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68980; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00572530, 0x15, STATIC_INIT_DISPATCH, "beastmaster_hut#1")

// name:C; dyninit; see ledger; map:68981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "beastmaster_hut#1")

// confidence:B; dyninit-init; owner-conf-B; map:68982; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00572550, 0x1e, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:68983
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:68984; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00572570, 0x1e, STATIC_INIT_DISPATCH, k_witch_registration)

// name:B; dyninit; see ledger; map:68985
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_witch_registration)

// confidence:A; read; stores vftable t_beastmaster_hut, copies the stationary adventure object, sets all 36 skill bits at +0x48, skill -1 at +0x58 and an empty byte vector at +0x5c; map:17908
VA_CHS_1_1(0x00572590, 0x186)
t_beastmaster_hut::t_beastmaster_hut(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_basic_dialog with the text after replace_keywords for the hut's skill +0x58, adds the skill and an ok button, opens it at get_dialog_bottom of the point and runs it modally; map:17909
VA_CHS_1_1(0x005727c0, 0x149)
void t_beastmaster_hut::show_dialog(std::string const& arg_0, t_level_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_beastmaster_hut: marks the player as visited in the byte vector, collects heroes that can learn skill +0x58 and calls learn_skill; map:17910
VA_CHS_1_1(0x00572910, 0xb81)
void t_beastmaster_hut::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17911
VA_CHS_1_1(0x00573520, 0x168)
std::string t_beastmaster_hut::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17912
VA_CHS_1_1(0x00573690, 0x3b6)
void t_beastmaster_hut::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_beastmaster_hut, overridden by the witch hut: returns get_skill_set(1, 0, 0, 1); shares its body with map 33617; map:17913
VA_CHS_1_1(0x00573a50, 0xe)
t_skill_set const& t_beastmaster_hut::get_default_available_skill_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:17914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_beastmaster_hut::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17915
VA_CHS_1_1(0x00573a60, 0x94)
bool t_beastmaster_hut::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17916
VA_CHS_1_1(0x00573b00, 0xa6)
bool t_beastmaster_hut::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17917
VA_CHS_1_1(0x00573bb0, 0xeb)
void t_beastmaster_hut::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17918
VA_CHS_1_1(0x00573ca0, 0x4e)
bool t_beastmaster_hut::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:17919
VA_CHS_1_1(0x00573cf0, 0xda)
float t_beastmaster_hut::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; calls the t_beastmaster_hut constructor with the argument, then stores the t_witch_hut vftables; map:17920
VA_CHS_1_1(0x00573dd0, 0xc0)
t_witch_hut::t_witch_hut(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_witch_hut: returns get_skill_set(1, 0, 1, 0), the mirrored flags of the beastmaster hut; shares its body with map 33605; map:17921
VA_CHS_1_1(0x00573f30, 0xe)
t_skill_set const& t_witch_hut::get_default_available_skill_set()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68986; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00574220, 0x20)
// beastmaster_hut$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:68988; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00574240, 0x5c)
// beastmaster_hut$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// beastmaster_hut$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// beastmaster_hut$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// beastmaster_hut$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:17922
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_beastmaster_hut)

// confidence:A; read; slot 0 of t_beastmaster_hut: calls its destructor 172750, destroys the virtual bases at +0x70, deletes on bit 0; shares its body with map 17922; map:17923
VA_CHS_1_1_COMPGEN(0x00572720, 0x2d, SCALAR_DELETING_DTOR, t_beastmaster_hut)

// name:A; map symbol; map:17924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_beastmaster_hut::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_beastmaster_hut deleting dtor: frees the visited vector at +0x60, then destroys t_adventure_object and t_abstract_stationary_adv_object; map:17925
VA_CHS_1_1(0x00572750, 0x6e)
t_beastmaster_hut::~t_beastmaster_hut()
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of the 4-byte pointer vector at dialog+0xdc through the hidden pointer; activate_trigger uses it as the list of chosen heroes; map:17926
VA_CHS_1_1(0x005734a0, 0x7d)
std::vector<t_hero*, std::allocator<t_hero*>> t_dialog_beastmaster::get_selected_heroes() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_beastmaster>::~t_counted_ptr<t_dialog_beastmaster>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_set const& t_adventure_map::get_allowed_skills() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17929
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_witch_hut)

// confidence:A; read; slot 0 of t_witch_hut: calls its destructor 173ec0, destroys the virtual bases at +0x70, deletes on bit 0; shares its body with map 17929; map:17930
VA_CHS_1_1_COMPGEN(0x00573e90, 0x2d, VECTOR_DELETING_DTOR, t_witch_hut)

// name:A; map symbol; map:17931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_witch_hut::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_witch_hut deleting dtor 173e90: frees the visited vector at +0x60 and destroys the inlined t_beastmaster_hut bases; map:17932
VA_CHS_1_1(0x00573ec0, 0x6e)
t_witch_hut::~t_witch_hut()
{
    // Body unavailable.
}

// name:A; map symbol; map:17935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<36> operator&(std::bitset<36> const& arg_0, std::bitset<36> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_beastmaster_hut>::t_object_registration<t_beastmaster_hut>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_witch_hut>::t_object_registration<t_witch_hut>(t_adv_object_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_beastmaster>::t_counted_ptr<t_dialog_beastmaster>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_beastmaster>& t_counted_ptr<t_dialog_beastmaster>::operator=(
    t_dialog_beastmaster* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_beastmaster* t_counted_ptr<t_dialog_beastmaster>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:17945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_beastmaster_hut>::t_object_factory<t_beastmaster_hut>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_beastmaster_hut>: news 0x7c bytes and calls the t_beastmaster_hut constructor on a temporary stationary object; map:17946
VA_CHS_1_1(0x00573f40, 0x157)
t_stationary_adventure_object* t_object_factory<t_beastmaster_hut>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:17947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_witch_hut>::t_object_factory<t_witch_hut>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_witch_hut>: news 0x7c bytes and calls the t_witch_hut constructor on a temporary stationary object; map:17948
VA_CHS_1_1(0x005740c0, 0x157)
t_stationary_adventure_object* t_object_factory<t_witch_hut>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 173e90; map:17949
VA_CHS_1_1_COMPGEN(0x005742a0, 0x8, VECTOR_DELETING_DTOR, t_witch_hut)

// name:A; map symbol; map:17950
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_witch_hut)

// name:A; map symbol; map:17951
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_beastmaster_hut)

// name:A; map symbol; map:17952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_beastmaster_hut)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:43719
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43720
DATA_CHS_1_1_COMPGEN(0x008e450c, "const t_beastmaster_hut::`vftable'")

// confidence:B; rtti-order; map:43721
DATA_CHS_1_1_COMPGEN(0x008e45cc, "const t_beastmaster_hut::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43722
DATA_CHS_1_1_COMPGEN(0x008e45d4, "const t_beastmaster_hut::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43723
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43724
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:43725
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43726
DATA_CHS_1_1_COMPGEN(0x008e46a4, "const t_witch_hut::`vftable'")

// confidence:B; rtti-order; map:43727
DATA_CHS_1_1_COMPGEN(0x008e4764, "const t_witch_hut::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43728
DATA_CHS_1_1_COMPGEN(0x008e476c, "const t_witch_hut::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43729
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43730
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43731
DATA_CHS_1_1_COMPGEN(0x008e44fc, "const t_object_factory<t_beastmaster_hut>::`vftable'")

// confidence:A; rtti-name; map:43732
DATA_CHS_1_1_COMPGEN(0x008e4504, "const t_object_factory<t_witch_hut>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:50195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_beastmaster_hut@@;vft=4e450c;col=50f4e0;td=5ae838;chd=50f568;offset=120;cdOffset=0;validated-hierarchy; map:50196
DATA_CHS_1_1_COMPGEN(0x0090f4e0, "const t_beastmaster_hut::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50197
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_beastmaster_hut@@;bcd=50f528;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50198
DATA_CHS_1_1_COMPGEN(0x0090f528, "t_beastmaster_hut::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_beastmaster_hut@@;vft=4e450c;col=50f4e0;td=5ae838;chd=50f568;offset=120;cdOffset=0;validated-hierarchy; map:50199
DATA_CHS_1_1_COMPGEN(0x0090f540, "t_beastmaster_hut::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_beastmaster_hut@@;vft=4e450c;col=50f4e0;td=5ae838;chd=50f568;offset=120;cdOffset=0;validated-hierarchy; map:50200
DATA_CHS_1_1_COMPGEN(0x0090f568, "t_beastmaster_hut::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50201
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_beastmaster_hut::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50202
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_witch_hut@@;vft=4e46a4;col=50f590;td=5ae880;chd=50f620;offset=120;cdOffset=0;validated-hierarchy; map:50203
DATA_CHS_1_1_COMPGEN(0x0090f590, "const t_witch_hut::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50204
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_witch_hut@@;bcd=50f5d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50205
DATA_CHS_1_1_COMPGEN(0x0090f5d8, "t_witch_hut::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_witch_hut@@;vft=4e46a4;col=50f590;td=5ae880;chd=50f620;offset=120;cdOffset=0;validated-hierarchy; map:50206
DATA_CHS_1_1_COMPGEN(0x0090f5f0, "t_witch_hut::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_witch_hut@@;vft=4e46a4;col=50f590;td=5ae880;chd=50f620;offset=120;cdOffset=0;validated-hierarchy; map:50207
DATA_CHS_1_1_COMPGEN(0x0090f620, "t_witch_hut::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50208
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_witch_hut::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_beastmaster_hut@@@@;bcd=50f440;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50209
DATA_CHS_1_1_COMPGEN(0x0090f440, "t_object_factory<t_beastmaster_hut>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_beastmaster_hut@@@@;vft=4e44fc;col=50f478;td=5ae7d0;chd=50f468;offset=0;cdOffset=0;validated-hierarchy; map:50210
DATA_CHS_1_1_COMPGEN(0x0090f458, "t_object_factory<t_beastmaster_hut>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_beastmaster_hut@@@@;vft=4e44fc;col=50f478;td=5ae7d0;chd=50f468;offset=0;cdOffset=0;validated-hierarchy; map:50211
DATA_CHS_1_1_COMPGEN(0x0090f468, "t_object_factory<t_beastmaster_hut>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_beastmaster_hut@@@@;vft=4e44fc;col=50f478;td=5ae7d0;chd=50f468;offset=0;cdOffset=0;validated-hierarchy; map:50212
DATA_CHS_1_1_COMPGEN(0x0090f478, "const t_object_factory<t_beastmaster_hut>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_witch_hut@@@@;bcd=50f490;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50213
DATA_CHS_1_1_COMPGEN(0x0090f490, "t_object_factory<t_witch_hut>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_witch_hut@@@@;vft=4e4504;col=50f4c8;td=5ae808;chd=50f4b8;offset=0;cdOffset=0;validated-hierarchy; map:50214
DATA_CHS_1_1_COMPGEN(0x0090f4a8, "t_object_factory<t_witch_hut>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_witch_hut@@@@;vft=4e4504;col=50f4c8;td=5ae808;chd=50f4b8;offset=0;cdOffset=0;validated-hierarchy; map:50215
DATA_CHS_1_1_COMPGEN(0x0090f4b8, "t_object_factory<t_witch_hut>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_witch_hut@@@@;vft=4e4504;col=50f4c8;td=5ae808;chd=50f4b8;offset=0;cdOffset=0;validated-hierarchy; map:50216
DATA_CHS_1_1_COMPGEN(0x0090f4c8, "const t_object_factory<t_witch_hut>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_beastmaster_hut@@;td=5ae838;validated-header; map:58065
DATA_CHS_1_1_COMPGEN(0x009ae838, "t_beastmaster_hut `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_witch_hut@@;td=5ae880;validated-header; map:58066
DATA_CHS_1_1_COMPGEN(0x009ae880, "t_witch_hut `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_beastmaster_hut@@@@;td=5ae7d0;validated-header; map:58067
DATA_CHS_1_1_COMPGEN(0x009ae7d0, "t_object_factory<t_beastmaster_hut> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_witch_hut@@@@;td=5ae808;validated-header; map:58068
DATA_CHS_1_1_COMPGEN(0x009ae808, "t_object_factory<t_witch_hut> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60079
DATA_CHS_1_1(0x009ede00)
t_object_registration<t_beastmaster_hut> k_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60080
DATA_CHS_1_1(0x009ede04)
t_object_registration<t_witch_hut> k_witch_registration; // Initial value unavailable.

} // anonymous namespace
