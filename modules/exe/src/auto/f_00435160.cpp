// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// std::map's _Buynode for a map from string to string: makes a node with its links and value.
#include <utility>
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
// src: GUESS (confidence: medium)
typedef std::pair<const String_00408d00, String_00408d00> Pair_00435160;
// The node of VC9's <xtree>.
// src: LIB
struct Node_00435160
{
    // src: LIB
    __forceinline Node_00435160(Node_00435160* pLeft, Node_00435160* pParent, Node_00435160* pRight,
                                const Pair_00435160& kValue, char cColor)
        : _Left(pLeft), _Parent(pParent), _Right(pRight), _Myval(kValue), _Color(cColor), _Isnil(false)
    {
    }
    Node_00435160* _Left;    // src: LIB
    Node_00435160* _Parent;  // src: LIB
    Node_00435160* _Right;   // src: LIB
    Pair_00435160 _Myval;    // src: LIB
    char _Color;             // src: LIB
    char _Isnil;             // src: LIB
};

// src: LIB
struct Tree_00435160
{
    // src: LIB [0x00435160]
    Node_00435160* _Buynode(Node_00435160* pLeft, Node_00435160* pParent, Node_00435160* pRight,
                            const Pair_00435160& kValue, char cColor);
};

Node_00435160* Tree_00435160::_Buynode(Node_00435160* pLeft, Node_00435160* pParent, Node_00435160* pRight,
                                          const Pair_00435160& kValue, char cColor)
{
    Node_00435160* pNode = (Node_00435160*)::operator new(sizeof(Node_00435160));
    ::new (pNode) Node_00435160(pLeft, pParent, pRight, kValue, cColor);
    return pNode;
}

// Stands in for the caller.
__declspec(dllexport) Node_00435160* CallBuynode_00435160(Tree_00435160& kTree, Node_00435160* pHead, const Pair_00435160& kValue, char cColor)
{
    return kTree._Buynode(pHead, pHead, pHead, kValue, cColor);
}
