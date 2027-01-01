// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f7300), so the compiler picks the calling convention.
// Rebalances a node of Granny's balanced tree (as in f_008f6d10.cpp) after its right side has grown by a level.

// src: GUESS (confidence: medium)
enum Balance_008f6d50
{
    LEFT_DEEPER_008f6d50,   // src: GUESS (confidence: medium)
    BALANCED_008f6d50,      // src: GUESS (confidence: medium)
    RIGHT_DEEPER_008f6d50,  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_008f6d50
{
    int m_ai00[5];           // src: GUESS (confidence: low)
    Node_008f6d50* m_pkLeft; // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
#define GET_NODE_008f6d50(uiLink) ((Node_008f6d50*)((uiLink) & ~3))
// src: GUESS (confidence: medium)
#define SET_NODE_008f6d50(uiLink, pkNode) ((uiLink) = ((uiLink) & 3) | (unsigned int)(pkNode))
// src: GUESS (confidence: medium)
#define GET_BALANCE_008f6d50(pkNode) ((int)((pkNode)->m_uiRight & 3))
// src: GUESS (confidence: medium)
#define SET_BALANCE_008f6d50(pkNode, eBalance) ((pkNode)->m_uiRight = ((pkNode)->m_uiRight & ~3) | (eBalance))

// Returns whether the whole tree under the link has become deeper.
// src: GUESS (confidence: medium) [0x008f6d50]
static int RightGrew_008f6d50(unsigned int* puiLink)
{
    Node_008f6d50* pkNode = GET_NODE_008f6d50(*puiLink);
    Node_008f6d50* pkRight = GET_NODE_008f6d50(pkNode->m_uiRight);
    if (GET_BALANCE_008f6d50(pkNode) < BALANCED_008f6d50)
    {
        SET_BALANCE_008f6d50(pkNode, BALANCED_008f6d50);
        return 0;
    }
    else if (GET_BALANCE_008f6d50(pkNode) > BALANCED_008f6d50)
    {
        if (GET_BALANCE_008f6d50(pkRight) > BALANCED_008f6d50)
        {
            SET_BALANCE_008f6d50(pkNode, BALANCED_008f6d50);
            SET_BALANCE_008f6d50(pkRight, BALANCED_008f6d50);
            Node_008f6d50* pkUp = GET_NODE_008f6d50(pkNode->m_uiRight);
            SET_NODE_008f6d50(*puiLink, pkUp);
            SET_NODE_008f6d50(pkNode->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkNode;
        }
        else
        {
            Node_008f6d50* pkMiddle = pkRight->m_pkLeft;
            if (GET_BALANCE_008f6d50(pkMiddle) > BALANCED_008f6d50)
            {
                pkNode->m_uiRight = (unsigned int)pkRight;  // balance: LEFT_DEEPER_008f6d50
                SET_BALANCE_008f6d50(pkRight, BALANCED_008f6d50);
            }
            else if (GET_BALANCE_008f6d50(pkMiddle) < BALANCED_008f6d50)
            {
                SET_BALANCE_008f6d50(pkNode, BALANCED_008f6d50);
                SET_BALANCE_008f6d50(pkRight, RIGHT_DEEPER_008f6d50);
            }
            else
            {
                SET_BALANCE_008f6d50(pkNode, BALANCED_008f6d50);
                SET_BALANCE_008f6d50(pkRight, BALANCED_008f6d50);
            }
            SET_BALANCE_008f6d50(pkMiddle, BALANCED_008f6d50);

            Node_008f6d50* pkUp = pkRight->m_pkLeft;
            SET_NODE_008f6d50(pkNode->m_uiRight, pkUp);
            pkRight->m_pkLeft = GET_NODE_008f6d50(pkUp->m_uiRight);
            SET_NODE_008f6d50(pkUp->m_uiRight, pkRight);

            pkUp = GET_NODE_008f6d50(pkNode->m_uiRight);
            SET_NODE_008f6d50(*puiLink, pkUp);
            SET_NODE_008f6d50(pkNode->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkNode;
        }
        return 0;
    }
    else
    {
        SET_BALANCE_008f6d50(pkNode, RIGHT_DEEPER_008f6d50);
        return 1;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Grow_008f6d50(unsigned int** ppuiPath, int iAt)
{
    return RightGrew_008f6d50(ppuiPath[iAt]) != 0;
}
