// c5d-review: the exported caller only stands in for the real one (0x00912220), so the compiler picks the calling convention.
// Puts a subtree right after its left side got higher (one of Granny's trees). Returns whether the
// whole subtree got higher, too.

// A node of the tree.
// src: GUESS (confidence: medium)
struct Node_00911d70
{
    int m_ai00[2];                // src: GUESS (confidence: low)
    Node_00911d70* m_pkLeft;      // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00911d70(const Node_00911d70* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00911d70(Node_00911d70* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_00911d70* GetRight_00911d70(const Node_00911d70* pkNode)
{
    return (Node_00911d70*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00911d70(unsigned int* puiLink, const Node_00911d70* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00911d70(unsigned int* puiLink, Node_00911d70* pkNode)
{
    Node_00911d70* pkRight = GetRight_00911d70(pkNode);
    SetLink_00911d70(puiLink, pkRight);
    SetLink_00911d70(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00911d70(unsigned int* puiLink, Node_00911d70* pkNode)
{
    Node_00911d70* pkLeft = pkNode->m_pkLeft;
    SetLink_00911d70(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00911d70(pkLeft);
    SetLink_00911d70(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00911d70]
static int LeftGotHigher_00911d70(unsigned int* puiLink)
{
    Node_00911d70* pkNode = (Node_00911d70*)(*puiLink & ~3);
    Node_00911d70* pkLeft = pkNode->m_pkLeft;
    int iBalance = GetBalance_00911d70(pkNode);
    if (iBalance < 1)
    {
        if (GetBalance_00911d70(pkLeft) < 1)
        {
            SetBalance_00911d70(pkNode, 1);
            SetBalance_00911d70(pkLeft, 1);
            RotateRight_00911d70(puiLink, pkNode);
        }
        else
        {
            Node_00911d70* pkInner = GetRight_00911d70(pkLeft);
            int iInner = GetBalance_00911d70(pkInner);
            if (iInner < 1)
            {
                SetBalance_00911d70(pkNode, 2);
                SetBalance_00911d70(pkLeft, 1);
            }
            else if (iInner > 1)
            {
                SetBalance_00911d70(pkNode, 1);
                SetBalance_00911d70(pkLeft, 0);
            }
            else
            {
                SetBalance_00911d70(pkNode, 1);
                SetBalance_00911d70(pkLeft, 1);
            }
            SetBalance_00911d70(pkInner, 1);
            RotateLeft_00911d70((unsigned int*)&pkNode->m_pkLeft, pkLeft);
            RotateRight_00911d70(puiLink, pkNode);
        }
        return 0;
    }
    else if (iBalance > 1)
    {
        SetBalance_00911d70(pkNode, 1);
        return 0;
    }
    SetBalance_00911d70(pkNode, 0);
    return 1;
}

// Stands in for the caller, which goes back up the path of a new node.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallLeftGotHigher_00911d70(unsigned int** ppuiPath, int iCount)
{
    while (iCount > 0)
    {
        if (!LeftGotHigher_00911d70(ppuiPath[--iCount]))
            break;
    }
    return iCount;
}
