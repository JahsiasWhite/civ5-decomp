// src: GUESS (confidence: low)
struct Part_0090a190
{
    int m_ai00[7];  // src: GUESS (confidence: low)
    int m_iCount;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0090a190
{
    int m_ai00[7];           // src: GUESS (confidence: low)
    Part_0090a190* m_pPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0090a190]
int HasEntries_0090a190(const Object_0090a190* pObject)
{
    Part_0090a190* const* ppPart = &pObject->m_pPart;
    if (ppPart && *ppPart && (*ppPart)->m_iCount)
        return 1;
    return 0;
}
