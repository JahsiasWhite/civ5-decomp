// c5d-review: the exported caller only stands in for the real ones (0x008f6f40 is one), so the compiler picks the calling convention.
// Finds the entry for a place in a Granny file (a section and an offset in it) in a tree that is sorted by them.

// A place in a file.
// src: GUESS (confidence: medium)
struct Reference_008f6d10
{
    unsigned int m_uiSection;  // src: GUESS (confidence: medium)
    unsigned int m_uiOffset;   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_008f6d10
{
    Reference_008f6d10 m_kPlace;  // src: GUESS (confidence: medium)
    int m_ai08[3];                // src: GUESS (confidence: low)
    Node_008f6d10* m_pkLeft;      // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Tree_008f6d10
{
    int m_ai00[3];            // src: GUESS (confidence: low)
    Node_008f6d10* m_pkRoot;  // src: GUESS (confidence: medium)
};

// Orders two places: by section, then by offset.
// src: GUESS (confidence: medium)
static __forceinline int Compare_008f6d10(const Reference_008f6d10& kA, const Reference_008f6d10& kB)
{
    if (kA.m_uiSection < kB.m_uiSection)
        return -1;
    if (kA.m_uiSection > kB.m_uiSection)
        return 1;
    if (kA.m_uiOffset < kB.m_uiOffset)
        return -1;
    if (kA.m_uiOffset > kB.m_uiOffset)
        return 1;
    return 0;
}

// src: GUESS (confidence: medium) [0x008f6d10]
static Node_008f6d10* Find_008f6d10(const Tree_008f6d10* pkTree, Reference_008f6d10 kPlace)
{
    Node_008f6d10* pkNode = pkTree->m_pkRoot;
    while (pkNode)
    {
        const int iOrder = Compare_008f6d10(kPlace, pkNode->m_kPlace);
        if (iOrder < 0)
            pkNode = pkNode->m_pkLeft;
        else if (iOrder > 0)
            pkNode = (Node_008f6d10*)(pkNode->m_uiRight & ~3);
        else
            return pkNode;
    }
    return 0;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallFind_008f6d10(const Tree_008f6d10* const* ppkTree, const Reference_008f6d10* pkPlace)
{
    Node_008f6d10* pkNode = Find_008f6d10(*ppkTree, *pkPlace);
    return pkNode ? pkNode->m_ai08[0] : 0;
}
