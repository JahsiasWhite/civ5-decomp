// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x008fede0 and 0x00926720), so the compiler picks the calling convention.
// Plans one block of memory that will hold several parts (Granny's aggregate allocations).

// One planned part of the block.
// src: GUESS (confidence: medium)
struct Part_008fbd40
{
    bool m_bHasCount;      // src: GUESS (confidence: low)
    int m_iCountAt;        // src: GUESS (confidence: low)
    int m_iPointerAt;      // where in the block the pointer to this part goes, src: GUESS (confidence: medium)
    int m_iOffset;         // where in the block the part starts, src: GUESS (confidence: medium)
    int m_i10;             // src: GUESS (confidence: low)
    int m_i14;             // src: GUESS (confidence: low)
    int m_i18;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Plan_008fbd40
{
    int m_iAlignment;         // src: GUESS (confidence: high)
    int m_iSize;              // src: GUESS (confidence: high)
    int m_iParts;             // src: GUESS (confidence: high)
    int m_i0c;                // src: GUESS (confidence: low)
    Part_008fbd40 m_akParts[1];  // src: GUESS (confidence: medium)
};

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

// src: GUESS (confidence: medium)
static __forceinline int RoundUp_008fbd40(int iValue, int iAlignment)
{
    int iOver = iValue % iAlignment;
    if (iOver)
        iValue += iAlignment - iOver;
    return iValue;
}

// Adds a part and returns its index.
// src: GUESS (confidence: medium) [0x008fbc10]
static int AddPart_008fbc10(Plan_008fbd40* pkPlan, int iPointerAt, int iSize)
{
    pkPlan->m_iSize = RoundUp_008fbd40(pkPlan->m_iSize, pkPlan->m_iAlignment);
    int iPart = pkPlan->m_iParts++;
    Part_008fbd40* pkPart = &pkPlan->m_akParts[iPart];
    memset(pkPart, 0, sizeof(*pkPart));
    pkPart->m_iCountAt = 0;
    pkPart->m_bHasCount = false;
    pkPart->m_iPointerAt = iPointerAt;
    pkPart->m_iOffset = pkPlan->m_iSize;
    pkPart->m_i10 = -1;
    pkPlan->m_iSize += iSize;
    return iPart;
}

// Adds a part that a member of an earlier part points to, and returns where in the block it starts.
// src: GUESS (confidence: medium) [0x008fbd40]
static int AddPointedPart_008fbd40(Plan_008fbd40* pkPlan, int iOwner, int iMember, int iSize)
{
    int iPart = AddPart_008fbc10(pkPlan, iOwner + iMember, iSize);
    return pkPlan->m_akParts[iPart].m_iOffset;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallAddPointedPart_008fbd40(Plan_008fbd40* pkPlan, int iOwner, int iCount)
{
    return AddPointedPart_008fbd40(pkPlan, iOwner, 16, iCount * 4) + AddPointedPart_008fbd40(pkPlan, iOwner, 20, iCount * 68);
}
