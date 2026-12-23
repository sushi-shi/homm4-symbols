// memory_buffer.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 40/47 (A:34 B:6 C:0); unaccounted 7; skipped std 38.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (32 symbols) ===

// confidence:A; read; default t_memory_buffer constructor: no argument, fixed block size 0x10000 at +0x64, creates both strings and the list; map:29623
VA_CHS_1_1(0x00724720, 0x211)
t_memory_buffer::t_memory_buffer()
{
    // Body unavailable.
}

// confidence:A; read; t_memory_buffer constructor with the block size argument stored at +0x64; same body as the default one; map:29624
VA_CHS_1_1(0x00724960, 0x215)
t_memory_buffer::t_memory_buffer(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_memory_buffer constructor from another buffer: copies its string list (+0x5c) and block size (+0x64), 0x10000 when the pointer is null; map:29625
VA_CHS_1_1(0x00724b80, 0x283)
t_memory_buffer::t_memory_buffer(t_memory_buffer* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_memory_buffer, erases and frees the string list at +0x5c, both strings, then the streambuf locale; called by its deleting destructor 324940; map:29626
VA_CHS_1_1(0x00724e10, 0x120)
t_memory_buffer::~t_memory_buffer()
{
    // Body unavailable.
}

// confidence:A; read; returns a string through the hidden pointer: sums the list string lengths plus the pending output, then copies every list string and the working buffer into it; map:29627
VA_CHS_1_1(0x00724f30, 0x1b7)
std::string t_memory_buffer::copy_buffer()
{
    // Body unavailable.
}

// confidence:A; read; moves the pending bytes of the working buffer (+0x38) into the string list with insert, refills it to the block size +0x64 and resets the put pointers; map:29628
VA_CHS_1_1(0x007250f0, 0x272)
void t_memory_buffer::flush_buffer()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29629
VA_CHS_1_1(0x00725370, 0x66)
int t_memory_buffer::overflow(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds up the lengths of the list strings and returns that plus put pointer minus start of the working buffer; map:29630
VA_CHS_1_1(0x007253e0, 0xa6)
int t_memory_buffer::size()
{
    // Body unavailable.
}

// confidence:A; read; does everything compact (3255f0) does and then resizes the string list to 0, so the content is dropped: clear_buffer; map:29631
VA_CHS_1_1(0x00725490, 0x152)
void t_memory_buffer::clear_buffer()
{
    // Body unavailable.
}

// confidence:A; read; flush_buffer, empties both working strings and resets get and put pointers, but keeps the string list: compact; map:29632
VA_CHS_1_1(0x007255f0, 0x14e)
void t_memory_buffer::compact()
{
    // Body unavailable.
}

// confidence:A; read; flushes and compacts, copy_buffer joins all list strings into one, replaces the list by it and loads it for reading (+0x68, +0x6c = 1); map:29633
VA_CHS_1_1(0x00725740, 0x239)
void t_memory_buffer::merge_buffers_for_read()
{
    // Body unavailable.
}

// confidence:A; read; slot 8, ret 16: moves the get pointer by begin/current/end mode inside the string at +0x48 and returns an fpos, -1 on failure; map:29634
VA_CHS_1_1(0x00725980, 0x13f)
std::fpos<int> t_memory_buffer::seekoff(long arg_0, std::ios_base::seekdir arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 9, ret 32: adds the two offsets of the by-value fpos and calls seekoff (slot 8) with direction 0; map:29635
VA_CHS_1_1(0x00725ac0, 0x23)
std::fpos<int> t_memory_buffer::seekpos(std::fpos<int> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the current block +0x68 to the first list string, resizes the read string +0x48 to it, copies it and resets the get pointers; called at the end of read; map:29636
VA_CHS_1_1(0x00725af0, 0x17e)
void t_memory_buffer::reset_for_read()
{
    // Body unavailable.
}

// name:A; map symbol; map:29637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_memory_buffer::resize_working_buffer(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resizes only the read string at +0x48 to its int argument and sets the get pointers (+0xc, +0x1c, +0x2c); resize_working_buffer would also store +0x64; map:29638
VA_CHS_1_1(0x00725c70, 0x126)
void t_memory_buffer::reset_get_stream_ptrs(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the put pointers (+0x10, +0x20, +0x30) to the start and length of the write string at +0x38; map:29639
VA_CHS_1_1(0x00725da0, 0xb2)
void t_memory_buffer::reset_put_stream_ptrs()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29640
VA_CHS_1_1(0x00725e60, 0x8)
int t_memory_buffer::sync()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29641
VA_CHS_1_1(0x00725e70, 0xd3)
int t_memory_buffer::underflow()
{
    // Body unavailable.
}

// confidence:A; read; slot 13: compacts, drops the list, reads count and block size through streambuf slot +0x18 and then each string, ending with reset_for_read; map:29642
VA_CHS_1_1(0x00725f50, 0x278)
bool t_memory_buffer::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 14: writes the number of blocks, the block size, the working buffer and every list string through streambuf slot +0x1c; map:29643
VA_CHS_1_1(0x007261d0, 0x12b)
bool t_memory_buffer::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_memory_buffer::dump_memory(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_buffer_counted::t_memory_buffer_counted()
{
    // Body unavailable.
}

// confidence:A; read; passes the size argument to t_memory_buffer(int) (324960), then stores the t_memory_buffer_counted vftables and a zero reference count at +0x74; map:29646
VA_CHS_1_1(0x00726320, 0x2e)
t_memory_buffer_counted::t_memory_buffer_counted(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_memory_buffer_counted vftables, then runs the t_memory_buffer destructor inline; called by the deleting destructor 326300; map:29647
VA_CHS_1_1(0x00726350, 0x151)
t_memory_buffer_counted::~t_memory_buffer_counted()
{
    // Body unavailable.
}

// confidence:A; read; allocates a 0x78-byte t_memory_buffer_counted with the same block size, writes every list string into it and returns it as a counted pointer through the hidden argument; map:29648
VA_CHS_1_1(0x007264b0, 0x1e7)
t_counted_ptr<t_memory_buffer_counted> t_memory_buffer_counted::clone()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64408; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00726b10, 0x20, STATIC_INIT_DISPATCH, memory_buffer)

// name:A; map symbol; map:29649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_memory_buffer)

// confidence:B; anchor; virtual; map:29650
VA_CHS_1_1_COMPGEN(0x00724940, 0x1e, VECTOR_DELETING_DTOR, t_memory_buffer)

// name:A; map symbol; map:29651
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_memory_buffer_counted)

// confidence:A; read; slot 0 of t_memory_buffer_counted: calls its destructor 326350, tests bit 0 and frees; shares its body with map 29651; map:29652
VA_CHS_1_1_COMPGEN(0x00726300, 0x1e, SCALAR_DELETING_DTOR, t_memory_buffer_counted)

// name:A; map symbol; map:29690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_memory_buffer_counted)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44836
DATA_CHS_1_1_COMPGEN(0x008f25d4, "const t_memory_buffer::`vftable'")

// confidence:A; rtti-name; map:44837
DATA_CHS_1_1_COMPGEN(0x008f2614, "const t_memory_buffer_counted::`vftable'{for `t_counted_object'}")

// confidence:B; rtti-order; map:44838
DATA_CHS_1_1_COMPGEN(0x008f261c, "const t_memory_buffer_counted::`vftable'{for `t_memory_buffer'}")

// === .rdata$r (10 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_memory_buffer@@;bcd=51f350;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53383
DATA_CHS_1_1_COMPGEN(0x0091f350, "t_memory_buffer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_memory_buffer@@;vft=4f25d4;col=51f388;td=5c39a0;chd=51f378;offset=0;cdOffset=0;validated-hierarchy; map:53384
DATA_CHS_1_1_COMPGEN(0x0091f368, "t_memory_buffer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_memory_buffer@@;vft=4f25d4;col=51f388;td=5c39a0;chd=51f378;offset=0;cdOffset=0;validated-hierarchy; map:53385
DATA_CHS_1_1_COMPGEN(0x0091f378, "t_memory_buffer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_memory_buffer@@;vft=4f25d4;col=51f388;td=5c39a0;chd=51f378;offset=0;cdOffset=0;validated-hierarchy; map:53386
DATA_CHS_1_1_COMPGEN(0x0091f388, "const t_memory_buffer::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_memory_buffer_counted@@;vft=4f2614;col=51f3a0;td=5c39c0;chd=51f400;offset=112;cdOffset=0;validated-hierarchy; map:53387
DATA_CHS_1_1_COMPGEN(0x0091f3a0, "const t_memory_buffer_counted::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=51f3b8;pmd=112,-1,0;attributes=0;validated-hierarchy-link; map:53388
DATA_CHS_1_1_COMPGEN(0x0091f3b8, "t_counted_object::`RTTI Base Class Descriptor at (112, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_memory_buffer_counted@@;bcd=51f3d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53389
DATA_CHS_1_1_COMPGEN(0x0091f3d0, "t_memory_buffer_counted::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_memory_buffer_counted@@;vft=4f2614;col=51f3a0;td=5c39c0;chd=51f400;offset=112;cdOffset=0;validated-hierarchy; map:53390
DATA_CHS_1_1_COMPGEN(0x0091f3e8, "t_memory_buffer_counted::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_memory_buffer_counted@@;vft=4f2614;col=51f3a0;td=5c39c0;chd=51f400;offset=112;cdOffset=0;validated-hierarchy; map:53391
DATA_CHS_1_1_COMPGEN(0x0091f400, "t_memory_buffer_counted::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53392
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_memory_buffer_counted::`RTTI Complete Object Locator'{for `t_memory_buffer'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_memory_buffer@@;td=5c39a0;validated-header; map:58832
DATA_CHS_1_1_COMPGEN(0x009c39a0, "t_memory_buffer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_memory_buffer_counted@@;td=5c39c0;validated-header; map:58833
DATA_CHS_1_1_COMPGEN(0x009c39c0, "t_memory_buffer_counted `RTTI Type Descriptor'")
