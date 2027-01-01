// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// Looks up the value of a key in one of Granny's maps (a balanced tree).

// A node of the map: its key and value, and its two children.
// src: GUESS (confidence: medium)
struct Node_00912190
{
    int m_iKey;               // src: GUESS (confidence: medium)
    int m_iValue;             // src: GUESS (confidence: medium)
    Node_00912190* m_pkLeft;  // src: GUESS (confidence: medium)
    unsigned int m_uiRight;   // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Map_00912190
{
    void* m_pkFree;           // src: GUESS (confidence: medium)
    Node_00912190* m_pkFirst; // src: GUESS (confidence: low)
    Node_00912190* m_pkLast;  // src: GUESS (confidence: low)
    Node_00912190* m_pkRoot;  // src: GUESS (confidence: medium)
    void* m_pkBlocks;         // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline Node_00912190* Find_00912190(const Map_00912190* pkMap, int iKey)
{
    Node_00912190* pkNode = pkMap->m_pkRoot;
    while (pkNode)
    {
        int iOrder = iKey - pkNode->m_iKey;
        if (iOrder >= 0 && iOrder <= 0)
            return pkNode;
        pkNode = iOrder < 0 ? pkNode->m_pkLeft : (Node_00912190*)(pkNode->m_uiRight & ~3);
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00912190]
static bool GetValue_00912190(const Map_00912190* pkMap, int iKey, int* piValue)
{
    Node_00912190* pkNode = Find_00912190(pkMap, iKey);
    if (pkNode)
    {
        *piValue = pkNode->m_iValue;
        return true;
    }
    *piValue = 0;
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallGetValue_00912190(const Map_00912190* pkMap, int* piKey)
{
    if (*piKey)
    {
        int iValue = 0;
        if (GetValue_00912190(pkMap, *piKey, &iValue))
            *piKey = iValue;
    }
}
