// combat_object_model_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_object_model_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 48/73 (A:43 B:5 C:0); unaccounted 25; skipped std 64.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// name:A; map symbol; map:21157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_cache::t_combat_object_model_cache(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; takes the name and the double (kept at +0x48), stores the t_combat_object_model_cache_data vftables; ret 12, called by get_combat_object_model_cache; map:21158
VA_CHS_1_1(0x005dbfd0, 0x8e)
t_combat_object_model_cache_data::t_combat_object_model_cache_data(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the string "combat_object"; slot 3 of the resource base vftable of t_combat_object_model_cache_data; map:21159
VA_CHS_1_1(0x005dc170, 0x6)
char const* t_combat_object_model_cache_data::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; reads a local t_combat_object_model_24 from the stream and returns a new t_compound_object_model made from it and the scale +0x48; slot 5, ret 8; map:21160
VA_CHS_1_1(0x005dc180, 0x1e9)
t_compound_object_model* t_combat_object_model_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; looks name and scale up in a function-static map, inserts a new t_combat_object_model_cache_data when missing and returns the cache; hidden result in ECX, string in EDX, double on the stack; map:21161
VA_CHS_1_1(0x005dc430, 0x1f8)
t_combat_object_model_cache get_combat_object_model_cache(std::string const& arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; exit routine that get_combat_object_model_cache hands to atexit: loads its static map 9f37a8 and jumps to 1dc640; map:67740; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005dc630, 0xa)
// get_combat_object_model_cache$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67741; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dd8d0, 0x20, STATIC_INIT_DISPATCH, combat_object_model_cache)

// name:A; map symbol; map:21162
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_cache_data)

// confidence:A; read; deleting destructor in slot 0 of both t_combat_object_model_cache_data vftables, calls 1dc080; shares its body with map 21162; map:21163
VA_CHS_1_1_COMPGEN(0x005dc060, 0x1e, SCALAR_DELETING_DTOR, t_combat_object_model_cache_data)

namespace {

// confidence:A; read; called by the t_combat_object_model_cache_data deleting destructor; deletes the t_compound_object_model at +0x44 and destroys the resource cache bases inline; map:21164
VA_CHS_1_1(0x005dc080, 0xe1)
t_combat_object_model_cache_data::~t_combat_object_model_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_24::t_combat_object_model_24()
{
    // Body unavailable.
}

// confidence:A; read; destroys the t_image_sequence_24 part at +0x28 and then the t_combat_object_model_root part; called by the t_combat_object_model_24 deleting destructor; map:21166
VA_CHS_1_1(0x005dc370, 0x96)
t_combat_object_model_24::~t_combat_object_model_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:21167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_24)

// confidence:A; read; deleting destructor in slot 0 of both t_combat_object_model_24 vftables, calls 1dc370; shares its body with map 21167; map:21168
VA_CHS_1_1_COMPGEN(0x005dc410, 0x1e, SCALAR_DELETING_DTOR, t_combat_object_model_24)

namespace {

// name:A; map symbol; map:21170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_key::t_key()
{
    // Body unavailable.
}

// name:A; map symbol; map:21171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_key::~t_key()
{
    // Body unavailable.
}

// name:A; map symbol; map:21182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_key::t_key(t_key const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares two keys: _strcmpi of the strings, on a tie the doubles at +0x10; one argument besides this, called by insert, find and _Insert of the t_key tree; map:21196
VA_CHS_1_1(0x005dcab0, 0x5c)
bool t_key::operator<(t_key const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; sets the counted pointer +4 and the plain pointer +8 to the same new cache data; get_combat_object_model_cache runs it on a fresh cache with the new t_combat_object_model_cache_data; map:21230
VA_CHS_1_1(0x005dd520, 0x30)
void t_resource_cache<t_compound_object_model>::set(
    t_abstract_resource_cache_data<t_compound_object_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_compound_object_model>::t_abstract_resource_cache_data<t_compound_object_model>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_compound_object_model> vftable, destroys the lock at +8, then the t_counted_object vftable; called by its deleting destructor; map:21232
VA_CHS_1_1(0x005dd5d0, 0x49)
t_abstract_cache_data<t_compound_object_model>::~t_abstract_cache_data<t_compound_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_resource_cache_data<t_compound_object_model> vftables, deletes the model at +0x44 and destroys the bases; called by that class's deleting destructor; map:21233
VA_CHS_1_1(0x005dd7c0, 0xe1)
t_abstract_resource_cache_data<t_compound_object_model>::~t_abstract_resource_cache_data<t_compound_object_model>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:21234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_compound_object_model>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:21235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_compound_object_model>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:21236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object_model* t_abstract_resource_cache_data<t_compound_object_model>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the resource base vftable: deletes the t_compound_object_model at +0x34 and nulls the pointer; the reference counting slots would delete nothing; map:21237
VA_CHS_1_1(0x005dd620, 0x25)
void t_abstract_resource_cache_data<t_compound_object_model>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:21238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_compound_object_model>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:21239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_compound_object_model>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21243
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_compound_object_model>")

// confidence:B; anchor; virtual; map:21244
VA_CHS_1_1_COMPGEN(0x005dd780, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_compound_object_model>")

// name:A; map symbol; map:21245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_compound_object_model>")

// confidence:A; read; deleting destructor in slot 0 of both t_abstract_resource_cache_data<t_compound_object_model> vftables, calls 1dd7c0; shares its body with map 21245; map:21246
VA_CHS_1_1_COMPGEN(0x005dd7a0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_compound_object_model>")

// name:A; map symbol; map:21247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_compound_object_model>::t_abstract_cache_data<t_compound_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21248
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_compound_object_model)

// name:A; map symbol; map:21251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_compound_object_model>::set(t_abstract_cache_data<t_compound_object_model>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>& t_counted_ptr<t_abstract_cache_data<t_compound_object_model>>::operator=(
    t_abstract_cache_data<t_compound_object_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21253
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_24)

// name:A; map symbol; map:21254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_cache_data)

// confidence:A; thunk; adjusts this by 0x10 and jumps to 1dd7a0; map:21255
VA_CHS_1_1_COMPGEN(0x005dd8f0, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_compound_object_model>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:43961
DATA_CHS_1_1_COMPGEN(0x008e96d0, "const t_combat_object_model_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43962
DATA_CHS_1_1_COMPGEN(0x008e96b4, "const t_combat_object_model_cache_data::`vftable'{for `t_abstract_cache_data<t_compound_object_model>'}")

// confidence:A; rtti-name; map:43963
DATA_CHS_1_1_COMPGEN(0x008e9734, "const t_combat_object_model_24::`vftable'{for `t_image_sequence_24'}")

// confidence:B; rtti-order; map:43964
DATA_CHS_1_1_COMPGEN(0x008e974c, "const t_combat_object_model_24::`vftable'{for `t_combat_object_model_base'}")

// confidence:A; rtti-name; map:43965
DATA_CHS_1_1_COMPGEN(0x008e9700, "const t_abstract_resource_cache_data<t_compound_object_model>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43966
DATA_CHS_1_1_COMPGEN(0x008e9718, "const t_abstract_resource_cache_data<t_compound_object_model>::`vftable'{for `t_abstract_cache_data<t_compound_object_model>'}")

// confidence:A; rtti-name; map:43967
DATA_CHS_1_1_COMPGEN(0x008e96e8, "const t_abstract_cache_data<t_compound_object_model>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_model_cache_data@?%C:\work\game\combat_object_model_cache.cpp2951016236@@;vft=4e96d0;col=512760;td=5b2748;chd=5127e8;offset=16;cdOffset=0;validated-hierarchy; map:50818
DATA_CHS_1_1_COMPGEN(0x00912760, "const t_combat_object_model_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_compound_object_model@@@@;bcd=512778;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50819
DATA_CHS_1_1_COMPGEN(0x00912778, "t_abstract_cache_data<t_compound_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_compound_object_model@@@@;bcd=512790;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50820
DATA_CHS_1_1_COMPGEN(0x00912790, "t_abstract_resource_cache_data<t_compound_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_cache_data@?%C:\work\game\combat_object_model_cache.cpp2951016236@@;bcd=5127a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50821
DATA_CHS_1_1_COMPGEN(0x009127a8, "t_combat_object_model_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_model_cache_data@?%C:\work\game\combat_object_model_cache.cpp2951016236@@;vft=4e96d0;col=512760;td=5b2748;chd=5127e8;offset=16;cdOffset=0;validated-hierarchy; map:50822
DATA_CHS_1_1_COMPGEN(0x009127c0, "t_combat_object_model_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_model_cache_data@?%C:\work\game\combat_object_model_cache.cpp2951016236@@;vft=4e96d0;col=512760;td=5b2748;chd=5127e8;offset=16;cdOffset=0;validated-hierarchy; map:50823
DATA_CHS_1_1_COMPGEN(0x009127e8, "t_combat_object_model_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50824
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_object_model_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_compound_object_model>'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_model_24@@;vft=4e9734;col=512878;td=5b27b0;chd=512910;offset=40;cdOffset=0;validated-hierarchy; map:50825
DATA_CHS_1_1_COMPGEN(0x00912878, "const t_combat_object_model_24::`RTTI Complete Object Locator'{for `t_image_sequence_24'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence_base_base@@;bcd=512890;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:50826
DATA_CHS_1_1_COMPGEN(0x00912890, "t_image_sequence_base_base::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;bcd=5128a8;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:50827
DATA_CHS_1_1_COMPGEN(0x009128a8, "t_image_sequence_base<t_bitmap_group_24>::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence_24@@;bcd=5128c0;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:50828
DATA_CHS_1_1_COMPGEN(0x009128c0, "t_image_sequence_24::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_24@@;bcd=5128d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50829
DATA_CHS_1_1_COMPGEN(0x009128d8, "t_combat_object_model_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_model_24@@;vft=4e9734;col=512878;td=5b27b0;chd=512910;offset=40;cdOffset=0;validated-hierarchy; map:50830
DATA_CHS_1_1_COMPGEN(0x009128f0, "t_combat_object_model_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_model_24@@;vft=4e9734;col=512878;td=5b27b0;chd=512910;offset=40;cdOffset=0;validated-hierarchy; map:50831
DATA_CHS_1_1_COMPGEN(0x00912910, "t_combat_object_model_24::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50832
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_object_model_24::`RTTI Complete Object Locator'{for `t_combat_object_model_base'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_compound_object_model@@@@;vft=4e9700;col=512810;td=5b26f8;chd=512850;offset=16;cdOffset=0;validated-hierarchy; map:50833
DATA_CHS_1_1_COMPGEN(0x00912810, "const t_abstract_resource_cache_data<t_compound_object_model>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_compound_object_model@@@@;vft=4e9700;col=512810;td=5b26f8;chd=512850;offset=16;cdOffset=0;validated-hierarchy; map:50834
DATA_CHS_1_1_COMPGEN(0x00912828, "t_abstract_resource_cache_data<t_compound_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_compound_object_model@@@@;vft=4e9700;col=512810;td=5b26f8;chd=512850;offset=16;cdOffset=0;validated-hierarchy; map:50835
DATA_CHS_1_1_COMPGEN(0x00912850, "t_abstract_resource_cache_data<t_compound_object_model>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50836
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_compound_object_model>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_compound_object_model>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_compound_object_model@@@@;vft=4e96e8;col=512748;td=5b26b0;chd=512738;offset=0;cdOffset=0;validated-hierarchy; map:50837
DATA_CHS_1_1_COMPGEN(0x00912720, "t_abstract_cache_data<t_compound_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_compound_object_model@@@@;vft=4e96e8;col=512748;td=5b26b0;chd=512738;offset=0;cdOffset=0;validated-hierarchy; map:50838
DATA_CHS_1_1_COMPGEN(0x00912738, "t_abstract_cache_data<t_compound_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_compound_object_model@@@@;vft=4e96e8;col=512748;td=5b26b0;chd=512738;offset=0;cdOffset=0;validated-hierarchy; map:50839
DATA_CHS_1_1_COMPGEN(0x00912748, "const t_abstract_cache_data<t_compound_object_model>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_compound_object_model@@@@;td=5b26b0;validated-header; map:58225
DATA_CHS_1_1_COMPGEN(0x009b26b0, "t_abstract_cache_data<t_compound_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_compound_object_model@@@@;td=5b26f8;validated-header; map:58226
DATA_CHS_1_1_COMPGEN(0x009b26f8, "t_abstract_resource_cache_data<t_compound_object_model> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_model_cache_data@?%C:\work\game\combat_object_model_cache.cpp2951016236@@;td=5b2748;validated-header; map:58227
DATA_CHS_1_1_COMPGEN(0x009b2748, "t_combat_object_model_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_model_24@@;td=5b27b0;validated-header; map:58228
DATA_CHS_1_1_COMPGEN(0x009b27b0, "t_combat_object_model_24 `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60118
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_key, std::pair<t_key const, t_combat_object_model_cache>, std::map<t_key, t_combat_object_model_cache, std::less<t_key>, std::allocator<t_combat_object_model_cache>>::_Kfn, std::less<t_key>, std::allocator<t_combat_object_model_cache>>::_Node*std::_Tree<t_key, std::pair<t_key const, t_combat_object_model_cache>, std::map<t_key, t_combat_object_model_cache, std::less<t_key>, std::allocator<t_combat_object_model_cache>>::_Kfn, std::less<t_key>, std::allocator<t_combat_object_model_cache>>::_Nil; // Initial value unavailable.
