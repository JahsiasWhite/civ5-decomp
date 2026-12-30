// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// src: GUESS (confidence: low)
struct Node_00491b90
{
    unsigned int m_uiKey;
    void* m_pValue;
    Node_00491b90* m_pkNext;  // +0x08
};

// src: GUESS (confidence: low)
struct HashMap_00491b90
{
    int m_iUnknown00;
    unsigned int m_uiBuckets;  // +0x04
    int m_aiUnknown[2];
    int m_iCount;  // +0x10
    Node_00491b90** m_ppkBuckets;  // +0x14

    // src: GUESS (confidence: low) [0x00491b90]
    void* Find(unsigned int uiKey);
};

// The value stored for this key, or null.
// src: GUESS (confidence: low) [0x00491b90]
void* HashMap_00491b90::Find(unsigned int uiKey)
{
    if (m_iCount)
    {
        for (Node_00491b90* pkNode = m_ppkBuckets[uiKey * 127 % m_uiBuckets]; pkNode; pkNode = pkNode->m_pkNext)
            if (pkNode->m_uiKey == uiKey)
                return pkNode->m_pValue;
    }
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* CallFind_00491b90(HashMap_00491b90* pkMap, unsigned int uiKey)
{
    return pkMap->Find(uiKey);
}
