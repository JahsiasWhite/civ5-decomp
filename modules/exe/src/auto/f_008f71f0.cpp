// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f8170), so the compiler picks the calling convention.
// Copies a pointer's place from one platform's Granny file to another's: both the byte order and the width may change.

// src: GUESS (confidence: low)
struct Conversion_008f71f0
{
    int m_ai00[15];        // src: GUESS (confidence: low)
    int m_iFromBits;       // how wide the source's pointers are, src: GUESS (confidence: medium)
    int m_i40;             // src: GUESS (confidence: low)
    bool m_bFromSameOrder; // whether the source has this machine's byte order, src: GUESS (confidence: medium)
    int m_iToBits;         // src: GUESS (confidence: medium)
    int m_i4c;             // src: GUESS (confidence: low)
    bool m_bToSameOrder;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline unsigned int SwapBytes_008f71f0(unsigned int ui)
{
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | (((ui & 0xff00) | (ui << 16)) << 8);
}

// src: GUESS (confidence: medium) [0x008f71f0]
static void ConvertPointer_008f71f0(const Conversion_008f71f0* pkConversion, const unsigned int* puiFrom, unsigned int* puiTo)
{
    unsigned int ui;
    if (pkConversion->m_iFromBits == 32)
    {
        if (pkConversion->m_bFromSameOrder)
            ui = puiFrom[0];
        else
            ui = SwapBytes_008f71f0(puiFrom[0]);
    }
    else
    {
        if (pkConversion->m_bFromSameOrder)
            ui = puiFrom[0];
        else
            ui = SwapBytes_008f71f0(puiFrom[1]);
    }

    if (pkConversion->m_iToBits == 32)
    {
        if (pkConversion->m_bToSameOrder)
            puiTo[0] = ui;
        else
            puiTo[0] = SwapBytes_008f71f0(ui);
    }
    else if (pkConversion->m_bFromSameOrder)
    {
        if (pkConversion->m_bToSameOrder)
            puiTo[0] = ui;
        else
            puiTo[0] = SwapBytes_008f71f0(ui);
        puiTo[1] = 0;
    }
    else
    {
        puiTo[0] = 0;
        if (pkConversion->m_bToSameOrder)
            puiTo[1] = ui;
        else
            puiTo[1] = SwapBytes_008f71f0(ui);
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void ConvertPointers_008f71f0(const Conversion_008f71f0* pkConversion, const unsigned int* (*pfnFrom)(int), unsigned int* (*pfnTo)(int), int iCount)
{
    for (int i = 0; i < iCount; ++i)
    {
        unsigned int* puiTo = pfnTo(i);
        ConvertPointer_008f71f0(pkConversion, pfnFrom(i), puiTo);
    }
}
