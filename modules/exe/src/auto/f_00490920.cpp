// c5d-cflags: -/EHsc
// c5d-review: __max gets the same value twice; the original has the leftover subtraction of such a comparison.
// Makes the double buffer and the event of a file that is read in the background.
#include <windows.h>
#include "FSmallObjectAllocator.h"
#include <new>
#include <stdlib.h>
#include <string.h>
// FireWorks' malloc: small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_00490920(size_t uiSize)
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
__forceinline void FireFree_00490920(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
__forceinline void ClearBuffer_00490920(char*& pBuffer)
{
    FireFree_00490920(pBuffer);
    pBuffer = 0;
}
// src: GUESS (confidence: low)
class BackgroundFile_00490920
{
public:
    // src: GUESS (confidence: low) [0x00490920]
    virtual void Reset_00490920();
    unsigned int m_uiHalf;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_ai10[3];  // src: GUESS (confidence: low)
    char* m_pBuffer;  // src: GUESS (confidence: low)
    char* m_pSecond;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    int m_iStart;  // src: GUESS (confidence: low)
    int m_iDone;  // src: GUESS (confidence: low)
    int m_ai38[4];  // src: GUESS (confidence: low)
    HANDLE m_hEvent;  // src: GUESS (confidence: low)
};

void BackgroundFile_00490920::Reset_00490920()
{
    m_i24 = 0;
    m_i28 = 0;
    ClearBuffer_00490920(m_pBuffer);
    m_pSecond = 0;
    if (m_uiHalf != 0)
    {
        m_pBuffer = (char*)FireMalloc_00490920(m_uiHalf * 2);
        m_pSecond = m_pBuffer + m_uiHalf;
        m_iStart = m_i0c;
        m_hEvent = CreateEventA(0, TRUE, FALSE, 0);
        // c5d-review: both ends of the comparison are the same here; the original has the subtraction left over from
        // it.
        m_iDone = __max(m_iStart, m_iStart) - m_iStart;
        m_bFirst = true;
    }
}
