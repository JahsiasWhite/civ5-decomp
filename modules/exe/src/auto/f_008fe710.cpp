// c5d-cflags: +/GL -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Takes the node with the given pair of skeletons out of Granny's tree of Retargeters and puts the
// tree right again. Does nothing when the tree has no such node.

// A retargeter in Granny's tree of them, which is ordered by its two skeletons.
// src: GUESS (confidence: medium)
struct Node_008fecc0
{
    int m_iSource;                // src: GUESS (confidence: medium)
    int m_iTarget;                // src: GUESS (confidence: medium)
    int m_iUnk08;                 // src: GUESS (confidence: low)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    int m_aiUnk10[2];             // src: GUESS (confidence: low)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    Node_008fecc0* m_pkLeft;      // src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_008fe710(const Node_008fecc0* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_008fe710(Node_008fecc0* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_008fecc0* GetRight_008fe710(const Node_008fecc0* pkNode)
{
    return (Node_008fecc0*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_008fe710(unsigned int* puiLink, const Node_008fecc0* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}

// The root of the tree, and the node that was taken out last.
// src: GUESS (confidence: medium) [0x05f01554]
extern Node_008fecc0* g_pkRoot_008fe8f0;
// src: GUESS (confidence: medium) [0x05f01548]
extern Node_008fecc0* g_pkRemoved_008fe8f0;
// src: GUESS (confidence: medium) [0x008fe090]
int RightGotLower_008fe090(unsigned int* puiLink);
// src: GUESS (confidence: medium) [0x008fe1c0]
int LeftGotLower_008fe1c0(unsigned int* puiLink);

// src: GUESS (confidence: medium) [0x008fe710]
void Remove_008fe710(const Node_008fecc0* pkKey)
{
    unsigned int* apuiPath[32];
    bool abRight[32];
    Node_008fecc0* pkNode = g_pkRoot_008fe8f0;
    unsigned int* puiLink = (unsigned int*)&g_pkRoot_008fe8f0;
    int iCount = 0;
    while (1)
    {
        int iOrder = pkKey->m_iSource - pkNode->m_iSource;
        if (iOrder == 0)
            iOrder = pkKey->m_iTarget - pkNode->m_iTarget;
        if (iOrder < 0)
        {
            Node_008fecc0* pkNext = pkNode->m_pkLeft;
            if (pkNext == 0)
                return;
            apuiPath[iCount] = puiLink;
            abRight[iCount] = false;
            ++iCount;
            puiLink = (unsigned int*)&pkNode->m_pkLeft;
            pkNode = pkNext;
        }
        else if (iOrder > 0)
        {
            Node_008fecc0* pkNext = GetRight_008fe710(pkNode);
            if (pkNext == 0)
                return;
            apuiPath[iCount] = puiLink;
            abRight[iCount] = true;
            ++iCount;
            puiLink = &pkNode->m_uiRight;
            pkNode = pkNext;
        }
        else
            break;
    }

    Node_008fecc0* pkRight = GetRight_008fe710(pkNode);
    Node_008fecc0* pkLeft = pkNode->m_pkLeft;
    if (pkLeft == 0)
        SetLink_008fe710(puiLink, pkRight);
    else if (pkRight == 0)
        SetLink_008fe710(puiLink, pkLeft);
    else
    {
        // The last node of the left side takes the place of the removed one.
        int iPlace = iCount;
        apuiPath[iCount] = puiLink;
        abRight[iCount] = false;
        ++iCount;
        puiLink = (unsigned int*)&pkNode->m_pkLeft;
        Node_008fecc0* pkLast = pkLeft;
        Node_008fecc0* pkNext;
        while ((pkNext = GetRight_008fe710(pkLast)) != 0)
        {
            apuiPath[iCount] = puiLink;
            abRight[iCount] = true;
            ++iCount;
            puiLink = &pkLast->m_uiRight;
            pkLast = pkNext;
        }
        if (pkLeft != pkLast)
        {
            SetLink_008fe710(puiLink, pkLast->m_pkLeft);
            pkLast->m_pkLeft = pkLeft;
        }
        unsigned int uiRight = (pkLast->m_uiRight & 3) | (unsigned int)pkRight;
        pkLast->m_uiRight = uiRight;
        pkLast->m_uiRight = (uiRight & ~3) | (pkNode->m_uiRight & 3);
        SetLink_008fe710(apuiPath[iPlace], pkLast);
        apuiPath[iPlace + 1] = (unsigned int*)&pkLast->m_pkLeft;
    }

    while (iCount)
    {
        --iCount;
        int iLower = !abRight[iCount] ? LeftGotLower_008fe1c0(apuiPath[iCount]) : RightGotLower_008fe090(apuiPath[iCount]);
        if (!iLower)
            break;
    }
    g_pkRemoved_008fe8f0 = pkNode;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void Caller_008fe710(const Node_008fecc0* pkKey)
{
    Remove_008fe710(pkKey);
}
