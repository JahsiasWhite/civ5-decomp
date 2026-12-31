// c5d-cflags: -/EHsc
// Order of two records for sorting: the one with the larger number comes first.

// src: GUESS (confidence: low)
struct Record_00531070
{
    char m_ac000[0x1d4];  // src: GUESS (confidence: low)
    unsigned int m_uiAmount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00531070]
int CompareAmounts_00531070(const void* pvFirst, const void* pvSecond);

int CompareAmounts_00531070(const void* pvFirst, const void* pvSecond)
{
    const Record_00531070* pkFirst = *(const Record_00531070* const*)pvFirst;
    const Record_00531070* pkSecond = *(const Record_00531070* const*)pvSecond;
    if (pkFirst->m_uiAmount < pkSecond->m_uiAmount)
        return 1;
    return pkSecond->m_uiAmount < pkFirst->m_uiAmount ? -1 : 0;
}
