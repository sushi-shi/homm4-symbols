// attackable_obstacle.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 51/86 (A:29 B:13 C:9); unaccounted 35; skipped std 26.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (53 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69379; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541f80, 0x15, STATIC_INIT_DISPATCH, "attackable_obstacle#1")

// name:C; dyninit; see ledger; map:69380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#1")

// confidence:C; dyninit-init; owner-conf-C; map:69381; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541fa0, 0x15, STATIC_INIT_DISPATCH, "attackable_obstacle#2")

// name:C; dyninit; see ledger; map:69382
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#2")

// confidence:C; dyninit-init; owner-conf-C; map:69383; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541fc0, 0x15, STATIC_INIT_DISPATCH, "attackable_obstacle#3")

// name:C; dyninit; see ledger; map:69384
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#3")

// confidence:C; dyninit-init; owner-conf-C; map:69385; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00541fe0, 0x15, STATIC_INIT_DISPATCH, "attackable_obstacle#4")

// name:C; dyninit; see ledger; map:69386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#4")

// confidence:C; dyninit-init; owner-conf-C; map:69387; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00542000, 0x10, STATIC_INIT_DISPATCH, "attackable_obstacle#5")

// name:C; dyninit; see ledger; map:69388
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#5")

// confidence:C; dyninit-init; owner-conf-C; map:69389; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00542010, 0x15, STATIC_INIT_DISPATCH, "attackable_obstacle#6")

// name:C; dyninit; see ledger; map:69390
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "attackable_obstacle#6")

// confidence:A; read; stores the t_attackable_obstacle vftables, builds the t_compound_object at +0x28 from the model cache, total hits at +0x8c; vbase flag as third argument; t_castle_gate ctor calls it; map:15677
VA_CHS_1_1(0x00542030, 0x10b)
t_attackable_obstacle::t_attackable_obstacle(t_combat_object_model_cache const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15678
VA_CHS_1_1(0x00542340, 0x17)
int t_attackable_obstacle::get_total_hits(bool arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of the t_attackable_obstacle vftables: returns total hits at +0x8c greater than the damage in the virtual base; map:15679
VA_CHS_1_1(0x00542360, 0x1e)
bool t_attackable_obstacle::is_alive() const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of the t_attackable_obstacle vftables: returns the dword at +0x88, the object pointer inside the compound object; map:15680
VA_CHS_1_1(0x00542380, 0x7)
t_abstract_combat_object const* t_attackable_obstacle::get_const_object() const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the t_attackable_obstacle vftables: pushes counted pointers to the objects of the vector at +0x7c into a list returned through the hidden pointer; map:15681
VA_CHS_1_1(0x00542390, 0x16e)
t_combat_object_list t_attackable_obstacle::get_objects() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_attackable_obstacle::get_defense_basic(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_attackable_obstacle::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15684
VA_CHS_1_1(0x00542500, 0xac)
bool t_attackable_obstacle::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15685
VA_CHS_1_1(0x005425b0, 0xa5)
bool t_attackable_obstacle::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15686
VA_CHS_1_1(0x00542660, 0xc8)
void t_attackable_obstacle::place(t_battlefield& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_abstract_combat_object::fade_in with its three arguments for every object of the vector at +0x7c; t_summon_obstacle::execute calls it; map:15687
VA_CHS_1_1(0x00542730, 0x3f)
void t_attackable_obstacle::fade_in(t_battlefield& arg_0, int arg_1, t_combat_action_message const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the vftable at +0x28: unless the byte at +0x4c is set, calls the battlefield's removed() with the obstacle, then t_compound_object::remove; map:15688
VA_CHS_1_1(0x00542770, 0x27)
void t_attackable_obstacle::remove(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:15689
VA_CHS_1_1(0x005427a0, 0x119)
void t_attackable_obstacle::apply_damage(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:69391; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005428c0, 0x11, STATIC_INIT_DISPATCH, "attackable_obstacle#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:69392; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005428e0, 0xd2, STATIC_CTOR, "attackable_obstacle#7")

// name:C; dyninit; see ledger; map:69393
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "attackable_obstacle#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:69394; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005429c0, 0xa, STATIC_DTOR, "attackable_obstacle#7")

// confidence:A; read; slot 9 of the t_attackable_obstacle vftable, between get_const_object and get_objects: copies the lazily loaded external string 9ed610 through the hidden pointer; map:15690
VA_CHS_1_1(0x005429d0, 0x14b)
std::string t_attackable_obstacle::get_object_name() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69395; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00542b90, 0x20, STATIC_INIT_DISPATCH, attackable_obstacle)

// name:A; map symbol; map:15691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attackable_object::t_attackable_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:15692
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_attackable_object)

// confidence:A; read; deleting dtor in slot 0 of t_attackable_object's virtual base vftable at +0x30: calls 142170 and ~t_has_defense, frees on bit 0; shares its body with map 15692; map:15693
VA_CHS_1_1_COMPGEN(0x00542140, 0x2d, SCALAR_DELETING_DTOR, t_attackable_object)

// name:A; map symbol; map:15694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_attackable_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_attackable_object deleting dtor: from its adjusted this releases the message string at +0x18 and the counted pointer at +0x10; map:15695
VA_CHS_1_1(0x00542170, 0x54)
t_attackable_object::~t_attackable_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:15696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_attackable_obstacle)

// confidence:A; read; deleting dtor in slot 0 of the three t_attackable_obstacle vftables: calls 142200 and ~t_has_defense, frees on bit 0; shares its body with map 15696; map:15697
VA_CHS_1_1_COMPGEN(0x005421d0, 0x2d, SCALAR_DELETING_DTOR, t_attackable_obstacle)

// name:A; map symbol; map:15698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_attackable_obstacle::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_attackable_obstacle deleting dtor: destroys the t_compound_object at +0x28 inline, then the damage message of t_attackable_object; map:15699
VA_CHS_1_1(0x00542200, 0x138)
t_attackable_obstacle::~t_attackable_obstacle()
{
    // Body unavailable.
}

// confidence:A; read; frees the segment vector at +0x54, the name string at +0x34 and the cached model at +0x28, then ~t_idle_processor at +8; map:15700
VA_CHS_1_1(0x006080a0, 0xee)
t_compound_object::~t_compound_object()
{
    // Body unavailable.
}

// confidence:A; read; makes an empty list with a self-linked 12-byte head node, no argument and returns this; the window constructor makes the default t_combat_object_list of its cell grids with it; map:15701
VA_CHS_1_1(0x0056f9b0, 0x28)
t_combat_object_list::t_combat_object_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:15702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list::t_combat_object_list(t_combat_object_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& t_combat_reader::get_stream()
{
    // Body unavailable.
}

// name:A; map symbol; map:15704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& t_combat_writer::get_stream()
{
    // Body unavailable.
}

// name:A; map symbol; map:15705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d const& t_compound_object_model::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_attackable_object::get_new_damage() const
{
    // Body unavailable.
}

// confidence:A; read; locks the data, slot +0xc, unlocks and releases it; destroys the temporaries of t_abstract_cache<t_compound_object_model>::get and the vector elements in 165c20; map:15730
VA_CHS_1_1(0x005679d0, 0x74)
t_cached_ptr<t_compound_object_model>::~t_cached_ptr<t_compound_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object_model* t_cached_ptr<t_compound_object_model>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:15734
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_attackable_obstacle)

// name:A; map symbol; map:15735
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_attackable_obstacle)

// name:A; map symbol; map:15736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_attackable_obstacle::get_defense_basic`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:15737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_attackable_obstacle::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (10 symbols) ===

// confidence:B; rtti-order; map:43584
DATA_CHS_1_1_COMPGEN(0x008e3c24, "const t_attackable_obstacle::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:43585
DATA_CHS_1_1_COMPGEN(0x008e3c34, "const t_attackable_obstacle::`vftable'{for `t_abstract_target'}")

// confidence:A; rtti-name; map:43586
DATA_CHS_1_1_COMPGEN(0x008e3c44, "const t_attackable_obstacle::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43587
DATA_CHS_1_1_COMPGEN(0x008e3c50, "const t_attackable_obstacle::`vftable'{for `t_combat_saveable_object'}")

// confidence:B; rtti-order; map:43588
DATA_CHS_1_1_COMPGEN(0x008e3c6c, "const t_attackable_obstacle::`vftable'{for `t_attackable_object'}")

// name:A; map symbol; map:43589
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_obstacle::`vbtable'")

// confidence:B; rtti-order; map:43590
DATA_CHS_1_1_COMPGEN(0x008e3cb8, "const t_attackable_object::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:43591
DATA_CHS_1_1_COMPGEN(0x008e3cc8, "const t_attackable_object::`vftable'{for `t_abstract_target'}")

// confidence:B; rtti-order; map:43592
DATA_CHS_1_1_COMPGEN(0x008e3cd8, "const t_attackable_object::`vftable'{for `t_attackable_object'}")

// name:A; map symbol; map:43593
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_object::`vbtable'")

// === .rdata$r (20 symbols) ===

// name:A; map symbol; map:49812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_obstacle::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:49813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_obstacle::`RTTI Complete Object Locator'{for `t_abstract_target'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_attackable_obstacle@@;vft=4e3c44;col=50d630;td=5ac820;chd=50d700;offset=48;cdOffset=0;validated-hierarchy; map:49814
DATA_CHS_1_1_COMPGEN(0x0090d630, "const t_attackable_obstacle::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:49815
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_obstacle::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=50d660;pmd=48,-1,0;attributes=0;validated-hierarchy-link; map:49816
DATA_CHS_1_1_COMPGEN(0x0090d660, "t_idle_processor::`RTTI Base Class Descriptor at (48, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=50d678;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:49817
DATA_CHS_1_1_COMPGEN(0x0090d678, "t_counted_object::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_saveable_object@@;bcd=50d690;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:49818
DATA_CHS_1_1_COMPGEN(0x0090d690, "t_combat_saveable_object::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_compound_object@@;bcd=50d6a8;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:49819
DATA_CHS_1_1_COMPGEN(0x0090d6a8, "t_compound_object::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_has_defense@@;bcd=50d758;pmd=0,4,8;attributes=16;validated-hierarchy-link; map:49820
DATA_CHS_1_1_COMPGEN(0x0090d758, "t_has_defense::`RTTI Base Class Descriptor at (0, 4, 8, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_target@@;bcd=50d770;pmd=0,4,4;attributes=16;validated-hierarchy-link; map:49821
DATA_CHS_1_1_COMPGEN(0x0090d770, "t_abstract_target::`RTTI Base Class Descriptor at (0, 4, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_attackable_object@@;bcd=50d788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49822
DATA_CHS_1_1_COMPGEN(0x0090d788, "t_attackable_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_attackable_obstacle@@;bcd=50d6c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49823
DATA_CHS_1_1_COMPGEN(0x0090d6c0, "t_attackable_obstacle::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_attackable_obstacle@@;vft=4e3c44;col=50d630;td=5ac820;chd=50d700;offset=48;cdOffset=0;validated-hierarchy; map:49824
DATA_CHS_1_1_COMPGEN(0x0090d6d8, "t_attackable_obstacle::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_attackable_obstacle@@;vft=4e3c44;col=50d630;td=5ac820;chd=50d700;offset=48;cdOffset=0;validated-hierarchy; map:49825
DATA_CHS_1_1_COMPGEN(0x0090d700, "t_attackable_obstacle::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49826
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_obstacle::`RTTI Complete Object Locator'{for `t_attackable_object'}")

// name:A; map symbol; map:49827
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_object::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:49828
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_object::`RTTI Complete Object Locator'{for `t_abstract_target'}")

// name:A; map symbol; map:49829
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_attackable_object::`RTTI Base Class Array'")

// name:A; map symbol; map:49830
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_attackable_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49831
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_attackable_object::`RTTI Complete Object Locator'{for `t_attackable_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_compound_object@@;td=5ac800;validated-header; map:57956
DATA_CHS_1_1_COMPGEN(0x009ac800, "t_compound_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_attackable_object@@;td=5ac848;validated-header; map:57957
DATA_CHS_1_1_COMPGEN(0x009ac848, "t_attackable_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_attackable_obstacle@@;td=5ac820;validated-header; map:57958
DATA_CHS_1_1_COMPGEN(0x009ac820, "t_attackable_obstacle `RTTI Type Descriptor'")
