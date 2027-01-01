// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f6f70), so the compiler picks the calling convention.
// Writes a number where a file for another platform has a pointer: in that platform's byte order, and as wide as its pointers.

// src: GUESS (confidence: low)
struct Platform_008f6ba0
{
    int m_ai00[18];               // src: GUESS (confidence: low)
    int m_iPointerBits;           // src: GUESS (confidence: medium)
    int m_i4c;                    // src: GUESS (confidence: low)
    unsigned char m_ucSameOrder;  // not 0 when the byte order is this machine's, src: GUESS (confidence: low)
    char m_ac51[15];              // src: GUESS (confidence: low)
    int m_iSize;                  // src: GUESS (confidence: medium)
    int m_iPointerOffset;         // src: GUESS (confidence: medium)
    int m_iLastOffset;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline unsigned int SwapBytes_008f6ba0(unsigned int ui)
{
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | (((ui & 0xff00) | (ui << 16)) << 8);
}

// src: GUESS (confidence: low) [0x008f6ba0]
static void WritePointer_008f6ba0(const Platform_008f6ba0* pkPlatform, unsigned int uiValue, unsigned int* puiTo)
{
    unsigned int uiSwapped = pkPlatform->m_ucSameOrder == 1 ? uiValue : SwapBytes_008f6ba0(uiValue);
    if (pkPlatform->m_iPointerBits == 64)
    {
        if (pkPlatform->m_ucSameOrder)
        {
            puiTo[0] = 0;
            puiTo[1] = uiValue;
        }
        else
        {
            puiTo[0] = uiValue;
            puiTo[1] = 0;
        }
    }
    else
        puiTo[0] = uiSwapped;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void WriteRecord_008f6ba0(const Platform_008f6ba0* pkPlatform, const unsigned int* puiFrom, char* pcTo,
                                                void (*pfnClear)(char*, int))
{
    pfnClear(pcTo, pkPlatform->m_iSize);
    *(unsigned int*)pcTo = pkPlatform->m_ucSameOrder ? puiFrom[0] : SwapBytes_008f6ba0(puiFrom[0]);
    WritePointer_008f6ba0(pkPlatform, puiFrom[1], (unsigned int*)(pcTo + pkPlatform->m_iPointerOffset));
    unsigned int* puiLast = (unsigned int*)(pcTo + pkPlatform->m_iLastOffset + pkPlatform->m_i4c);
    *puiLast = pkPlatform->m_ucSameOrder ? puiFrom[3] : SwapBytes_008f6ba0(puiFrom[3]);
}
