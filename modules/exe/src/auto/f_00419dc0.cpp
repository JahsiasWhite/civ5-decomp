// c5d-cflags: -/EHsc +/GS- -/Oy +/Oy-
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: some helpers are __forceinline or __declspec(noinline), because the original has them in place or as calls.
// std::map's or std::set's erase of one element (VC9), written out by hand because of its calling convention: takes the node out,
// rebalances the tree and frees the node.
#include <stdlib.h>
#include <string>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks. The game's operator delete.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The library's out_of_range.
// src: GUESS (confidence: low)
class Error_00419dc0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_00419dc0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_00419dc0();
    virtual const char* what() const;   // src: LIB
    virtual void _Doraise() const;      // src: LIB
    // src: LIB
    __forceinline void _Raise() const
    {
        if (std::_Raise_handler)
            (*std::_Raise_handler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_00419dc0
{
    std::wstring m_kKey;  // src: GUESS (confidence: low)
    std::string m_kText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_0041a100
{
    // src: LIB [0x0041a100]
    void _Lrotate(TreeNode_0041a100** ppkTree);
};
// src: GUESS (confidence: low)
struct TreeNode_0041a160
{
    // src: LIB [0x0041a160]
    void _Rrotate(TreeNode_0041a160** ppkTree);
};
// src: GUESS (confidence: low)
struct Node_00419dc0
{
    Node_00419dc0* m_pkLeft;    // src: LIB
    Node_00419dc0* m_pkParent;  // src: LIB
    Node_00419dc0* m_pkRight;   // src: LIB
    Value_00419dc0 m_kValue;  // src: GUESS (confidence: low)
    char m_cColor;               // src: LIB
    char m_cIsNil;               // src: LIB
};
// src: GUESS (confidence: low)
struct Iterator_00419dc0
{
    // src: LIB
    __forceinline Iterator_00419dc0(Node_00419dc0* pkNode) : m_pkNode(pkNode) {}

    Node_00419dc0* m_pkNode;  // src: LIB
};

// src: GUESS (confidence: low)
class Tree_00419dc0
{
public:
    // src: LIB [0x00419dc0]
    Iterator_00419dc0 __stdcall Erase(Iterator_00419dc0 kWhere);

private:
    // Goes to the next node in order.
    // src: LIB [0x00419980]
    static __declspec(noinline) void Step(Node_00419dc0** ppkNode)
    {
        if ((*ppkNode)->m_cIsNil)
            return;
        if (!(*ppkNode)->m_pkRight->m_cIsNil)
            *ppkNode = First((*ppkNode)->m_pkRight);
        else
        {
            Node_00419dc0* pkParent;
            while (!(pkParent = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkParent->m_pkRight)
                *ppkNode = pkParent;
            *ppkNode = pkParent;
        }
    }
    // The leftmost node under a node.
    // src: LIB
    static __forceinline Node_00419dc0* First(Node_00419dc0* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // The rightmost node under a node.
    // src: LIB [0x0041a340]
    static __declspec(noinline) Node_00419dc0* Last(Node_00419dc0* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline Node_00419dc0*& Root() { return m_pkHead->m_pkParent; }
    // src: LIB
    __forceinline Node_00419dc0*& Leftmost() { return m_pkHead->m_pkLeft; }
    // src: LIB
    __forceinline Node_00419dc0*& Rightmost() { return m_pkHead->m_pkRight; }
    // src: LIB
    static __forceinline void Swap(char& cA, char& cB)
    {
        if (&cA != &cB)
        {
            char cOld = cA;
            cA = cB;
            cB = cOld;
        }
    }

    int m_i00;              // src: GUESS (confidence: low)
    Node_00419dc0* m_pkHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};

Iterator_00419dc0 __stdcall Tree_00419dc0::Erase(Iterator_00419dc0 kWhere)
{
    if (kWhere.m_pkNode->m_cIsNil)
        Error_00419dc0("invalid map/set<T> iterator")._Raise();
    Node_00419dc0* pkErased = kWhere.m_pkNode;
    Step(&kWhere.m_pkNode);

    // The node that goes up in place of the one that leaves, and the one above it.
    Node_00419dc0* pkFix;
    Node_00419dc0* pkFixParent;
    Node_00419dc0* pkNode = pkErased;
    if (pkNode->m_pkLeft->m_cIsNil)
        pkFix = pkNode->m_pkRight;
    else if (pkNode->m_pkRight->m_cIsNil)
        pkFix = pkNode->m_pkLeft;
    else
    {
        pkNode = kWhere.m_pkNode;
        pkFix = pkNode->m_pkRight;
    }

    if (pkNode == pkErased)
    {
        pkFixParent = pkErased->m_pkParent;
        if (!pkFix->m_cIsNil)
            pkFix->m_pkParent = pkFixParent;
        if (Root() == pkErased)
            Root() = pkFix;
        else if (pkFixParent->m_pkLeft == pkErased)
            pkFixParent->m_pkLeft = pkFix;
        else
            pkFixParent->m_pkRight = pkFix;
        if (Leftmost() == pkErased)
            Leftmost() = pkFix->m_cIsNil ? pkFixParent : First(pkFix);
        if (Rightmost() == pkErased)
            Rightmost() = pkFix->m_cIsNil ? pkFixParent : Last(pkFix);
    }
    else
    {
        // Two branches: the next node takes the place of the one that leaves.
        pkErased->m_pkLeft->m_pkParent = pkNode;
        pkNode->m_pkLeft = pkErased->m_pkLeft;
        if (pkNode == pkErased->m_pkRight)
            pkFixParent = pkNode;
        else
        {
            pkFixParent = pkNode->m_pkParent;
            if (!pkFix->m_cIsNil)
                pkFix->m_pkParent = pkFixParent;
            pkFixParent->m_pkLeft = pkFix;
            pkNode->m_pkRight = pkErased->m_pkRight;
            pkErased->m_pkRight->m_pkParent = pkNode;
        }
        if (Root() == pkErased)
            Root() = pkNode;
        else if (pkErased->m_pkParent->m_pkLeft == pkErased)
            pkErased->m_pkParent->m_pkLeft = pkNode;
        else
            pkErased->m_pkParent->m_pkRight = pkNode;
        pkNode->m_pkParent = pkErased->m_pkParent;
        Swap(pkNode->m_cColor, pkErased->m_cColor);
    }

    // A black node is gone, so the colors have to be put right. 0 is red and 1 is black.
    if (pkErased->m_cColor == 1)
    {
        for (; pkFix != Root() && pkFix->m_cColor == 1; pkFixParent = pkFix->m_pkParent)
        {
            if (pkFix == pkFixParent->m_pkLeft)
            {
                pkNode = pkFixParent->m_pkRight;
                if (pkNode->m_cColor == 0)
                {
                    pkNode->m_cColor = 1;
                    pkFixParent->m_cColor = 0;
                    ((TreeNode_0041a100*)pkFixParent)->_Lrotate((TreeNode_0041a100**)this);
                    pkNode = pkFixParent->m_pkRight;
                }
                if (pkNode->m_cIsNil)
                    pkFix = pkFixParent;
                else if (pkNode->m_pkLeft->m_cColor == 1 && pkNode->m_pkRight->m_cColor == 1)
                {
                    pkNode->m_cColor = 0;
                    pkFix = pkFixParent;
                }
                else
                {
                    if (pkNode->m_pkRight->m_cColor == 1)
                    {
                        pkNode->m_pkLeft->m_cColor = 1;
                        pkNode->m_cColor = 0;
                        ((TreeNode_0041a160*)pkNode)->_Rrotate((TreeNode_0041a160**)this);
                        pkNode = pkFixParent->m_pkRight;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkRight->m_cColor = 1;
                    ((TreeNode_0041a100*)pkFixParent)->_Lrotate((TreeNode_0041a100**)this);
                    break;
                }
            }
            else
            {
                pkNode = pkFixParent->m_pkLeft;
                if (pkNode->m_cColor == 0)
                {
                    pkNode->m_cColor = 1;
                    pkFixParent->m_cColor = 0;
                    ((TreeNode_0041a160*)pkFixParent)->_Rrotate((TreeNode_0041a160**)this);
                    pkNode = pkFixParent->m_pkLeft;
                }
                if (pkNode->m_cIsNil)
                    pkFix = pkFixParent;
                else if (pkNode->m_pkRight->m_cColor == 1 && pkNode->m_pkLeft->m_cColor == 1)
                {
                    pkNode->m_cColor = 0;
                    pkFix = pkFixParent;
                }
                else
                {
                    if (pkNode->m_pkLeft->m_cColor == 1)
                    {
                        pkNode->m_pkRight->m_cColor = 1;
                        pkNode->m_cColor = 0;
                        ((TreeNode_0041a100*)pkNode)->_Lrotate((TreeNode_0041a100**)this);
                        pkNode = pkFixParent->m_pkLeft;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkLeft->m_cColor = 1;
                    ((TreeNode_0041a160*)pkFixParent)->_Rrotate((TreeNode_0041a160**)this);
                    break;
                }
            }
        }
        pkFix->m_cColor = 1;
    }

    pkErased->m_kValue.~Value_00419dc0();
    if (!TryFreeSmallObject_0045dc20(pkErased))
        free(pkErased);
    if (0 < m_uiSize)
        --m_uiSize;
    return kWhere;
}
#pragma comment(linker, "/include:?Erase@Tree_00419dc0@@QAG?AUIterator_00419dc0@@U2@@Z")
