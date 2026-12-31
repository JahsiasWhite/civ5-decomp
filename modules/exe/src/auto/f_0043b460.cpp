// c5d-cflags: -/EHsc +/GS-
// c5d-review: some helpers are __forceinline or __declspec(noinline), because the original has them in place or as calls.
// std::map's or std::set's erase of one element (VC9), written out by hand because of its calling convention: takes the node out,
// rebalances the tree and frees the node.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
#include <string>

// The library's out_of_range.
// src: GUESS (confidence: low)
class Error_0043b460
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_0043b460(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_0043b460();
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
struct TreeNode_0043b8f0
{
    // src: LIB [0x0043b8f0]
    void _Lrotate(TreeNode_0043b8f0** ppkTree);
};
// src: GUESS (confidence: low)
struct Tree_00482460;
// src: GUESS (confidence: low)
struct TreeNode_00482460
{
    // src: LIB [0x00482460]
    void Rrotate(Tree_00482460* pkTree);
};
// src: GUESS (confidence: low)
struct Node_0043b460
{
    Node_0043b460* m_pkLeft;    // src: LIB
    Node_0043b460* m_pkParent;  // src: LIB
    Node_0043b460* m_pkRight;   // src: LIB
    char m_acValue[8];      // src: GUESS (confidence: low)
    char m_cColor;               // src: LIB
    char m_cIsNil;               // src: LIB
};
// src: GUESS (confidence: low)
struct Iterator_0043b460
{
    // src: LIB
    __forceinline Iterator_0043b460() {}
    // src: LIB
    __forceinline Iterator_0043b460(Node_0043b460* pkNode) : m_pkNode(pkNode) {}

    Node_0043b460* m_pkNode;  // src: LIB
};

// src: GUESS (confidence: low)
struct Node_00443f00;
// src: GUESS (confidence: low)
class Tree_00443f00
{
    friend class Tree_0043b460;
    void Erase(Node_00443f00* pkNode);  // src: LIB [0x00443fb0]
};
// src: GUESS (confidence: low)
class Tree_0043b460
{
public:
    // src: LIB [0x0043b460]
    Iterator_0043b460 __stdcall Erase(Iterator_0043b460 kWhere);
    // src: LIB [0x0043ba00]
    Iterator_0043b460 EraseRange(Iterator_0043b460 kFirst, Iterator_0043b460 kLast);

private:
    // Goes to the next node in order.
    // src: LIB [0x0043f960]
    static __declspec(noinline) void Step(Node_0043b460** ppkNode)
    {
        if ((*ppkNode)->m_cIsNil)
            return;
        if (!(*ppkNode)->m_pkRight->m_cIsNil)
            *ppkNode = First((*ppkNode)->m_pkRight);
        else
        {
            Node_0043b460* pkParent;
            while (!(pkParent = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkParent->m_pkRight)
                *ppkNode = pkParent;
            *ppkNode = pkParent;
        }
    }
    // The same, in place.
    // src: LIB
    static __forceinline void StepInline(Node_0043b460*& pkNode)
    {
        if (pkNode->m_cIsNil)
            return;
        if (!pkNode->m_pkRight->m_cIsNil)
            pkNode = First(pkNode->m_pkRight);
        else
        {
            Node_0043b460* pkParent;
            while (!(pkParent = pkNode->m_pkParent)->m_cIsNil && pkNode == pkParent->m_pkRight)
                pkNode = pkParent;
            pkNode = pkParent;
        }
    }
    // The leftmost node under a node.
    // src: LIB
    static __forceinline Node_0043b460* First(Node_0043b460* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // The rightmost node under a node.
    // src: LIB [0x0044b5d0]
    static __declspec(noinline) Node_0043b460* Last(Node_0043b460* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline Node_0043b460*& Root() { return m_pkHead->m_pkParent; }
    // src: LIB
    __forceinline Node_0043b460*& Leftmost() { return m_pkHead->m_pkLeft; }
    // src: LIB
    __forceinline Node_0043b460*& Rightmost() { return m_pkHead->m_pkRight; }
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
    Node_0043b460* m_pkHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};

Iterator_0043b460 __stdcall Tree_0043b460::Erase(Iterator_0043b460 kWhere)
{
    if (kWhere.m_pkNode->m_cIsNil)
        Error_0043b460("invalid map/set<T> iterator")._Raise();
    Node_0043b460* pkErased = kWhere.m_pkNode;
    Step(&kWhere.m_pkNode);

    // The node that goes up in place of the one that leaves, and the one above it.
    Node_0043b460* pkFix;
    Node_0043b460* pkFixParent;
    Node_0043b460* pkNode = pkErased;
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
                    ((TreeNode_0043b8f0*)pkFixParent)->_Lrotate((TreeNode_0043b8f0**)this);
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
                        ((TreeNode_00482460*)pkNode)->Rrotate((Tree_00482460*)this);
                        pkNode = pkFixParent->m_pkRight;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkRight->m_cColor = 1;
                    ((TreeNode_0043b8f0*)pkFixParent)->_Lrotate((TreeNode_0043b8f0**)this);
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
                    ((TreeNode_00482460*)pkFixParent)->Rrotate((Tree_00482460*)this);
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
                        ((TreeNode_0043b8f0*)pkNode)->_Lrotate((TreeNode_0043b8f0**)this);
                        pkNode = pkFixParent->m_pkLeft;
                    }
                    pkNode->m_cColor = pkFixParent->m_cColor;
                    pkFixParent->m_cColor = 1;
                    pkNode->m_pkLeft->m_cColor = 1;
                    ((TreeNode_00482460*)pkFixParent)->Rrotate((Tree_00482460*)this);
                    break;
                }
            }
        }
        pkFix->m_cColor = 1;
    }

    if (!TryFreeForced_0045dc20(pkErased))
        free(pkErased);
    if (0 < m_uiSize)
        --m_uiSize;
    return kWhere;
}

Iterator_0043b460 Tree_0043b460::EraseRange(Iterator_0043b460 kFirst, Iterator_0043b460 kLast)
{
    if (kFirst.m_pkNode == Leftmost() && kLast.m_pkNode == m_pkHead)
    {
        ((Tree_00443f00*)this)->Erase((Node_00443f00*)Root());
        Root() = m_pkHead;
        m_uiSize = 0;
        Leftmost() = m_pkHead;
        Rightmost() = m_pkHead;
        return Leftmost();
    }
    while (kFirst.m_pkNode != kLast.m_pkNode)
    {
        Iterator_0043b460 kWhere = kFirst;
        StepInline(kFirst.m_pkNode);
        Erase(kWhere);
    }
    return kFirst;
}
