// c5d-review: the exported caller only stands in for the real one (0x00912220), so the compiler picks the calling convention.
// Puts a subtree right after its right side got higher (one of Granny's trees). Returns whether the
// whole subtree got higher, too.

// A node of the tree.
// src: GUESS (confidence: medium)
struct Node_00911c80
{
    int m_ai00[2];                // src: GUESS (confidence: low)
    Node_00911c80* m_pkLeft;      // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00911c80(const Node_00911c80* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00911c80(Node_00911c80* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_00911c80* GetRight_00911c80(const Node_00911c80* pkNode)
{
    return (Node_00911c80*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00911c80(unsigned int* puiLink, const Node_00911c80* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00911c80(unsigned int* puiLink, Node_00911c80* pkNode)
{
    Node_00911c80* pkRight = GetRight_00911c80(pkNode);
    SetLink_00911c80(puiLink, pkRight);
    SetLink_00911c80(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00911c80(unsigned int* puiLink, Node_00911c80* pkNode)
{
    Node_00911c80* pkLeft = pkNode->m_pkLeft;
    SetLink_00911c80(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00911c80(pkLeft);
    SetLink_00911c80(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00911c80]
static int RightGotHigher_00911c80(unsigned int* puiLink)
{
    Node_00911c80* pkNode = (Node_00911c80*)(*puiLink & ~3);
    Node_00911c80* pkRight = GetRight_00911c80(pkNode);
    int iBalance = GetBalance_00911c80(pkNode);
    if (iBalance < 1)
    {
        SetBalance_00911c80(pkNode, 1);
        return 0;
    }
    else if (iBalance > 1)
    {
        if (GetBalance_00911c80(pkRight) > 1)
        {
            SetBalance_00911c80(pkNode, 1);
            SetBalance_00911c80(pkRight, 1);
            RotateLeft_00911c80(puiLink, pkNode);
        }
        else
        {
            Node_00911c80* pkInner = pkRight->m_pkLeft;
            int iInner = GetBalance_00911c80(pkInner);
            if (iInner > 1)
            {
                pkNode->m_uiRight = (unsigned int)pkRight;  // with balance 0
                SetBalance_00911c80(pkRight, 1);
            }
            else if (iInner < 1)
            {
                SetBalance_00911c80(pkNode, 1);
                SetBalance_00911c80(pkRight, 2);
            }
            else
            {
                SetBalance_00911c80(pkNode, 1);
                SetBalance_00911c80(pkRight, 1);
            }
            SetBalance_00911c80(pkInner, 1);
            RotateRight_00911c80(&pkNode->m_uiRight, pkRight);
            RotateLeft_00911c80(puiLink, pkNode);
        }
        return 0;
    }
    SetBalance_00911c80(pkNode, 2);
    return 1;
}

// Stands in for the caller, which goes back up the path of a new node.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallRightGotHigher_00911c80(unsigned int** ppuiPath, int iCount)
{
    while (iCount > 0)
    {
        if (!RightGotHigher_00911c80(ppuiPath[--iCount]))
            break;
    }
    return iCount;
}
