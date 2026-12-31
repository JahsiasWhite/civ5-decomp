// c5d-cflags: -/EHsc
// Keeps a copy of a name when the game remembers such names.
#include "FMemory.h"
#include <stdlib.h>
#include <string.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The game's allocator for small blocks (see FMemory.h), or malloc if that has no room.
// src: GUESS (confidence: low)
__forceinline void* AllocateBlock_0048d410(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize) ||
        !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bRemember_0083e9c0;

// src: GUESS (confidence: low)
class Named_0048d410
{
public:
    // src: GUESS (confidence: low) [0x0048d410]
    virtual void SetName(const char* szName);

    int m_ai04[4];   // src: GUESS (confidence: low)
    char* m_szName;  // src: GUESS (confidence: low)
};

void Named_0048d410::SetName(const char* szName)
{
    if (g_bRemember_0083e9c0)
    {
        char* szOld = m_szName;
        if (!TryFreeSmallObject_0045dc20(szOld))
            free(szOld);
        m_szName = (char*)AllocateBlock_0048d410(128);
        strcpy(m_szName, szName);
    }
}
