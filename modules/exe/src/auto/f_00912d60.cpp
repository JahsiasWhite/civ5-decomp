// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913130), so the compiler picks the calling convention.
// Rebalances a node of Granny's balanced tree (as in f_00912c70.cpp) after its left side has grown by a level.

// src: GUESS (confidence: medium)
enum Balance_00912d60
{
    LEFT_DEEPER_00912d60,   // src: GUESS (confidence: medium)
    BALANCED_00912d60,      // src: GUESS (confidence: medium)
    RIGHT_DEEPER_00912d60,  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_00912d60
{
    int m_ai00[10];  // src: GUESS (confidence: low)
    Node_00912d60* m_pkLeft; // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
#define GET_NODE_00912d60(uiLink) ((Node_00912d60*)((uiLink) & ~3))
// src: GUESS (confidence: medium)
#define SET_NODE_00912d60(uiLink, pkNode) ((uiLink) = ((uiLink) & 3) | (unsigned int)(pkNode))
// src: GUESS (confidence: medium)
#define GET_BALANCE_00912d60(pkNode) ((int)((pkNode)->m_uiRight & 3))
// src: GUESS (confidence: medium)
#define SET_BALANCE_00912d60(pkNode, eBalance) ((pkNode)->m_uiRight = ((pkNode)->m_uiRight & ~3) | (eBalance))

// Returns whether the whole tree under the link has become deeper.
// src: GUESS (confidence: medium) [0x00912d60]
static int LeftGrew_00912d60(unsigned int* puiLink)
{
    Node_00912d60* pkNode = GET_NODE_00912d60(*puiLink);
    Node_00912d60* pkLeft = pkNode->m_pkLeft;
    if (GET_BALANCE_00912d60(pkNode) < BALANCED_00912d60)
    {
        if (GET_BALANCE_00912d60(pkLeft) < BALANCED_00912d60)
        {
            SET_BALANCE_00912d60(pkNode, BALANCED_00912d60);
            SET_BALANCE_00912d60(pkLeft, BALANCED_00912d60);
            Node_00912d60* pkUp = pkNode->m_pkLeft;
            SET_NODE_00912d60(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_00912d60(pkUp->m_uiRight);
            SET_NODE_00912d60(pkUp->m_uiRight, pkNode);
        }
        else
        {
            Node_00912d60* pkMiddle = GET_NODE_00912d60(pkLeft->m_uiRight);
            if (GET_BALANCE_00912d60(pkMiddle) < BALANCED_00912d60)
            {
                SET_BALANCE_00912d60(pkNode, RIGHT_DEEPER_00912d60);
                SET_BALANCE_00912d60(pkLeft, BALANCED_00912d60);
            }
            else if (GET_BALANCE_00912d60(pkMiddle) > BALANCED_00912d60)
            {
                SET_BALANCE_00912d60(pkNode, BALANCED_00912d60);
                SET_BALANCE_00912d60(pkLeft, LEFT_DEEPER_00912d60);
            }
            else
            {
                SET_BALANCE_00912d60(pkNode, BALANCED_00912d60);
                SET_BALANCE_00912d60(pkLeft, BALANCED_00912d60);
            }
            SET_BALANCE_00912d60(pkMiddle, BALANCED_00912d60);

            Node_00912d60* pkUp = GET_NODE_00912d60(pkLeft->m_uiRight);
            SET_NODE_00912d60(*(unsigned int*)&pkNode->m_pkLeft, pkUp);
            SET_NODE_00912d60(pkLeft->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkLeft;

            pkUp = pkNode->m_pkLeft;
            SET_NODE_00912d60(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_00912d60(pkUp->m_uiRight);
            SET_NODE_00912d60(pkUp->m_uiRight, pkNode);
        }
        return 0;
    }
    else if (GET_BALANCE_00912d60(pkNode) > BALANCED_00912d60)
    {
        SET_BALANCE_00912d60(pkNode, BALANCED_00912d60);
        return 0;
    }
    else
    {
        SET_BALANCE_00912d60(pkNode, LEFT_DEEPER_00912d60);
        return 1;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Grow_00912d60(unsigned int** ppuiPath, int iAt)
{
    return LeftGrew_00912d60(ppuiPath[iAt]) != 0;
}
