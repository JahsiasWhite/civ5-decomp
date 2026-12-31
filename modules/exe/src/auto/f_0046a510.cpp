// c5d-cflags: -/EHsc +/GS-
// c5d-review: the allocator's deallocate is __forceinline because the original has it in place. out_of_range is defined
// away for <xtree>, because the original calls the constructor and destructor of the error it throws. _Min and _Max
// are pinned with #pragma comment, because the original calls them the ordinary way.
// std::_Tree::erase of one element (VC9 <xtree>), for a std::set of windows.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
#include <string>

namespace std
{
// The library's out_of_range, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class Error_0046a510
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_0046a510(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_0046a510();
    virtual const char* what() const;
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <stdexcept>
#include <functional>
#define out_of_range Error_0046a510
#include <xtree>
#undef out_of_range
#include <set>

struct HWND__;
// The tree's settings, as a type of its own to keep the names short.
// src: GUESS (confidence: low)
struct Traits_0046a510 : public std::_Tset_traits<HWND__*, std::less<HWND__*>, std::allocator<HWND__*>, false>
{
    typedef std::_Tset_traits<HWND__*, std::less<HWND__*>, std::allocator<HWND__*>, false> Base;
    // src: GUESS (confidence: low)
    Traits_0046a510(std::less<HWND__*> kLess, std::allocator<HWND__* > kAllocator) : Base(kLess, kAllocator) {}
};
typedef std::_Tree<Traits_0046a510> Tree_0046a510;
// Frees a node; with the game's operator delete in place, as in the original.
// src: LIB
template <>
__forceinline void std::allocator<std::_Tree_nod<Traits_0046a510>::_Node>::deallocate(pointer pMemory, size_type)
{
    if (!TryFreeForced_0045dc20(pMemory))
        free(pMemory);
}

// The library's own code or declarations for these, kept out of line like in the game.
// src: LIB [0x0046a910]
template <> void std::_Tree<Traits_0046a510>::const_iterator::_Inc();
// src: LIB [0x0046a890]
template <> __declspec(noinline) std::_Tree_nod<Traits_0046a510>::_Node* std::_Tree<Traits_0046a510>::_Min(std::_Tree_nod<Traits_0046a510>::_Node* pkNode)
{
    while (!_Isnil(_Left(pkNode)))
        pkNode = _Left(pkNode);
    return pkNode;
}
// src: LIB [0x0046a870]
template <> __declspec(noinline) std::_Tree_nod<Traits_0046a510>::_Node* std::_Tree<Traits_0046a510>::_Max(std::_Tree_nod<Traits_0046a510>::_Node* pkNode)
{
    while (!_Isnil(_Right(pkNode)))
        pkNode = _Right(pkNode);
    return pkNode;
}
// src: LIB [0x0046a820]
template <> void std::_Tree<Traits_0046a510>::_Lrotate(std::_Tree_nod<Traits_0046a510>::_Node*);
// src: LIB [0x0046a8b0]
template <> void std::_Tree<Traits_0046a510>::_Rrotate(std::_Tree_nod<Traits_0046a510>::_Node*);

// Other code calls these two as well, so they keep the ordinary calling convention.
#pragma comment(linker, "/include:?_Min@?$_Tree@UTraits_0046a510@@@std@@KAPAU_Node@?$_Tree_nod@UTraits_0046a510@@@2@PAU342@@Z")
#pragma comment(linker, "/include:?_Max@?$_Tree@UTraits_0046a510@@@std@@KAPAU_Node@?$_Tree_nod@UTraits_0046a510@@@2@PAU342@@Z")
// src: LIB [0x0046a510]
template Tree_0046a510::iterator Tree_0046a510::erase(Tree_0046a510::const_iterator);
