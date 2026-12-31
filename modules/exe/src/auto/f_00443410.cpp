// Frees all nodes under one node of a tree (std::_Tree::_Erase): the right branch by recursion, the left one in the loop.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Node_00442ce0
{
    Node_00442ce0* m_pkLeft;    // src: GUESS (confidence: low)
    Node_00442ce0* m_pkParent;  // src: GUESS (confidence: low)
    Node_00442ce0* m_pkRight;   // src: GUESS (confidence: low)
    char m_acValue[0xc];          // src: GUESS (confidence: low)
    char m_cColor;             // src: GUESS (confidence: low)
    bool m_bIsNil;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Tree_00442ce0
{
    void Erase(Node_00442ce0* pkNode);  // src: GUESS (confidence: low) [0x00443410]
};

void Tree_00442ce0::Erase(Node_00442ce0* pkNode)
{
    for (Node_00442ce0* pkNext = pkNode; !pkNext->m_bIsNil; pkNode = pkNext)
    {
        Erase(pkNext->m_pkRight);
        pkNext = pkNext->m_pkLeft;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
    }
}
