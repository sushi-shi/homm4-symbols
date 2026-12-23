// adventure_object_memory_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/53 (A:30 B:4 C:1); unaccounted 18; skipped std 82.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004e9f20, 0x15, STATIC_INIT_DISPATCH, "adventure_object_memory_cache#1")

// name:C; dyninit; see ledger; map:69805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_object_memory_cache#1")

// name:A; map symbol; map:12036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_memory_cache::t_adventure_object_memory_cache()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adventure_object_memory_cache vftable, releases the buffer at +8 and clears it, ends as t_counted_object; called by its deleting dtor; map:12037
VA_CHS_1_1(0x004e9f60, 0x79)
t_adventure_object_memory_cache::~t_adventure_object_memory_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:12038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted> const& t_adventure_object_memory_cache::get_data_buffer()
{
    // Body unavailable.
}

// confidence:A; read; drops the buffer at +8 and replaces it with create_state_cahce_buffer(object), returns true; map:12039
VA_CHS_1_1(0x004e9fe0, 0xa9)
bool t_adventure_object_memory_cache::update_state(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_object_memory_cache::increment()
{
    // Body unavailable.
}

// name:A; map symbol; map:12041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_object_memory_cache::decrement()
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x18 for a dword and a byte, throws t_streambuf_read_failure, news a t_memory_buffer_counted(200) for +8 when needed; slot 1 as in the cache manager's read; map:12042
VA_CHS_1_1(0x004ea090, 0x124)
bool t_adventure_object_memory_cache::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x1c for 0 or 1, the buffer and the byte +0xc, throws t_streambuf_write_failure; slot 2 as in the cache manager's write; map:12043
VA_CHS_1_1(0x004ea1c0, 0xcb)
bool t_adventure_object_memory_cache::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adventure_object_memory_cache_refrence vftable and clears the counted cache +4, counted manager +8 and id +0xc; map:12044
VA_CHS_1_1(0x004ea290, 0x7d)
t_adventure_object_memory_cache_refrence::t_adventure_object_memory_cache_refrence()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftable; when the cache's use count +0x10 falls to 0 looks up the id +0xc in the manager's map and erases it, then releases +4 and +8; map:12045
VA_CHS_1_1(0x004ea310, 0x16f)
t_adventure_object_memory_cache_refrence::~t_adventure_object_memory_cache_refrence()
{
    // Body unavailable.
}

// confidence:A; read; get_cache_manager of the map argument, stored counted in +8; map:12046
VA_CHS_1_1(0x004ea480, 0x34)
void t_adventure_object_memory_cache_refrence::set_adventure_manager_for_memory_cache(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; decrements the use count +0x10 of the old cache, stores the new counted cache in +4 and increments its use count; map:12047
VA_CHS_1_1(0x004ea4c0, 0x40)
void t_adventure_object_memory_cache_refrence::set_cache_for_memory_cache(
    t_adventure_object_memory_cache* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores its argument in +0xc, the id the destructor looks up; map:12048
VA_CHS_1_1(0x004ea500, 0xa)
void t_adventure_object_memory_cache_refrence::set_global_id_for_memory_cache(unsigned int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_counted_object base, inlined map construction (head node and shared nil), stores the t_adventure_object_cache_manager vftable; map:12049
VA_CHS_1_1(0x004ea510, 0xe0)
t_adventure_object_cache_manager::t_adventure_object_cache_manager()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adventure_object_cache_manager vftable, inlined destructor of the map at +8, ends as t_counted_object; map:12050
VA_CHS_1_1(0x004ea610, 0x120)
t_adventure_object_cache_manager::~t_adventure_object_cache_manager()
{
    // Body unavailable.
}

// confidence:A; read; for every map node get_adventure_object_with_gid(key) and sets the object's id, cache (use count adjusted) and cache manager; map:12051
VA_CHS_1_1(0x004ea730, 0xad)
bool t_adventure_object_cache_manager::attach_adv_objects_to_their_cache(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; _Lbound of the id in the map at +8 and compares the found iterator with end; map:12052
VA_CHS_1_1(0x004ea7e0, 0x52)
bool t_adventure_object_cache_manager::is_empty(unsigned int const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks up the object's id +0x20; if absent news a t_adventure_object_memory_cache, inserts it, sets the object's reference fields and create_state_cahce_buffer, else attaches the stored cache; map:12053
VA_CHS_1_1(0x004ea840, 0x2a0)
void t_adventure_object_cache_manager::insert(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object_cache_manager::remove(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_object_cache_manager::remove(unsigned int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the object's id +0x20 in the map and calls update_state(object) on the entry; one object argument, called by record_update_event; map:12056
VA_CHS_1_1(0x004eaae0, 0x6c)
void t_adventure_object_cache_manager::update(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the object's id +0x20 in the map, returns the cache pointer or 0; map:12057
VA_CHS_1_1(0x004eab50, 0x6c)
t_adventure_object_memory_cache* t_adventure_object_cache_manager::get_memory_cache(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the map, reads a count with slot +0x18, then per entry an id, a new memory cache whose read is called, and inserts it; map:12058
VA_CHS_1_1(0x004eabc0, 0x1c8)
bool t_adventure_object_cache_manager::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes the size with slot +0x1c, then for each node write_adventure_global_id(key) and the cache's virtual write; map:12059
VA_CHS_1_1(0x004ead90, 0xa5)
bool t_adventure_object_cache_manager::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69806; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004ebdd0, 0x20)
// adventure_object_memory_cache$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69808; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004ebdf0, 0x5c)
// adventure_object_memory_cache$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object_memory_cache$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object_memory_cache$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_object_memory_cache$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:12060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_object_memory_cache)

// confidence:B; anchor; virtual; map:12061
VA_CHS_1_1_COMPGEN(0x004e9f40, 0x1e, SCALAR_DELETING_DTOR, t_adventure_object_memory_cache)

// name:A; map symbol; map:12062
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adventure_object_cache_manager)

// confidence:B; anchor; virtual; map:12063
VA_CHS_1_1_COMPGEN(0x004ea5f0, 0x1e, SCALAR_DELETING_DTOR, t_adventure_object_cache_manager)

// name:A; map symbol; map:12136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>::t_counted_ptr<t_adventure_object_memory_cache>(
    t_adventure_object_memory_cache* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>::t_counted_ptr<t_adventure_object_memory_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object_memory_cache>& t_counted_ptr<t_adventure_object_memory_cache>::operator=(
    t_adventure_object_memory_cache* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_memory_cache* t_counted_ptr<t_adventure_object_memory_cache>::operator t_adventure_object_memory_cache*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object_memory_cache* t_counted_ptr<t_adventure_object_memory_cache>::operator->() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43313
DATA_CHS_1_1_COMPGEN(0x008e1374, "const t_adventure_object_memory_cache::`vftable'")

// confidence:A; rtti-name; map:43314
DATA_CHS_1_1_COMPGEN(0x008e1384, "const t_adventure_object_cache_manager::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object_memory_cache@@;bcd=509c70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49086
DATA_CHS_1_1_COMPGEN(0x00909c70, "t_adventure_object_memory_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_object_memory_cache@@;vft=4e1374;col=509ca8;td=5a7ce0;chd=509c98;offset=0;cdOffset=0;validated-hierarchy; map:49087
DATA_CHS_1_1_COMPGEN(0x00909c88, "t_adventure_object_memory_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_object_memory_cache@@;vft=4e1374;col=509ca8;td=5a7ce0;chd=509c98;offset=0;cdOffset=0;validated-hierarchy; map:49088
DATA_CHS_1_1_COMPGEN(0x00909c98, "t_adventure_object_memory_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_object_memory_cache@@;vft=4e1374;col=509ca8;td=5a7ce0;chd=509c98;offset=0;cdOffset=0;validated-hierarchy; map:49089
DATA_CHS_1_1_COMPGEN(0x00909ca8, "const t_adventure_object_memory_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_object_cache_manager@@;bcd=509cc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49090
DATA_CHS_1_1_COMPGEN(0x00909cc0, "t_adventure_object_cache_manager::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_object_cache_manager@@;vft=4e1384;col=509cf8;td=5a7d10;chd=509ce8;offset=0;cdOffset=0;validated-hierarchy; map:49091
DATA_CHS_1_1_COMPGEN(0x00909cd8, "t_adventure_object_cache_manager::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_object_cache_manager@@;vft=4e1384;col=509cf8;td=5a7d10;chd=509ce8;offset=0;cdOffset=0;validated-hierarchy; map:49092
DATA_CHS_1_1_COMPGEN(0x00909ce8, "t_adventure_object_cache_manager::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_object_cache_manager@@;vft=4e1384;col=509cf8;td=5a7d10;chd=509ce8;offset=0;cdOffset=0;validated-hierarchy; map:49093
DATA_CHS_1_1_COMPGEN(0x00909cf8, "const t_adventure_object_cache_manager::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_object_memory_cache@@;td=5a7ce0;validated-header; map:57768
DATA_CHS_1_1_COMPGEN(0x009a7ce0, "t_adventure_object_memory_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_object_cache_manager@@;td=5a7d10;validated-header; map:57769
DATA_CHS_1_1_COMPGEN(0x009a7d10, "t_adventure_object_cache_manager `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60027
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<unsigned int, std::pair<unsigned int const, t_counted_ptr<t_adventure_object_memory_cache>>, std::map<unsigned int, t_counted_ptr<t_adventure_object_memory_cache>, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object_memory_cache>>>::_Kfn, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object_memory_cache>>>::_Node*std::_Tree<unsigned int, std::pair<unsigned int const, t_counted_ptr<t_adventure_object_memory_cache>>, std::map<unsigned int, t_counted_ptr<t_adventure_object_memory_cache>, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object_memory_cache>>>::_Kfn, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object_memory_cache>>>::_Nil; // Initial value unavailable.
