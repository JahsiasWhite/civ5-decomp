// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert (finds where a new element belongs, if its key isn't there yet), emitted on its own.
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

// The tree's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_0066d0f0 : public std::_Tmap_traits<unsigned int, SaveString_007975e0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, SaveString_007975e0> >, false>
{
    // src: LIB
    Traits_0066d0f0(key_compare kLess, allocator_type kAllocator) : std::_Tmap_traits<unsigned int,
        SaveString_007975e0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, SaveString_007975e0> >, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_0066d0f0> Tree_0066d0f0;

// Built in its own file.
// src: LIB [0x0066b9e0]
template <> Tree_0066d0f0::iterator Tree_0066d0f0::_Insert(bool, _Nodeptr, const value_type&);

// src: LIB [0x0066d0f0]
template std::pair<Tree_0066d0f0::iterator, bool> Tree_0066d0f0::insert(const value_type&);
