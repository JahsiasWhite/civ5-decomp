// Frees all nodes under one node of a tree (std::_Tree::_Erase): the right branch by recursion, the left one in the loop.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Node_00473010
{
    Node_00473010* m_pkLeft;    // src: GUESS (confidence: low)
    Node_00473010* m_pkParent;  // src: GUESS (confidence: low)
    Node_00473010* m_pkRight;   // src: GUESS (confidence: low)
    char m_acValue[0x14];          // src: GUESS (confidence: low)
    char m_cColor;             // src: GUESS (confidence: low)
    bool m_bIsNil;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Tree_00473010
{
    void Erase(Node_00473010* pkNode);  // src: GUESS (confidence: low) [0x00474160]
};

void Tree_00473010::Erase(Node_00473010* pkNode)
{
    for (Node_00473010* pkNext = pkNode; !pkNext->m_bIsNil; pkNode = pkNext)
    {
        Erase(pkNext->m_pkRight);
        pkNext = pkNext->m_pkLeft;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
    }
}
