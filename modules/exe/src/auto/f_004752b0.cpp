// c5d-cflags: -/EHsc +/GS-
// c5d-review: some helpers are __forceinline or __declspec(noinline), because the original has them in place or as calls.
// std::map's or std::set's erase of one element (VC9), written out by hand because of its calling convention: takes the node out,
// rebalances the tree and frees the node.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
#include <string>

// The library's out_of_range.
// src: GUESS (confidence: low)
class Error_004752b0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_004752b0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_004752b0();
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
struct TreeNode_004755d0
{
    // src: LIB [0x004755d0]
    void _Lrotate();
};
// src: GUESS (confidence: low)
struct TreeNode_00475620
{
    // src: LIB [0x00475620]
    void _Rrotate();
};
// src: GUESS (confidence: low)
struct Node_004752b0
{
    Node_004752b0* m_pkLeft;    // src: LIB
    Node_004752b0* m_pkParent;  // src: LIB
    Node_004752b0* m_pkRight;   // src: LIB
    char m_acValue[20];      // src: GUESS (confidence: low)
    char m_cColor;               // src: LIB
    char m_cIsNil;               // src: LIB
};
// The one tree of this type: its head and its size.
// src: GUESS (confidence: low) [0x060277fc]
extern TreeNode_004755d0* g_pTreeHead_004755d0;
// src: GUESS (confidence: low) [0x06027800]
extern unsigned int g_uiTreeSize_06027800;
// src: GUESS (confidence: low)
struct Iterator_004752b0
{
    // src: LIB
    __forceinline Iterator_004752b0(Node_004752b0* pkNode) : m_pkNode(pkNode) {}

    Node_004752b0* m_pkNode;  // src: LIB
};

// src: GUESS (confidence: low)
class Tree_004752b0
{
public:
    // src: LIB
    Iterator_004752b0 __forceinline Erase(Iterator_004752b0& kWhere);

private:
    // Goes to the next node in order.
    // src: LIB [0x00474f80]
    static __declspec(noinline) void Step(Node_004752b0** ppkNode)
    {
        if ((*ppkNode)->m_cIsNil)
            return;
        if (!(*ppkNode)->m_pkRight->m_cIsNil)
            *ppkNode = First((*ppkNode)->m_pkRight);
        else
        {
            Node_004752b0* pkParent;
            while (!(pkParent = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkParent->m_pkRight)
                *ppkNode = pkParent;
            *ppkNode = pkParent;
        }
    }
    // The leftmost node under a node.
    // src: LIB
    static __forceinline Node_004752b0* First(Node_004752b0* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // The rightmost node under a node.
    // src: LIB [0x004757a0]
    static __declspec(noinline) Node_004752b0* Last(Node_004752b0* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline Node_004752b0*& Root() { return m_pkHead->m_pkParent; }
    // src: LIB
    __forceinline Node_004752b0*& Leftmost() { return m_pkHead->m_pkLeft; }
    // src: LIB
    __forceinline Node_004752b0*& Rightmost() { return m_pkHead->m_pkRight; }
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

    Node_004752b0* m_pkHead;  // src: LIB
};

Iterator_004752b0 __forceinline Tree_004752b0::Erase(Iterator_004752b0& kWhere)
{
    if (kWhere.m_pkNode->m_cIsNil)
        Error_004752b0("invalid map/set<T> iterator")._Raise();
    Node_004752b0* pkErased = kWhere.m_pkNode;
    Step(&kWhere.m_pkNode);

    // The node that goes up in place of the one that leaves, and the one above it.
    Node_004752b0* pkFix;
    Node_004752b0* pkFixParent;
    Node_004752b0* pkNode = pkErased;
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
                    ((TreeNode_004755d0*)pkFixParent)->_Lrotate();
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
                        ((TreeNode_00475620*)pkNode)->_Rrotate();
                        pkNode = pkFixParent->m_pkRight;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkRight->m_cColor = 1;
                    ((TreeNode_004755d0*)pkFixParent)->_Lrotate();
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
                    ((TreeNode_00475620*)pkFixParent)->_Rrotate();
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
                        ((TreeNode_004755d0*)pkNode)->_Lrotate();
                        pkNode = pkFixParent->m_pkLeft;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkLeft->m_cColor = 1;
                    ((TreeNode_00475620*)pkFixParent)->_Rrotate();
                    break;
                }
            }
        }
        pkFix->m_cColor = 1;
    }

    if (!TryFreeForced_0045dc20(pkErased))
        free(pkErased);
    if (0 < g_uiTreeSize_06027800)
        --g_uiTreeSize_06027800;
    return kWhere;
}

// src: LIB [0x004752b0]
Iterator_004752b0 __stdcall EraseFrom_004752b0(Iterator_004752b0 kWhere)
{
    return ((Tree_004752b0*)&g_pTreeHead_004755d0)->Erase(kWhere);
}
