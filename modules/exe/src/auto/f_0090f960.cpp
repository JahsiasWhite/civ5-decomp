// c5d-cflags: -/EHsc
// Whether two Granny types have the same members, and those the same types in turn. Pairs that are being compared
// already count as the same.

// src: GUESS (confidence: low) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// A member of a type; the last one has kind 0.
// src: GUESS (confidence: low)
struct Member_0090f960
{
    int m_iKind;                 // src: GUESS (confidence: low)
    const char* m_szName;        // src: GUESS (confidence: low)
    Member_0090f960* m_pType;    // src: GUESS (confidence: low)
    int m_iArrayWidth;           // src: GUESS (confidence: low)
    int m_aiExtra[4];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0090f960
{
    const Member_0090f960* m_pFirst;   // src: GUESS (confidence: low)
    const Member_0090f960* m_pSecond;  // src: GUESS (confidence: low)
    const Pair_0090f960* m_pNext;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef int (*Compare_0090f960)(const char*, const char*);

// src: GUESS (confidence: low) [0x0090f960]
bool AreTypesEqual_0090f960(const Member_0090f960* pFirst, const Member_0090f960* pSecond, Compare_0090f960 pfnCompare,
                            const Member_0090f960* pExcluded, const Pair_0090f960* pPairs)
{
    if (pSecond == pExcluded && pExcluded)
        return false;
    if (pFirst == pSecond)
        return true;
    if (!pFirst || !pSecond)
        return false;
    for (const Pair_0090f960* pPair = pPairs; pPair; pPair = pPair->m_pNext)
    {
        if ((pPair->m_pFirst == pFirst && pPair->m_pSecond == pSecond)
            || (pPair->m_pFirst == pSecond && pPair->m_pSecond == pFirst))
            return true;
    }
    // c5d-review: the original's frame has four unused bytes in front of the pair; what they are isn't known.
    struct
    {
        int iUnused;          // src: GUESS (confidence: low)
        Pair_0090f960 kPair;  // src: GUESS (confidence: low)
    } kPadded;
    Pair_0090f960& kPair = kPadded.kPair;
    kPair.m_pFirst = pFirst;
    kPair.m_pSecond = pSecond;
    kPair.m_pNext = pPairs;
    bool bEqual = true;
    while (pFirst->m_iKind && pSecond->m_iKind)
    {
        if (pFirst->m_iKind != pSecond->m_iKind || pFirst->m_iArrayWidth != pSecond->m_iArrayWidth
            || (pfnCompare && pfnCompare(pFirst->m_szName, pSecond->m_szName) != 0))
        {
            bEqual = false;
            break;
        }
        if (pFirst->m_iKind == 6)
            Report_00915270(2, 0, "..\\granny_data_type_definition.cpp", 479,
                            "Switchable types no longer supported in Granny 2.7+");
        else if (!AreTypesEqual_0090f960(pFirst->m_pType, pSecond->m_pType, pfnCompare, pExcluded, &kPair))
        {
            bEqual = false;
            break;
        }
        ++pFirst;
        ++pSecond;
    }
    if (pFirst->m_iKind != pSecond->m_iKind)
        bEqual = false;
    return bEqual;
}
