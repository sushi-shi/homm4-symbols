// adv_shrine.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_shrine.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 60/144 (A:39 B:20 C:1); unaccounted 84; skipped std 19.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (102 symbols) ===

// name:C; dyninit; see ledger; map:70814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_shrine#1")

// name:C; dyninit; see ledger; map:70815
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_shrine#1")

// name:C; dyninit; see ledger; map:70816
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_shrine#1")

// name:C; dyninit; see ledger; map:70817
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_shrine#1")

// name:C; dyninit; see ledger; map:70818
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_shrine#2")

// name:C; dyninit; see ledger; map:70819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_shrine#2")

// name:C; dyninit; see ledger; map:70820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_shrine#2")

// name:C; dyninit; see ledger; map:70821
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_shrine#2")

// confidence:C; dyninit-init; owner-conf-C; map:70822; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004650d0, 0x15, STATIC_INIT_DISPATCH, "adv_shrine#3")

// name:C; dyninit; see ledger; map:70823
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_shrine#3")

// confidence:B; dyninit-init; owner-conf-B; map:70824; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004650f0, 0x1c, STATIC_INIT_DISPATCH, k_shrine_registration)

// name:B; dyninit; see ledger; map:70825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_shrine_registration)

// confidence:B; dyninit-init; owner-conf-B; map:70826; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00465110, 0x1c, STATIC_INIT_DISPATCH, k_random_shrine_registration)

// name:B; dyninit; see ledger; map:70827
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_random_shrine_registration)

namespace {

// confidence:A; read; builds "shrines." + town name[type] + ' ' + formatted level and returns the string; called by the t_adv_shrine(type, level, spell) ctor; map:5761
VA_CHS_1_1(0x00465130, 0x1f5)
std::string get_shrine_model_name(t_town_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds a bitset<188> of spells with the given level and alignment, masks it with the map's allowed set at +0x4c and the argument, picks one at random and increments its count; map:5762
VA_CHS_1_1(0x00465330, 0x1ee)
t_spell pick_spell(t_town_type arg_0, int arg_1, std::bitset<188> const& arg_2, t_adventure_map& arg_3)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; gets the model name from get_shrine_model_name(type, level), stores the third argument at +0x48 and the t_adv_shrine vftables; ret 16; map:5763
VA_CHS_1_1(0x00465520, 0x17e)
t_adv_shrine::t_adv_shrine(t_town_type arg_0, int arg_1, t_spell arg_2)
{
    // Body unavailable.
}

// confidence:A; read; passes the string to the base, stores the t_adv_shrine vftables, spell +0x48 = -1, bitset +0x4c all set; ret 12 = string, type and base flag; map:5764
VA_CHS_1_1(0x00465740, 0x158)
t_adv_shrine::t_adv_shrine(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_type t_adv_shrine::get_skill_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_shrine: collects heroes who can learn the spell at +0x48, marks the player in the byte vector +0x64, shows the text with replace_text and add_spell; map:5766
VA_CHS_1_1(0x004658a0, 0x78e)
void t_adv_shrine::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes a string by value and replaces %skill_name, %spell_level, %spell_name and %magic_type; ret 20; map:5767
VA_CHS_1_1(0x00466030, 0x3a2)
std::string t_adv_shrine::replace_text(std::string arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_shrine::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5769
VA_CHS_1_1(0x004663e0, 0x48)
bool t_adv_shrine::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5770
VA_CHS_1_1(0x00466430, 0x58)
bool t_adv_shrine::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5771
VA_CHS_1_1(0x00466490, 0xaa)
bool t_adv_shrine::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5772
VA_CHS_1_1(0x00466540, 0x235)
std::string t_adv_shrine::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5773
VA_CHS_1_1(0x00466780, 0x3d)
void t_adv_shrine::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5774
VA_CHS_1_1(0x004667c0, 0x476)
void t_adv_shrine::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5775
VA_CHS_1_1(0x00466c40, 0xd0)
float t_adv_shrine::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_random_adv_shrine vftables and fills the bitset<188> at +0x68 with ones; ret 8 = string and base flag; map:5776
VA_CHS_1_1(0x00466d70, 0x163)
t_random_adv_shrine::t_random_adv_shrine(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5777
VA_CHS_1_1(0x00466fb0, 0xb8)
bool t_random_adv_shrine::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5778
VA_CHS_1_1(0x00467070, 0xe0)
bool t_random_adv_shrine::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5779
VA_CHS_1_1(0x00467150, 0xc4)
void t_random_adv_shrine::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70828; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004674b0, 0x20)
// adv_shrine$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70830; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004674d0, 0x5c)
// adv_shrine$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shrine$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shrine$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shrine$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<188> const& t_adventure_map::get_allowed_spells() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::increment_spell_count(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_teachable(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_adv_shrine::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_shrine::get_spell_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_shrine)

// confidence:A; read; slot 0 of the three t_adv_shrine vftables: calls 656d0, the virtual bases, and frees on bit 0; shares its body with map 5785; map:5786
VA_CHS_1_1_COMPGEN(0x004656a0, 0x30, SCALAR_DELETING_DTOR, t_adv_shrine)

// name:A; map symbol; map:5787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_shrine::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_shrine deleting dtor: frees the vector<bool-like bytes> at +0x68, then the t_adventure_object bases; map:5788
VA_CHS_1_1(0x004656d0, 0x6e)
t_adv_shrine::~t_adv_shrine()
{
    // Body unavailable.
}

// name:A; map symbol; map:5789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_adv_shrine::get_skill_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::in_spellbook(t_spell arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5791
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_random_adv_shrine)

// confidence:A; read; slot 0 of the three t_random_adv_shrine vftables: calls 66f20, the virtual bases, and frees on bit 0; shares its body with map 5791; map:5792
VA_CHS_1_1_COMPGEN(0x00466ee0, 0x33, VECTOR_DELETING_DTOR, t_random_adv_shrine)

// name:A; map symbol; map:5793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_adv_shrine::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_random_adv_shrine deleting dtor: releases the string at +0x58, then ~t_adventure_object and the stationary base; not a counted pointer; map:5794
VA_CHS_1_1(0x00466f20, 0x86)
t_random_adv_shrine::~t_random_adv_shrine()
{
    // Body unavailable.
}

// name:A; map symbol; map:5795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_random_adv_shrine::get_spell_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_shrine>::~t_counted_ptr<t_adv_shrine>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_shrine>::t_register_with_type<t_adv_shrine>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_adv_shrine>::t_object_registration<t_random_adv_shrine>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell enum_incr(t_spell& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_spell const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_random_number_generator::operator()(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_shrine>::t_counted_ptr<t_adv_shrine>(t_adv_shrine* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_shrine* t_counted_ptr<t_adv_shrine>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_shrine>::t_object_factory_with_type<t_adv_shrine>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_shrine>: news 0x84 bytes and passes both arguments to the t_adv_shrine ctor; map:5824
VA_CHS_1_1(0x004673d0, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_shrine>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_adv_shrine>::t_object_factory<t_random_adv_shrine>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_adv_shrine>: news 0x90 bytes and calls the t_random_adv_shrine ctor; map:5826
VA_CHS_1_1(0x00467440, 0x65)
t_stationary_adventure_object* t_object_factory<t_random_adv_shrine>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5827
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_shrine)

// name:A; map symbol; map:5828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_shrine)

// name:A; map symbol; map:5829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 44}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 44}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 44}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 44}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 44}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 44}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 44}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 44}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 44}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5842
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 44}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 44}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5847
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 44}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 44}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 44}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 44}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 44}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x34 and jumps to e9020; map:5854
VA_CHS_1_1(0x004676e0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 52}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 52}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 66ee0; map:5860
VA_CHS_1_1_COMPGEN(0x00467740, 0x8, VECTOR_DELETING_DTOR, t_random_adv_shrine)

// name:A; map symbol; map:5861
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_adv_shrine)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:42999
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43000
DATA_CHS_1_1_COMPGEN(0x008de984, "const t_adv_shrine::`vftable'")

// confidence:B; rtti-order; map:43001
DATA_CHS_1_1_COMPGEN(0x008dea44, "const t_adv_shrine::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43002
DATA_CHS_1_1_COMPGEN(0x008dea4c, "const t_adv_shrine::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43003
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43004
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:43005
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43006
DATA_CHS_1_1_COMPGEN(0x008deb18, "const t_random_adv_shrine::`vftable'")

// confidence:B; rtti-order; map:43007
DATA_CHS_1_1_COMPGEN(0x008debd8, "const t_random_adv_shrine::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43008
DATA_CHS_1_1_COMPGEN(0x008debe0, "const t_random_adv_shrine::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43009
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43010
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43011
DATA_CHS_1_1_COMPGEN(0x008de974, "const t_object_factory_with_type<t_adv_shrine>::`vftable'")

// confidence:A; rtti-name; map:43012
DATA_CHS_1_1_COMPGEN(0x008de97c, "const t_object_factory<t_random_adv_shrine>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:48316
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_shrine@@;vft=4de984;col=505f58;td=5a3cb8;chd=505fe0;offset=128;cdOffset=0;validated-hierarchy; map:48317
DATA_CHS_1_1_COMPGEN(0x00905f58, "const t_adv_shrine::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48318
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_shrine@@;bcd=505fa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48319
DATA_CHS_1_1_COMPGEN(0x00905fa0, "t_adv_shrine::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_shrine@@;vft=4de984;col=505f58;td=5a3cb8;chd=505fe0;offset=128;cdOffset=0;validated-hierarchy; map:48320
DATA_CHS_1_1_COMPGEN(0x00905fb8, "t_adv_shrine::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_shrine@@;vft=4de984;col=505f58;td=5a3cb8;chd=505fe0;offset=128;cdOffset=0;validated-hierarchy; map:48321
DATA_CHS_1_1_COMPGEN(0x00905fe0, "t_adv_shrine::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48322
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shrine::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48323
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_adv_shrine@@;vft=4deb18;col=506008;td=5a3d18;chd=506090;offset=140;cdOffset=0;validated-hierarchy; map:48324
DATA_CHS_1_1_COMPGEN(0x00906008, "const t_random_adv_shrine::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48325
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_adv_shrine@@;bcd=506050;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48326
DATA_CHS_1_1_COMPGEN(0x00906050, "t_random_adv_shrine::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_adv_shrine@@;vft=4deb18;col=506008;td=5a3d18;chd=506090;offset=140;cdOffset=0;validated-hierarchy; map:48327
DATA_CHS_1_1_COMPGEN(0x00906068, "t_random_adv_shrine::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_adv_shrine@@;vft=4deb18;col=506008;td=5a3d18;chd=506090;offset=140;cdOffset=0;validated-hierarchy; map:48328
DATA_CHS_1_1_COMPGEN(0x00906090, "t_random_adv_shrine::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48329
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_shrine::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_shrine@@@@;bcd=505eb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48330
DATA_CHS_1_1_COMPGEN(0x00905eb8, "t_object_factory_with_type<t_adv_shrine>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_shrine@@@@;vft=4de974;col=505ef0;td=5a3c30;chd=505ee0;offset=0;cdOffset=0;validated-hierarchy; map:48331
DATA_CHS_1_1_COMPGEN(0x00905ed0, "t_object_factory_with_type<t_adv_shrine>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_shrine@@@@;vft=4de974;col=505ef0;td=5a3c30;chd=505ee0;offset=0;cdOffset=0;validated-hierarchy; map:48332
DATA_CHS_1_1_COMPGEN(0x00905ee0, "t_object_factory_with_type<t_adv_shrine>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_shrine@@@@;vft=4de974;col=505ef0;td=5a3c30;chd=505ee0;offset=0;cdOffset=0;validated-hierarchy; map:48333
DATA_CHS_1_1_COMPGEN(0x00905ef0, "const t_object_factory_with_type<t_adv_shrine>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_adv_shrine@@@@;bcd=505f08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48334
DATA_CHS_1_1_COMPGEN(0x00905f08, "t_object_factory<t_random_adv_shrine>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_shrine@@@@;vft=4de97c;col=505f40;td=5a3c70;chd=505f30;offset=0;cdOffset=0;validated-hierarchy; map:48335
DATA_CHS_1_1_COMPGEN(0x00905f20, "t_object_factory<t_random_adv_shrine>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_shrine@@@@;vft=4de97c;col=505f40;td=5a3c70;chd=505f30;offset=0;cdOffset=0;validated-hierarchy; map:48336
DATA_CHS_1_1_COMPGEN(0x00905f30, "t_object_factory<t_random_adv_shrine>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_shrine@@@@;vft=4de97c;col=505f40;td=5a3c70;chd=505f30;offset=0;cdOffset=0;validated-hierarchy; map:48337
DATA_CHS_1_1_COMPGEN(0x00905f40, "const t_object_factory<t_random_adv_shrine>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_shrine@@;td=5a3cb8;validated-header; map:57554
DATA_CHS_1_1_COMPGEN(0x009a3cb8, "t_adv_shrine `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_adv_shrine@@;td=5a3d18;validated-header; map:57555
DATA_CHS_1_1_COMPGEN(0x009a3d18, "t_random_adv_shrine `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_shrine@@@@;td=5a3c30;validated-header; map:57556
DATA_CHS_1_1_COMPGEN(0x009a3c30, "t_object_factory_with_type<t_adv_shrine> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_adv_shrine@@@@;td=5a3c70;validated-header; map:57557
DATA_CHS_1_1_COMPGEN(0x009a3c70, "t_object_factory<t_random_adv_shrine> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59963
DATA_CHS_1_1(0x009e5180)
t_register_with_type<t_adv_shrine> k_shrine_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:59964
DATA_CHS_1_1(0x009e5184)
t_object_registration<t_random_adv_shrine> k_random_shrine_registration; // Initial value unavailable.

} // anonymous namespace
