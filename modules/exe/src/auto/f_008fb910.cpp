// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones (0x00921640 and others), so the linker picks the calling
// convention.
// Turns the byte order of a block of 16-bit values around, two at a time when their number is even (Granny's reading of files from
// machines of the other order).

// src: GUESS (confidence: medium) [0x008fb910]
void Reverse16_008fb910(int iBytes, void* pData)
{
    int iCount = iBytes / 2;
    if (iCount % 2 == 0)
    {
        iCount /= 2;
        unsigned int* puiValue = (unsigned int*)pData;
        while (iCount)
        {
            const unsigned int uiValue = *puiValue;
            --iCount;
            *puiValue = ((uiValue >> 8) & 0xff00ff) | ((uiValue << 8) & 0xff00ff00);
            ++puiValue;
        }
    }
    else
    {
        unsigned short* pusValue = (unsigned short*)pData;
        while (iCount)
        {
            const unsigned short usValue = *pusValue;
            --iCount;
            *pusValue = (unsigned short)((usValue << 8) | (usValue >> 8));
            ++pusValue;
        }
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Read_008fb910(int (*pfnRead)(void* pFile, int iFrom, int iBytes, void* pTo), void* pFile, int* piSection,
    bool bReverse, void* pTo)
{
    const int iBytes = piSection[8] * 12;
    if (pfnRead(pFile, piSection[7], iBytes, pTo) == iBytes && bReverse)
        Reverse16_008fb910((iBytes + 3) & ~3, pTo);
    return pTo != 0;
}
