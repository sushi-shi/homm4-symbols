// sorted_clip_list.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\sorted_clip_list.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/47 (A:23 B:1 C:4); unaccounted 19; skipped std 64.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (44 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62650; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d0a20, 0x16, STATIC_INIT_DISPATCH, "sorted_clip_list#1")

// name:C; dyninit; see ledger; map:62651
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "sorted_clip_list#1")

// name:C; dyninit; see ledger; map:62652
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sorted_clip_list#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:62653; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d0a40, 0xa, STATIC_DTOR, "sorted_clip_list#1")

// confidence:C; dyninit-init; owner-conf-C; map:62654; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d0a50, 0x16, STATIC_INIT_DISPATCH, "sorted_clip_list#2")

// name:C; dyninit; see ledger; map:62655
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "sorted_clip_list#2")

// name:C; dyninit; see ledger; map:62656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sorted_clip_list#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:62657; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d0a70, 0xa, STATIC_DTOR, "sorted_clip_list#2")

// name:A; map symbol; map:37522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int calcualte_quadtree_size(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; initialises the root node at +0x1c, the node vector at +0x40 and the rect lists at +0x54 and +0x64, takes the global free rect list at +0x10; no arguments; map:37523
VA_CHS_1_1(0x007d0a80, 0x183)
t_sorted_clip_list::t_sorted_clip_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:37524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sorted_clip_list::t_sorted_clip_list(int arg_0, t_screen_rect arg_1)
{
    // Body unavailable.
}

// confidence:A; read; splices both rect lists back to the free list at +0x10, then destroys the lists, the vector of 0x24-byte nodes and the counted pointer; map:37525
VA_CHS_1_1(0x007d0c60, 0x157)
t_sorted_clip_list::~t_sorted_clip_list()
{
    // Body unavailable.
}

// confidence:A; read; computes a depth in floating point from the by-value rect and passes it with the rect to the overload 3d0e40; map:37526
VA_CHS_1_1(0x007d0dc0, 0x7a)
bool t_sorted_clip_list::preallocate_quadtree_nodes(t_screen_rect arg_0)
{
    // Body unavailable.
}

// confidence:A; read; limits the depth to 4, sums powers for the node count, reserves and resizes the node vector, calls assign_nodes and computes the area thresholds; map:37527
VA_CHS_1_1(0x007d0e40, 0x27d)
bool t_sorted_clip_list::preallocate_quadtree_nodes(int arg_0, t_screen_rect arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores four consecutive child indices at +0x10..+0x16 of the node, computes the child areas and recurses for each child below the depth limit +0x70; map:37528
VA_CHS_1_1(0x007d10c0, 0x11b)
bool t_sorted_clip_list::assign_nodes(t_quadtree_node* arg_0, int& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; splits the fifth rect at its middle into the four quadrants given as the first four arguments; map:37529
VA_CHS_1_1(0x007d11e0, 0xa5)
bool t_sorted_clip_list::calcuate_quadtree_child_area(
    t_screen_rect& arg_0,
    t_screen_rect& arg_1,
    t_screen_rect& arg_2,
    t_screen_rect& arg_3,
    t_screen_rect& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; puts the intersections of the member rects with the given rect into the output list (ret 8), or calls the quadtree overload for small rects; map:37530
VA_CHS_1_1(0x007d1290, 0x288)
void t_sorted_clip_list::intersect(
    t_screen_rect const& arg_0,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; inserts one rect: splits it against the member rects and merges neighbours, or uses insert_rect_into_tree for small areas; map:37531
VA_CHS_1_1(0x007d1520, 0x522)
void t_sorted_clip_list::insert(t_screen_rect const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::insert(
    std::list<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; keeps only rects that meet the argument, frees the others and re-sorts nodes, or swaps in the intersected list and calls resort_all; ret 4; map:37533
VA_CHS_1_1(0x007d1ab0, 0x1f9)
void t_sorted_clip_list::intersect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; cuts the argument rect out of each member rect, adding the up to four remainders, or calls split_tree_against_rect for small rects; map:37534
VA_CHS_1_1(0x007d1cb0, 0x36d)
void t_sorted_clip_list::remove(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool quadnode_intersect_with_rect(t_quadtree_node& arg_0, t_screen_rect& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds the x and y of the point argument to all four sides of every member rect, then re-sorts the tree; map:37536
VA_CHS_1_1(0x007d2f70, 0x125)
void t_sorted_clip_list::offset(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; empties the node lists, splices all rects to the free list and inserts the rect argument alone; map:37537
VA_CHS_1_1(0x007d30a0, 0x113)
void t_sorted_clip_list::clear(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void check_for_duplicates(std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::verify_tree()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62658; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d3ae0, 0x20, STATIC_INIT_DISPATCH, sorted_clip_list)

// name:A; map symbol; map:37540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quadtree_node::t_quadtree_node()
{
    // Body unavailable.
}

// confidence:A; read; empties and frees the list at +0x18 behind the 0x10-byte rect and four child indices of the 0x24-byte quadtree node; map:37541
VA_CHS_1_1(0x007d0c10, 0x4d)
t_quadtree_node::~t_quadtree_node()
{
    // Body unavailable.
}

// confidence:A; read; walks quadtree nodes, adds the intersections of each node's member rects with the argument to the output list, recurses into the four children; ret 16; map:37542
VA_CHS_1_1(0x007d2020, 0x2b1)
void t_sorted_clip_list::intersect(
    t_quadtree_node& arg_0,
    t_screen_rect const& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; grows the rect argument with rects of the list that share a full edge, moving each merged one to the free list, until none fits; map:37543
VA_CHS_1_1(0x007d22e0, 0xee)
void t_sorted_clip_list::merge_rects_with(
    t_screen_rect& arg_0,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; adds the rect to the member list +0x54 through the free list, then appends its iterator to the list at +0x18 of the node argument; map:37544
VA_CHS_1_1(0x007d23d0, 0x10b)
void t_sorted_clip_list::add_rect(t_quadtree_node& arg_0, t_screen_rect& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::intersect_rect(
    t_quadtree_node& arg_0,
    t_screen_rect const& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; skips a contained rect by clearing the bool argument, removes covered rects, splits others with split_rect, recurses into the children; ret 20; map:37546
VA_CHS_1_1(0x007d24e0, 0x227)
void t_sorted_clip_list::insert_rect_into_tree(
    t_quadtree_node& arg_0,
    t_screen_rect& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2,
    int arg_3,
    bool& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::insert_rect(
    t_quadtree_node& arg_0,
    t_screen_rect& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2,
    bool& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::check_m_rects()
{
    // Body unavailable.
}

// confidence:A; read; intersects two rects, returns false if empty, else pushes the up to four remainders of the second into the list; map:37549
VA_CHS_1_1(0x007d2710, 0x3de)
bool t_sorted_clip_list::split_rect(
    t_screen_rect& arg_0,
    t_screen_rect& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; removes or splits (split_rect) each node rect that meets the argument and recurses into the children; no bool argument, ret 16; map:37550
VA_CHS_1_1(0x007d2af0, 0x1ea)
void t_sorted_clip_list::split_tree_against_rect(
    t_quadtree_node& arg_0,
    t_screen_rect& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sorted_clip_list::split_rect(
    t_quadtree_node& arg_0,
    t_screen_rect& arg_1,
    std::list<t_screen_rect, std::allocator<t_screen_rect>>& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; descends to the child whose area contains the rect while depth stays within +0x70, returns the node; map:37552
VA_CHS_1_1(0x007d2ce0, 0xea)
t_quadtree_node* t_sorted_clip_list::find_insert_node(t_quadtree_node& arg_0, t_screen_rect& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; clears the node lists and re-adds every member rect iterator to the node found by find_insert_node; no arguments; map:37553
VA_CHS_1_1(0x007d2dd0, 0x1a0)
void t_sorted_clip_list::resort_all()
{
    // Body unavailable.
}

// confidence:A; read; member assigning rect, four shorts and the iterator list with self check at +0x18, ret 4: operator= of t_quadtree_node; map:37608
VA_CHS_1_1(0x007d3850, 0x111)
t_quadtree_node& t_quadtree_node::operator=(t_quadtree_node const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quadtree_node::t_quadtree_node(t_quadtree_node const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_quadtree_node 3d0c10, tests bit 0, frees; map:37610
VA_CHS_1_1_COMPGEN(0x007d3970, 0x1e, SCALAR_DELETING_DTOR, t_quadtree_node)

// === .data (1 symbols) ===

namespace {

// name:A; map symbol; map:59558
DATA_CHS_1_1(UNACCOUNTED)
bool g_enable_flag; // Initial value unavailable.

} // anonymous namespace

// === .bss (2 symbols) ===

// name:A; map symbol; map:60372
DATA_CHS_1_1(UNACCOUNTED)
int g_node_searched; // Initial value unavailable.

// name:A; map symbol; map:60373
DATA_CHS_1_1(UNACCOUNTED)
int g_rects_seached; // Initial value unavailable.
