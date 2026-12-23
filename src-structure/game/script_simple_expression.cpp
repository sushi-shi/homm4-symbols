// script_simple_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/21 (A:5 B:2 C:1); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62935; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b0830, 0x15, STATIC_INIT_DISPATCH, "script_simple_expression#1")

// name:C; dyninit; see ledger; map:62936
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_simple_expression#1")

// confidence:A; read; slot 2 of t_script_numeric_expression<1>: map date +0xe8 plus 1; map:36557
VA_CHS_1_1(0x007b0850, 0x10)
int t_script_expression_day::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<2>: map date +0xe8 modulo 7, plus 1: day of week; map:36558
VA_CHS_1_1(0x007b0860, 0x1a)
int t_script_expression_day_of_week::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<19>: map date +0xe8 divided by 7, plus 1: week; map:36559
VA_CHS_1_1(0x007b0880, 0x24)
int t_script_expression_week::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<20>: map date +0xe8 divided by 7, modulo 4, plus 1: week of month; map:36560
VA_CHS_1_1(0x007b08b0, 0x31)
int t_script_expression_week_of_month::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_numeric_expression<9>: map date +0xe8 divided by 28, plus 1: month; map:36561
VA_CHS_1_1(0x007b08f0, 0x24)
int t_script_expression_month::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36562
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_expression_true::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_expression_false::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62937; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b0920, 0x133)
// script_simple_expression$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62939
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<1,t_script_expression_day>::k_factory")

// name:C; dyninit; see ledger; map:62940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<2,t_script_expression_day_of_week>::k_factory")

// name:C; dyninit; see ledger; map:62941
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<19,t_script_expression_week>::k_factory")

// name:C; dyninit; see ledger; map:62942
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<20,t_script_expression_week_of_month>::k_factory")

// name:C; dyninit; see ledger; map:62943
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<9,t_script_expression_month>::k_factory")

// name:C; dyninit; see ledger; map:62944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<22,t_script_expression_true>::k_factory")

// name:C; dyninit; see ledger; map:62945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<5,t_script_expression_false>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62946; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b0a60, 0x5c)
// script_simple_expression$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_simple_expression$tatexit9
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_simple_expression$tatexit10
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_simple_expression$tatexit11
// Function body not reconstructed; signature retained as a comment.
