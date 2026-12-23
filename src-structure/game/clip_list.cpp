// clip_list.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/53 (A:32 B:1 C:0); unaccounted 20; skipped std 21.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:A; read; creates on first use (guard 9f309c) a shared 0x14-byte t_rect_list_cache with 5000 free nodes in the static 9f3098 and returns the counted pointer through ECX; map:19413
VA_CHS_1_1(0x005ade90, 0xee)
t_counted_ptr<t_rect_list_cache> get_global_free_rect_list()
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_global_free_rect_list for its static counted pointer 9f3098; map:68208; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005adf80, 0xa)
// get_global_free_rect_list$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19414
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rect_list_cache::t_rect_list_cache()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_rect_list_cache, frees the free-list nodes one by one, then destroys the list at +8; map:19415
VA_CHS_1_1(0x005adfb0, 0xcb)
t_rect_list_cache::~t_rect_list_cache()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the extent, empty list at +0x14 and takes get_global_free_rect_list into +0x10; no arguments; map:19416
VA_CHS_1_1(0x005ae080, 0xbe)
t_clip_list::t_clip_list()
{
    // Body unavailable.
}

// confidence:A; read; same setup as the default constructor, then appends the one rectangle from the free list and copies it to the extent at +0; map:19417
VA_CHS_1_1(0x005ae140, 0x19d)
t_clip_list::t_clip_list(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same setup, clears, copies the other clip list's extent and appends each rectangle of its list +0x14 using free nodes; map:19418
VA_CHS_1_1(0x005ae2e0, 0x1d7)
t_clip_list::t_clip_list(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; refreshes the cache pointer, then if the source is not this clears and copies the other clip list's extent and rectangles; no list or base construction, ret 4; map:19419
VA_CHS_1_1(0x005ae540, 0x1c4)
t_clip_list& t_clip_list::operator=(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the extent, gives the rectangles back to the cache's free list, destroys the list at +0x14 and releases the cache at +0x10; unwound from t_window's members; map:19420
VA_CHS_1_1(0x005ae710, 0xea)
t_clip_list::~t_clip_list()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the extent and splices the own rectangles (+0x14) into the cache's free list; no arguments, object stays alive; map:19421
VA_CHS_1_1(0x005ae800, 0x8c)
void t_clip_list::clear()
{
    // Body unavailable.
}

// confidence:A; read; fails unless the rectangle lies inside the extent, then builds a clip list from it, removes the own rectangles and returns whether nothing is left; map:19422
VA_CHS_1_1(0x005ae890, 0x241)
bool t_clip_list::contains(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_clip_list::intersects(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; adds the point's x and y to every rectangle of the list and to the extent; map:19424
VA_CHS_1_1(0x005aec60, 0x6d)
void t_clip_list::offset(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the extent to zero for an empty list, else to the union of all rectangles; map:19425
VA_CHS_1_1(0x005aecd0, 0x98)
void t_clip_list::update_extent()
{
    // Body unavailable.
}

// confidence:A; read; tests the rect against the extent and each node, returns fully covered nodes to the free list, splits the others into the strips left around the rect, returns bool whether anything changed; map:19426
VA_CHS_1_1(0x005aed70, 0x334)
bool t_clip_list::remove(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls remove(rect) and, if it returned true, recomputes the extent from the list, returns this with ret 4; no list walk over a second clip list; map:19427
VA_CHS_1_1(0x005af1e0, 0xb3)
t_clip_list& t_clip_list::operator-=(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_clip_list::remove(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; overlap test of the two extents, remove(rect) for every node of the argument's list at +0x18, merge_rectangles, extent recomputed inline, returns this (mov eax, esi), not a bool; map:19429
VA_CHS_1_1(0x005af2a0, 0x120)
t_clip_list& t_clip_list::operator-=(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_clip_list::operator==(t_clip_list const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; joins the front rectangle with neighbours that share an edge and the same width or height, moves merged nodes to the free list, no arguments; map:19431
VA_CHS_1_1(0x005af3c0, 0x157)
void t_clip_list::merge_rectangles()
{
    // Body unavailable.
}

// confidence:A; read; argument is one rect: copies it as extent when the list is empty, otherwise contains check, remove(rect), get_extent, push_front of the rect, merge_rectangles, returns this; map:19432
VA_CHS_1_1(0x005af520, 0x1d2)
t_clip_list& t_clip_list::operator+=(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; argument is a clip list: operator= when this is empty, push_front of a single covering rect, else removes every argument rect, appends them all, get_extent and merge_rectangles, returns this; map:19433
VA_CHS_1_1(0x005af700, 0x2c7)
t_clip_list& t_clip_list::operator+=(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; argument is one rect: clips every node to it, gives empty ones back to the free list and recomputes the extent; map:19434
VA_CHS_1_1(0x005afa10, 0x281)
void t_clip_list::intersect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; argument is a clip list: compares extents, falls back to operator= or intersect(rect), else builds a new list from all pairwise overlaps, assigns it and calls merge_rectangles and update_extent; map:19435
VA_CHS_1_1(0x005afca0, 0x378)
void t_clip_list::intersect(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a t_clip_list by value: copy-constructs into the address in ECX, which the caller 332f30 passes unconstructed and destroys later; intersection_cached (19437) would assign to an existing list; map:19436
VA_CHS_1_1(0x005b0020, 0x2f0)
t_clip_list intersection(t_clip_list const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void intersection_cached(t_clip_list& arg_0, t_clip_list& arg_1, t_screen_rect const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:19438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>::~t_counted_ptr<t_rect_list_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_rect_list_cache)

// confidence:B; anchor; virtual; map:19440
VA_CHS_1_1_COMPGEN(0x005adf90, 0x1e, VECTOR_DELETING_DTOR, t_rect_list_cache)

// confidence:A; read; takes a node from the free list (or inserts a new one) before the end node of the list argument, fills in the rectangle, then trims or refills the free list to 5000; map:19441
VA_CHS_1_1(0x005aeae0, 0x142)
void t_rect_list_cache::push_back_use_free_list(
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; t_rect_list_cache member: splices every node of the list argument to the front of the free list at +8 and moves the counts; map:19442
VA_CHS_1_1(0x005ae4c0, 0x77)
void t_rect_list_cache::clear_rect_list(std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_clip_list::empty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool rect_contains(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; four inclusive comparisons a.left<=b.right, b.left<=a.right, a.top<=b.bottom, b.top<=a.bottom: overlap; the eight-comparison rect_contains is inlined in contains; map:19445
VA_CHS_1_1(0x005aec30, 0x30)
bool rect_overlap(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills a node taken from the free list and splices it before the first node of the list argument (the push_back sibling uses the end node), then resizes the free list to 5000; map:19446
VA_CHS_1_1(0x005af0b0, 0x12f)
void t_rect_list_cache::push_front_use_free_list(
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; member of t_rect_list_cache (list at +8): splices the one node of the given iterator from the given list to the front of the free list; map:19447
VA_CHS_1_1(0x007d1a50, 0x5f)
void t_rect_list_cache::add_to_free_list(
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>::iterator& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_screen_rect, std::allocator<t_screen_rect>>::const_iterator t_clip_list::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_screen_rect, std::allocator<t_screen_rect>>::const_iterator t_clip_list::end() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect const& t_clip_list::get_extent() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_screen_rect, std::allocator<t_screen_rect>>::iterator t_clip_list::begin()
{
    // Body unavailable.
}

// name:A; map symbol; map:19452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool contains(t_screen_rect const& arg_0, t_clip_list const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>::t_counted_ptr<t_rect_list_cache>(
    t_counted_ptr<t_rect_list_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>::t_counted_ptr<t_rect_list_cache>(t_rect_list_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>::t_counted_ptr<t_rect_list_cache>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>& t_counted_ptr<t_rect_list_cache>::operator=(
    t_counted_ptr<t_rect_list_cache> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_rect_list_cache>& t_counted_ptr<t_rect_list_cache>::operator=(t_rect_list_cache* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rect_list_cache* t_counted_ptr<t_rect_list_cache>::operator->() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43875
DATA_CHS_1_1_COMPGEN(0x008e8d84, "const t_rect_list_cache::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_rect_list_cache@@;bcd=5115c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50607
DATA_CHS_1_1_COMPGEN(0x009115c0, "t_rect_list_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_rect_list_cache@@;vft=4e8d84;col=5115f8;td=5b1a40;chd=5115e8;offset=0;cdOffset=0;validated-hierarchy; map:50608
DATA_CHS_1_1_COMPGEN(0x009115d8, "t_rect_list_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_rect_list_cache@@;vft=4e8d84;col=5115f8;td=5b1a40;chd=5115e8;offset=0;cdOffset=0;validated-hierarchy; map:50609
DATA_CHS_1_1_COMPGEN(0x009115e8, "t_rect_list_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_rect_list_cache@@;vft=4e8d84;col=5115f8;td=5b1a40;chd=5115e8;offset=0;cdOffset=0;validated-hierarchy; map:50610
DATA_CHS_1_1_COMPGEN(0x009115f8, "const t_rect_list_cache::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_rect_list_cache@@;td=5b1a40;validated-header; map:58168
DATA_CHS_1_1_COMPGEN(0x009b1a40, "t_rect_list_cache `RTTI Type Descriptor'")
