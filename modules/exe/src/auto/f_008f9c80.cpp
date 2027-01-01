// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// Does a Granny record have all four of its parts?

// src: GUESS (confidence: low)
struct Parts_008f9c80
{
    int m_i00;        // src: GUESS (confidence: low)
    void* m_pPart04;  // src: GUESS (confidence: low)
    void* m_pPart08;  // src: GUESS (confidence: low)
    void* m_pPart0c;  // src: GUESS (confidence: low)
    void* m_pPart10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008f9c80]
static int HasAllParts_008f9c80(const Parts_008f9c80* pkParts)
{
    return pkParts->m_pPart04 && pkParts->m_pPart10 && pkParts->m_pPart08 && pkParts->m_pPart0c;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallHasAllParts_008f9c80(const Parts_008f9c80* pkParts)
{
    return HasAllParts_008f9c80(pkParts) ? pkParts->m_i00 : -1;
}
