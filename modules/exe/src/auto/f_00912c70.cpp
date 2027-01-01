// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913130), so the compiler picks the calling convention.
// Rebalances a node of Granny's balanced tree (as in f_008f6d50.cpp) after its right side has grown by a level.

// src: GUESS (confidence: medium)
enum Balance_00912c70
{
    LEFT_DEEPER_00912c70,   // src: GUESS (confidence: medium)
    BALANCED_00912c70,      // src: GUESS (confidence: medium)
    RIGHT_DEEPER_00912c70,  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_00912c70
{
    int m_ai00[10];  // src: GUESS (confidence: low)
    Node_00912c70* m_pkLeft; // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
#define GET_NODE_00912c70(uiLink) ((Node_00912c70*)((uiLink) & ~3))
// src: GUESS (confidence: medium)
#define SET_NODE_00912c70(uiLink, pkNode) ((uiLink) = ((uiLink) & 3) | (unsigned int)(pkNode))
// src: GUESS (confidence: medium)
#define GET_BALANCE_00912c70(pkNode) ((int)((pkNode)->m_uiRight & 3))
// src: GUESS (confidence: medium)
#define SET_BALANCE_00912c70(pkNode, eBalance) ((pkNode)->m_uiRight = ((pkNode)->m_uiRight & ~3) | (eBalance))

// Returns whether the whole tree under the link has become deeper.
// src: GUESS (confidence: medium) [0x00912c70]
static int RightGrew_00912c70(unsigned int* puiLink)
{
    Node_00912c70* pkNode = GET_NODE_00912c70(*puiLink);
    Node_00912c70* pkRight = GET_NODE_00912c70(pkNode->m_uiRight);
    if (GET_BALANCE_00912c70(pkNode) < BALANCED_00912c70)
    {
        SET_BALANCE_00912c70(pkNode, BALANCED_00912c70);
        return 0;
    }
    else if (GET_BALANCE_00912c70(pkNode) > BALANCED_00912c70)
    {
        if (GET_BALANCE_00912c70(pkRight) > BALANCED_00912c70)
        {
            SET_BALANCE_00912c70(pkNode, BALANCED_00912c70);
            SET_BALANCE_00912c70(pkRight, BALANCED_00912c70);
            Node_00912c70* pkUp = GET_NODE_00912c70(pkNode->m_uiRight);
            SET_NODE_00912c70(*puiLink, pkUp);
            SET_NODE_00912c70(pkNode->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkNode;
        }
        else
        {
            Node_00912c70* pkMiddle = pkRight->m_pkLeft;
            if (GET_BALANCE_00912c70(pkMiddle) > BALANCED_00912c70)
            {
                pkNode->m_uiRight = (unsigned int)pkRight;  // balance: LEFT_DEEPER_00912c70
                SET_BALANCE_00912c70(pkRight, BALANCED_00912c70);
            }
            else if (GET_BALANCE_00912c70(pkMiddle) < BALANCED_00912c70)
            {
                SET_BALANCE_00912c70(pkNode, BALANCED_00912c70);
                SET_BALANCE_00912c70(pkRight, RIGHT_DEEPER_00912c70);
            }
            else
            {
                SET_BALANCE_00912c70(pkNode, BALANCED_00912c70);
                SET_BALANCE_00912c70(pkRight, BALANCED_00912c70);
            }
            SET_BALANCE_00912c70(pkMiddle, BALANCED_00912c70);

            Node_00912c70* pkUp = pkRight->m_pkLeft;
            SET_NODE_00912c70(pkNode->m_uiRight, pkUp);
            pkRight->m_pkLeft = GET_NODE_00912c70(pkUp->m_uiRight);
            SET_NODE_00912c70(pkUp->m_uiRight, pkRight);

            pkUp = GET_NODE_00912c70(pkNode->m_uiRight);
            SET_NODE_00912c70(*puiLink, pkUp);
            SET_NODE_00912c70(pkNode->m_uiRight, pkUp->m_pkLeft);
            pkUp->m_pkLeft = pkNode;
        }
        return 0;
    }
    else
    {
        SET_BALANCE_00912c70(pkNode, RIGHT_DEEPER_00912c70);
        return 1;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Grow_00912c70(unsigned int** ppuiPath, int iAt)
{
    return RightGrew_00912c70(ppuiPath[iAt]) != 0;
}
