// c5d-cflags: -/GL
// c5d-review: the pool's lock is volatile (see there).
// Gives out a 16-byte aligned block: from the general allocator when it is small, from a pool of fixed-size blocks when it
// fits and one is left, and from the pool of larger blocks otherwise.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low)
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        // src: GUESS (confidence: low) [0x0045ddf0]
                        int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0095b908]
extern const char g_szFile_0095b908[];
// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_008828f0
{
    unsigned int m_auiLinks[4];
    char m_acData[0x8000];
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    unsigned int Alloc();
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low) [0x00883260]
template <> unsigned int FFastAllocator<Elem_008828f0, true, 12, 0>::Alloc();
// src: GUESS (confidence: low)
struct SpinLock_00883d40
{
    // src: GUESS (confidence: low)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    // src: GUESS (confidence: low)
    void Unlock() { m_lLock = 0; }
    // c5d-review: volatile because the lock is polled and released across threads, as the Interlocked calls expect.
    volatile LONG m_lLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BlockPool_00883b70
{
public:
    // src: GUESS (confidence: low) [0x00883b70]
    void* Alloc(unsigned int uiSize);
    // src: GUESS (confidence: low)
    char m_ac000[0x400];
};
// src: GUESS (confidence: low)
class MemoryPool_00883f60
{
public:
    // src: GUESS (confidence: low) [0x00883d40]
    void* AllocLarge(unsigned int uiSize);
    // src: GUESS (confidence: low)
    BlockPool_00883b70 m_kLarger;
    // src: GUESS (confidence: low)
    FFastAllocator<Elem_008828f0, true, 12, 0> m_kBlocks;
    // src: GUESS (confidence: low)
    char m_acPad[0x80 - 0x14];
    // src: GUESS (confidence: low)
    SpinLock_00883d40 m_kLock;
};

// src: GUESS (confidence: low) [0x00883d40]
void* MemoryPool_00883f60::AllocLarge(unsigned int uiSize)
{
    if (uiSize < 0x6000)
        return FireMallocAligned(uiSize, 16, g_szFile_0095b908, 53, 12, 0);
    m_kLock.Lock();
    if (m_kBlocks.m_uiCurrMaxSize > m_kBlocks.m_uiSize && uiSize <= sizeof(m_kBlocks.m_pData->m_acData))
    {
        unsigned int uiBlock = m_kBlocks.Alloc();
        m_kLock.Unlock();
        return m_kBlocks.m_pData[uiBlock].m_acData;
    }
    m_kLock.Unlock();
    return m_kLarger.Alloc(uiSize);
}
