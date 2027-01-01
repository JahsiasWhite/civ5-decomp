// c5d-review: the exported caller only stands in for the real ones (0x00912310, 0x00912500), so the compiler picks the calling convention.
// Puts a subtree right after its left side got lower (one of Granny's maps, a balanced tree). Returns whether the
// whole subtree got lower, too.

// src: GUESS (confidence: medium)
struct Node_00911fa0
{
    int m_iKey;               // src: GUESS (confidence: medium)
    int m_iValue;             // src: GUESS (confidence: medium)
    Node_00911fa0* m_pkLeft;  // src: GUESS (confidence: medium)
    unsigned int m_uiRight;   // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00911fa0(const Node_00911fa0* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00911fa0(Node_00911fa0* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_00911fa0* GetRight_00911fa0(const Node_00911fa0* pkNode)
{
    return (Node_00911fa0*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00911fa0(unsigned int* puiLink, const Node_00911fa0* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00911fa0(unsigned int* puiLink, Node_00911fa0* pkNode)
{
    Node_00911fa0* pkRight = GetRight_00911fa0(pkNode);
    SetLink_00911fa0(puiLink, pkRight);
    SetLink_00911fa0(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00911fa0(unsigned int* puiLink, Node_00911fa0* pkNode)
{
    Node_00911fa0* pkLeft = pkNode->m_pkLeft;
    SetLink_00911fa0(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00911fa0(pkLeft);
    SetLink_00911fa0(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00911fa0]
static int LeftGotLower_00911fa0(unsigned int* puiLink)
{
    Node_00911fa0* pkNode = (Node_00911fa0*)(*puiLink & ~3);
    Node_00911fa0* pkRight = GetRight_00911fa0(pkNode);
    int iBalance = GetBalance_00911fa0(pkNode);
    if (iBalance < 1)
    {
        SetBalance_00911fa0(pkNode, 1);
        return 1;
    }
    else if (iBalance > 1)
    {
        int iRight = GetBalance_00911fa0(pkRight);
        if (iRight > 1)
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 1);
            RotateLeft_00911fa0(puiLink, pkNode);
            return 1;
        }
        else if (iRight == 1)
        {
            SetBalance_00911fa0(pkNode, 2);
            SetBalance_00911fa0(pkRight, 0);
            RotateLeft_00911fa0(puiLink, pkNode);
            return 0;
        }
        Node_00911fa0* pkInner = pkRight->m_pkLeft;
        int iInner = GetBalance_00911fa0(pkInner);
        if (iInner < 1)
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 2);
        }
        else if (iInner > 1)
        {
            pkNode->m_uiRight = (unsigned int)pkRight;  // with balance 0
            SetBalance_00911fa0(pkRight, 1);
        }
        else
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 1);
        }
        SetBalance_00911fa0(pkInner, 1);
        RotateRight_00911fa0(&pkNode->m_uiRight, pkRight);
        RotateLeft_00911fa0(puiLink, pkNode);
        return 1;
    }
    SetBalance_00911fa0(pkNode, 2);
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallLeftGotLower_00911fa0(unsigned int** apuiPath, int iCount)
{
    while (iCount > 1)
    {
        --iCount;
        if (!LeftGotLower_00911fa0(apuiPath[iCount]))
            break;
    }
}
