// script_set_variable.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 64/145 (A:57 B:6 C:1); unaccounted 81; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (83 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62955; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007af9b0, 0x15, STATIC_INIT_DISPATCH, "script_set_variable#1")

// name:C; dyninit; see ledger; map:62956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_set_variable#1")

// confidence:A; read; slot 8 of t_script_action<46>: slot 6 (hero) of the expression +8, then set_numeric_script_variable(name +0xc) on the map at context +0x1c; map:36399
VA_CHS_1_1(0x007af9d0, 0x64)
void t_script_set_numeric_variable::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<46>: slot 5 (town) of the expression +8, then set_numeric_script_variable on the map at context +0x10; map:36400
VA_CHS_1_1(0x007afa40, 0x74)
void t_script_set_numeric_variable::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<46>: copies a two dword context, slot 4 (object) of the expression +8, then set_numeric_script_variable; map:36401
VA_CHS_1_1(0x007afac0, 0x39)
void t_script_set_numeric_variable::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<46>: slot 3 (army) of the expression +8, then set_numeric_script_variable on the map at context +0x18; map:36402
VA_CHS_1_1(0x007afb00, 0x6d)
void t_script_set_numeric_variable::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_action<46>: one dword context, slot 2 (global) of the expression +8, then set_numeric_script_variable; map:36403
VA_CHS_1_1(0x007afb70, 0x2c)
void t_script_set_numeric_variable::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<43>: slot 6 (hero) of the expression +8, then set_boolean_script_variable on the map at context +0x1c; map:36404
VA_CHS_1_1(0x007afba0, 0x6c)
void t_script_set_boolean_variable::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<43>: slot 5 (town) of the expression +8, then set_boolean_script_variable on the map at context +0x10; map:36405
VA_CHS_1_1(0x007afc10, 0x7c)
void t_script_set_boolean_variable::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_script_action<43>: copies a two dword context, slot 4 (object) of the expression +8, then set_boolean_script_variable; map:36406
VA_CHS_1_1(0x007afc90, 0x41)
void t_script_set_boolean_variable::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<43>: slot 3 (army) of the expression +8, then set_boolean_script_variable on the map at context +0x18; map:36407
VA_CHS_1_1(0x007afce0, 0x75)
void t_script_set_boolean_variable::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_script_action<43>: one dword context, slot 2 (global) of the expression +8, then set_boolean_script_variable; map:36408
VA_CHS_1_1(0x007afd60, 0x34)
void t_script_set_boolean_variable::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62957; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007afda0, 0x70)
// script_set_variable$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62959
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<46,t_script_set_numeric_variable>::k_factory")

// name:C; dyninit; see ledger; map:62960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<43,t_script_set_boolean_variable>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62961; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b0570, 0x5c)
// script_set_variable$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_variable$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_variable$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_variable$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression const& t_script_set_variable<t_abstract_script_numeric_expression>::get_expression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_set_variable<t_abstract_script_numeric_expression>::get_variable_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_script_set_variable<t_abstract_script_boolean_expression>::get_expression(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_set_variable<t_abstract_script_boolean_expression>::get_variable_name() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36413
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<46,t_script_set_numeric_variable>::k_factory")

// name:A; dyninit; see ledger; map:36414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<43,t_script_set_boolean_variable>::k_factory")

// name:A; dyninit; see ledger; map:36415
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<43,t_script_set_boolean_variable>::k_factory")

// name:A; dyninit; see ledger; map:36416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<46,t_script_set_numeric_variable>::k_factory")

// name:A; map symbol; map:36417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<46>::~t_script_action_factory<46>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<43>::~t_script_action_factory<43>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x2e), then stores vftable t_script_action_factory<46>; map:36419
VA_CHS_1_1(0x007afe50, 0x14)
t_script_action_factory<46>::t_script_action_factory<46>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36420
VA_CHS_1_1(0x007afe70, 0x80)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<46>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<46>::t_script_action<46>()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<46>: read_string16 to +0xc, then t_abstract_script_numeric_expression::reconstruct into +8; map:36422
VA_CHS_1_1(0x007afef0, 0xbc)
bool t_script_set_variable<t_abstract_script_numeric_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<46>: read_string16 to +0xc, then numeric reconstruct_from_map into +8; map:36423
VA_CHS_1_1(0x007affb0, 0xbc)
bool t_script_set_variable<t_abstract_script_numeric_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_set_variable<t_abstract_script_numeric_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<46>: news 0x1c, shares the expression +8 and copies the name, stores vftable <46>: clone, writes to no stream; map:36425
VA_CHS_1_1(0x007b0070, 0x93)
t_counted_ptr<t_abstract_script_action> t_script_action_base<46, t_script_set_numeric_variable>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<46, t_script_set_numeric_variable>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<46>::t_script_action<46>(t_script_action<46> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<46>")

// confidence:B; anchor; virtual; map:36429
VA_CHS_1_1_COMPGEN(0x007b0110, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<46>")

// name:A; map symbol; map:36430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<46, t_script_set_numeric_variable>::t_script_action_base<46, t_script_set_numeric_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<46, t_script_set_numeric_variable>::t_script_action_base<46, t_script_set_numeric_variable>(
    t_script_action_base<46, t_script_set_numeric_variable> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the name at +0x10, releases the expression +8, leaves vftable t_counted_object; called by the deleting dtor 3b0110 of t_script_action<46>; map:36432
VA_CHS_1_1(0x007b0130, 0x7e)
t_script_action<46>::~t_script_action<46>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<46, t_script_set_numeric_variable>::~t_script_action_base<46, t_script_set_numeric_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<46, t_script_set_numeric_variable>")

// name:A; map symbol; map:36435
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<46, t_script_set_numeric_variable>")

// name:A; map symbol; map:36436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_numeric_variable::t_script_set_numeric_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_numeric_variable::~t_script_set_numeric_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_numeric_variable::t_script_set_numeric_variable(t_script_set_numeric_variable const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_set_numeric_variable)

// name:A; map symbol; map:36440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_set_numeric_variable)

// name:A; map symbol; map:36441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_numeric_expression>::t_script_set_variable<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_numeric_expression>::~t_script_set_variable<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_numeric_expression>::t_script_set_variable<t_abstract_script_numeric_expression>(
    t_script_set_variable<t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_set_variable<t_abstract_script_numeric_expression>")

// name:A; map symbol; map:36445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_set_variable<t_abstract_script_numeric_expression>")

// confidence:A; read; t_factory(0x2b), then stores vftable t_script_action_factory<43>; map:36446
VA_CHS_1_1(0x007b01b0, 0x14)
t_script_action_factory<43>::t_script_action_factory<43>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36447
VA_CHS_1_1(0x007b01d0, 0x5a)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<43>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<43>::t_script_action<43>()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_action<43>: read_string16 to +0xc, then t_abstract_script_boolean_expression::reconstruct into +8; map:36449
VA_CHS_1_1(0x007b0230, 0xbc)
bool t_script_set_variable<t_abstract_script_boolean_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<43>: read_string16 to +0xc, then boolean reconstruct_from_map into +8; map:36450
VA_CHS_1_1(0x007b02f0, 0xbc)
bool t_script_set_variable<t_abstract_script_boolean_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<43> and <46>: t_abstract_script_action::write, length and text of the name, then slot 10 (write) of the expression +8; shares its body with map 36424; map:36451
VA_CHS_1_1(0x007b03b0, 0x7c)
bool t_script_set_variable<t_abstract_script_boolean_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<43>: news 0x1c, shares the expression +8 and copies the name, stores vftable <43>: clone; map:36452
VA_CHS_1_1(0x007b0430, 0x93)
t_counted_ptr<t_abstract_script_action> t_script_action_base<43, t_script_set_boolean_variable>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<43, t_script_set_boolean_variable>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<43>::t_script_action<43>(t_script_action<43> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<43>")

// confidence:B; anchor; virtual; map:36456
VA_CHS_1_1_COMPGEN(0x007b04d0, 0x1e, VECTOR_DELETING_DTOR, "t_script_action<43>")

// name:A; map symbol; map:36457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<43, t_script_set_boolean_variable>::t_script_action_base<43, t_script_set_boolean_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<43, t_script_set_boolean_variable>::t_script_action_base<43, t_script_set_boolean_variable>(
    t_script_action_base<43, t_script_set_boolean_variable> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the name at +0x10, releases the expression +8, leaves vftable t_counted_object; called by the deleting dtor 3b04d0 of t_script_action<43>; map:36459
VA_CHS_1_1(0x007b04f0, 0x7e)
t_script_action<43>::~t_script_action<43>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<43, t_script_set_boolean_variable>::~t_script_action_base<43, t_script_set_boolean_variable>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36461
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<43, t_script_set_boolean_variable>")

// name:A; map symbol; map:36462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<43, t_script_set_boolean_variable>")

// name:A; map symbol; map:36463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_boolean_variable::t_script_set_boolean_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_boolean_variable::~t_script_set_boolean_variable()
{
    // Body unavailable.
}

// name:A; map symbol; map:36465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_boolean_variable::t_script_set_boolean_variable(t_script_set_boolean_variable const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_set_boolean_variable)

// name:A; map symbol; map:36467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_set_boolean_variable)

// name:A; map symbol; map:36468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_boolean_expression>::t_script_set_variable<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_boolean_expression>::~t_script_set_variable<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_variable<t_abstract_script_boolean_expression>::t_script_set_variable<t_abstract_script_boolean_expression>(
    t_script_set_variable<t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36471
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_set_variable<t_abstract_script_boolean_expression>")

// name:A; map symbol; map:36472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_set_variable<t_abstract_script_boolean_expression>")

// === .rdata (10 symbols) ===

// confidence:A; rtti-name; map:45630
DATA_CHS_1_1_COMPGEN(0x008f89ec, "const t_script_action_factory<46>::`vftable'")

// confidence:A; rtti-name; map:45631
DATA_CHS_1_1_COMPGEN(0x008f89f4, "const t_script_action<46>::`vftable'")

// name:A; map symbol; map:45632
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<46, t_script_set_numeric_variable>::`vftable'")

// name:A; map symbol; map:45633
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_numeric_variable::`vftable'")

// name:A; map symbol; map:45634
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_variable<t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45635
DATA_CHS_1_1_COMPGEN(0x008f8a28, "const t_script_action_factory<43>::`vftable'")

// confidence:A; rtti-name; map:45636
DATA_CHS_1_1_COMPGEN(0x008f8a30, "const t_script_action<43>::`vftable'")

// name:A; map symbol; map:45637
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<43, t_script_set_boolean_variable>::`vftable'")

// name:A; map symbol; map:45638
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_boolean_variable::`vftable'")

// name:A; map symbol; map:45639
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_variable<t_abstract_script_boolean_expression>::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CO@@@;bcd=529b98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55897
DATA_CHS_1_1_COMPGEN(0x00929b98, "t_script_action_factory<46>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CO@@@;vft=4f89ec;col=529bd0;td=5cf6b8;chd=529bc0;offset=0;cdOffset=0;validated-hierarchy; map:55898
DATA_CHS_1_1_COMPGEN(0x00929bb0, "t_script_action_factory<46>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CO@@@;vft=4f89ec;col=529bd0;td=5cf6b8;chd=529bc0;offset=0;cdOffset=0;validated-hierarchy; map:55899
DATA_CHS_1_1_COMPGEN(0x00929bc0, "t_script_action_factory<46>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CO@@@;vft=4f89ec;col=529bd0;td=5cf6b8;chd=529bc0;offset=0;cdOffset=0;validated-hierarchy; map:55900
DATA_CHS_1_1_COMPGEN(0x00929bd0, "const t_script_action_factory<46>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_set_variable@Vt_abstract_script_numeric_expression@@@@;bcd=529be8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55901
DATA_CHS_1_1_COMPGEN(0x00929be8, "t_script_set_variable<t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_set_numeric_variable@@;bcd=529c00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55902
DATA_CHS_1_1_COMPGEN(0x00929c00, "t_script_set_numeric_variable::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CO@Vt_script_set_numeric_variable@@@@;bcd=529c18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55903
DATA_CHS_1_1_COMPGEN(0x00929c18, "t_script_action_base<46, t_script_set_numeric_variable>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CO@@@;bcd=529c30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55904
DATA_CHS_1_1_COMPGEN(0x00929c30, "t_script_action<46>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CO@@@;vft=4f89f4;col=529c78;td=5cf7b8;chd=529c68;offset=0;cdOffset=0;validated-hierarchy; map:55905
DATA_CHS_1_1_COMPGEN(0x00929c48, "t_script_action<46>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CO@@@;vft=4f89f4;col=529c78;td=5cf7b8;chd=529c68;offset=0;cdOffset=0;validated-hierarchy; map:55906
DATA_CHS_1_1_COMPGEN(0x00929c68, "t_script_action<46>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CO@@@;vft=4f89f4;col=529c78;td=5cf7b8;chd=529c68;offset=0;cdOffset=0;validated-hierarchy; map:55907
DATA_CHS_1_1_COMPGEN(0x00929c78, "const t_script_action<46>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55908
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<46, t_script_set_numeric_variable>::`RTTI Base Class Array'")

// name:A; map symbol; map:55909
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<46, t_script_set_numeric_variable>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55910
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<46, t_script_set_numeric_variable>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55911
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_numeric_variable::`RTTI Base Class Array'")

// name:A; map symbol; map:55912
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_numeric_variable::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55913
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_numeric_variable::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55914
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_variable<t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:55915
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_variable<t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55916
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_variable<t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CL@@@;bcd=529c90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55917
DATA_CHS_1_1_COMPGEN(0x00929c90, "t_script_action_factory<43>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CL@@@;vft=4f8a28;col=529cc8;td=5cf7e0;chd=529cb8;offset=0;cdOffset=0;validated-hierarchy; map:55918
DATA_CHS_1_1_COMPGEN(0x00929ca8, "t_script_action_factory<43>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CL@@@;vft=4f8a28;col=529cc8;td=5cf7e0;chd=529cb8;offset=0;cdOffset=0;validated-hierarchy; map:55919
DATA_CHS_1_1_COMPGEN(0x00929cb8, "t_script_action_factory<43>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CL@@@;vft=4f8a28;col=529cc8;td=5cf7e0;chd=529cb8;offset=0;cdOffset=0;validated-hierarchy; map:55920
DATA_CHS_1_1_COMPGEN(0x00929cc8, "const t_script_action_factory<43>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_set_variable@Vt_abstract_script_boolean_expression@@@@;bcd=529ce0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55921
DATA_CHS_1_1_COMPGEN(0x00929ce0, "t_script_set_variable<t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_set_boolean_variable@@;bcd=529cf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55922
DATA_CHS_1_1_COMPGEN(0x00929cf8, "t_script_set_boolean_variable::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CL@Vt_script_set_boolean_variable@@@@;bcd=529d10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55923
DATA_CHS_1_1_COMPGEN(0x00929d10, "t_script_action_base<43, t_script_set_boolean_variable>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CL@@@;bcd=529d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55924
DATA_CHS_1_1_COMPGEN(0x00929d28, "t_script_action<43>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CL@@@;vft=4f8a30;col=529d70;td=5cf8e0;chd=529d60;offset=0;cdOffset=0;validated-hierarchy; map:55925
DATA_CHS_1_1_COMPGEN(0x00929d40, "t_script_action<43>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CL@@@;vft=4f8a30;col=529d70;td=5cf8e0;chd=529d60;offset=0;cdOffset=0;validated-hierarchy; map:55926
DATA_CHS_1_1_COMPGEN(0x00929d60, "t_script_action<43>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CL@@@;vft=4f8a30;col=529d70;td=5cf8e0;chd=529d60;offset=0;cdOffset=0;validated-hierarchy; map:55927
DATA_CHS_1_1_COMPGEN(0x00929d70, "const t_script_action<43>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55928
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<43, t_script_set_boolean_variable>::`RTTI Base Class Array'")

// name:A; map symbol; map:55929
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<43, t_script_set_boolean_variable>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55930
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<43, t_script_set_boolean_variable>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_boolean_variable::`RTTI Base Class Array'")

// name:A; map symbol; map:55932
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_boolean_variable::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55933
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_boolean_variable::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55934
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_variable<t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:55935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_variable<t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_variable<t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// name:A; map symbol; map:59453
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_expression_ptr.get() != 0")

// name:A; map symbol; map:59454
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_set_variable...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CO@@@;td=5cf6b8;validated-header; map:59455
DATA_CHS_1_1_COMPGEN(0x009cf6b8, "t_script_action_factory<46> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_set_variable@Vt_abstract_script_numeric_expression@@@@;td=5cf6e8;validated-header; map:59456
DATA_CHS_1_1_COMPGEN(0x009cf6e8, "t_script_set_variable<t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_set_numeric_variable@@;td=5cf738;validated-header; map:59457
DATA_CHS_1_1_COMPGEN(0x009cf738, "t_script_set_numeric_variable `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CO@Vt_script_set_numeric_variable@@@@;td=5cf768;validated-header; map:59458
DATA_CHS_1_1_COMPGEN(0x009cf768, "t_script_action_base<46, t_script_set_numeric_variable> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CO@@@;td=5cf7b8;validated-header; map:59459
DATA_CHS_1_1_COMPGEN(0x009cf7b8, "t_script_action<46> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CL@@@;td=5cf7e0;validated-header; map:59460
DATA_CHS_1_1_COMPGEN(0x009cf7e0, "t_script_action_factory<43> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_set_variable@Vt_abstract_script_boolean_expression@@@@;td=5cf810;validated-header; map:59461
DATA_CHS_1_1_COMPGEN(0x009cf810, "t_script_set_variable<t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_set_boolean_variable@@;td=5cf860;validated-header; map:59462
DATA_CHS_1_1_COMPGEN(0x009cf860, "t_script_set_boolean_variable `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CL@Vt_script_set_boolean_variable@@@@;td=5cf890;validated-header; map:59463
DATA_CHS_1_1_COMPGEN(0x009cf890, "t_script_action_base<43, t_script_set_boolean_variable> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CL@@@;td=5cf8e0;validated-header; map:59464
DATA_CHS_1_1_COMPGEN(0x009cf8e0, "t_script_action<43> `RTTI Type Descriptor'")
