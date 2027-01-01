// The free side of FireWorks' small-block allocator, as far as other code has it inline: the lookup of a block's size, and
// the free call itself. The rest of it is in f_0045dc20.cpp.
// c5d-review: __forceinline marks what the original always has in line; code that calls the free function instead uses
// TryFreeSmallObject_0045dc20.
#pragma once
#include "FSmallObjectAllocator.h"

// The linker keeps one copy of an in-line function for all files, and the compiler can't put a copy that was built with
// exception handling in line in a file built without it. So the files with exception handling have their own names here.
#ifdef _CPPUNWIND
#define Lock_0045dc20 LockUnwind_0045dc20
#define GetBlockSize GetBlockSizeUnwind_0045dc20
#define TryFreeInline_0045dc20 TryFreeInlineUnwind_0045dc20
#define TryFreeForced_0045dc20 TryFreeForcedUnwind_0045dc20
#endif

// src: GUESS (confidence: medium)
class Lock_0045dc20
{
public:
    Lock_0045dc20(CRITICAL_SECTION& kSection) : m_pkSection(&kSection) { EnterCriticalSection(m_pkSection); }
    ~Lock_0045dc20() { LeaveCriticalSection(m_pkSection); }

    CRITICAL_SECTION* m_pkSection;  // src: GUESS (confidence: medium)
};

// The reserved address range, freeing.
// src: GUESS (confidence: medium)
class Region_0045dc20 : public FSmallBlockRegion
{
public:
    void ReleasePage(char* pSlot);                       // src: GUESS (confidence: medium) [0x00466f50]
    void ReleaseSlot(FSmallBlockAllocator::Page& kPage);  // src: GUESS (confidence: medium) [0x004670f0]
};

// src: GUESS (confidence: medium)
struct Settings_0045dc20
{
    char m_ac00[0x18];       // src: GUESS (confidence: medium)
    bool m_bKeepNoEmptyPage;  // src: GUESS (confidence: medium)
};

// One fixed-size block pool, freeing.
// src: GUESS (confidence: medium)
class Pool_0045dc20 : public FSmallBlockAllocator
{
public:
    Page* FindPage(void* pBlock) const;  // src: GUESS (confidence: medium) [0x00467300]
    void FreeInPage(void* pBlock);       // src: GUESS (confidence: medium) [0x00467370]

    void Free(void* pBlock)
    {
        Lock_0045dc20 kLock(m_cs);
        m_pFirstPage = FindPage(pBlock);
        FreeInPage(pBlock);
    }
    const Settings_0045dc20* GetSettings() const { return *(const Settings_0045dc20* const*)&_unk03c; }
};

// src: GUESS (confidence: medium)
class Allocator_0045dc20 : public FSmallObjectAllocator
{
public:
    static void __stdcall Free(void* pBlock, unsigned int uiSize, Allocator_0045dc20* pkThis);  // src: GUESS (confidence: medium) [0x00467610]

    __forceinline bool GetBlockSize(const void* pBlock, unsigned int& uiSize)
    {
        const char* p = (const char*)pBlock;
        if (p >= m_pRegionBase && p < m_pRegionBase + m_uiRegionSize)
        {
            Lock_0045dc20 kLock(m_cs);
            uiSize = m_pSizeTable[(p - m_pRegionBase) >> m_iBlockShift];
            return true;
        }
        return false;
    }
};

// Gives a block back to the small-block allocator; false if it isn't one of its blocks. The game's operator delete.
// src: GUESS (confidence: medium)
inline bool TryFreeInline_0045dc20(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}

// The same for the places where the original always has it in line.
// src: GUESS (confidence: medium)
__forceinline bool TryFreeForced_0045dc20(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}
