// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// std::list's _Buynode for elements of a string and a number: makes a node with its links and value.
#include <malloc.h>
#include <new>

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low)
__forceinline void* Allocate_0046fbb0(unsigned int uiSize)
{
    void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
    if (pBlock)
        return pBlock;
    return _aligned_malloc(uiSize, 4);
}
// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Element_0046fbb0
{
    String_00408d00 m_kName;  // src: GUESS (confidence: low)
    int m_i04;                // src: GUESS (confidence: low)
};
// The node of VC9's <list>.
// src: LIB
struct Node_0046fbb0
{
    Node_0046fbb0* _Next;      // src: LIB
    Node_0046fbb0* _Prev;      // src: LIB
    Element_0046fbb0 _Myval;   // src: LIB
};
// src: LIB
class List_0046fbb0
{
public:
    // src: LIB [0x0046fbb0]
    Node_0046fbb0* _Buynode(Node_0046fbb0* pNext, Node_0046fbb0* pPrev, const Element_0046fbb0& kValue);
};

Node_0046fbb0* List_0046fbb0::_Buynode(Node_0046fbb0* pNext, Node_0046fbb0* pPrev, const Element_0046fbb0& kValue)
{
    Node_0046fbb0* pNode = (Node_0046fbb0*)Allocate_0046fbb0(sizeof(Node_0046fbb0));
    ::new ((void*)&pNode->_Next) Node_0046fbb0*(pNext);
    ::new ((void*)&pNode->_Prev) Node_0046fbb0*(pPrev);
    ::new ((void*)&pNode->_Myval) Element_0046fbb0(kValue);
    return pNode;
}

// Stands in for the caller.
__declspec(dllexport) Node_0046fbb0* CallBuynode_0046fbb0(List_0046fbb0& kList, Node_0046fbb0* pWhere, const Element_0046fbb0& kValue)
{
    return kList._Buynode(pWhere, pWhere->_Prev, kValue);
}
