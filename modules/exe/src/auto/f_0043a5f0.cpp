// c5d-cflags: -/EHsc
// Gives the host another proxy; without one it gets the standard one.
#include "FSmallObjectAllocator.h"
#include <new>
#include <stdlib.h>
#include <string.h>
// FireWorks' malloc: small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_0043a5f0(size_t uiSize)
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
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_0043a5f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low) [0x00a193f8]
extern void* const g_apProxyVtbl_00a193f8[];
// src: GUESS (confidence: low)
class Proxy_007d59f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Proxy_007d59f0() { m_pVtbl = g_apProxyVtbl_00a193f8; }
    const void* m_pVtbl;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x0043a5f0]
    void SetProxy(Proxy_007d59f0* pkProxy);
    char m_ac00[0x84];  // src: GUESS (confidence: low)
    Proxy_007d59f0* m_pkProxy;  // src: GUESS (confidence: low)
};

void Host_0042d3d0::SetProxy(Proxy_007d59f0* pkProxy)
{
    FireFree_0043a5f0(m_pkProxy);
    if (pkProxy)
        m_pkProxy = pkProxy;
    else
        m_pkProxy = new (FireMalloc_0043a5f0(sizeof(Proxy_007d59f0))) Proxy_007d59f0;
}
