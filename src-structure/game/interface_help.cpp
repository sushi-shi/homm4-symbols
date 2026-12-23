// interface_help.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\interface_help.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/53 (A:24 B:3 C:3); unaccounted 23; skipped std 134.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64935; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e4b10, 0x11, STATIC_INIT_DISPATCH, "interface_help#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:64936; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e4b30, 0x179, STATIC_CTOR, "interface_help#1")

// name:C; dyninit; see ledger; map:64937
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "interface_help#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:64938; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e4d50, 0xa, STATIC_DTOR, "interface_help#1")

// confidence:A; read; looks the key up in the map +8 and returns the item's string +8, the first string given to add; set_help puts it in the window's text +0x44; map:27715
VA_CHS_1_1(0x006e4d60, 0x16a)
std::string t_help_block::get_name(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; looks the key up in the map +8 and returns the item's string +0x18, the second string given to add; set_help puts it in the window's text +0x80; map:27716
VA_CHS_1_1(0x006e4ed0, 0x16a)
std::string t_help_block::get_help(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; looks the key up in the map +8 and returns the t_item_help pointer of the node, or the static empty one at a08078; map:27717
VA_CHS_1_1(0x006e5040, 0x5b)
t_item_help const& t_help_block::operator[](std::string const& arg_0) const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; loads the t_table "interface" and for each row finds or creates the t_help_block by column name and calls t_help_block::add; map:27718
VA_CHS_1_1(0x006e50a0, 0x4c9)
t_help_table::t_help_table()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds the local static help table once, finds the string in its map and returns the counted help block, else a default; map:27719
VA_CHS_1_1(0x006e58b0, 0x7f)
t_help_block const& get_help_block(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit stub: destroys the static t_help_table map a08068, handed to atexit by get_help_block right before it; map:64939; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006e5930, 0xa)
// get_help_block$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; finds the block for the first string in the static help table and returns its get_name(second string); map:27720
VA_CHS_1_1(0x006e5a40, 0x98)
std::string get_element_name(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the block for the first string in the static help table and returns its get_help(second string); map:27721
VA_CHS_1_1(0x006e5ae0, 0x98)
std::string get_element_help(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; finds the element's item help and copies two strings into the window, +0x44 and +0x80; set_help_balloon would copy one; map:27722
VA_CHS_1_1(0x006e5b80, 0x214)
void set_help(t_window* arg_0, t_help_block const& arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:27723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_help_balloon(t_window* arg_0, t_help_block const& arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64940; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e7960, 0x20, STATIC_INIT_DISPATCH, interface_help)

// name:A; map symbol; map:27724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_item_help::t_item_help(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_item_help)

// confidence:B; anchor; virtual; map:27726
VA_CHS_1_1_COMPGEN(0x006e4cb0, 0x1e, SCALAR_DELETING_DTOR, t_item_help)

// confidence:A; read; destroys the strings at +0x18 and +8 and stores vftable t_counted_object; called by t_item_help's deleting dtor; map:27727
VA_CHS_1_1(0x006e4cd0, 0x79)
t_item_help::~t_item_help()
{
    // Body unavailable.
}

// confidence:A; read; news a 0x28-byte t_item_help from args 2 and 3, inserts (key, null) into the map +8 and stores the item in the node; map:27728
VA_CHS_1_1(0x006e5570, 0x175)
void t_help_block::add(std::string const& arg_0, std::string const& arg_1, std::string const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:27730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_help_block>::~t_counted_ptr<t_help_block>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_help_block::t_help_block()
{
    // Body unavailable.
}

// name:A; map symbol; map:27733
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_help_block)

// confidence:B; anchor; virtual; map:27734
VA_CHS_1_1_COMPGEN(0x006e5770, 0x1e, SCALAR_DELETING_DTOR, t_help_block)

// confidence:A; read; destroys the t_item_help map at +8 with its _Nil a080b0 and stores vftable t_counted_object; called by t_help_block's deleting dtor; map:27735
VA_CHS_1_1(0x006e5790, 0x11b)
t_help_block::~t_help_block()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:27737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_help_block const& t_help_table::operator[](std::string const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_help_table::~t_help_table()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_item_help>::~t_counted_ptr<t_item_help>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_item_help>::t_counted_ptr<t_item_help>(t_counted_ptr<t_item_help> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27859
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_item_help>::t_counted_ptr<t_item_help>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_item_help>& t_counted_ptr<t_item_help>::operator=(t_item_help* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_item_help* t_counted_ptr<t_item_help>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_item_help& t_counted_ptr<t_item_help>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_help_block>::t_counted_ptr<t_help_block>(t_counted_ptr<t_help_block> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_help_block>::t_counted_ptr<t_help_block>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_help_block>& t_counted_ptr<t_help_block>::operator=(t_counted_ptr<t_help_block> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_help_block>& t_counted_ptr<t_help_block>::operator=(t_help_block* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_help_block* t_counted_ptr<t_help_block>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_help_block& t_counted_ptr<t_help_block>::operator*() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44621
DATA_CHS_1_1_COMPGEN(0x008f06dc, "const t_item_help::`vftable'")

// confidence:A; rtti-name; map:44622
DATA_CHS_1_1_COMPGEN(0x008f06e4, "const t_help_block::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AUt_item_help@@;bcd=51c760;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52835
DATA_CHS_1_1_COMPGEN(0x0091c760, "t_item_help::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AUt_item_help@@;vft=4f06dc;col=51c798;td=5c0c50;chd=51c788;offset=0;cdOffset=0;validated-hierarchy; map:52836
DATA_CHS_1_1_COMPGEN(0x0091c778, "t_item_help::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AUt_item_help@@;vft=4f06dc;col=51c798;td=5c0c50;chd=51c788;offset=0;cdOffset=0;validated-hierarchy; map:52837
DATA_CHS_1_1_COMPGEN(0x0091c788, "t_item_help::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AUt_item_help@@;vft=4f06dc;col=51c798;td=5c0c50;chd=51c788;offset=0;cdOffset=0;validated-hierarchy; map:52838
DATA_CHS_1_1_COMPGEN(0x0091c798, "const t_item_help::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_help_block@@;bcd=51c7b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52839
DATA_CHS_1_1_COMPGEN(0x0091c7b0, "t_help_block::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_help_block@@;vft=4f06e4;col=51c7e8;td=5c0c70;chd=51c7d8;offset=0;cdOffset=0;validated-hierarchy; map:52840
DATA_CHS_1_1_COMPGEN(0x0091c7c8, "t_help_block::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_help_block@@;vft=4f06e4;col=51c7e8;td=5c0c70;chd=51c7d8;offset=0;cdOffset=0;validated-hierarchy; map:52841
DATA_CHS_1_1_COMPGEN(0x0091c7d8, "t_help_block::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_help_block@@;vft=4f06e4;col=51c7e8;td=5c0c70;chd=51c7d8;offset=0;cdOffset=0;validated-hierarchy; map:52842
DATA_CHS_1_1_COMPGEN(0x0091c7e8, "const t_help_block::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AUt_item_help@@;td=5c0c50;validated-header; map:58702
DATA_CHS_1_1_COMPGEN(0x009c0c50, "t_item_help `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_help_block@@;td=5c0c70;validated-header; map:58703
DATA_CHS_1_1_COMPGEN(0x009c0c70, "t_help_block `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:60255
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_counted_ptr<t_item_help>>, std::map<std::string, t_counted_ptr<t_item_help>, t_string_insensitive_less, std::allocator<t_counted_ptr<t_item_help>>>::_Kfn, t_string_insensitive_less, std::allocator<t_counted_ptr<t_item_help>>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_counted_ptr<t_item_help>>, std::map<std::string, t_counted_ptr<t_item_help>, t_string_insensitive_less, std::allocator<t_counted_ptr<t_item_help>>>::_Kfn, t_string_insensitive_less, std::allocator<t_counted_ptr<t_item_help>>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60257
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_counted_ptr<t_help_block>>, std::map<std::string, t_counted_ptr<t_help_block>, t_string_insensitive_less, std::allocator<t_counted_ptr<t_help_block>>>::_Kfn, t_string_insensitive_less, std::allocator<t_counted_ptr<t_help_block>>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_counted_ptr<t_help_block>>, std::map<std::string, t_counted_ptr<t_help_block>, t_string_insensitive_less, std::allocator<t_counted_ptr<t_help_block>>>::_Kfn, t_string_insensitive_less, std::allocator<t_counted_ptr<t_help_block>>>::_Nil; // Initial value unavailable.
