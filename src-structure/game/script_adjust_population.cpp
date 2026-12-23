// script_adjust_population.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 47/116 (A:44 B:3 C:0); unaccounted 69; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (62 symbols) ===

// confidence:A; read; slot 9 of t_script_action<14> and <34>: base read, 1 byte dwelling number to +8, 2 byte amount to +0xc; map:34147
VA_CHS_1_1(0x0079d0c0, 0x9b)
bool t_script_adjust_population::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of actions 14 and 34: 1 byte dwelling number refused above 8, ushort amount times the sign at +0x10; map:34148
VA_CHS_1_1(0x0079d160, 0x9a)
bool t_script_adjust_population::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of actions 14 and 34: base write, 1 byte dwelling number, 2 byte amount; map:34149
VA_CHS_1_1(0x0079d200, 0x8c)
bool t_script_adjust_population::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_adjust_population::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of actions 14 and 34: takes the town at context +0x24 and calls t_town::adjust_population(dwelling, amount); map:34151
VA_CHS_1_1(0x0079d290, 0x1d)
void t_script_adjust_population::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_adjust_population::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_adjust_population::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_adjust_population::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63175; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079d2b0, 0x70, STATIC_INIT_DISPATCH, script_adjust_population)

// name:C; dyninit; see ledger; map:63177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<14,t_script_decrease_population>::k_factory")

// name:C; dyninit; see ledger; map:63178
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<34,t_script_increase_population>::k_factory")

// name:A; map symbol; map:34155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_adjust_population::get_adjustment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_adjust_population::get_dwelling_number() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<14,t_script_decrease_population>::k_factory")

// name:A; dyninit; see ledger; map:34158
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<34,t_script_increase_population>::k_factory")

// name:A; dyninit; see ledger; map:34159
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<34,t_script_increase_population>::k_factory")

// name:A; dyninit; see ledger; map:34160
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<14,t_script_decrease_population>::k_factory")

// name:A; map symbol; map:34161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<14>::~t_script_action_factory<14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<34>::~t_script_action_factory<34>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(14), then stores vftable t_script_action_factory<14>; map:34163
VA_CHS_1_1(0x0079d360, 0x14)
t_script_action_factory<14>::t_script_action_factory<14>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34164
VA_CHS_1_1(0x0079d380, 0x44)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<14>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<14>::t_script_action<14>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<14>: news 0x14, copies three fields, stores vftable t_script_action<14>: clone; map:34166
VA_CHS_1_1(0x0079d3d0, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<14, t_script_decrease_population>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_action<14>, returns the constant 14; shares its body with map 15044,34372,35619; map:34167
VA_CHS_1_1(0x0079d430, 0x6)
t_script_action_type t_script_action_base<14, t_script_decrease_population>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<14>::t_script_action<14>(t_script_action<14> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<14>")

// name:A; map symbol; map:34170
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<14>")

// name:A; map symbol; map:34171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<14, t_script_decrease_population>::t_script_action_base<14, t_script_decrease_population>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_population::t_script_decrease_population()
{
    // Body unavailable.
}

// name:A; map symbol; map:34173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_population::t_script_adjust_population(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_adjust_population)

// name:A; map symbol; map:34175
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_adjust_population)

// name:A; map symbol; map:34176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_population::~t_script_adjust_population()
{
    // Body unavailable.
}

// name:A; map symbol; map:34177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_decrease_population)

// name:A; map symbol; map:34178
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_decrease_population)

// name:A; map symbol; map:34179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_population::~t_script_decrease_population()
{
    // Body unavailable.
}

// name:A; map symbol; map:34180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<14, t_script_decrease_population>::t_script_action_base<14, t_script_decrease_population>(
    t_script_action_base<14, t_script_decrease_population> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<14>::~t_script_action<14>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<14, t_script_decrease_population>::~t_script_action_base<14, t_script_decrease_population>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<14, t_script_decrease_population>")

// name:A; map symbol; map:34184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<14, t_script_decrease_population>")

// name:A; map symbol; map:34185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_decrease_population::t_script_decrease_population(t_script_decrease_population const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_adjust_population::t_script_adjust_population(t_script_adjust_population const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_factory(34), then stores vftable t_script_action_factory<34>; map:34187
VA_CHS_1_1(0x0079d440, 0x14)
t_script_action_factory<34>::t_script_action_factory<34>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34188
VA_CHS_1_1(0x0079d460, 0x44)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<34>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<34>::t_script_action<34>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<34>: clone, stores vftable t_script_action<34>; map:34190
VA_CHS_1_1(0x0079d4b0, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<34, t_script_increase_population>::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_action<34>, returns the constant 34; shares its body with map 15181; map:34191
VA_CHS_1_1(0x0079d510, 0x6)
t_script_action_type t_script_action_base<34, t_script_increase_population>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<34>::t_script_action<34>(t_script_action<34> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<34>")

// name:A; map symbol; map:34194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<34>")

// name:A; map symbol; map:34195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<34, t_script_increase_population>::t_script_action_base<34, t_script_increase_population>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_population::t_script_increase_population()
{
    // Body unavailable.
}

// name:A; map symbol; map:34197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_population)

// name:A; map symbol; map:34198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_population)

// name:A; map symbol; map:34199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_population::~t_script_increase_population()
{
    // Body unavailable.
}

// name:A; map symbol; map:34200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<34, t_script_increase_population>::t_script_action_base<34, t_script_increase_population>(
    t_script_action_base<34, t_script_increase_population> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<34>::~t_script_action<34>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<34, t_script_increase_population>::~t_script_action_base<34, t_script_increase_population>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34203
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<34, t_script_increase_population>")

// name:A; map symbol; map:34204
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<34, t_script_increase_population>")

// name:A; map symbol; map:34205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_population::t_script_increase_population(t_script_increase_population const& arg_0)
{
    // Body unavailable.
}

// === .rdata (9 symbols) ===

// confidence:A; rtti-name; map:45339
DATA_CHS_1_1_COMPGEN(0x008f740c, "const t_script_action_factory<14>::`vftable'")

// confidence:A; rtti-name; map:45340
DATA_CHS_1_1_COMPGEN(0x008f7414, "const t_script_action<14>::`vftable'")

// name:A; map symbol; map:45341
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<14, t_script_decrease_population>::`vftable'")

// name:A; map symbol; map:45342
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_population::`vftable'")

// name:A; map symbol; map:45343
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_population::`vftable'")

// confidence:A; rtti-name; map:45344
DATA_CHS_1_1_COMPGEN(0x008f7448, "const t_script_action_factory<34>::`vftable'")

// confidence:A; rtti-name; map:45345
DATA_CHS_1_1_COMPGEN(0x008f7450, "const t_script_action<34>::`vftable'")

// name:A; map symbol; map:45346
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<34, t_script_increase_population>::`vftable'")

// name:A; map symbol; map:45347
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_population::`vftable'")

// === .rdata$r (36 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0O@@@;bcd=5258e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54734
DATA_CHS_1_1_COMPGEN(0x009258e8, "t_script_action_factory<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0O@@@;vft=4f740c;col=525920;td=5cb2c0;chd=525910;offset=0;cdOffset=0;validated-hierarchy; map:54735
DATA_CHS_1_1_COMPGEN(0x00925900, "t_script_action_factory<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0O@@@;vft=4f740c;col=525920;td=5cb2c0;chd=525910;offset=0;cdOffset=0;validated-hierarchy; map:54736
DATA_CHS_1_1_COMPGEN(0x00925910, "t_script_action_factory<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0O@@@;vft=4f740c;col=525920;td=5cb2c0;chd=525910;offset=0;cdOffset=0;validated-hierarchy; map:54737
DATA_CHS_1_1_COMPGEN(0x00925920, "const t_script_action_factory<14>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_adjust_population@@;bcd=525938;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54738
DATA_CHS_1_1_COMPGEN(0x00925938, "t_script_adjust_population::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_decrease_population@@;bcd=525950;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54739
DATA_CHS_1_1_COMPGEN(0x00925950, "t_script_decrease_population::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0O@Vt_script_decrease_population@@@@;bcd=525968;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54740
DATA_CHS_1_1_COMPGEN(0x00925968, "t_script_action_base<14, t_script_decrease_population>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0O@@@;bcd=525980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54741
DATA_CHS_1_1_COMPGEN(0x00925980, "t_script_action<14>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0O@@@;vft=4f7414;col=5259c8;td=5cb3a0;chd=5259b8;offset=0;cdOffset=0;validated-hierarchy; map:54742
DATA_CHS_1_1_COMPGEN(0x00925998, "t_script_action<14>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0O@@@;vft=4f7414;col=5259c8;td=5cb3a0;chd=5259b8;offset=0;cdOffset=0;validated-hierarchy; map:54743
DATA_CHS_1_1_COMPGEN(0x009259b8, "t_script_action<14>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0O@@@;vft=4f7414;col=5259c8;td=5cb3a0;chd=5259b8;offset=0;cdOffset=0;validated-hierarchy; map:54744
DATA_CHS_1_1_COMPGEN(0x009259c8, "const t_script_action<14>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54745
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<14, t_script_decrease_population>::`RTTI Base Class Array'")

// name:A; map symbol; map:54746
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<14, t_script_decrease_population>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54747
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<14, t_script_decrease_population>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54748
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_population::`RTTI Base Class Array'")

// name:A; map symbol; map:54749
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_decrease_population::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54750
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_decrease_population::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54751
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_population::`RTTI Base Class Array'")

// name:A; map symbol; map:54752
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_adjust_population::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54753
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_adjust_population::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CC@@@;bcd=5259e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54754
DATA_CHS_1_1_COMPGEN(0x009259e0, "t_script_action_factory<34>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CC@@@;vft=4f7448;col=525a18;td=5cb3c8;chd=525a08;offset=0;cdOffset=0;validated-hierarchy; map:54755
DATA_CHS_1_1_COMPGEN(0x009259f8, "t_script_action_factory<34>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CC@@@;vft=4f7448;col=525a18;td=5cb3c8;chd=525a08;offset=0;cdOffset=0;validated-hierarchy; map:54756
DATA_CHS_1_1_COMPGEN(0x00925a08, "t_script_action_factory<34>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CC@@@;vft=4f7448;col=525a18;td=5cb3c8;chd=525a08;offset=0;cdOffset=0;validated-hierarchy; map:54757
DATA_CHS_1_1_COMPGEN(0x00925a18, "const t_script_action_factory<34>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_population@@;bcd=525a30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54758
DATA_CHS_1_1_COMPGEN(0x00925a30, "t_script_increase_population::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CC@Vt_script_increase_population@@@@;bcd=525a48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54759
DATA_CHS_1_1_COMPGEN(0x00925a48, "t_script_action_base<34, t_script_increase_population>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CC@@@;bcd=525a60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54760
DATA_CHS_1_1_COMPGEN(0x00925a60, "t_script_action<34>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CC@@@;vft=4f7450;col=525aa8;td=5cb478;chd=525a98;offset=0;cdOffset=0;validated-hierarchy; map:54761
DATA_CHS_1_1_COMPGEN(0x00925a78, "t_script_action<34>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CC@@@;vft=4f7450;col=525aa8;td=5cb478;chd=525a98;offset=0;cdOffset=0;validated-hierarchy; map:54762
DATA_CHS_1_1_COMPGEN(0x00925a98, "t_script_action<34>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CC@@@;vft=4f7450;col=525aa8;td=5cb478;chd=525a98;offset=0;cdOffset=0;validated-hierarchy; map:54763
DATA_CHS_1_1_COMPGEN(0x00925aa8, "const t_script_action<34>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54764
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<34, t_script_increase_population>::`RTTI Base Class Array'")

// name:A; map symbol; map:54765
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<34, t_script_increase_population>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54766
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<34, t_script_increase_population>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54767
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_population::`RTTI Base Class Array'")

// name:A; map symbol; map:54768
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_population::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54769
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_population::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0O@@@;td=5cb2c0;validated-header; map:59148
DATA_CHS_1_1_COMPGEN(0x009cb2c0, "t_script_action_factory<14> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_adjust_population@@;td=5cb2f0;validated-header; map:59149
DATA_CHS_1_1_COMPGEN(0x009cb2f0, "t_script_adjust_population `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_decrease_population@@;td=5cb320;validated-header; map:59150
DATA_CHS_1_1_COMPGEN(0x009cb320, "t_script_decrease_population `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0O@Vt_script_decrease_population@@@@;td=5cb350;validated-header; map:59151
DATA_CHS_1_1_COMPGEN(0x009cb350, "t_script_action_base<14, t_script_decrease_population> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0O@@@;td=5cb3a0;validated-header; map:59152
DATA_CHS_1_1_COMPGEN(0x009cb3a0, "t_script_action<14> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CC@@@;td=5cb3c8;validated-header; map:59153
DATA_CHS_1_1_COMPGEN(0x009cb3c8, "t_script_action_factory<34> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_population@@;td=5cb3f8;validated-header; map:59154
DATA_CHS_1_1_COMPGEN(0x009cb3f8, "t_script_increase_population `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CC@Vt_script_increase_population@@@@;td=5cb428;validated-header; map:59155
DATA_CHS_1_1_COMPGEN(0x009cb428, "t_script_action_base<34, t_script_increase_population> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CC@@@;td=5cb478;validated-header; map:59156
DATA_CHS_1_1_COMPGEN(0x009cb478, "t_script_action<34> `RTTI Type Descriptor'")
