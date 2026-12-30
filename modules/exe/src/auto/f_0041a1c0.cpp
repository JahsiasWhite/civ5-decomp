// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// c5d-pch: string
// std::map's _Buynode for a map from wide string to string: makes a red node with its links and value.
#include <string>
#include <new>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// src: GUESS (confidence: medium)
typedef std::pair<const std::wstring, std::string> Pair_0041a1c0;
// The node of VC9's <xtree>.
// src: LIB
struct Node_0041a1c0
{
    // src: LIB
    __forceinline Node_0041a1c0(Node_0041a1c0* pLeft, Node_0041a1c0* pParent, Node_0041a1c0* pRight,
                                const Pair_0041a1c0& kValue, char cColor)
        : _Left(pLeft), _Parent(pParent), _Right(pRight), _Myval(kValue), _Color(cColor), _Isnil(false)
    {
    }
    Node_0041a1c0* _Left;    // src: LIB
    Node_0041a1c0* _Parent;  // src: LIB
    Node_0041a1c0* _Right;   // src: LIB
    Pair_0041a1c0 _Myval;    // src: LIB
    char _Color;             // src: LIB
    char _Isnil;             // src: LIB
};

// src: LIB
struct Tree_0041a1c0
{
    // src: LIB [0x0041a1c0]
    Node_0041a1c0* _Buynode(Node_0041a1c0* pLeft, Node_0041a1c0* pParent, Node_0041a1c0* pRight,
                            const Pair_0041a1c0& kValue, char cColor);
};

Node_0041a1c0* Tree_0041a1c0::_Buynode(Node_0041a1c0* pLeft, Node_0041a1c0* pParent, Node_0041a1c0* pRight,
                                          const Pair_0041a1c0& kValue, char cColor)
{
    Node_0041a1c0* pNode = (Node_0041a1c0*)::operator new(sizeof(Node_0041a1c0));
    ::new (pNode) Node_0041a1c0(pLeft, pParent, pRight, kValue, cColor);
    return pNode;
}

// Stands in for the caller.
__declspec(dllexport) Node_0041a1c0* CallBuynode_0041a1c0(Tree_0041a1c0& kTree, Node_0041a1c0* pHead, const Pair_0041a1c0& kValue)
{
    return kTree._Buynode(pHead, pHead, pHead, kValue, 0);
}
