// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008fe610), so the compiler picks the calling convention.
// Rebalances a node of Granny's balanced tree (as in f_008fdea0.cpp) after its left side has grown by a level.

// src: GUESS (confidence: medium)
enum Balance_008fdf90
{
    LEFT_DEEPER_008fdf90,   // src: GUESS (confidence: medium)
    BALANCED_008fdf90,      // src: GUESS (confidence: medium)
    RIGHT_DEEPER_008fdf90,  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_008fdf90
{
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int m_uiRight;  // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    Node_008fdf90* m_pkLeft; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
#define GET_NODE_008fdf90(uiLink) ((Node_008fdf90*)((uiLink) & ~3))
// src: GUESS (confidence: medium)
#define SET_NODE_008fdf90(uiLink, pkNode) ((uiLink) = ((uiLink) & 3) | (unsigned int)(pkNode))
// src: GUESS (confidence: medium)
#define GET_BALANCE_008fdf90(pkNode) ((int)((pkNode)->m_uiRight & 3))
// src: GUESS (confidence: medium)
#define SET_BALANCE_008fdf90(pkNode, eBalance) ((pkNode)->m_uiRight = ((pkNode)->m_uiRight & ~3) | (eBalance))

// Returns whether the whole tree under the link has become deeper.
// src: GUESS (confidence: medium) [0x008fdf90]
static int LeftGrew_008fdf90(unsigned int* puiLink)
{
    Node_008fdf90* pkNode = GET_NODE_008fdf90(*puiLink);
    Node_008fdf90* pkLeft = pkNode->m_pkLeft;
    if (GET_BALANCE_008fdf90(pkNode) < BALANCED_008fdf90)
    {
        if (GET_BALANCE_008fdf90(pkLeft) < BALANCED_008fdf90)
        {
            SET_BALANCE_008fdf90(pkNode, BALANCED_008fdf90);
            SET_BALANCE_008fdf90(pkLeft, BALANCED_008fdf90);
            Node_008fdf90* pkUp = pkNode->m_pkLeft;
            SET_NODE_008fdf90(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_008fdf90(pkUp->m_uiRight);
            SET_NODE_008fdf90(pkUp->m_uiRight, pkNode);
        }
        else
        {
            Node_008fdf90* pkMiddle = GET_NODE_008fdf90(pkLeft->m_uiRight);
            if (GET_BALANCE_008fdf90(pkMiddle) < BALANCED_008fdf90)
            {
                SET_BALANCE_008fdf90(pkNode, RIGHT_DEEPER_008fdf90);
                SET_BALANCE_008fdf90(pkLeft, BALANCED_008fdf90);
            }
            else if (GET_BALANCE_008fdf90(pkMiddle) > BALANCED_008fdf90)
            {
                SET_BALANCE_008fdf90(pkNode, BALANCED_008fdf90);
                SET_BALANCE_008fdf90(pkLeft, LEFT_DEEPER_008fdf90);
            }
            else
            {
                SET_BALANCE_008fdf90(pkNode, BALANCED_008fdf90);
                SET_BALANCE_008fdf90(pkLeft, BALANCED_008fdf90);
            }
            SET_BALANCE_008fdf90(pkMiddle, BALANCED_008fdf90);

            Node_008fdf90* pkUp = GET_NODE_008fdf90(pkLeft->m_uiRight);
            SET_NODE_008fdf90(*(unsigned int*)&pkNode->m_pkLeft, pkUp);
            SET_NODE_008fdf90(pkLeft->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkLeft;

            pkUp = pkNode->m_pkLeft;
            SET_NODE_008fdf90(*puiLink, pkUp);
            pkNode->m_pkLeft = GET_NODE_008fdf90(pkUp->m_uiRight);
            SET_NODE_008fdf90(pkUp->m_uiRight, pkNode);
        }
        return 0;
    }
    else if (GET_BALANCE_008fdf90(pkNode) > BALANCED_008fdf90)
    {
        SET_BALANCE_008fdf90(pkNode, BALANCED_008fdf90);
        return 0;
    }
    else
    {
        SET_BALANCE_008fdf90(pkNode, LEFT_DEEPER_008fdf90);
        return 1;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Grow_008fdf90(unsigned int** ppuiPath, int iAt)
{
    return LeftGrew_008fdf90(ppuiPath[iAt]) != 0;
}
