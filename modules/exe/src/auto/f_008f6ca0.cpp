// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f85f0), so the compiler picks the calling convention.
// Reads a 32-bit number in the other byte order.

// src: GUESS (confidence: medium) [0x008f6ca0]
static unsigned int ReadSwapped_008f6ca0(const unsigned int* puiAt)
{
    unsigned int ui = *puiAt;
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | (((ui & 0xff00) | (ui << 16)) << 8);
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int Read_008f6ca0(const unsigned int* (*pfnFind)(int), int iAt, bool bSameOrder)
{
    const unsigned int* puiAt = pfnFind(iAt);
    return bSameOrder ? *puiAt : ReadSwapped_008f6ca0(puiAt);
}
