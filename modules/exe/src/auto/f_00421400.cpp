// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the function that calls the helper, so that the helper takes its arguments in
// registers, as in the original.
// Makes sure an object's list at +0x30 has room for 32 entries, then runs its second virtual
// function.
#include <malloc.h>
#include <new>
#include <string.h>

// The elements can be copied as plain memory. The original asks this, although the answer never changes.
// src: GUESS (confidence: medium)
const bool c_bPlain_00421400 = true;

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// Gives a block back to the small-block allocator; false if it isn't one of its blocks. The game's operator delete.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// A list of 4-byte entries with its own buffer.
// src: GUESS (confidence: low)
struct EntryList_00421400 {
    // Moves the entries to a buffer of 32 (keeping at most 32 of them).
    // src: GUESS (confidence: low) [0x00421400]
    void Reserve32();

    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// The FireWorks allocation, inlined: the small-block allocator first, then the heap.
// src: GUESS (confidence: low)
inline void* FireMalloc_00421400(unsigned int uiSize) {
    void* p = FSBAAllocate(uiSize);
    if (p)
        return p;
    return _aligned_malloc(uiSize, 4);
}

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to the
// heap.
// src: GUESS (confidence: low)
inline void FireFree_00421400(void* p) {
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}

void EntryList_00421400::Reserve32() {
    unsigned int uiOldSize = m_uiSize;
    m_uiSize = (uiOldSize < 32) ? uiOldSize : 32;
    int* piData = (int*)FireMalloc_00421400(32 * sizeof(int));
    m_uiCapacity = 32;
    if (piData) {
        if (c_bPlain_00421400)
            memcpy(piData, m_piData, m_uiSize * sizeof(int));
        else
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&piData[i]) int(m_piData[i]);
        }
        int* piOld = m_piData;
        m_uiCapacity = 32;
        FireFree_00421400(piOld);
        m_piData = piData;
    } else {
        m_uiSize = uiOldSize;
    }
}

// src: GUESS (confidence: low)
class Pool_0079cbe0 {
public:
    virtual void Slot0();  // src: GUESS (confidence: low)
    virtual void Slot1();  // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: low) [0x00420cb0]
    void Reset();

    char m_pad4[0x2c];  // src: GUESS (confidence: low)
    EntryList_00421400 m_kEntries;  // src: GUESS (confidence: low)
};

#pragma comment(linker, "/include:?Reset@Pool_0079cbe0@@AAEXXZ")
