// c5d-cflags: -/EHsc
// Opens a file by its name.
#include "FMemory.h"
#include <stdlib.h>

// The game's allocator for small blocks (see FMemory.h), or malloc if that has no room.
// src: GUESS (confidence: low)
__forceinline void* AllocateBlock_004869a0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize) ||
        !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// A file (see f_00462920.cpp).
// src: GUESS (confidence: low)
class File_0045a220
{
public:
    // src: GUESS (confidence: low) [0x0045a220]
    File_0045a220(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    __forceinline void* operator new(size_t uiSize) { return AllocateBlock_004869a0(uiSize); }

    char m_ac00[0x240];  // src: GUESS (confidence: low)
};
// What opens files.
// src: GUESS (confidence: low)
class Opener_004869a0
{
public:
    // src: GUESS (confidence: low) [0x004869a0]
    virtual File_0045a220* Open(const char* szName, int iMode, int iA, int iB);
};

File_0045a220* Opener_004869a0::Open(const char* szName, int iMode, int iA, int iB)
{
    return new File_0045a220(szName, iMode, iA, iB);
}
