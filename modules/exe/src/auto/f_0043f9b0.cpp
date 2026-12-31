// c5d-cflags: -/EHsc +/GS-
// c5d-review: some helpers are __forceinline or __declspec(noinline), because the original has them in place or as calls.
// std::map's or std::set's erase of one element (VC9), written out by hand because of its calling convention: takes the node out,
// rebalances the tree and frees the node.
#include <string>

// The library's out_of_range.
// src: GUESS (confidence: low)
class Error_0043f9b0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_0043f9b0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_0043f9b0();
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
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
// src: GUESS (confidence: medium)
__forceinline void FreeBlock_0043f9b0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return;
        }
    }
    free(pBlock);
}
// src: GUESS (confidence: low)
struct Node_0043b460;
// src: GUESS (confidence: low)
struct Iterator_0043b460
{
    // src: LIB
    __forceinline Iterator_0043b460() {}
    // src: LIB
    __forceinline Iterator_0043b460(Node_0043b460* pkNode) : m_pkNode(pkNode) {}

    Node_0043b460* m_pkNode;  // src: LIB
};
// A tree that goes with its element.
// src: GUESS (confidence: low)
class Tree_0043b460
{
public:
    // src: LIB
    __forceinline void Destroy()
    {
        Iterator_0043b460 kFirst(*(Node_0043b460**)m_pkHead);
        Iterator_0043b460 kLast(m_pkHead);
        EraseRange(kFirst, kLast);
        FreeBlock_0043f9b0(m_pkHead);
        m_pkHead = 0;
        m_uiSize = 0;
    }
    // src: LIB [0x0043ba00]
    Iterator_0043b460 EraseRange(Iterator_0043b460 kFirst, Iterator_0043b460 kLast);

private:
    int m_i00;              // src: GUESS (confidence: low)
    Node_0043b460* m_pkHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: GUESS (confidence: low)
struct Value_0043f9b0
{
    int m_iKey;               // src: GUESS (confidence: low)
    Tree_0043b460 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_0043fd90
{
    // src: LIB [0x0043fd90]
    void _Lrotate();
};
// src: GUESS (confidence: low)
struct TreeNode_0043fde0
{
    // src: LIB [0x0043fde0]
    void _Rrotate();
};
// src: GUESS (confidence: low)
struct Node_0043f9b0
{
    Node_0043f9b0* m_pkLeft;    // src: LIB
    Node_0043f9b0* m_pkParent;  // src: LIB
    Node_0043f9b0* m_pkRight;   // src: LIB
    Value_0043f9b0 m_kValue;  // src: GUESS (confidence: low)
    char m_cColor;               // src: LIB
    char m_cIsNil;               // src: LIB
};
// The one tree of this type: its head and its size.
// src: GUESS (confidence: low) [0x060275f4]
extern TreeNode_0043fd90* g_pTreeHead_0043fd90;
// src: GUESS (confidence: low) [0x060275f8]
extern unsigned int g_uiTreeSize_060275f8;
// src: GUESS (confidence: low)
struct Iterator_0043f9b0
{
    // src: LIB
    __forceinline Iterator_0043f9b0(Node_0043f9b0* pkNode) : m_pkNode(pkNode) {}

    Node_0043f9b0* m_pkNode;  // src: LIB
};

// src: GUESS (confidence: low)
class Tree_0043f9b0
{
public:
    // src: LIB
    Iterator_0043f9b0 __forceinline Erase(Iterator_0043f9b0& kWhere);

private:
    // Goes to the next node in order.
    // src: LIB [0x0043ff20]
    static __declspec(noinline) void Step(Node_0043f9b0** ppkNode)
    {
        if ((*ppkNode)->m_cIsNil)
            return;
        if (!(*ppkNode)->m_pkRight->m_cIsNil)
            *ppkNode = First((*ppkNode)->m_pkRight);
        else
        {
            Node_0043f9b0* pkParent;
            while (!(pkParent = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkParent->m_pkRight)
                *ppkNode = pkParent;
            *ppkNode = pkParent;
        }
    }
    // The leftmost node under a node.
    // src: LIB
    static __forceinline Node_0043f9b0* First(Node_0043f9b0* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // The rightmost node under a node.
    // src: LIB [0x004400b0]
    static __declspec(noinline) Node_0043f9b0* Last(Node_0043f9b0* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline Node_0043f9b0*& Root() { return m_pkHead->m_pkParent; }
    // src: LIB
    __forceinline Node_0043f9b0*& Leftmost() { return m_pkHead->m_pkLeft; }
    // src: LIB
    __forceinline Node_0043f9b0*& Rightmost() { return m_pkHead->m_pkRight; }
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

    Node_0043f9b0* m_pkHead;  // src: LIB
};

Iterator_0043f9b0 __forceinline Tree_0043f9b0::Erase(Iterator_0043f9b0& kWhere)
{
    if (kWhere.m_pkNode->m_cIsNil)
        Error_0043f9b0("invalid map/set<T> iterator")._Raise();
    Node_0043f9b0* pkErased = kWhere.m_pkNode;
    Step(&kWhere.m_pkNode);

    // The node that goes up in place of the one that leaves, and the one above it.
    Node_0043f9b0* pkFix;
    Node_0043f9b0* pkFixParent;
    Node_0043f9b0* pkNode = pkErased;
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
                    ((TreeNode_0043fd90*)pkFixParent)->_Lrotate();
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
                        ((TreeNode_0043fde0*)pkNode)->_Rrotate();
                        pkNode = pkFixParent->m_pkRight;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkRight->m_cColor = 1;
                    ((TreeNode_0043fd90*)pkFixParent)->_Lrotate();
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
                    ((TreeNode_0043fde0*)pkFixParent)->_Rrotate();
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
                        ((TreeNode_0043fd90*)pkNode)->_Lrotate();
                        pkNode = pkFixParent->m_pkLeft;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkLeft->m_cColor = 1;
                    ((TreeNode_0043fde0*)pkFixParent)->_Rrotate();
                    break;
                }
            }
        }
        pkFix->m_cColor = 1;
    }

    pkErased->m_kValue.m_kValues.Destroy();
    FreeBlock_0043f9b0(pkErased);
    if (0 < g_uiTreeSize_060275f8)
        --g_uiTreeSize_060275f8;
    return kWhere;
}

// src: LIB [0x0043f9b0]
Iterator_0043f9b0 __stdcall EraseFrom_0043f9b0(Iterator_0043f9b0 kWhere)
{
    return ((Tree_0043f9b0*)&g_pTreeHead_0043fd90)->Erase(kWhere);
}
