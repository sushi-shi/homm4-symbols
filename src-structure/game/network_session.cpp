// network_session.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 34/48 (A:28 B:2 C:4); unaccounted 14; skipped std 30.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (34 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64184; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00736d10, 0x16, STATIC_INIT_DISPATCH, "network_session#1")

// name:C; dyninit; see ledger; map:64185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "network_session#1")

// name:C; dyninit; see ledger; map:64186
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "network_session#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:64187; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00736d30, 0xa, STATIC_DTOR, "network_session#1")

// confidence:C; dyninit-init; owner-conf-C; map:64188; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00736d40, 0x16, STATIC_INIT_DISPATCH, "network_session#2")

// name:C; dyninit; see ledger; map:64189
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "network_session#2")

// name:C; dyninit; see ledger; map:64190
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "network_session#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:64191; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00736d60, 0xa, STATIC_DTOR, "network_session#2")

// confidence:A; read; builds the callback vector at +0xc, the player id vector at +0x1c and the CommSession at +0x2c, stores vftable t_network_session and installs the default callback; map:30416
VA_CHS_1_1(0x00736d70, 0x127)
t_network_session::t_network_session()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_network_session, cleans up the CommSession, removes the default callback and frees both vectors; map:30417
VA_CHS_1_1(0x00736ef0, 0x127)
t_network_session::~t_network_session()
{
    // Body unavailable.
}

// confidence:A; read; passes player id and buffer to CommSession::SendReliable of the session at +0x2c; map:30418
VA_CHS_1_1(0x00737020, 0x17)
bool t_network_session::send(unsigned long arg_0, CommMsgBuffer* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_network_session::session_startup()
{
    // Body unavailable.
}

// confidence:A; read; cleans up an open session, fills the callback table, initializes and calls CommSession::Host(name, guid, 0x1119); map:30420
VA_CHS_1_1(0x00737040, 0xd1)
bool t_network_session::start_host(char const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; cleans up an open session, fills the callback table, initializes and calls CommSession::Join(guid, address, 0x1119); map:30421
VA_CHS_1_1(0x00737120, 0xd3)
bool t_network_session::start_join(char const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; CommSession::Cleanup of the session at +0x2c, then process_one_windows_message; map:30422
VA_CHS_1_1(0x00737200, 0xd)
void t_network_session::terminate()
{
    // Body unavailable.
}

// confidence:A; read; when the callback is not null, appends the pair (context, callback) to the vector at +0xc; map:30423
VA_CHS_1_1(0x00737210, 0x1d1)
void t_network_session::callback_install(bool (* arg_0)(void*, t_network_event*), void* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; searches the callback vector for the pair (context, callback) and erases it; map:30424
VA_CHS_1_1(0x007373f0, 0x5c)
void t_network_session::callback_remove(bool (* arg_0)(void*, t_network_event*), void* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; first entry of the CommSession callback table: posts a t_network_event of type 0 with the third argument at +0x20, the second is unused; map:30425
VA_CHS_1_1(0x00737450, 0x83)
void t_network_session::connected(void* arg_0, unsigned long arg_1, long arg_2)
{
    // Body unavailable.
}

// confidence:A; read; second entry of the callback table: posts a t_network_event of type 1 with the reason at +0x20; map:30426
VA_CHS_1_1(0x007374e0, 0x81)
void t_network_session::disconnected(void* arg_0, long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; third entry of the callback table: posts a t_network_event of type 2 with the player id at +0x18 and returns a null pointer; map:30427
VA_CHS_1_1(0x00737570, 0x83)
void* t_network_session::create_player(void* arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fourth entry of the callback table: posts a t_network_event of type 3 with player id, context and destroy reason; map:30428
VA_CHS_1_1(0x00737600, 0x91)
void t_network_session::destroy_player(
    void* arg_0,
    unsigned long arg_1,
    void* arg_2,
    Comm::DestroyPlayerReason arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; fifth entry of the callback table: posts a type 4 event with player id, data, size and buffer handle and returns whether posting failed; map:30429
VA_CHS_1_1(0x007376a0, 0xb6)
bool t_network_session::receive(
    void* arg_0,
    unsigned long arg_1,
    void* arg_2,
    unsigned char* arg_3,
    unsigned int arg_4,
    unsigned long arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; type 2 adds the player id to the vector at +0x1c, type 3 removes it, then calls the callbacks from the back until one returns true, frees the buffer and the event; map:30430
VA_CHS_1_1(0x00737760, 0xc9)
void t_network_session::process_and_free(t_network_event* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_network_session::default_callback(void* arg_0, t_network_event* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64192; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00737830, 0x20, STATIC_INIT_DISPATCH, network_session)

// name:A; map symbol; map:30432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_thread_safe_object::t_counted_thread_safe_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:30433
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_counted_thread_safe_object)

// confidence:B; anchor; virtual; map:30434
VA_CHS_1_1_COMPGEN(0x00736ea0, 0x1e, SCALAR_DELETING_DTOR, t_counted_thread_safe_object)

// confidence:A; read; stores vftable t_counted_thread_safe_object and destroys the lock at +8; called by its deleting destructor 336ea0; map:30435
VA_CHS_1_1(0x00736ec0, 0xe)
t_counted_thread_safe_object::~t_counted_thread_safe_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:30436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_network_session)

// confidence:A; read; slot 0 of t_network_session: calls 336ef0, tests bit 0 and frees; shares its body with map 30436; map:30437
VA_CHS_1_1_COMPGEN(0x00736ed0, 0x1e, SCALAR_DELETING_DTOR, t_network_session)

// name:A; map symbol; map:30438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
Comm::CallbackTable::CallbackTable()
{
    // Body unavailable.
}

// name:A; map symbol; map:30439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool CommSession::IsInitialized()
{
    // Body unavailable.
}

// name:A; map symbol; map:30440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_network_event)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44887
DATA_CHS_1_1_COMPGEN(0x008f30f4, "const t_network_session::`vftable'")

// confidence:A; rtti-name; map:44888
DATA_CHS_1_1_COMPGEN(0x008f30fc, "const t_counted_thread_safe_object::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_thread_safe_object@@;bcd=51ff10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53518
DATA_CHS_1_1_COMPGEN(0x0091ff10, "t_counted_thread_safe_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_network_session@@;bcd=51fec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53519
DATA_CHS_1_1_COMPGEN(0x0091fec0, "t_network_session::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_network_session@@;vft=4f30f4;col=51fef8;td=5c4948;chd=51fee8;offset=0;cdOffset=0;validated-hierarchy; map:53520
DATA_CHS_1_1_COMPGEN(0x0091fed8, "t_network_session::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_network_session@@;vft=4f30f4;col=51fef8;td=5c4948;chd=51fee8;offset=0;cdOffset=0;validated-hierarchy; map:53521
DATA_CHS_1_1_COMPGEN(0x0091fee8, "t_network_session::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_network_session@@;vft=4f30f4;col=51fef8;td=5c4948;chd=51fee8;offset=0;cdOffset=0;validated-hierarchy; map:53522
DATA_CHS_1_1_COMPGEN(0x0091fef8, "const t_network_session::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_counted_thread_safe_object@@;vft=4f30fc;col=51ff40;td=5c4968;chd=51ff30;offset=0;cdOffset=0;validated-hierarchy; map:53523
DATA_CHS_1_1_COMPGEN(0x0091ff28, "t_counted_thread_safe_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_counted_thread_safe_object@@;vft=4f30fc;col=51ff40;td=5c4968;chd=51ff30;offset=0;cdOffset=0;validated-hierarchy; map:53524
DATA_CHS_1_1_COMPGEN(0x0091ff30, "t_counted_thread_safe_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_counted_thread_safe_object@@;vft=4f30fc;col=51ff40;td=5c4968;chd=51ff30;offset=0;cdOffset=0;validated-hierarchy; map:53525
DATA_CHS_1_1_COMPGEN(0x0091ff40, "const t_counted_thread_safe_object::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_counted_thread_safe_object@@;td=5c4968;validated-header; map:58869
DATA_CHS_1_1_COMPGEN(0x009c4968, "t_counted_thread_safe_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_network_session@@;td=5c4948;validated-header; map:58870
DATA_CHS_1_1_COMPGEN(0x009c4948, "t_network_session `RTTI Type Descriptor'")

// name:A; map symbol; map:58871
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_reference_count == 0")

// name:A; map symbol; map:58872
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\counted_thread_safe...")
