// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones (0x00920d40 and others), so the linker picks the calling
// convention.
// Turns the byte order of a block of 32-bit values around (Granny's reading of files from machines of the other order).

// src: GUESS (confidence: medium) [0x008fb980]
void Reverse32_008fb980(int iBytes, void* pData)
{
    int iCount = iBytes / 4;
    unsigned int* puiValue = (unsigned int*)pData;
    while (iCount)
    {
        const unsigned int uiValue = *puiValue;
        --iCount;
        *puiValue = (((uiValue & 0xff0000) | (uiValue >> 16)) >> 8) | (((uiValue & 0xff00) | (uiValue << 16)) << 8);
        ++puiValue;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Read_008fb980(int (*pfnRead)(void* pFile, int iFrom, int iBytes, void* pTo), void* pFile, int* piSection,
    bool bReverse, void* pTo)
{
    const int iBytes = piSection[8] * 12;
    if (pfnRead(pFile, piSection[7], iBytes, pTo) == iBytes && bReverse)
        Reverse32_008fb980((iBytes + 3) & ~3, pTo);
    return pTo != 0;
}
