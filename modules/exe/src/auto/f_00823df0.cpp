// c5d-cflags: -/GL
// c5d-review: volatile is only on the lock's counter, as in Windows' own declaration of the interlocked functions.
// Main memory for buffers that are being filled: hands out a block, reusing the smallest free one that is large enough
// when the block is to be kept, and takes it back.

// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* plDest, long lExchange,
        long lComparand);
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: low) [0x00823df0]
    void* Allocate(unsigned int uiBytes, bool bKeep);
    // src: GUESS (confidence: low) [0x00823ed0]
    void Free(void* pMemory);

private:
    // src: GUESS (confidence: low)
    struct Block
    {
        void* m_pData;  // src: GUESS (confidence: low)
        unsigned int m_uiBytes;  // src: GUESS (confidence: low)
        bool m_bUsed;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
        {
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Unlock() { m_lLock = 0; }

    volatile long m_lLock;  // src: GUESS (confidence: low)
    Block m_akBlocks[0x400];  // src: GUESS (confidence: low), +4
    unsigned int m_uiBlocks;  // src: GUESS (confidence: low), +0x3004
};

void* BufferMemory_00823df0::Allocate(unsigned int uiBytes, bool bKeep)
{
    Lock();
    if (bKeep)
    {
        unsigned int uiBest = m_uiBlocks;
        unsigned int uiLeast = 0xffffffff;
        for (unsigned int ui = 0; ui < m_uiBlocks; ++ui)
        {
            if (!m_akBlocks[ui].m_bUsed && m_akBlocks[ui].m_uiBytes >= uiBytes && m_akBlocks[ui].m_uiBytes < uiLeast)
            {
                uiBest = ui;
                uiLeast = m_akBlocks[ui].m_uiBytes;
            }
        }
        if (uiBest < m_uiBlocks)
        {
            m_akBlocks[uiBest].m_bUsed = true;
            void* const pData = m_akBlocks[uiBest].m_pData;
            Unlock();
            return pData;
        }
    }
    void* const pData =
        FireMallocAligned(uiBytes, 0x10, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\firegrafix\\dx11\\StagingBufferManager.h", 0x42, 9, 0);
    if (bKeep && m_uiBlocks < 0x400)
    {
        m_akBlocks[m_uiBlocks].m_pData = pData;
        m_akBlocks[m_uiBlocks].m_uiBytes = uiBytes;
        m_akBlocks[m_uiBlocks].m_bUsed = true;
        ++m_uiBlocks;
    }
    Unlock();
    return pData;
}
void BufferMemory_00823df0::Free(void* pMemory)
{
    Lock();
    const unsigned int uiBlocks = m_uiBlocks;
    for (unsigned int ui = 0; ui < uiBlocks; ++ui)
    {
        if (m_akBlocks[ui].m_pData == pMemory)
        {
            m_akBlocks[ui].m_bUsed = false;
            Unlock();
            return;
        }
    }
    FireFreeAligned(pMemory);
    Unlock();
}
