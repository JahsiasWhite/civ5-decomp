// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00926720), so the linker picks the calling convention.
// Plans an array in one block of memory that will hold several parts (Granny's aggregate allocations).

// One planned part of the block.
// src: GUESS (confidence: medium)
struct Part_008fbd00
{
    bool m_b00;            // src: GUESS (confidence: low)
    int m_i04;             // src: GUESS (confidence: low)
    int m_iPointerAt;      // where in the block the pointer to this part goes, src: GUESS (confidence: medium)
    int m_iOffset;         // where in the block the part starts, src: GUESS (confidence: medium)
    int m_iCount;          // src: GUESS (confidence: low)
    int m_iCountAt;        // where in the block the number of elements goes, src: GUESS (confidence: medium)
    int m_i18;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Plan_008fbd00
{
    int m_iAlignment;         // src: GUESS (confidence: high)
    int m_iSize;              // src: GUESS (confidence: high)
    int m_iParts;             // src: GUESS (confidence: high)
    int m_i0c;                // src: GUESS (confidence: low)
    Part_008fbd00 m_akParts[1];  // src: GUESS (confidence: medium)
};

extern "C" void* __cdecl memset(void*, int, unsigned int);

// src: GUESS (confidence: medium)
static __forceinline int RoundUp_008fbd00(int iValue, int iAlignment)
{
    int iOver = iValue % iAlignment;
    if (iOver)
        iValue += iAlignment - iOver;
    return iValue;
}

// Adds an array with the places of its count and of the pointer to it, and returns its index.
// src: GUESS (confidence: medium) [0x008fbb90]
int AddArrayPart_008fbb90(Plan_008fbd00* pkPlan, int iCountAt, int iPointerAt, int iCount, int iSize)
{
    pkPlan->m_iSize = RoundUp_008fbd00(pkPlan->m_iSize, pkPlan->m_iAlignment);
    int iPart = pkPlan->m_iParts++;
    Part_008fbd00* pkPart = &pkPlan->m_akParts[iPart];
    memset(pkPart, 0, sizeof(*pkPart));
    pkPart->m_iPointerAt = iPointerAt;
    pkPart->m_i04 = 0;
    pkPart->m_b00 = false;
    pkPart->m_iOffset = pkPlan->m_iSize;
    pkPart->m_iCount = iCount;
    pkPart->m_iCountAt = iCountAt;
    pkPlan->m_iSize += iSize;
    return iPart;
}

// Adds an array that members of an earlier part count and point to, and returns where in the block it starts.
// src: GUESS (confidence: medium) [0x008fbd00]
int AddPointedArray_008fbd00(Plan_008fbd00* pkPlan, int iOwner, int iCountMember, int iPointerMember, int iCount, int iUnitSize)
{
    int iPart = AddArrayPart_008fbb90(pkPlan, iOwner + iCountMember, iOwner + iPointerMember, iCount, iCount * iUnitSize);
    return pkPlan->m_akParts[iPart].m_iOffset;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int PlanArrays_008fbd00(Plan_008fbd00* pkPlan, int iOwner, const int* piCounts, int iUnitSize)
{
    int iFirst = AddPointedArray_008fbd00(pkPlan, iOwner, 32, 36, piCounts[4], iUnitSize);
    return iFirst + AddPointedArray_008fbd00(pkPlan, iOwner, 40, 44, piCounts[6], 4);
}
