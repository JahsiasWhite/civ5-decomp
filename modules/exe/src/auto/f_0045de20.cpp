// FireWorks' aligned allocation: for a power-of-two alignment, rounds the size up to it and tries
// the small-object pools; anything they can't serve comes from _aligned_malloc.
#include <malloc.h>
#include "FSmallObjectAllocator.h"

// src: GUESS (confidence: medium) [0x0045de20]
void* AllocAlignedSmallBlock_0045de20(unsigned int uiSize, unsigned int uiAlign)
{
    if ((uiAlign & (uiAlign - 1)) == 0)
    {
        unsigned int uiRounded = (uiSize + uiAlign - 1) & ~(uiAlign - 1);
        FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
        if (pAllocator && !pAllocator->m_bDisabled && pAllocator->GetAllocatorForSize(uiRounded))
        {
            void* p = pAllocator->Allocate(uiRounded);
            if (p)
                return p;
        }
    }
    return _aligned_malloc(uiSize, uiAlign);
}
