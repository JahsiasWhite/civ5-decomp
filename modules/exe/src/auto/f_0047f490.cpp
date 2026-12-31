// c5d-cflags: -/EHsc
// Gets the memory of one buffer, cleared.
#include "FSmallObjectAllocator.h"
#include <new>
#include <stdlib.h>
#include <string.h>
// FireWorks' malloc: small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_0047f490(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}
// src: GUESS (confidence: low)
struct Buffer_0047f560
{
    int m_iSize;  // src: GUESS (confidence: low)
    char* m_pData;  // src: GUESS (confidence: low)
    char* m_pCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047f490]
void __stdcall AllocateBuffer_0047f490(Buffer_0047f560* pBuffer, int iSize);
void __stdcall AllocateBuffer_0047f490(Buffer_0047f560* pBuffer, int iSize)
{
    pBuffer->m_iSize = iSize;
    pBuffer->m_pData = (char*)FireMalloc_0047f490(iSize);
    if (pBuffer->m_pData)
        memset(pBuffer->m_pData, 0, iSize);
    pBuffer->m_pCurrent = pBuffer->m_pData;
}
