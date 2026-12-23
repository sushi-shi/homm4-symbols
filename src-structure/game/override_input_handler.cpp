// override_input_handler.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 78/138 (A:74 B:4 C:0); unaccounted 60; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (69 symbols) ===

// confidence:A; read; clears the handler at +0 and calls common_constructor, takes no argument; map:31464
VA_CHS_1_1(0x0075c970, 0x42)
t_override_input::t_override_input()
{
    // Body unavailable.
}

// confidence:A; read; calls common_constructor, then clears the mouse, key and char flags for each true entry 1 to 3 of the vector<bool>; map:31465
VA_CHS_1_1(0x0075c9c0, 0x75)
t_override_input::t_override_input(std::vector<bool, std::allocator<bool>> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the flags at +4 to +6 and installs bound mouse, key and char handlers of this through the set_..._handler functions; map:31466
VA_CHS_1_1(0x0075ca40, 0x250)
void t_override_input::common_constructor()
{
    // Body unavailable.
}

// confidence:A; read; resets all eight window input handlers and releases the counted handler at +0; map:31467
VA_CHS_1_1(0x0075cc90, 0xe4)
t_override_input::~t_override_input()
{
    // Body unavailable.
}

// confidence:A; read; common_constructor binds this address with the char * bound_handler; runs the user handler when flag +6 is set and sets handled; map:31468
VA_CHS_1_1(0x0075cd80, 0x34)
void t_override_input::char_event(char* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; common_constructor binds this address with the t_key_code * bound_handler; runs the user handler when flag +4 is set and sets handled; map:31469
VA_CHS_1_1(0x0075cdc0, 0x34)
void t_override_input::key_event(t_key_code* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; common_constructor binds this address with the t_mouse_event * bound_handler; runs the user handler when flag +5 is set and sets handled; map:31470
VA_CHS_1_1(0x0075ce00, 0x34)
void t_override_input::mouse_event(t_mouse_event* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; only sets *handled to true; common_constructor binds it as the second t_mouse_event * handler; map:31471
VA_CHS_1_1(0x0075ce40, 0xa)
void t_override_input::non_handled_mouse_event(t_mouse_event* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sign-extends a char into the key code at +0 and splits flag bits 1, 2, 4 into +4, +5, +6; map:31472
VA_CHS_1_1(0x0075ce50, 0x2b)
t_key_event::t_key_event(char arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores a dword key code at +0 and splits flag bits 1, 2, 4 into +4, +5, +6; map:31473
VA_CHS_1_1(0x0075ce80, 0x2a)
t_key_event::t_key_event(t_key_code arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_key_event::~t_key_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:31475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_key_event::check_key_event(t_key_event const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sign-extends the char argument, compares it with the code at +0 and the three flag bits with +4 to +6; map:31476
VA_CHS_1_1(0x0075ceb0, 0x40)
bool t_key_event::check_key_event(char arg_0, unsigned int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; compares the dword key code with +0 and the three flag bits with +4 to +6; map:31477
VA_CHS_1_1(0x0075cef0, 0x3f)
bool t_key_event::check_key_event(t_key_code arg_0, unsigned int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; GetKeyState of VK_CONTROL, VK_MENU and VK_SHIFT gives bits 1, 2 and 4; map:31478
VA_CHS_1_1(0x0075cf30, 0x35)
unsigned int build_extended_key_flags()
{
    // Body unavailable.
}

// confidence:A; read; walks the vector of 8-byte key events and returns true when code and three flags equal the event; map:31479
VA_CHS_1_1(0x0075cf70, 0x46)
bool check_hotkeys(
    std::vector<t_key_event, std::allocator<t_key_event>> const& arg_0,
    t_key_event const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63833; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0075d250, 0x20, STATIC_INIT_DISPATCH, override_input_handler)

// name:A; map symbol; map:31480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_mouse_event*, bool*>& t_handler_2<t_mouse_event*, bool*>::operator=(
    t_handler_2<t_mouse_event*, bool*> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_mouse_event*, bool*>::t_handler_2<t_mouse_event*, bool*>(
    t_handler_2<t_mouse_event*, bool*> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>>::t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>>(
    t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>>& t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>>::operator=(
    t_counted_ptr<t_handler_base_2<t_mouse_event*, bool*>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, stores the t_bound_handler_2<t_override_input, t_mouse_event *, bool *> vftables and returns the counted pointer; map:31486
VA_CHS_1_1(0x0075cfc0, 0x57)
t_handler_2<t_mouse_event*, bool*> bound_handler(
    t_override_input& arg_0,
    void (t_override_input::*)(t_mouse_event*, bool*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, stores the t_bound_handler_2<t_override_input, t_key_code *, bool *> vftables and returns the counted pointer; map:31487
VA_CHS_1_1(0x0075d020, 0x57)
t_handler_2<t_key_code*, bool*> bound_handler(
    t_override_input& arg_0,
    void (t_override_input::*)(t_key_code*, bool*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x14 bytes, stores the t_bound_handler_2<t_override_input, char *, bool *> vftables and returns the counted pointer; map:31488
VA_CHS_1_1(0x0075d080, 0x57)
t_handler_2<char*, bool*> bound_handler(t_override_input& arg_0, void (t_override_input::*)(char*, bool*))
{
    // Body unavailable.
}

// name:A; map symbol; map:31489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::t_bound_handler_2<t_override_input, t_mouse_event*, bool*>(
    t_override_input& arg_0,
    void (t_override_input::*)(t_mouse_event*, bool*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::operator()(t_mouse_event* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_override_input, t_key_code*, bool*>::t_bound_handler_2<t_override_input, t_key_code*, bool*>(
    t_override_input& arg_0,
    void (t_override_input::*)(t_key_code*, bool*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_override_input, t_key_code*, bool*>::operator()(t_key_code* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_override_input, char*, bool*>::t_bound_handler_2<t_override_input, char*, bool*>(
    t_override_input& arg_0,
    void (t_override_input::*)(char*, bool*)
)
{
    // Body unavailable.
}

// confidence:A; read; calls the pointer to member at +8 on the object at +4 with two dwords; slot 1 of exactly the seven t_bound_handler_2 classes whose 4-byte pointer needs no this adjustment; shares its body with map 31490,31492,11992,25031,25655,40019; map:31494
VA_CHS_1_1(0x0075d0e0, 0x15)
void t_bound_handler_2<t_override_input, char*, bool*>::operator()(char* arg_0, bool* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>")

// confidence:A; read; slot 0 of the t_mouse_event * bound handler; calls 35d1c0, which restores the t_mouse_event * abstract function vftable; shares its body with map 31495; map:31496
VA_CHS_1_1_COMPGEN(0x0075d160, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>")

// name:A; map symbol; map:31497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_mouse_event*, bool*>::t_handler_base_2<t_mouse_event*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_key_code*, bool*>")

// confidence:A; read; slot 0 of the t_key_code * bound handler; calls 35d1f0, which restores the t_key_code * abstract function vftable; shares its body with map 31498; map:31499
VA_CHS_1_1_COMPGEN(0x0075d180, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_key_code*, bool*>")

// name:A; map symbol; map:31500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_key_code*, bool*>::t_handler_base_2<t_key_code*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31501
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_override_input, char*, bool*>")

// confidence:A; read; slot 0 of the char * bound handler; calls 35d220, which restores the char * abstract function vftable; shares its body with map 31501; map:31502
VA_CHS_1_1_COMPGEN(0x0075d1a0, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, char*, bool*>")

// name:A; map symbol; map:31503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<char*, bool*>::t_handler_base_2<char*, bool*>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_function_2<void, t_mouse_event *, bool *> at +8 and t_counted_object at +0; map:31504
VA_CHS_1_1(0x0075d1c0, 0x21)
t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::~t_bound_handler_2<t_override_input, t_mouse_event*, bool*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_mouse_event*, bool*>::~t_handler_base_2<t_mouse_event*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_mouse_event*, bool*>::~t_abstract_function_2<void, t_mouse_event*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31507
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_mouse_event*, bool*>")

// confidence:A; read; deleting dtor that stores vftable t_abstract_function_2<void, t_mouse_event *, bool *>; shares its body with map 31507; map:31508
VA_CHS_1_1_COMPGEN(0x0075d100, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_mouse_event*, bool*>")

// name:A; map symbol; map:31509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_mouse_event*, bool*>")

// name:A; map symbol; map:31510
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_mouse_event*, bool*>")

// name:A; map symbol; map:31511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_mouse_event*, bool*>::t_abstract_function_2<void, t_mouse_event*, bool*>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_function_2<void, t_key_code *, bool *> at +8 and t_counted_object at +0; map:31512
VA_CHS_1_1(0x0075d1f0, 0x21)
t_bound_handler_2<t_override_input, t_key_code*, bool*>::~t_bound_handler_2<t_override_input, t_key_code*, bool*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31513
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_key_code*, bool*>::~t_handler_base_2<t_key_code*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31514
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_key_code*, bool*>::~t_abstract_function_2<void, t_key_code*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31515
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_key_code*, bool*>")

// confidence:A; read; deleting dtor that stores vftable t_abstract_function_2<void, t_key_code *, bool *>; shares its body with map 31515; map:31516
VA_CHS_1_1_COMPGEN(0x0075d120, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_key_code*, bool*>")

// name:A; map symbol; map:31517
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_key_code*, bool*>")

// name:A; map symbol; map:31518
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_key_code*, bool*>")

// name:A; map symbol; map:31519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_key_code*, bool*>::t_abstract_function_2<void, t_key_code*, bool*>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_function_2<void, char *, bool *> at +8 and t_counted_object at +0; map:31520
VA_CHS_1_1(0x0075d220, 0x21)
t_bound_handler_2<t_override_input, char*, bool*>::~t_bound_handler_2<t_override_input, char*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<char*, bool*>::~t_handler_base_2<char*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, char*, bool*>::~t_abstract_function_2<void, char*, bool*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:31523
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, char*, bool*>")

// confidence:A; read; deleting dtor that stores vftable t_abstract_function_2<void, char *, bool *>; shares its body with map 31523; map:31524
VA_CHS_1_1_COMPGEN(0x0075d140, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, char*, bool*>")

// name:A; map symbol; map:31525
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<char*, bool*>")

// name:A; map symbol; map:31526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<char*, bool*>")

// name:A; map symbol; map:31527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, char*, bool*>::t_abstract_function_2<void, char*, bool*>()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 35d1a0; map:31528
VA_CHS_1_1_COMPGEN(0x0075d290, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, char*, bool*>")

// name:A; map symbol; map:31529
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<char*, bool*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 35d160; map:31530
VA_CHS_1_1_COMPGEN(0x0075d270, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>")

// name:A; map symbol; map:31531
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_key_code*, bool*>")

// name:A; map symbol; map:31532
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_mouse_event*, bool*>")

// name:A; map symbol; map:31533
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_override_input, t_key_code*, bool*>")

// === .rdata (15 symbols) ===

// confidence:A; rtti-name; map:44975
DATA_CHS_1_1_COMPGEN(0x008f3cec, "const t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`vftable'{for `t_abstract_function_2<void, t_mouse_event*, bool*>'}")

// confidence:B; rtti-order; map:44976
DATA_CHS_1_1_COMPGEN(0x008f3cf8, "const t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44977
DATA_CHS_1_1_COMPGEN(0x008f3d0c, "const t_bound_handler_2<t_override_input, t_key_code*, bool*>::`vftable'{for `t_abstract_function_2<void, t_key_code*, bool*>'}")

// confidence:B; rtti-order; map:44978
DATA_CHS_1_1_COMPGEN(0x008f3d18, "const t_bound_handler_2<t_override_input, t_key_code*, bool*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44979
DATA_CHS_1_1_COMPGEN(0x008f3d2c, "const t_bound_handler_2<t_override_input, char*, bool*>::`vftable'{for `t_abstract_function_2<void, char*, bool*>'}")

// confidence:B; rtti-order; map:44980
DATA_CHS_1_1_COMPGEN(0x008f3d38, "const t_bound_handler_2<t_override_input, char*, bool*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_mouse_event*, bool*>::`vftable'{for `t_abstract_function_2<void, t_mouse_event*, bool*>'}")

// name:A; map symbol; map:44982
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_mouse_event*, bool*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_key_code*, bool*>::`vftable'{for `t_abstract_function_2<void, t_key_code*, bool*>'}")

// name:A; map symbol; map:44984
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_key_code*, bool*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<char*, bool*>::`vftable'{for `t_abstract_function_2<void, char*, bool*>'}")

// name:A; map symbol; map:44986
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<char*, bool*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44987
DATA_CHS_1_1_COMPGEN(0x008f3d00, "const t_abstract_function_2<void, t_mouse_event*, bool*>::`vftable'")

// confidence:A; rtti-name; map:44988
DATA_CHS_1_1_COMPGEN(0x008f3d20, "const t_abstract_function_2<void, t_key_code*, bool*>::`vftable'")

// confidence:A; rtti-name; map:44989
DATA_CHS_1_1_COMPGEN(0x008f3d40, "const t_abstract_function_2<void, char*, bool*>::`vftable'")

// === .rdata$r (45 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAUt_mouse_event@@PA_N@@;vft=4f3cec;col=521458;td=5c6590;chd=5214d0;offset=8;cdOffset=0;validated-hierarchy; map:53788
DATA_CHS_1_1_COMPGEN(0x00921458, "const t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_mouse_event*, bool*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;bcd=521470;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53789
DATA_CHS_1_1_COMPGEN(0x00921470, "t_abstract_function_2<void, t_mouse_event*, bool*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAUt_mouse_event@@PA_N@@;bcd=521488;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53790
DATA_CHS_1_1_COMPGEN(0x00921488, "t_handler_base_2<t_mouse_event*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAUt_mouse_event@@PA_N@@;bcd=5214a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53791
DATA_CHS_1_1_COMPGEN(0x009214a0, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAUt_mouse_event@@PA_N@@;vft=4f3cec;col=521458;td=5c6590;chd=5214d0;offset=8;cdOffset=0;validated-hierarchy; map:53792
DATA_CHS_1_1_COMPGEN(0x009214b8, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAUt_mouse_event@@PA_N@@;vft=4f3cec;col=521458;td=5c6590;chd=5214d0;offset=8;cdOffset=0;validated-hierarchy; map:53793
DATA_CHS_1_1_COMPGEN(0x009214d0, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_override_input, t_mouse_event*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAW4t_key_code@@PA_N@@;vft=4f3d0c;col=521540;td=5c6658;chd=5215b8;offset=8;cdOffset=0;validated-hierarchy; map:53795
DATA_CHS_1_1_COMPGEN(0x00921540, "const t_bound_handler_2<t_override_input, t_key_code*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_key_code*, bool*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;bcd=521558;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53796
DATA_CHS_1_1_COMPGEN(0x00921558, "t_abstract_function_2<void, t_key_code*, bool*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAW4t_key_code@@PA_N@@;bcd=521570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53797
DATA_CHS_1_1_COMPGEN(0x00921570, "t_handler_base_2<t_key_code*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAW4t_key_code@@PA_N@@;bcd=521588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53798
DATA_CHS_1_1_COMPGEN(0x00921588, "t_bound_handler_2<t_override_input, t_key_code*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAW4t_key_code@@PA_N@@;vft=4f3d0c;col=521540;td=5c6658;chd=5215b8;offset=8;cdOffset=0;validated-hierarchy; map:53799
DATA_CHS_1_1_COMPGEN(0x009215a0, "t_bound_handler_2<t_override_input, t_key_code*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAW4t_key_code@@PA_N@@;vft=4f3d0c;col=521540;td=5c6658;chd=5215b8;offset=8;cdOffset=0;validated-hierarchy; map:53800
DATA_CHS_1_1_COMPGEN(0x009215b8, "t_bound_handler_2<t_override_input, t_key_code*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53801
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_override_input, t_key_code*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PADPA_N@@;vft=4f3d2c;col=5215e0;td=5c66d8;chd=521658;offset=8;cdOffset=0;validated-hierarchy; map:53802
DATA_CHS_1_1_COMPGEN(0x009215e0, "const t_bound_handler_2<t_override_input, char*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, char*, bool*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;bcd=5215f8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53803
DATA_CHS_1_1_COMPGEN(0x009215f8, "t_abstract_function_2<void, char*, bool*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PADPA_N@@;bcd=521610;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53804
DATA_CHS_1_1_COMPGEN(0x00921610, "t_handler_base_2<char*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PADPA_N@@;bcd=521628;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53805
DATA_CHS_1_1_COMPGEN(0x00921628, "t_bound_handler_2<t_override_input, char*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PADPA_N@@;vft=4f3d2c;col=5215e0;td=5c66d8;chd=521658;offset=8;cdOffset=0;validated-hierarchy; map:53806
DATA_CHS_1_1_COMPGEN(0x00921640, "t_bound_handler_2<t_override_input, char*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PADPA_N@@;vft=4f3d2c;col=5215e0;td=5c66d8;chd=521658;offset=8;cdOffset=0;validated-hierarchy; map:53807
DATA_CHS_1_1_COMPGEN(0x00921658, "t_bound_handler_2<t_override_input, char*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_override_input, char*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_mouse_event*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_mouse_event*, bool*>'}")

// name:A; map symbol; map:53810
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_mouse_event*, bool*>::`RTTI Base Class Array'")

// name:A; map symbol; map:53811
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_mouse_event*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_mouse_event*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_key_code*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_key_code*, bool*>'}")

// name:A; map symbol; map:53814
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_key_code*, bool*>::`RTTI Base Class Array'")

// name:A; map symbol; map:53815
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_key_code*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53816
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_key_code*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53817
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<char*, bool*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, char*, bool*>'}")

// name:A; map symbol; map:53818
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<char*, bool*>::`RTTI Base Class Array'")

// name:A; map symbol; map:53819
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<char*, bool*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53820
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<char*, bool*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;bcd=521410;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53821
DATA_CHS_1_1_COMPGEN(0x00921410, "t_abstract_function_2<void, t_mouse_event*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;vft=4f3d00;col=521440;td=5c6518;chd=521430;offset=0;cdOffset=0;validated-hierarchy; map:53822
DATA_CHS_1_1_COMPGEN(0x00921428, "t_abstract_function_2<void, t_mouse_event*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;vft=4f3d00;col=521440;td=5c6518;chd=521430;offset=0;cdOffset=0;validated-hierarchy; map:53823
DATA_CHS_1_1_COMPGEN(0x00921430, "t_abstract_function_2<void, t_mouse_event*, bool*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;vft=4f3d00;col=521440;td=5c6518;chd=521430;offset=0;cdOffset=0;validated-hierarchy; map:53824
DATA_CHS_1_1_COMPGEN(0x00921440, "const t_abstract_function_2<void, t_mouse_event*, bool*>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;bcd=5214f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53825
DATA_CHS_1_1_COMPGEN(0x009214f8, "t_abstract_function_2<void, t_key_code*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;vft=4f3d20;col=521528;td=5c65e0;chd=521518;offset=0;cdOffset=0;validated-hierarchy; map:53826
DATA_CHS_1_1_COMPGEN(0x00921510, "t_abstract_function_2<void, t_key_code*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;vft=4f3d20;col=521528;td=5c65e0;chd=521518;offset=0;cdOffset=0;validated-hierarchy; map:53827
DATA_CHS_1_1_COMPGEN(0x00921518, "t_abstract_function_2<void, t_key_code*, bool*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;vft=4f3d20;col=521528;td=5c65e0;chd=521518;offset=0;cdOffset=0;validated-hierarchy; map:53828
DATA_CHS_1_1_COMPGEN(0x00921528, "const t_abstract_function_2<void, t_key_code*, bool*>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;bcd=521680;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53829
DATA_CHS_1_1_COMPGEN(0x00921680, "t_abstract_function_2<void, char*, bool*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;vft=4f3d40;col=5216b0;td=5c6718;chd=5216a0;offset=0;cdOffset=0;validated-hierarchy; map:53830
DATA_CHS_1_1_COMPGEN(0x00921698, "t_abstract_function_2<void, char*, bool*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;vft=4f3d40;col=5216b0;td=5c6718;chd=5216a0;offset=0;cdOffset=0;validated-hierarchy; map:53831
DATA_CHS_1_1_COMPGEN(0x009216a0, "t_abstract_function_2<void, char*, bool*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;vft=4f3d40;col=5216b0;td=5c6718;chd=5216a0;offset=0;cdOffset=0;validated-hierarchy; map:53832
DATA_CHS_1_1_COMPGEN(0x009216b0, "const t_abstract_function_2<void, char*, bool*>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAUt_mouse_event@@PA_N@@;td=5c6518;validated-header; map:58935
DATA_CHS_1_1_COMPGEN(0x009c6518, "t_abstract_function_2<void, t_mouse_event*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAUt_mouse_event@@PA_N@@;td=5c6558;validated-header; map:58936
DATA_CHS_1_1_COMPGEN(0x009c6558, "t_handler_base_2<t_mouse_event*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAUt_mouse_event@@PA_N@@;td=5c6590;validated-header; map:58937
DATA_CHS_1_1_COMPGEN(0x009c6590, "t_bound_handler_2<t_override_input, t_mouse_event*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAW4t_key_code@@PA_N@@;td=5c65e0;validated-header; map:58938
DATA_CHS_1_1_COMPGEN(0x009c65e0, "t_abstract_function_2<void, t_key_code*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAW4t_key_code@@PA_N@@;td=5c6620;validated-header; map:58939
DATA_CHS_1_1_COMPGEN(0x009c6620, "t_handler_base_2<t_key_code*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PAW4t_key_code@@PA_N@@;td=5c6658;validated-header; map:58940
DATA_CHS_1_1_COMPGEN(0x009c6658, "t_bound_handler_2<t_override_input, t_key_code*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPADPA_N@@;td=5c6718;validated-header; map:58941
DATA_CHS_1_1_COMPGEN(0x009c6718, "t_abstract_function_2<void, char*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PADPA_N@@;td=5c66a8;validated-header; map:58942
DATA_CHS_1_1_COMPGEN(0x009c66a8, "t_handler_base_2<char*, bool*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_override_input@@PADPA_N@@;td=5c66d8;validated-header; map:58943
DATA_CHS_1_1_COMPGEN(0x009c66d8, "t_bound_handler_2<t_override_input, char*, bool*> `RTTI Type Descriptor'")
