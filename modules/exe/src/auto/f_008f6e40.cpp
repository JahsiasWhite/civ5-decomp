// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f7300), so the compiler picks the calling convention.
// Rebalances a node of Granny's balanced tree (as in f_008f6d50.cpp) after its left side has grown by a level.

// src: GUESS (confidence: medium)
enum Balance_008f6e40
{
    LEFT_DEEPER_008f6e40,   // src: GUESS (confidence: medium)
    BALANCED_008f6e40,      // src: GUESS (confidence: medium)
    RIGHT_DEEPER_008f6e40,  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_008f6e40
{
    int m_ai00[5];           // src: GUESS (confidence: low)
    Node_008f6e40* m_pkLeft; // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
#define GET_NODE_008f6e40(uiLink) ((Node_008f6e40*)((uiLink) & ~3))
// src: GUESS (confidence: medium)
#define SET_NODE_008f6e40(uiLink, pkNode) ((uiLink) = ((uiLink) & 3) | (unsigned int)(pkNode))
// src: GUESS (confidence: medium)
#define GET_BALANCE_008f6e40(pkNode) ((int)((pkNode)->m_uiRight & 3))
// src: GUESS (confidence: medium)
#define SET_BALANCE_008f6e40(pkNode, eBalance) ((pkNode)->m_uiRight = ((pkNode)->m_uiRight & ~3) | (eBalance))

// Returns whether the whole tree under the link has become deeper.
// src: GUESS (confidence: medium) [0x008f6e40]
static int LeftGrew_008f6e40(unsigned int* puiLink)
{
    Node_008f6e40* pkNode = GET_NODE_008f6e40(*puiLink);
    Node_008f6e40* pkLeft = pkNode->m_pkLeft;
    if (GET_BALANCE_008f6e40(pkNode) < BALANCED_008f6e40)
    {
        if (GET_BALANCE_008f6e40(pkLeft) < BALANCED_008f6e40)
        {
            SET_BALANCE_008f6e40(pkNode, BALANCED_008f6e40);
            SET_BALANCE_008f6e40(pkLeft, BALANCED_008f6e40);
            Node_008f6e40* pkUp = pkNode->m_pkLeft;
            SET_NODE_008f6e40(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_008f6e40(pkUp->m_uiRight);
            SET_NODE_008f6e40(pkUp->m_uiRight, pkNode);
        }
        else
        {
            Node_008f6e40* pkMiddle = GET_NODE_008f6e40(pkLeft->m_uiRight);
            if (GET_BALANCE_008f6e40(pkMiddle) < BALANCED_008f6e40)
            {
                SET_BALANCE_008f6e40(pkNode, RIGHT_DEEPER_008f6e40);
                SET_BALANCE_008f6e40(pkLeft, BALANCED_008f6e40);
            }
            else if (GET_BALANCE_008f6e40(pkMiddle) > BALANCED_008f6e40)
            {
                SET_BALANCE_008f6e40(pkNode, BALANCED_008f6e40);
                SET_BALANCE_008f6e40(pkLeft, LEFT_DEEPER_008f6e40);
            }
            else
            {
                SET_BALANCE_008f6e40(pkNode, BALANCED_008f6e40);
                SET_BALANCE_008f6e40(pkLeft, BALANCED_008f6e40);
            }
            SET_BALANCE_008f6e40(pkMiddle, BALANCED_008f6e40);

            Node_008f6e40* pkUp = GET_NODE_008f6e40(pkLeft->m_uiRight);
            SET_NODE_008f6e40(*(unsigned int*)&pkNode->m_pkLeft, pkUp);
            SET_NODE_008f6e40(pkLeft->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkLeft;

            pkUp = pkNode->m_pkLeft;
            SET_NODE_008f6e40(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_008f6e40(pkUp->m_uiRight);
            SET_NODE_008f6e40(pkUp->m_uiRight, pkNode);
        }
        return 0;
    }
    else if (GET_BALANCE_008f6e40(pkNode) > BALANCED_008f6e40)
    {
        SET_BALANCE_008f6e40(pkNode, BALANCED_008f6e40);
        return 0;
    }
    else
    {
        SET_BALANCE_008f6e40(pkNode, LEFT_DEEPER_008f6e40);
        return 1;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Grow_008f6e40(unsigned int** ppuiPath, int iAt)
{
    return LeftGrew_008f6e40(ppuiPath[iAt]) != 0;
}
