// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: the allocator's deallocate is __forceinline because the original has it in place.
// std::_Tree (VC9 <xtree>) for entries that are a pair of strings: frees all entries under one node.
// The linker keeps one copy of the range erase for all maps with entries of this size, and f_00434220.cpp has it for
// the value type below; the same type is used here, so that both name the same functions.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
#include <map>

// Two strings.
// src: GUESS (confidence: low)
struct Names_00434040
{
    // src: GUESS (confidence: low) [0x00434040]
    ~Names_00434040();
};

// Stands for the second string; the first one is the key.
// src: GUESS (confidence: low)
struct V434220
{
    // src: GUESS (confidence: low)
    ~V434220() { ((Names_00434040*)((char*)this - 4))->~Names_00434040(); }
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tmap_traits<int, V434220, std::less<int>, std::allocator<std::pair<const int, V434220> >, false>
    Traits_00434220;
typedef std::_Tree<Traits_00434220> Tree_00434220;

// Only to get at the type of the nodes.
// src: GUESS (confidence: low)
struct Nodes_00434380 : public Tree_00434220
{
    typedef _Node Node;
};
// Frees a node; with the game's operator delete in place, as in the original. (A global operator delete here would be
// used for the other files too.)
// src: LIB
template <>
__forceinline void std::allocator<Nodes_00434380::Node>::deallocate(pointer pkNode, size_type)
{
    if (!TryFreeForced_0045dc20(pkNode))
        free(pkNode);
}

// src: LIB [0x00434380]
template void Tree_00434220::_Erase(Tree_00434220::_Nodeptr);
#pragma comment(linker, "/include:?_Erase@?$_Tree@V?$_Tmap_traits@HUV434220@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHUV434220@@@std@@@3@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HUV434220@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHUV434220@@@std@@@3@$0A@@std@@@2@@Z")
