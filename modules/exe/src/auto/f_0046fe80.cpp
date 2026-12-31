// c5d-cflags: -/EHsc
// The lock of a pool of nodes; made on first use.
#include <windows.h>
#include "FSmallObjectAllocator.h"
#include <new>
#include <stdlib.h>
#include <string.h>
// FireWorks' malloc: small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_0046fe80(size_t uiSize)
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
class Section_00496090
{
public:
    // src: GUESS (confidence: low)
    __forceinline Section_00496090() { InitializeCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// The original has these two as a static local of the function and its guard.
// src: GUESS (confidence: low) [0x0602806c]
extern unsigned int g_uiMade_0046fe80;
// src: GUESS (confidence: low) [0x06028068]
extern Section_00496090* g_pkSection_0046fe80;
// src: GUESS (confidence: low) [0x0046fe80]
Section_00496090* GetSection_00496090();
Section_00496090* GetSection_00496090()
{
    if (!(g_uiMade_0046fe80 & 1))
    {
        g_uiMade_0046fe80 |= 1;
        g_pkSection_0046fe80 = new (FireMalloc_0046fe80(sizeof(Section_00496090))) Section_00496090;
    }
    return g_pkSection_0046fe80;
}
