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
class Error_00416080
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_00416080(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_00416080();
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
struct Value_00416080
{
    unsigned __int64 m_ulKey;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    std::wstring m_kFirst;  // src: GUESS (confidence: low)
    std::string m_kSecond;  // src: GUESS (confidence: low)
    std::string m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_00416a30
{
    // src: LIB [0x00416a30]
    void _Lrotate(TreeNode_00416a30** ppkTree);
};
// src: GUESS (confidence: low)
struct TreeNode_00416ab0
{
    // src: LIB [0x00416ab0]
    void _Rrotate(TreeNode_00416ab0** ppkTree);
};
// src: GUESS (confidence: low)
struct Node_00416080
{
    Node_00416080* m_pkLeft;    // src: LIB
    Node_00416080* m_pkParent;  // src: LIB
    Node_00416080* m_pkRight;   // src: LIB
    Value_00416080 m_kValue;  // src: GUESS (confidence: low)
    char m_cColor;               // src: LIB
    char m_cIsNil;               // src: LIB
};
// src: GUESS (confidence: low)
struct Iterator_00416080
{
    // src: LIB
    __forceinline Iterator_00416080(Node_00416080* pkNode) : m_pkNode(pkNode) {}

    Node_00416080* m_pkNode;  // src: LIB
};

// src: GUESS (confidence: low)
class Tree_00416080
{
public:
    // src: LIB [0x00416080]
    Iterator_00416080 __stdcall Erase(Iterator_00416080 kWhere);

private:
    // Goes to the next node in order.
    // src: LIB [0x00416910]
    static __declspec(noinline) void Step(Node_00416080** ppkNode)
    {
        if ((*ppkNode)->m_cIsNil)
            return;
        if (!(*ppkNode)->m_pkRight->m_cIsNil)
            *ppkNode = First((*ppkNode)->m_pkRight);
        else
        {
            Node_00416080* pkParent;
            while (!(pkParent = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkParent->m_pkRight)
                *ppkNode = pkParent;
            *ppkNode = pkParent;
        }
    }
    // The leftmost node under a node.
    // src: LIB
    static __forceinline Node_00416080* First(Node_00416080* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // The rightmost node under a node.
    // src: LIB [0x00416a90]
    static __declspec(noinline) Node_00416080* Last(Node_00416080* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline Node_00416080*& Root() { return m_pkHead->m_pkParent; }
    // src: LIB
    __forceinline Node_00416080*& Leftmost() { return m_pkHead->m_pkLeft; }
    // src: LIB
    __forceinline Node_00416080*& Rightmost() { return m_pkHead->m_pkRight; }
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
    Node_00416080* m_pkHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};

Iterator_00416080 __stdcall Tree_00416080::Erase(Iterator_00416080 kWhere)
{
    if (kWhere.m_pkNode->m_cIsNil)
        Error_00416080("invalid map/set<T> iterator")._Raise();
    Node_00416080* pkErased = kWhere.m_pkNode;
    Step(&kWhere.m_pkNode);

    // The node that goes up in place of the one that leaves, and the one above it.
    Node_00416080* pkFix;
    Node_00416080* pkFixParent;
    Node_00416080* pkNode = pkErased;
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
                    ((TreeNode_00416a30*)pkFixParent)->_Lrotate((TreeNode_00416a30**)this);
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
                        ((TreeNode_00416ab0*)pkNode)->_Rrotate((TreeNode_00416ab0**)this);
                        pkNode = pkFixParent->m_pkRight;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkRight->m_cColor = 1;
                    ((TreeNode_00416a30*)pkFixParent)->_Lrotate((TreeNode_00416a30**)this);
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
                    ((TreeNode_00416ab0*)pkFixParent)->_Rrotate((TreeNode_00416ab0**)this);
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
                        ((TreeNode_00416a30*)pkNode)->_Lrotate((TreeNode_00416a30**)this);
                        pkNode = pkFixParent->m_pkLeft;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkLeft->m_cColor = 1;
                    ((TreeNode_00416ab0*)pkFixParent)->_Rrotate((TreeNode_00416ab0**)this);
                    break;
                }
            }
        }
        pkFix->m_cColor = 1;
    }

    pkErased->m_kValue.~Value_00416080();
    if (!TryFreeSmallObject_0045dc20(pkErased))
        free(pkErased);
    if (0 < m_uiSize)
        --m_uiSize;
    return kWhere;
}
#pragma comment(linker, "/include:?Erase@Tree_00416080@@QAG?AUIterator_00416080@@U2@@Z")
