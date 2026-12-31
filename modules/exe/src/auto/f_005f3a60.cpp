// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint (or the tree
// is empty, or the hint is at an end), it is linked in there; otherwise the plain insert of one value does it.
#include <map>
#include "FStringA.h"

// Temporary narrow string (the class of f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// The map's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_005f3600 : public std::_Tmap_traits<int, SaveString_007975e0, std::less<int>,
    std::allocator<std::pair<const int, SaveString_007975e0> >, false>
{
    // src: LIB
    Traits_005f3600(key_compare kLess, allocator_type kAllocator)
        : std::_Tmap_traits<int, SaveString_007975e0, std::less<int>, std::allocator<std::pair<const int,
            SaveString_007975e0> >, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_005f3600> Tree_005f3600;

// Built in its own file.
// src: LIB [0x0066b9e0]
template <> Tree_005f3600::iterator Tree_005f3600::_Insert(bool, _Nodeptr, const value_type&);

// Built in its own file as well.
// src: LIB [0x005f3600]
template <> std::pair<Tree_005f3600::iterator, bool> Tree_005f3600::insert(const value_type&);

// src: LIB [0x005f3a60]
template Tree_005f3600::iterator Tree_005f3600::insert(const_iterator, const value_type&);
