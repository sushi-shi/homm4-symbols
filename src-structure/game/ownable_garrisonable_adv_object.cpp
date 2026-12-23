// ownable_garrisonable_adv_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\ownable_garrisonable_adv_object.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 43/68 (A:26 B:16 C:1); unaccounted 25; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (53 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63823; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0075e040, 0x15, STATIC_INIT_DISPATCH, "ownable_garrisonable_adv_object#1")

// name:C; dyninit; see ledger; map:63824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ownable_garrisonable_adv_object#1")

// confidence:A; read; builds t_owned_adv_object, t_creature_array at +0x54, four event pointers at +0x9c and stores the t_ownable_garrisonable_adv_object vftables; map:31557
VA_CHS_1_1(0x0075e060, 0x283)
t_ownable_garrisonable_adv_object::t_ownable_garrisonable_adv_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_garrisonable_adv_object::is_deleted_by_deletion_marker() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31559
VA_CHS_1_1(0x0075e490, 0x4b)
bool t_ownable_garrisonable_adv_object::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 19 with one t_creature_array argument: returns the negation of a virtual bool on the array's map info base; map:31560
VA_CHS_1_1(0x0075e4e0, 0x1d)
bool t_ownable_garrisonable_adv_object::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; rejects versions above 2, reads owner, flag, four built-in events, the three event lists and the garrison creature array; map:31561
VA_CHS_1_1(0x0075e500, 0x199)
bool t_ownable_garrisonable_adv_object::read_data_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_garrisonable_adv_object::read_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xb0, reads a count and creates t_ownable_continuous_event objects read by 35dd20; map:31563
VA_CHS_1_1(0x0075e6a0, 0x230)
bool t_ownable_garrisonable_adv_object::read_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31564
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_garrisonable_adv_object::read_garrison_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xc0, reads a count and creates t_ownable_timed_event objects read by 35d7c0; map:31565
VA_CHS_1_1(0x0075e8d0, 0x21e)
bool t_ownable_garrisonable_adv_object::read_timed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xd0, reads a count and creates t_ownable_triggerable_event objects read by 35da60; map:31566
VA_CHS_1_1(0x0075eaf0, 0x222)
bool t_ownable_garrisonable_adv_object::read_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a short version and passes stream, type and version to read_version; map:31567
VA_CHS_1_1(0x0075ed20, 0x55)
bool t_ownable_garrisonable_adv_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; accepts versions 0 to 5, reads owned object, creature array by version, events and the flag at +0xdc; map:31568
VA_CHS_1_1(0x0075ed80, 0xd2)
bool t_ownable_garrisonable_adv_object::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads four built-in events and the timed, triggerable and continuous event vectors for the version and swaps them in; map:31569
VA_CHS_1_1(0x0075ee60, 0x5ec)
bool t_ownable_garrisonable_adv_object::read_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31570
VA_CHS_1_1(0x0075f450, 0xac)
bool t_ownable_garrisonable_adv_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes a version, the four built-in events and the three event vectors with their counts; map:31571
VA_CHS_1_1(0x0075f500, 0x1f7)
bool t_ownable_garrisonable_adv_object::write_events(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31572
VA_CHS_1_1(0x0075f700, 0x69)
bool t_ownable_garrisonable_adv_object::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds 0x54 to this and calls t_creature_array::read_postplacement; slot 34; map:31573
VA_CHS_1_1(0x0075f770, 0x10)
void t_ownable_garrisonable_adv_object::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31574
VA_CHS_1_1(0x0075f780, 0x2b)
void t_ownable_garrisonable_adv_object::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31575
VA_CHS_1_1(0x0075f7b0, 0x67)
void t_ownable_garrisonable_adv_object::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31576
VA_CHS_1_1(0x0075f820, 0x45)
void t_ownable_garrisonable_adv_object::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31577
VA_CHS_1_1(0x0075f870, 0x51)
void t_ownable_garrisonable_adv_object::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31578
VA_CHS_1_1(0x0075f8d0, 0x4c)
void t_ownable_garrisonable_adv_object::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the larger of the t_owned_adv_object and t_creature_array scouting ranges; slot 45 and slot 2 of the creature array base; map:31579
VA_CHS_1_1(0x0075f920, 0x1c)
int t_ownable_garrisonable_adv_object::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; tests ownership of the built-in event selected by the script event index, runs it for the army and replaces it when removal is pending; map:31580
VA_CHS_1_1(0x0075f940, 0x263)
void t_ownable_garrisonable_adv_object::execute_script(t_garrison_scriptable_event arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31581
VA_CHS_1_1(0x0075fbb0, 0x2be)
bool t_ownable_garrisonable_adv_object::process_timed_events(t_adventure_map& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31582
VA_CHS_1_1(0x0075fe70, 0x240)
bool t_ownable_garrisonable_adv_object::process_continuous_events(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31583
VA_CHS_1_1(0x007600b0, 0x262)
bool t_ownable_garrisonable_adv_object::process_triggerable_events(
    t_adventure_map& arg_0,
    std::string const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; assigns four counted built-in events to +0x9c and the three event vectors to +0xac, +0xbc and +0xcc from its four arguments; map:31584
VA_CHS_1_1(0x00760320, 0x26a)
void t_ownable_garrisonable_adv_object::copy_events(
    t_counted_ptr<t_ownable_built_in_event>* const arg_0,
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>> const& arg_1,
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>> const& arg_2,
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>> const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; returns the object start (this - 0xec) from slot 8 of the map info base; map:31585
VA_CHS_1_1(0x00760590, 0x7)
t_ownable_garrisonable_adv_object* t_ownable_garrisonable_adv_object::get_ownable_garrison()
{
    // Body unavailable.
}

// confidence:A; read; calls find_adjacent_space for the argument point, clears the byte +0xc of the point and returns true; slot 12 of the map info base; map:31586
VA_CHS_1_1(0x007605a0, 0x79)
bool t_ownable_garrisonable_adv_object::get_virtual_position(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_garrisonable_adv_object::on_begin_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:31588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_garrisonable_adv_object::on_end_turn()
{
    // Body unavailable.
}

// confidence:A; read; adds 0x54 and tail-calls 212800, which returns the highest of seven stacks' levels starting from -1; slot 9 of garrison, sanctuary and town; shares its body with map 33425,39043; map:31589
VA_CHS_1_1(0x00760620, 0x8)
t_skill_mastery t_ownable_garrisonable_adv_object::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; picks the texts view_garrison, visit_garrison and their _no_remove forms by flag +0xdc and runs a t_dialog_garrison; map:31590
VA_CHS_1_1(0x00760630, 0x606)
void t_ownable_garrisonable_adv_object::run_garrison_dialog(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_army from the creature array at +0x54, gives it the same owner, finds a free cell near the trigger cell and places it on the map; map:31591
VA_CHS_1_1(0x00760c40, 0x25b)
void t_ownable_garrisonable_adv_object::place_gravestone()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63825; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00760ea0, 0x20)
// ownable_garrisonable_adv_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63827; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00760ec0, 0x5c)
// ownable_garrisonable_adv_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ownable_garrisonable_adv_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ownable_garrisonable_adv_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// ownable_garrisonable_adv_object$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31592
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_ownable_garrisonable_adv_object)

// confidence:A; read; calls 35e330, destroys the virtual bases at +0xe4 and +0xec and frees on bit 0; slot 0 of the class; shares its body with map 31592; map:31593
VA_CHS_1_1_COMPGEN(0x0075e2f0, 0x33, VECTOR_DELETING_DTOR, t_ownable_garrisonable_adv_object)

// name:A; map symbol; map:31594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_ownable_garrisonable_adv_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:31595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_owned_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:31596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_garrison>::~t_counted_ptr<t_dialog_garrison>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_garrison>::t_counted_ptr<t_dialog_garrison>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_garrison>& t_counted_ptr<t_dialog_garrison>::operator=(t_dialog_garrison* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_garrison* t_counted_ptr<t_dialog_garrison>::operator->() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 35e2f0; map:31600
VA_CHS_1_1_COMPGEN(0x00760f20, 0x8, VECTOR_DELETING_DTOR, t_ownable_garrisonable_adv_object)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 35e2f0; map:31601
VA_CHS_1_1_COMPGEN(0x00760f30, 0x8, VECTOR_DELETING_DTOR, t_ownable_garrisonable_adv_object)

// name:A; map symbol; map:31602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_ownable_garrisonable_adv_object)

// === .rdata (8 symbols) ===

// name:A; map symbol; map:44990
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44991
DATA_CHS_1_1_COMPGEN(0x008f3d5c, "const t_ownable_garrisonable_adv_object::`vftable'")

// confidence:B; rtti-order; map:44992
DATA_CHS_1_1_COMPGEN(0x008f3e1c, "const t_ownable_garrisonable_adv_object::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:44993
DATA_CHS_1_1_COMPGEN(0x008f3e50, "const t_ownable_garrisonable_adv_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44994
DATA_CHS_1_1_COMPGEN(0x008f3e58, "const t_ownable_garrisonable_adv_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44995
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`vbtable'")

// name:A; map symbol; map:44996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44997
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (7 symbols) ===

// name:A; map symbol; map:53833
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_ownable_garrisonable_adv_object@@;vft=4f3d5c;col=5216c8;td=5a1978;chd=521760;offset=236;cdOffset=0;validated-hierarchy; map:53834
DATA_CHS_1_1_COMPGEN(0x009216c8, "const t_ownable_garrisonable_adv_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53835
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:53836
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_ownable_garrisonable_adv_object@@;vft=4f3d5c;col=5216c8;td=5a1978;chd=521760;offset=236;cdOffset=0;validated-hierarchy; map:53837
DATA_CHS_1_1_COMPGEN(0x00921728, "t_ownable_garrisonable_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_ownable_garrisonable_adv_object@@;vft=4f3d5c;col=5216c8;td=5a1978;chd=521760;offset=236;cdOffset=0;validated-hierarchy; map:53838
DATA_CHS_1_1_COMPGEN(0x00921760, "t_ownable_garrisonable_adv_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53839
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ownable_garrisonable_adv_object::`RTTI Complete Object Locator'{for `t_counted_object'}")
