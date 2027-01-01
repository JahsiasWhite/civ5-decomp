// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the compiler picks the calling convention.
// Reads one entry of the section table of a Granny file from another platform: its format, where its data is, and the
// four numbers that follow the sizes.

// src: GUESS (confidence: low)
struct Platform_008f7010
{
    int m_ai00[16];               // src: GUESS (confidence: low)
    int m_iPointerBytes;          // +0x40, src: GUESS (confidence: low)
    unsigned char m_ucSameOrder;  // 1 when the byte order is this machine's, src: GUESS (confidence: medium)
    int m_iPointerBits;           // src: GUESS (confidence: medium)
    int m_i4c;                    // src: GUESS (confidence: low)
    bool m_bLowHalfLast;          // src: GUESS (confidence: low)
    int m_i54;                    // src: GUESS (confidence: low)
    int m_iPointerAt;             // +0x58, src: GUESS (confidence: low)
    int m_iRestAt;                // +0x5c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Section_008f7010
{
    unsigned int m_uiFormat;      // src: GUESS (confidence: low)
    unsigned int m_uiPointer;     // src: GUESS (confidence: low)
    int m_i08;                    // src: GUESS (confidence: low)
    unsigned int m_auiRest[4];    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline unsigned int SwapBytes_008f7010(unsigned int ui)
{
    unsigned int uiPairs = ((ui & 0xff00) | (ui << 16)) << 8;
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | uiPairs;
}
// src: GUESS (confidence: medium)
static __forceinline unsigned int ReadNumber_008f7010(const unsigned char* pucFrom, unsigned char ucSameOrder)
{
    return ucSameOrder ? *(const unsigned int*)pucFrom : SwapBytes_008f7010(*(const unsigned int*)pucFrom);
}

// Reads a number where the file has a pointer: in its platform's byte order, and as wide as its pointers.
// src: GUESS (confidence: low) [0x008f6c30]
static unsigned int ReadPointer_008f7010(const unsigned char* pucFrom, const Platform_008f7010* pkPlatform)
{
    const unsigned int* puiFrom = (const unsigned int*)pucFrom;
    bool bSwap = pkPlatform->m_ucSameOrder != 1;
    if (pkPlatform->m_iPointerBits == 64)
    {
        if (pkPlatform->m_bLowHalfLast)
            return bSwap ? SwapBytes_008f7010(puiFrom[1]) : puiFrom[1];
        return bSwap ? SwapBytes_008f7010(puiFrom[0]) : puiFrom[0];
    }
    return bSwap ? SwapBytes_008f7010(puiFrom[0]) : puiFrom[0];
}

// src: GUESS (confidence: low) [0x008f7010]
static void ReadSection_008f7010(const Platform_008f7010* pkPlatform, const unsigned char* pucBase, int iOffset, Section_008f7010* pkOut)
{
    unsigned char ucSameOrder = pkPlatform->m_ucSameOrder;
    pkOut->m_uiFormat = ReadNumber_008f7010(pucBase + iOffset, ucSameOrder);
    pkOut->m_uiPointer = ReadPointer_008f7010(pucBase + pkPlatform->m_iPointerAt + iOffset, pkPlatform);
    int iRest = pkPlatform->m_iRestAt + pkPlatform->m_iPointerBytes + iOffset;
    pkOut->m_auiRest[0] = ReadNumber_008f7010(pucBase + iRest, ucSameOrder);
    pkOut->m_auiRest[1] = ReadNumber_008f7010(pucBase + iRest + 4, ucSameOrder);
    pkOut->m_auiRest[2] = ReadNumber_008f7010(pucBase + iRest + 8, ucSameOrder);
    pkOut->m_auiRest[3] = ReadNumber_008f7010(pucBase + iRest + 12, ucSameOrder);
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int Count_008f7010(const Platform_008f7010* pkPlatform, const unsigned char* pucBase, int iOffset)
{
    unsigned int uiSum = 0;
    for (; iOffset != 0; iOffset = pkPlatform->m_ai00[iOffset])
    {
        Section_008f7010 kSection;
        ReadSection_008f7010(pkPlatform, pucBase, iOffset, &kSection);
        uiSum += kSection.m_auiRest[0];
    }
    return uiSum;
}
