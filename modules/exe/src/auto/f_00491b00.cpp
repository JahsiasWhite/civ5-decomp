// c5d-review: the exported caller only stands in for the real one (0x00480680), so the linker picks the calling convention.
// Takes an entry out of the hash table and puts its node on the free list.

// src: GUESS (confidence: low)
struct Node_00491b90
{
    unsigned int m_uiKey;  // src: GUESS (confidence: medium)
    void* m_pValue;  // src: GUESS (confidence: medium)
    Node_00491b90* m_pkNext;  // +0x08, src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
struct HashMap_00491b90
{
    int m_iUnknown00;  // src: GUESS (confidence: low)
    unsigned int m_uiBuckets;  // +0x04, src: GUESS (confidence: medium)
    int m_iUnknown08;  // src: GUESS (confidence: low)
    int m_iUsedNodes;  // +0x0c, src: GUESS (confidence: low)
    int m_iCount;  // +0x10, src: GUESS (confidence: low)
    Node_00491b90** m_ppkBuckets;  // +0x14, src: GUESS (confidence: medium)
    int m_iUnknown18;  // src: GUESS (confidence: low)
    Node_00491b90* m_pkFree;  // +0x1c, src: GUESS (confidence: medium)

    // src: GUESS (confidence: low) [0x00491b00]
    void* Remove(unsigned int uiKey, void* pValue);
};

// Removes the entry with this key and, unless pValue is null, this value. Gives the value it held, or null.
void* HashMap_00491b90::Remove(unsigned int uiKey, void* pValue)
{
    if (m_iCount)
    {
        unsigned int uiBucket = uiKey * 127 % m_uiBuckets;
        Node_00491b90* pkPrevious = 0;
        Node_00491b90* pkNode;
        if (!pValue)
        {
            for (pkNode = m_ppkBuckets[uiBucket]; pkNode; pkNode = pkNode->m_pkNext)
            {
                if (pkNode->m_uiKey == uiKey)
                    break;
                pkPrevious = pkNode;
            }
        }
        else
        {
            for (pkNode = m_ppkBuckets[uiBucket]; pkNode; pkNode = pkNode->m_pkNext)
            {
                if (pkNode->m_uiKey == uiKey && pkNode->m_pValue == pValue)
                    break;
                pkPrevious = pkNode;
            }
        }
        if (pkNode)
        {
            if (pkPrevious)
                pkPrevious->m_pkNext = pkNode->m_pkNext;
            else
                m_ppkBuckets[uiBucket] = pkNode->m_pkNext;
            void* pResult = pkNode->m_pValue;
            pkNode->m_pkNext = 0;
            pkNode->m_uiKey = 0;
            pkNode->m_pValue = 0;
            pkNode->m_pkNext = m_pkFree;
            m_iUsedNodes--;
            m_pkFree = pkNode;
            return pResult;
        }
    }
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* CallRemove_00491b00(HashMap_00491b90* pkMap, unsigned int uiKey, void* pValue)
{
    return pkMap->Remove(uiKey, pValue);
}
