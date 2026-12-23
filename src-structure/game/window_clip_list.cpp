// window_clip_list.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/24 (A:11 B:0 C:0); unaccounted 13; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:A; read; zeroes the extent rectangle, allocates the 0x24-byte list head at +0x14 with size 0 and returns this: the default constructor, called by both t_window constructors; map:40619
VA_CHS_1_1(0x00842940, 0x34)
t_window_clip_list::t_window_clip_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:40620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_clip_list::t_window_clip_list(t_window_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the extent rectangle and erases every t_window_rect node of the list at +0x10; t_window::close calls it; map:40621
VA_CHS_1_1(0x00842980, 0x59)
void t_window_clip_list::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:40622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_window_clip_list::contains(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_window_clip_list::intersects(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_window_clip_list::offset(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the extent to empty for an empty list, else to the union of all the node rectangles; called at the end of intersect; map:40625
VA_CHS_1_1(0x008429e0, 0x98)
void t_window_clip_list::update_extent()
{
    // Body unavailable.
}

// confidence:A; read; cuts the rectangle out of each overlapping t_window_rect node, inserting up to four remaining parts, and returns whether anything was removed; map:40626
VA_CHS_1_1(0x00842a80, 0x317)
bool t_window_clip_list::remove(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes its rectangle to t_window_clip_list::remove, updates the extent when that returned true and returns this; map:40627
VA_CHS_1_1(0x00842e40, 0xb3)
t_window_clip_list& t_window_clip_list::operator-=(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_window_clip_list::remove(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_clip_list& t_window_clip_list::operator-=(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the rectangles of the t_window_clip_list in EDX into a local t_clip_list and calls t_clip_list::operator-= on ECX with it; map:40630
VA_CHS_1_1(0x00842f00, 0x1af)
void subtract(t_clip_list& arg_0, t_window_clip_list const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; joins the first list rectangle with a neighbour of equal width or height whose window lists are equal (std::mismatch), erasing the other, until none fits; map:40631
VA_CHS_1_1(0x008430b0, 0x24e)
void t_window_clip_list::merge_rectangles()
{
    // Body unavailable.
}

// confidence:A; read; adds one t_window_rect: copies the extent when empty, else cuts overlaps, appends the new windows to the shared parts, inserts the rest and calls merge_rectangles; map:40632
VA_CHS_1_1(0x00843300, 0x39b)
t_window_clip_list& t_window_clip_list::operator+=(t_window_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_clip_list& t_window_clip_list::operator+=(t_window_clip_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each rectangle of the t_clip_list argument builds a t_window_rect holding the window argument and adds it with operator+=, ret 8; map:40634
VA_CHS_1_1(0x008436c0, 0x141)
void t_window_clip_list::add(t_clip_list& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clips every list rectangle to the one rectangle argument, erases the empty ones and recomputes the extent; intersect(t_clip_list) calls it for a single rectangle; map:40635
VA_CHS_1_1(0x00843810, 0x1f2)
void t_window_clip_list::intersect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; intersects with every rectangle of the t_clip_list argument (size at +0x1c) into a new list, assigns that, then merges and updates the extent; map:40636
VA_CHS_1_1(0x00843a10, 0x2f1)
void t_window_clip_list::intersect(t_clip_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_window_rect, std::allocator<t_window_rect>>::const_iterator t_window_clip_list::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_window_rect, std::allocator<t_window_rect>>::const_iterator t_window_clip_list::end() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_rect::t_window_rect(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_window_clip_list::empty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window_rect::t_window_rect(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_clip_list::t_clip_list(
    std::list<t_window_rect, std::allocator<t_window_rect>>::const_iterator arg_0,
    std::list<t_window_rect, std::allocator<t_window_rect>>::const_iterator arg_1
)
{
    // Body unavailable.
}
