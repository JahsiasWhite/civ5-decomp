// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f9aa0), so the linker picks the calling convention.
// Copies bytes that were unpacked before to the end of the unpacked data. Source and target may overlap.

// src: GUESS (confidence: medium) [0x008f9830]
static void CopyBytes_008f9830(unsigned char* pucTo, const unsigned char* pucFrom, unsigned int uiBytes)
{
    unsigned char* pucOut = pucTo;
    const unsigned char* pucIn = pucFrom;
    if (uiBytes >= 4 && pucIn - pucOut >= 4)
    {
        do
        {
            uiBytes -= 4;
            *(unsigned int*)pucOut = *(const unsigned int*)pucIn;
            pucOut += 4;
            pucIn += 4;
        } while (uiBytes > 4);
        if (uiBytes == 0)
            return;
    }
    do
    {
        --uiBytes;
        *pucOut++ = *pucIn++;
    } while (uiBytes);
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallCopyBytes_008f9830(unsigned int (*pfnRead)(int), unsigned char* pucTo)
{
    unsigned int uiBytes = pfnRead(0);
    unsigned int uiBack = pfnRead(1);
    CopyBytes_008f9830(pucTo, pucTo - uiBack * 4 - pfnRead(2), uiBytes);
    return uiBytes;
}
