// c5d-cflags: +/GL -/EHsc
// c5d-review: The aligned local preserves the stack alignment at the caller's release, as in f_00903ab0.cpp.
#include "Allocator_008fb5d0.h"

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char*, int, void*);
// src: EXE [0x009fcb68]
extern const char g_szFile_009fcb68[];
// src: EXE [0x009fcbd0]
extern const char g_szWrongAllocator_009fcbd0[];
// src: EXE [0x009fcc08]
extern const char g_szFile_009fcc08[];

// src: GUESS (confidence: medium) [0x008fb670]
void ReturnUnit_008fb670(Allocator_008fb5d0* pkAllocator, void* pUnit)
{
    __declspec(align(8)) int iUnused = 0;
    if (!pUnit)
        return;
    Block_008fb5d0* pkBlock = FindBlock_008fb5d0(pkAllocator, pUnit);
    if (pkBlock)
    {
        if (--pkBlock->m_iUsed == 0)
        {
            pkBlock->m_pkNext->m_pkPrev = pkBlock->m_pkPrev;
            pkBlock->m_pkPrev->m_pkNext = pkBlock->m_pkNext;
            g_pfnFree_0091f2e0(g_szFile_009fcb68, 117, pkBlock);
            return;
        }
        FreeUnit_008fb670* pkUnit = static_cast<FreeUnit_008fb670*>(pUnit);
        pkUnit->m_pkNext = pkBlock->m_pkFree;
        pkBlock->m_pkFree = pkUnit;
    }
    else
        Report_00915270(3, 38, g_szFile_009fcc08, 187, g_szWrongAllocator_009fcbd0, pUnit);
}
