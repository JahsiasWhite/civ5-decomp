// Gives the write buffer that a disk file (FFileIO.cpp) can have in front of itself fresh memory.
#include "FSmallObjectAllocator.h"

// FireWorks' operator delete: small blocks go back to the small-object allocator, the rest to free.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_004905c0(void* pBlock);
// src: GUESS (confidence: low)
inline void FireFree_004905c0(void* pBlock)
{
    if (!TryFreeSmallObject_004905c0(pBlock))
        free(pBlock);
}
// Deletes an array and clears the pointer to it.
// src: GUESS (confidence: low)
template <class T>
inline void SafeDeleteArray_004905c0(T*& pkArray)
{
    FireFree_004905c0(pkArray);
    pkArray = 0;
}
// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_004905c0(size_t uiSize)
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

// The buffer between a disk file and its user.
// src: GUESS (confidence: low) [0x00a1a748]
class FileBuffer_004905c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // Drops the buffer and makes a new one of the set capacity, if that isn't 0.
    // src: GUESS (confidence: medium) [0x004905c0]
    void AllocateBuffer();

private:
    unsigned int m_uiCapacity;  // +0x04, src: GUESS (confidence: medium)
    int m_ai08[2];              // src: GUESS (confidence: low)
    unsigned int m_uiEnd;       // +0x10, src: GUESS (confidence: medium)
    unsigned int m_uiPos;       // +0x14, src: GUESS (confidence: medium)
    void* m_pkFile;             // +0x18, src: GUESS (confidence: medium)
    char* m_pcBuffer;           // +0x1c, src: GUESS (confidence: medium)
};

void FileBuffer_004905c0::AllocateBuffer()
{
    SafeDeleteArray_004905c0(m_pcBuffer);
    if (m_uiCapacity != 0)
        m_pcBuffer = (char*)FireMalloc_004905c0(m_uiCapacity);
}
