// c5d-review: the exported caller only stands in for the real ones (0x008f85f0 and 0x008f92a0), so the compiler picks the calling convention.
// Looks up where a place in a Granny file goes in the converted file.

// A place in a file.
// src: GUESS (confidence: medium)
struct Reference_008f6d10
{
    unsigned int m_uiSection;  // src: GUESS (confidence: medium)
    unsigned int m_uiOffset;   // src: GUESS (confidence: medium)
};
// What is known about a place: where it goes.
// src: GUESS (confidence: medium)
struct Target_008f6f40
{
    int m_iSection;  // src: GUESS (confidence: medium)
    int m_iBlock;    // src: GUESS (confidence: low)
    int m_iOffset;   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Node_008f6d10
{
    Reference_008f6d10 m_kPlace;  // src: GUESS (confidence: medium)
    Target_008f6f40 m_kTarget;    // src: GUESS (confidence: medium)
    Node_008f6d10* m_pkLeft;      // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Tree_008f6d10
{
    int m_ai00[3];            // src: GUESS (confidence: low)
    Node_008f6d10* m_pkRoot;  // src: GUESS (confidence: medium)
};
// The state of a conversion.
// src: GUESS (confidence: medium)
struct Conversion_008f6f40
{
    int m_ai00[6];           // src: GUESS (confidence: low)
    Tree_008f6d10* m_pkTree; // the places already converted, src: GUESS (confidence: medium)
};

// Orders two places: by section, then by offset.
// src: GUESS (confidence: medium)
static __forceinline int Compare_008f6f40(const Reference_008f6d10& kA, const Reference_008f6d10& kB)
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

// The look-up of f_008f6d10.cpp; the original had both in one source file, which shows in the registers it is called with.
// src: GUESS (confidence: medium) [0x008f6d10]
static Node_008f6d10* Find_008f6d10(const Tree_008f6d10* pkTree, Reference_008f6d10 kPlace)
{
    Node_008f6d10* pkNode = pkTree->m_pkRoot;
    while (pkNode)
    {
        const int iOrder = Compare_008f6f40(kPlace, pkNode->m_kPlace);
        if (iOrder < 0)
            pkNode = pkNode->m_pkLeft;
        else if (iOrder > 0)
            pkNode = (Node_008f6d10*)(pkNode->m_uiRight & ~3);
        else
            return pkNode;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x008f6f40]
static bool FindTarget_008f6f40(const Reference_008f6d10* pkPlace, Target_008f6f40* pkTarget, const Conversion_008f6f40* pkConversion)
{
    const Node_008f6d10* pkNode = Find_008f6d10(pkConversion->m_pkTree, *pkPlace);
    if (pkNode)
    {
        *pkTarget = pkNode->m_kTarget;
        return true;
    }
    return false;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallFindTarget_008f6f40(const Conversion_008f6f40* pkConversion, const Reference_008f6d10* pkPlace,
                                                  Target_008f6f40* pkTarget, int (*pfnConvert)(const Reference_008f6d10*, Target_008f6f40*))
{
    if (!FindTarget_008f6f40(pkPlace, pkTarget, pkConversion))
        return pfnConvert(pkPlace, pkTarget);
    return 1;
}
