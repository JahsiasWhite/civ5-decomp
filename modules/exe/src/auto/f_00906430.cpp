// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x00921200), so the linker picks the calling convention.
// Turns the byte order of a block around whose first part is 32-bit values and whose rest is 16-bit ones (Granny's
// reading of files from machines of the other order).

// src: GUESS (confidence: medium) [0x008fb980]
void Reverse32_008fb980(int iBytes, void* pData);
// src: GUESS (confidence: medium) [0x008fb910]
void Reverse16_008fb910(int iBytes, void* pData);

// src: GUESS (confidence: medium) [0x00906430]
void ReverseMixed_00906430(int iBytes, int iBytes32, void* pData)
{
    Reverse32_008fb980(iBytes32, pData);
    Reverse16_008fb910(iBytes - iBytes32, (char*)pData + iBytes32);
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Read_00906430(int (*pfnRead)(void* pFile, int iFrom, int iBytes, void* pTo), void* pFile, int* piSection,
    bool bReverse, void* pTo)
{
    const int iBytes = piSection[3];
    if (pfnRead(pFile, piSection[2], iBytes, pTo) == iBytes && bReverse)
        ReverseMixed_00906430(iBytes, piSection[6], pTo);
    return pTo != 0;
}
