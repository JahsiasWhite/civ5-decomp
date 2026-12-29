// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// std::list's _Buynode for elements of two strings and two numbers: makes a node with its links and value.
#include <malloc.h>
#include <new>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Element_0042daf0
{
    String_00408d00 m_kFirst;   // src: GUESS (confidence: low)
    String_00408d00 m_kSecond;  // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int m_i0c;                  // src: GUESS (confidence: low)
};
// The node of VC9's <list>.
// src: LIB
struct Node_0042daf0
{
    Node_0042daf0* _Next;      // src: LIB
    Node_0042daf0* _Prev;      // src: LIB
    Element_0042daf0 _Myval;   // src: LIB
};
// src: LIB
class List_0042daf0
{
public:
    // src: LIB [0x0042daf0]
    Node_0042daf0* _Buynode(Node_0042daf0* pNext, Node_0042daf0* pPrev, const Element_0042daf0& kValue);
};

Node_0042daf0* List_0042daf0::_Buynode(Node_0042daf0* pNext, Node_0042daf0* pPrev, const Element_0042daf0& kValue)
{
    Node_0042daf0* pNode = (Node_0042daf0*)::operator new(sizeof(Node_0042daf0));
    ::new ((void*)&pNode->_Next) Node_0042daf0*(pNext);
    ::new ((void*)&pNode->_Prev) Node_0042daf0*(pPrev);
    ::new ((void*)&pNode->_Myval) Element_0042daf0(kValue);
    return pNode;
}

// Stands in for the caller.
__declspec(dllexport) Node_0042daf0* CallBuynode_0042daf0(List_0042daf0& kList, Node_0042daf0* pWhere, const Element_0042daf0& kValue)
{
    return kList._Buynode(pWhere, pWhere->_Prev, kValue);
}
