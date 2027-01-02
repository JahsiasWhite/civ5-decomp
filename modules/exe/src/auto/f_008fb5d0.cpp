// c5d-cflags: +/GL -/EHsc
#include "Allocator_008fb5d0.h"

// src: GUESS (confidence: medium) [0x008fb5d0]
Block_008fb5d0* FindBlock_008fb5d0(Allocator_008fb5d0* pkAllocator, const void* pUnit)
{
    Block_008fb5d0* pkBlock = pkAllocator->m_kSentinel.m_pkNext;
    if (!pkBlock)
        return 0;
    for (; pkBlock != &pkAllocator->m_kSentinel; pkBlock = pkBlock->m_pkNext)
    {
        const char* pcStart = pkBlock->m_pcStart;
        if (pUnit >= pcStart && pUnit < pcStart + pkAllocator->m_iUnitSize * pkAllocator->m_iUnitsPerBlock)
            return pkBlock;
    }
    return 0;
}
