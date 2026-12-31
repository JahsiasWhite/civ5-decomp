// Frees all nodes under one node of a tree (std::_Tree::_Erase): the right branch by recursion, the left one in the loop.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Node_00443f00
{
    Node_00443f00* m_pkLeft;    // src: GUESS (confidence: low)
    Node_00443f00* m_pkParent;  // src: GUESS (confidence: low)
    Node_00443f00* m_pkRight;   // src: GUESS (confidence: low)
    char m_acValue[0x8];          // src: GUESS (confidence: low)
    char m_cColor;             // src: GUESS (confidence: low)
    bool m_bIsNil;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Tree_00443f00
{
    void Erase(Node_00443f00* pkNode);  // src: GUESS (confidence: low) [0x00443fb0]
};

void Tree_00443f00::Erase(Node_00443f00* pkNode)
{
    for (Node_00443f00* pkNext = pkNode; !pkNext->m_bIsNil; pkNode = pkNext)
    {
        Erase(pkNext->m_pkRight);
        pkNext = pkNext->m_pkLeft;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
    }
}
