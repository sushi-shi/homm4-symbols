// memory_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\memory_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/29 (A:14 B:2 C:3); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64402; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00726b80, 0x16, STATIC_INIT_DISPATCH, g_memory_window)

// name:C; dyninit; see ledger; map:64403
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_memory_window)

// name:C; dyninit; see ledger; map:64404
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_memory_window)

// confidence:C; dyninit-dtor; owner-conf-C; map:64405; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00726ba0, 0xa, STATIC_DTOR, g_memory_window)

namespace {

// confidence:A; read; text window constructor with "0 MB" and an idle processor of 1000 ms at +0x124; stores the t_memory_window vftables; map:29696
VA_CHS_1_1(0x00726bb0, 0x165)
t_memory_window::t_memory_window()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor base: megabytes of allocated memory, set_text("%i Mb") when they differ from the last value; map:29697
VA_CHS_1_1(0x00726e90, 0x97)
void t_memory_window::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls t_window::close on the global memory window and releases the global counted pointer; map:29698
VA_CHS_1_1(0x00726f30, 0x35)
void close_memory_window()
{
    // Body unavailable.
}

// confidence:A; read; if the global memory window exists, jumps to 2bc5c0, which puts it before the first child of its parent; map:29699
VA_CHS_1_1(0x00726f70, 0x10)
void move_memory_window_to_front()
{
    // Body unavailable.
}

// confidence:A; read; moves an open memory window to the front, otherwise (cheat menus on) allocates 0x144 bytes, constructs t_memory_window and stores it in the global pointer; map:29700
VA_CHS_1_1(0x00726f80, 0xad)
void show_memory_window()
{
    // Body unavailable.
}

// confidence:A; read; returns whether the global memory window exists and its flag at +0x5d is set; map:29701
VA_CHS_1_1(0x00727030, 0x19)
bool memory_window_is_open()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64406; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00727050, 0x20, STATIC_INIT_DISPATCH, memory_window)

// name:A; map symbol; map:29702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_window>::~t_counted_ptr<t_memory_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29703
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_memory_window)

// confidence:A; read; slot 0 of t_memory_window: calls its destructor 326d40, tests bit 0 and frees; shares its body with map 29703; map:29704
VA_CHS_1_1_COMPGEN(0x00726d20, 0x1e, SCALAR_DELETING_DTOR, t_memory_window)

namespace {

// confidence:A; read; destroys the idle processor at +0x124, then the inlined t_text_window members; called by the deleting destructor 326d20; map:29705
VA_CHS_1_1(0x00726d40, 0x148)
t_memory_window::~t_memory_window()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:29706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_window>::t_counted_ptr<t_memory_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:29707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_window>& t_counted_ptr<t_memory_window>::operator=(t_memory_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_window* t_counted_ptr<t_memory_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:29709
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_memory_window)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44839
DATA_CHS_1_1_COMPGEN(0x008f26d8, "const t_memory_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:44840
DATA_CHS_1_1_COMPGEN(0x008f2664, "const t_memory_window::`vftable'{for `t_text_window'}")

// === .rdata$r (6 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_memory_window@?%C:\work\game\memory_window.cpp204914212@@;vft=4f26d8;col=51f428;td=5c39e8;chd=51f490;offset=292;cdOffset=0;validated-hierarchy; map:53393
DATA_CHS_1_1_COMPGEN(0x0091f428, "const t_memory_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:53394
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_idle_processor::`RTTI Base Class Descriptor at (288, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_memory_window@?%C:\work\game\memory_window.cpp204914212@@;bcd=51f458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53395
DATA_CHS_1_1_COMPGEN(0x0091f458, "t_memory_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_memory_window@?%C:\work\game\memory_window.cpp204914212@@;vft=4f26d8;col=51f428;td=5c39e8;chd=51f490;offset=292;cdOffset=0;validated-hierarchy; map:53396
DATA_CHS_1_1_COMPGEN(0x0091f470, "t_memory_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_memory_window@?%C:\work\game\memory_window.cpp204914212@@;vft=4f26d8;col=51f428;td=5c39e8;chd=51f490;offset=292;cdOffset=0;validated-hierarchy; map:53397
DATA_CHS_1_1_COMPGEN(0x0091f490, "t_memory_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53398
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_memory_window::`RTTI Complete Object Locator'{for `t_text_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_memory_window@?%C:\work\game\memory_window.cpp204914212@@;td=5c39e8;validated-header; map:58834
DATA_CHS_1_1_COMPGEN(0x009c39e8, "t_memory_window `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60285
DATA_CHS_1_1(0x00a08948)
t_counted_ptr<t_memory_window> g_memory_window; // Initial value unavailable.

} // anonymous namespace
