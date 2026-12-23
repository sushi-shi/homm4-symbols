// adv_subterranean_gate.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_subterranean_gate.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 39/105 (A:26 B:11 C:2); unaccounted 66; skipped std 57.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (83 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70786; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004685a0, 0x15, STATIC_INIT_DISPATCH, "adv_subterranean_gate#1")

// name:C; dyninit; see ledger; map:70787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_subterranean_gate#1")

// confidence:B; dyninit-init; owner-conf-B; map:70788; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004685c0, 0x1c, STATIC_INIT_DISPATCH, g_adv_subterranean_gate_registration)

// name:B; dyninit; see ledger; map:70789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_adv_subterranean_gate_registration)

namespace {

// name:A; map symbol; map:5895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_gateway_base_save_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_gateway_base then the t_adv_subterranean_gate vftables and zeroes the partner gate at +0x58; map:5896
VA_CHS_1_1(0x004685e0, 0x16f)
t_adv_subterranean_gate::t_adv_subterranean_gate(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adv_subterranean_gate vftables, releases the counted partner at +0x58, then the t_gateway_base string and the bases; map:5897
VA_CHS_1_1(0x00468780, 0xe4)
t_adv_subterranean_gate::~t_adv_subterranean_gate()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_subterranean_gate: "denied" dialog when the partner at +0x58 is null, else "initial" text and t_gateway_base::teleport_army; map:5898
VA_CHS_1_1(0x00468870, 0x238)
void t_adv_subterranean_gate::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares the squared distance at +0, then x and y of the first gate and of the second gate, returns bool "less"; map:5899
VA_CHS_1_1(0x00468ab0, 0xe1)
bool operator<(t_gate_pair const& arg_0, t_gate_pair const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; pairs every level 0 gate with every level 1 gate of get_subterranean_gates, sorts the vector of 12-byte pairs, links unpaired gates through +0x58; map:5900
VA_CHS_1_1(0x00468ba0, 0x28a)
void t_adv_subterranean_gate::calculate_pairs(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5901
VA_CHS_1_1(0x00468fa0, 0x99)
void t_adv_subterranean_gate::destroy()
{
    // Body unavailable.
}

// name:A; map symbol; map:5902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_subterranean_gate::get_version() const
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer +0x58 and zeroes it; slot 21 of t_adv_subterranean_gate, between destroy 68fa0 and place 69070; map:5903
VA_CHS_1_1(0x00469040, 0x22)
void t_adv_subterranean_gate::on_adventure_map_destruction()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5904
VA_CHS_1_1(0x00469070, 0x2f)
void t_adv_subterranean_gate::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5905
VA_CHS_1_1(0x004690a0, 0x95)
void t_adv_subterranean_gate::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5906
VA_CHS_1_1(0x00469140, 0x50)
bool t_adv_subterranean_gate::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5907
VA_CHS_1_1(0x00469190, 0xa1)
void t_adv_subterranean_gate::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5908
VA_CHS_1_1(0x00469240, 0x3f)
bool t_adv_subterranean_gate::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70790; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00469ad0, 0x20)
// adv_subterranean_gate$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:70792; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00469d30, 0x5c)
// adv_subterranean_gate$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_subterranean_gate$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_subterranean_gate$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_subterranean_gate$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5909
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_subterranean_gate)

// confidence:A; read; slot 0 of the three t_adv_subterranean_gate vftables: calls 68780, the virtual bases, and frees on bit 0; shares its body with map 5909; map:5910
VA_CHS_1_1_COMPGEN(0x00468750, 0x2d, SCALAR_DELETING_DTOR, t_adv_subterranean_gate)

// name:A; map symbol; map:5911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_subterranean_gate::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>::~t_counted_ptr<t_adv_subterranean_gate>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; takes two counted gates by value (ret 8), stores them at +4 and +8 and dx*dx + dy*dy of their positions at +0; map:5913
VA_CHS_1_1(0x00468e30, 0xf4)
t_gate_pair::t_gate_pair(
    t_counted_ptr<t_adv_subterranean_gate> arg_0,
    t_counted_ptr<t_adv_subterranean_gate> arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int distance_squared(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point operator-(t_adv_map_point const& arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point& t_adv_map_point::operator-=(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; releases the counted pointers at +8 and +4 of a 12-byte element; destroys t_gate_pair elements and locals of _Sort_0 and calculate_pairs; map:5917
VA_CHS_1_1(0x00468f30, 0x69)
t_gate_pair::~t_gate_pair()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_adventure_object::get_global_id() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0 for a zero id passed by value, else finds it in the map at t_adventure_map+0x228 and returns the object at node+0x10, or 0 at the end; get_adventure_object_with_gid (9443) would dereference its argument; map:5919
VA_CHS_1_1(0x0078fc90, 0x6e)
t_adventure_object* t_adventure_map::get_object_by_global_id(unsigned int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>::t_counted_ptr<t_adv_subterranean_gate>(
    t_counted_ptr<t_adv_subterranean_gate> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>::t_counted_ptr<t_adv_subterranean_gate>(t_adv_subterranean_gate* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>::t_counted_ptr<t_adv_subterranean_gate>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_subterranean_gate* t_counted_ptr<t_adv_subterranean_gate>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5964
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>& t_counted_ptr<t_adv_subterranean_gate>::operator=(
    t_counted_ptr<t_adv_subterranean_gate> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_subterranean_gate>& t_counted_ptr<t_adv_subterranean_gate>::operator=(
    t_adv_subterranean_gate* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_subterranean_gate* t_counted_ptr<t_adv_subterranean_gate>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_subterranean_gate& t_counted_ptr<t_adv_subterranean_gate>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object* t_counted_ptr<t_adventure_object>::operator t_adventure_object*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_subterranean_gate>::t_object_registration<t_adv_subterranean_gate>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int square(unsigned int const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_subterranean_gate>::t_object_factory<t_adv_subterranean_gate>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_subterranean_gate>: news 0x70 bytes and calls the t_adv_subterranean_gate ctor; map:5978
VA_CHS_1_1(0x004695e0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_subterranean_gate>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; t_gate_pair::operator=: copies the distance and reassigns the counted pointers at +4 and +8 releasing the old ones; ret 4 with one reference and no loop; map:5979
VA_CHS_1_1(0x00469a40, 0x5b)
t_gate_pair& t_gate_pair::operator=(t_gate_pair const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_gate_pair copy ctor: copies three dwords, adds a reference to both pointers, returns this; makes the by-value arguments of _Median; map:5980
VA_CHS_1_1(0x00469aa0, 0x2d)
t_gate_pair::t_gate_pair(t_gate_pair const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_gate_pair)

// name:A; map symbol; map:5992
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_subterranean_gate)

// name:A; map symbol; map:5993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_subterranean_gate)

// name:A; map symbol; map:5994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 24}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 24}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 24}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 24}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 24}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 24}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6002
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 24}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 24}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 24}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 24}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 24}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 24}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 24}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 24}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 24}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 24}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 24}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 24}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 24}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x20 and jumps to e9020; map:6019
VA_CHS_1_1(0x0046a2a0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 32}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43027
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43028
DATA_CHS_1_1_COMPGEN(0x008df014, "const t_adv_subterranean_gate::`vftable'")

// confidence:B; rtti-order; map:43029
DATA_CHS_1_1_COMPGEN(0x008df0d4, "const t_adv_subterranean_gate::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43030
DATA_CHS_1_1_COMPGEN(0x008df0dc, "const t_adv_subterranean_gate::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43031
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43032
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43033
DATA_CHS_1_1_COMPGEN(0x008df00c, "const t_object_factory<t_adv_subterranean_gate>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48359
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_subterranean_gate@@;vft=4df014;col=5062f8;td=5a3e20;chd=506388;offset=108;cdOffset=0;validated-hierarchy; map:48360
DATA_CHS_1_1_COMPGEN(0x009062f8, "const t_adv_subterranean_gate::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48361
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_subterranean_gate@@;bcd=506340;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48362
DATA_CHS_1_1_COMPGEN(0x00906340, "t_adv_subterranean_gate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_subterranean_gate@@;vft=4df014;col=5062f8;td=5a3e20;chd=506388;offset=108;cdOffset=0;validated-hierarchy; map:48363
DATA_CHS_1_1_COMPGEN(0x00906358, "t_adv_subterranean_gate::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_subterranean_gate@@;vft=4df014;col=5062f8;td=5a3e20;chd=506388;offset=108;cdOffset=0;validated-hierarchy; map:48364
DATA_CHS_1_1_COMPGEN(0x00906388, "t_adv_subterranean_gate::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48365
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_subterranean_gate::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_subterranean_gate@@@@;bcd=5062a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48366
DATA_CHS_1_1_COMPGEN(0x009062a8, "t_object_factory<t_adv_subterranean_gate>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_subterranean_gate@@@@;vft=4df00c;col=5062e0;td=5a3de0;chd=5062d0;offset=0;cdOffset=0;validated-hierarchy; map:48367
DATA_CHS_1_1_COMPGEN(0x009062c0, "t_object_factory<t_adv_subterranean_gate>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_subterranean_gate@@@@;vft=4df00c;col=5062e0;td=5a3de0;chd=5062d0;offset=0;cdOffset=0;validated-hierarchy; map:48368
DATA_CHS_1_1_COMPGEN(0x009062d0, "t_object_factory<t_adv_subterranean_gate>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_subterranean_gate@@@@;vft=4df00c;col=5062e0;td=5a3de0;chd=5062d0;offset=0;cdOffset=0;validated-hierarchy; map:48369
DATA_CHS_1_1_COMPGEN(0x009062e0, "const t_object_factory<t_adv_subterranean_gate>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_subterranean_gate@@;td=5a3e20;validated-header; map:57561
DATA_CHS_1_1_COMPGEN(0x009a3e20, "t_adv_subterranean_gate `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_subterranean_gate@@@@;td=5a3de0;validated-header; map:57562
DATA_CHS_1_1_COMPGEN(0x009a3de0, "t_object_factory<t_adv_subterranean_gate> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59966
DATA_CHS_1_1(0x009e51c0)
t_object_registration<t_adv_subterranean_gate> g_adv_subterranean_gate_registration; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:59967
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<unsigned int, std::pair<unsigned int const, t_counted_ptr<t_adventure_object>>, std::map<unsigned int, t_counted_ptr<t_adventure_object>, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object>>>::_Kfn, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object>>>::_Node*std::_Tree<unsigned int, std::pair<unsigned int const, t_counted_ptr<t_adventure_object>>, std::map<unsigned int, t_counted_ptr<t_adventure_object>, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object>>>::_Kfn, std::less<unsigned int>, std::allocator<t_counted_ptr<t_adventure_object>>>::_Nil; // Initial value unavailable.
