// idle_processor.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\idle_processor.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/47 (A:31 B:2 C:0); unaccounted 14; skipped std 36.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

namespace {

// confidence:A; read; function-local static t_idle_list (guard a08060, pointer a0805c); t_idle_processor::run takes the first processor due from it, the ctor keeps it at +8 where insert adds; map:27578
VA_CHS_1_1(0x006e2480, 0xba)
t_counted_ptr<t_idle_list> get_active_idle_processor_ptrs()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; exit stub: releases the counted static a0805c, handed to atexit by get_active_idle_processor_ptrs right before it; map:64944; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006e2540, 0xa)
// get_active_idle_processor_ptrs$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; second static t_idle_list (guard a08061, pointer a08058); run adds the processor to it while on_idle runs, the ctor keeps it at +0xc; map:27579
VA_CHS_1_1(0x006e25e0, 0xba)
t_counted_ptr<t_idle_list> get_running_processors()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; exit stub: releases the counted static a08058, handed to atexit by get_running_processors right before it; map:64945; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006e26a0, 0xa)
// get_running_processors$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns 10 with no active processor, else the wait of the first one minus 5, or marks it running, reschedules it and calls its on_idle slot; map:27580
VA_CHS_1_1(0x006e26b0, 0x188)
unsigned long t_idle_processor::run()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_idle_processor, both lists, suspend count +0x18 = arg 1, delay +4 = arg 2 (at least 0x14), next time = now + delay, then insert; map:27581
VA_CHS_1_1(0x006e2840, 0x125)
t_idle_processor::t_idle_processor(unsigned long arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27582
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_processor::t_idle_processor(t_idle_processor const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_idle_processor, unlinks this from the active list +8 and every entry in the running list +0xc, releases both lists; map:27583
VA_CHS_1_1(0x006e2990, 0x114)
t_idle_processor::~t_idle_processor()
{
    // Body unavailable.
}

// confidence:A; read; if not listed and not suspended walks the active list backwards comparing next time +0x14 and links a node there, kept at +0x10; map:27584
VA_CHS_1_1(0x006e2ab0, 0x9a)
void t_idle_processor::insert()
{
    // Body unavailable.
}

// confidence:A; read; if the node +0x10 is set unlinks and frees it from the active list +8, decrements its size and clears +0x10; map:27585
VA_CHS_1_1(0x006e2b50, 0x3a)
void t_idle_processor::remove()
{
    // Body unavailable.
}

// confidence:A; read; removes the node from the active list, stores the argument as next time +0x14 and calls insert; map:27586
VA_CHS_1_1(0x006e2b90, 0x4a)
void t_idle_processor::set_next_time(unsigned long arg_0)
{
    // Body unavailable.
}

// confidence:A; read; decrements the suspend count +0x18 and at zero sets next time to get_time() + delay and calls insert; map:27587
VA_CHS_1_1(0x006e2be0, 0x22)
void t_idle_processor::resume_idle_processing()
{
    // Body unavailable.
}

// confidence:A; read; increments the suspend count +0x18 and, if it was zero, unlinks the node +0x10 from the active list; map:27588
VA_CHS_1_1(0x006e2c10, 0x47)
void t_idle_processor::suspend_idle_processing()
{
    // Body unavailable.
}

// confidence:A; read; calls t_idle_processor(arg, 0), stores vftable t_idle_processor_no_delay, sets the delay +4 to 0 and next time to now; map:27589
VA_CHS_1_1(0x006e2c60, 0x5f)
t_idle_processor_no_delay::t_idle_processor_no_delay(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_processor_no_delay::t_idle_processor_no_delay(t_idle_processor const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_list::t_idle_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:27592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_idle_list>::~t_counted_ptr<t_idle_list>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27593
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_idle_list)

// confidence:B; anchor; virtual; map:27594
VA_CHS_1_1_COMPGEN(0x006e2550, 0x1e, VECTOR_DELETING_DTOR, t_idle_list)

// confidence:A; read; deletes every node of the list at +8 and its head, ends with vftable t_counted_object; called by t_idle_list's deleting dtor; map:27595
VA_CHS_1_1(0x006e2570, 0x62)
t_idle_list::~t_idle_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:27596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_idle_processor::set_next_time()
{
    // Body unavailable.
}

// name:A; map symbol; map:27597
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_idle_processor)

// confidence:B; anchor; virtual; map:27598
VA_CHS_1_1_COMPGEN(0x006e2970, 0x1e, SCALAR_DELETING_DTOR, t_idle_processor)

// name:A; map symbol; map:27599
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_idle_processor_no_delay)

// confidence:A; read; slot 0 of t_idle_processor_no_delay and its derived timer, fader and animators: calls the shared dtor 421a90, tests bit 0, frees; shares its body with map 27599,8619,8620,32253,32254,36837,36838,39618,39619; map:27600
VA_CHS_1_1_COMPGEN(0x006e2cc0, 0x1e, VECTOR_DELETING_DTOR, t_idle_processor_no_delay)

// name:A; map symbol; map:27634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_idle_list>::t_counted_ptr<t_idle_list>(t_counted_ptr<t_idle_list> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_idle_list>::t_counted_ptr<t_idle_list>(t_idle_list* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_idle_list>::t_counted_ptr<t_idle_list>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_idle_list>& t_counted_ptr<t_idle_list>::operator=(t_counted_ptr<t_idle_list> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_list* t_counted_ptr<t_idle_list>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_idle_list& t_counted_ptr<t_idle_list>::operator*() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44618
DATA_CHS_1_1_COMPGEN(0x008f06a8, "const t_idle_list::`vftable'")

// confidence:A; rtti-name; map:44619
DATA_CHS_1_1_COMPGEN(0x008f06b0, "const t_idle_processor::`vftable'")

// confidence:A; rtti-name; map:44620
DATA_CHS_1_1_COMPGEN(0x008f06bc, "const t_idle_processor_no_delay::`vftable'")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$list@PAVt_idle_processor@@V?$allocator@PAVt_idle_processor@@@std@@@std@@;bcd=51c690;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52824
DATA_CHS_1_1_COMPGEN(0x0091c690, "std::list<t_idle_processor*, std::allocator<t_idle_processor*>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_list@@;bcd=51c6a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52825
DATA_CHS_1_1_COMPGEN(0x0091c6a8, "t_idle_list::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_idle_list@@;vft=4f06a8;col=51c6e0;td=5c0c18;chd=51c6d0;offset=0;cdOffset=0;validated-hierarchy; map:52826
DATA_CHS_1_1_COMPGEN(0x0091c6c0, "t_idle_list::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_idle_list@@;vft=4f06a8;col=51c6e0;td=5c0c18;chd=51c6d0;offset=0;cdOffset=0;validated-hierarchy; map:52827
DATA_CHS_1_1_COMPGEN(0x0091c6d0, "t_idle_list::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_idle_list@@;vft=4f06a8;col=51c6e0;td=5c0c18;chd=51c6d0;offset=0;cdOffset=0;validated-hierarchy; map:52828
DATA_CHS_1_1_COMPGEN(0x0091c6e0, "const t_idle_list::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_idle_processor@@;vft=4f06b0;col=51c710;td=5a4510;chd=51c700;offset=0;cdOffset=0;validated-hierarchy; map:52829
DATA_CHS_1_1_COMPGEN(0x0091c6f4, "t_idle_processor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_idle_processor@@;vft=4f06b0;col=51c710;td=5a4510;chd=51c700;offset=0;cdOffset=0;validated-hierarchy; map:52830
DATA_CHS_1_1_COMPGEN(0x0091c700, "t_idle_processor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_idle_processor@@;vft=4f06b0;col=51c710;td=5a4510;chd=51c700;offset=0;cdOffset=0;validated-hierarchy; map:52831
DATA_CHS_1_1_COMPGEN(0x0091c710, "const t_idle_processor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_idle_processor_no_delay@@;vft=4f06bc;col=51c748;td=5a4530;chd=51c738;offset=0;cdOffset=0;validated-hierarchy; map:52832
DATA_CHS_1_1_COMPGEN(0x0091c728, "t_idle_processor_no_delay::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_idle_processor_no_delay@@;vft=4f06bc;col=51c748;td=5a4530;chd=51c738;offset=0;cdOffset=0;validated-hierarchy; map:52833
DATA_CHS_1_1_COMPGEN(0x0091c738, "t_idle_processor_no_delay::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_idle_processor_no_delay@@;vft=4f06bc;col=51c748;td=5a4530;chd=51c738;offset=0;cdOffset=0;validated-hierarchy; map:52834
DATA_CHS_1_1_COMPGEN(0x0091c748, "const t_idle_processor_no_delay::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$list@PAVt_idle_processor@@V?$allocator@PAVt_idle_processor@@@std@@@std@@;td=5c0bc0;validated-header; map:58700
DATA_CHS_1_1_COMPGEN(0x009c0bc0, "std::list<t_idle_processor*, std::allocator<t_idle_processor*>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_idle_list@@;td=5c0c18;validated-header; map:58701
DATA_CHS_1_1_COMPGEN(0x009c0c18, "t_idle_list `RTTI Type Descriptor'")
