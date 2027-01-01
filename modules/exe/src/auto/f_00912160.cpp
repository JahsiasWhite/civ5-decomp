// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// Tells whether one of Granny's maps (a balanced tree) has a key.

// A node of the map: its key and value, and its two children.
// src: GUESS (confidence: medium)
struct Node_00912160
{
    int m_iKey;               // src: GUESS (confidence: medium)
    int m_iValue;             // src: GUESS (confidence: medium)
    Node_00912160* m_pkLeft;  // src: GUESS (confidence: medium)
    unsigned int m_uiRight;   // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Map_00912160
{
    void* m_pkFree;           // src: GUESS (confidence: medium)
    Node_00912160* m_pkFirst; // src: GUESS (confidence: low)
    Node_00912160* m_pkLast;  // src: GUESS (confidence: low)
    Node_00912160* m_pkRoot;  // src: GUESS (confidence: medium)
    void* m_pkBlocks;         // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline Node_00912160* Find_00912160(const Map_00912160* pkMap, int iKey)
{
    Node_00912160* pkNode = pkMap->m_pkRoot;
    while (pkNode)
    {
        int iOrder = iKey - pkNode->m_iKey;
        if (iOrder >= 0 && iOrder <= 0)
            return pkNode;
        pkNode = iOrder < 0 ? pkNode->m_pkLeft : (Node_00912160*)(pkNode->m_uiRight & ~3);
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00912160]
static bool HasKey_00912160(const Map_00912160* pkMap, int iKey)
{
    return Find_00912160(pkMap, iKey) != 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallHasKey_00912160(const Map_00912160* pkMap, const int* piKeys, int iCount)
{
    int iFound = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (HasKey_00912160(pkMap, piKeys[i]))
            ++iFound;
    }
    return iFound;
}
