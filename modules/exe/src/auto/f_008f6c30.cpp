// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.
// Reads a number where a file from another platform has a pointer: in that platform's byte order, and as wide as its pointers.

// src: GUESS (confidence: low)
struct Platform_008f6c30
{
    int m_ai00[17];               // src: GUESS (confidence: low)
    unsigned char m_ucSameOrder;  // 1 when the byte order is this machine's, src: GUESS (confidence: medium)
    int m_iPointerBits;           // src: GUESS (confidence: medium)
    int m_i4c;                    // src: GUESS (confidence: low)
    bool m_bLowHalfLast;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline unsigned int SwapBytes_008f6c30(unsigned int ui)
{
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | (((ui & 0xff00) | (ui << 16)) << 8);
}

// src: GUESS (confidence: low) [0x008f6c30]
static unsigned int ReadPointer_008f6c30(const unsigned int* puiFrom, const Platform_008f6c30* pkPlatform)
{
    bool bSwap = pkPlatform->m_ucSameOrder != 1;
    if (pkPlatform->m_iPointerBits == 64)
    {
        if (pkPlatform->m_bLowHalfLast)
            return bSwap ? SwapBytes_008f6c30(puiFrom[1]) : puiFrom[1];
        return bSwap ? SwapBytes_008f6c30(puiFrom[0]) : puiFrom[0];
    }
    return bSwap ? SwapBytes_008f6c30(puiFrom[0]) : puiFrom[0];
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int ReadRecord_008f6c30(const Platform_008f6c30* pkPlatform, const unsigned int* (*pfnFind)(int), int iAt)
{
    return ReadPointer_008f6c30(pfnFind(iAt), pkPlatform);
}
