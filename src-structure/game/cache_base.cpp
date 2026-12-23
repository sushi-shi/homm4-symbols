// cache_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\cache_base.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/21 (A:13 B:0 C:1); unaccounted 7; skipped std 34.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68797; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f160, 0x27, STATIC_INIT_DISPATCH, "cache_base#1")

// name:C; dyninit; see ledger; map:68798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "cache_base#1")

// confidence:A; read; clears the list iterator +0xc of every cache entry and calls its slot 2, sets the destroyed flag, destroys the lock and the list; map:18640
VA_CHS_1_1(0x0058f190, 0xb3)
t_cache_base_list::~t_cache_base_list()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_cache_base vftable and zeroes size, flag, list iterator and count; base ctor of the cache data classes; map:18641
VA_CHS_1_1(0x0058f250, 0x17)
t_cache_base::t_cache_base()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_cache_base vftable, takes itself off the free list and subtracts its size; base dtor of 50 cache data classes; map:18642
VA_CHS_1_1(0x0058f3a0, 0x9f)
t_cache_base::~t_cache_base()
{
    // Body unavailable.
}

// confidence:A; read; while the total size exceeds the limit pops the back of the free list and calls the entry's release slot; called by resource cache create; map:18643
VA_CHS_1_1(0x0058f440, 0xcc)
void t_cache_base::check_memory()
{
    // Body unavailable.
}

// confidence:A; read; pushes this at the front of the free list, stores the iterator in +0xc and adds its load cost to the total; map:18644
VA_CHS_1_1(0x0058f510, 0xca)
void t_cache_base::add_to_free_list()
{
    // Body unavailable.
}

// confidence:A; read; erases the node stored in +0xc from the free list, zeroes +0xc and subtracts the size; map:18645
VA_CHS_1_1(0x0058f5e0, 0x97)
void t_cache_base::remove_from_free_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:18646
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cache_base)

// confidence:A; read; slot 0 of the t_cache_base vftable: the destructor body inlined, then frees on bit 0; shares its body with map 18646; map:18647
VA_CHS_1_1_COMPGEN(0x0058f270, 0xb6, SCALAR_DELETING_DTOR, t_cache_base)

// name:A; map symbol; map:18648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cache_base_list::lock()
{
    // Body unavailable.
}

// name:A; map symbol; map:18649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cache_base_list::unlock()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cache_base_list& get_free_list()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; loads ecx with the static g_free_list object and jumps to ~t_cache_base_list; registered with atexit wherever get_free_list is inlined; map:18651; name:A (dyninit; see ledger)
VA_CHS_1_1(0x0058f330, 0xa)
// get_free_list::g_free_list$dtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; builds an empty list head and the data lock; called on the static g_free_list under its init guard bit; map:18652
VA_CHS_1_1(0x0058f340, 0x5a)
t_cache_base_list::t_cache_base_list()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43800
DATA_CHS_1_1_COMPGEN(0x008e5780, "const t_cache_base::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cache_base@@;vft=4e5780;col=510690;td=59e038;chd=510680;offset=0;cdOffset=0;validated-hierarchy; map:50412
DATA_CHS_1_1_COMPGEN(0x00910670, "t_cache_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cache_base@@;vft=4e5780;col=510690;td=59e038;chd=510680;offset=0;cdOffset=0;validated-hierarchy; map:50413
DATA_CHS_1_1_COMPGEN(0x00910680, "t_cache_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_cache_base@@;vft=4e5780;col=510690;td=59e038;chd=510680;offset=0;cdOffset=0;validated-hierarchy; map:50414
DATA_CHS_1_1_COMPGEN(0x00910690, "const t_cache_base::`RTTI Complete Object Locator'")

// === .bss (2 symbols) ===

namespace {

// name:A; map symbol; map:60091
DATA_CHS_1_1(UNACCOUNTED)
unsigned int g_free_list_cache_size; // Initial value unavailable.

// name:A; map symbol; map:60092
DATA_CHS_1_1(UNACCOUNTED)
bool g_list_destroyed; // Initial value unavailable.

} // anonymous namespace
