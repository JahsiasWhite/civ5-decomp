// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint (or the tree
// is empty, or the hint is at an end), it is linked in there; otherwise the plain insert of one value does it.
#include <set>

// src: GUESS (confidence: low)
struct Value_00646fc0
{
    // src: GUESS (confidence: low) [0x00646dd0]
    Value_00646fc0(const Value_00646fc0& kOther);

    // src: GUESS (confidence: low)
    bool operator<(const Value_00646fc0& k) const { return m_ai[0] < k.m_ai[0]; }
    unsigned int m_ai[5];
};

// The tree's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_00647240 : public std::_Tset_traits<Value_00646fc0, std::less<Value_00646fc0>,
    std::allocator<Value_00646fc0>, false>
{
    // src: LIB
    Traits_00647240(key_compare kLess, allocator_type kAllocator) : std::_Tset_traits<Value_00646fc0,
        std::less<Value_00646fc0>, std::allocator<Value_00646fc0>, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_00647240> Tree_00647240;

// Built in its own file.
// src: LIB [0x00646fc0]
template <> Tree_00647240::iterator Tree_00647240::_Insert(bool, _Nodeptr, const value_type&);

// Built in its own file as well.
// src: LIB [0x00647240]
template <> std::pair<Tree_00647240::iterator, bool> Tree_00647240::insert(const value_type&);

// src: LIB [0x006476d0]
template Tree_00647240::iterator Tree_00647240::insert(const_iterator, const value_type&);
