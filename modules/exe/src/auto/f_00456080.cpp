// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the function that calls the helper, so that the helper takes its arguments in
// registers, as in the original.
// Makes the buffer of a growing array of 20-byte entries bigger.
#include <malloc.h>
#include <new>
#include <string.h>

// The elements can be copied as plain memory. The original asks this, although the answer never changes.
// src: GUESS (confidence: medium)
const bool c_bPlain_00456080 = true;

// src: GUESS (confidence: low)
struct Entry_00456080
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// Gives a block back to the small-block allocator; false if it isn't one of its blocks. The game's operator delete.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The aligned FireWorks allocation, inlined.
// src: GUESS (confidence: medium)
__forceinline void* AllocateAligned_00456080(size_t uiSize, size_t uiAlign)
{
    void* pBlock = FSBAAllocate((uiSize + uiAlign - 1) & ~(uiAlign - 1));
    if (pBlock)
        return pBlock;
    return _aligned_malloc(uiSize, uiAlign);
}
// The aligned FireWorks free, inlined.
// src: GUESS (confidence: medium)
__forceinline void FreeAligned_00456080(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
struct Vector_00456080
{
    // Makes the buffer bigger until it holds more than uiSize.
    // src: GUESS (confidence: low) [0x00456080]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline Entry_00456080* Alloc(unsigned int uiCapacity)
    {
        if (uiCapacity > 0)
        {
            Entry_00456080* pkNew = (Entry_00456080*)AllocateAligned_00456080(uiCapacity * sizeof(Entry_00456080), 4);
            m_uiCapacity = uiCapacity;
            return pkNew;
        }
        return 0;
    }

    Entry_00456080* m_pkData;               // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

void Vector_00456080::Grow(unsigned int uiSize)
{
    unsigned int uiOld = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiSize >= m_uiCapacity)
    {
        unsigned int uiDouble = m_uiCapacity * 2;
        if (uiDouble < m_uiCapacity)
        {
            m_uiCapacity = uiSize;
            break;
        }
        m_uiCapacity = uiDouble;
    }
    Entry_00456080* pkNew = Alloc(m_uiCapacity);
    if (pkNew)
    {
        if (c_bPlain_00456080)
            memcpy(pkNew, m_pkData, sizeof(Entry_00456080) * m_uiSize);
        else
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&pkNew[i]) Entry_00456080(m_pkData[i]);
        }
        FreeAligned_00456080(m_pkData);
        m_pkData = pkNew;
    }
    else
        m_uiCapacity = uiOld;
}

// Not in the game: calls the function above the way its callers do.
// src: GUESS (confidence: low)
void Keep_00456080(Vector_00456080* pkFirst, Vector_00456080* pkSecond, unsigned int uiSize)
{
    if (pkFirst->m_uiSize == pkFirst->m_uiCapacity)
        pkFirst->Grow(pkFirst->m_uiSize);
    __declspec(align(16)) unsigned int auiSizes[4] = {uiSize, uiSize, uiSize, uiSize};
    for (int i = 0; i < 4; ++i)
        pkSecond->Grow(auiSizes[i]);
}
#pragma comment(linker, "/include:?Keep_00456080@@YAXPAUVector_00456080@@0I@Z")
