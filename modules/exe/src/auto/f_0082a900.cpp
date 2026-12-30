// Hands the slots of a reference-counted pool that nothing uses any more back to the pool, so that they can be given out
// again.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// FireWorks FStaticVector (FFastVector.h) of indices, with room for 256 inside it.
// src: GUESS (confidence: low)
class LocalVector_0082a900
{
public:
    int* m_pData;               // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCapacity;  // +0x08, src: GUESS (confidence: medium)
    int m_aiLocal[256];        // src: GUESS (confidence: low)
    bool m_bIsResized;          // src: GUESS (confidence: low)
};

// A list of numbers kept in small arrays.
// src: GUESS (confidence: low)
struct Pool_00829ef0
{
    // Returns the position of the new value.
    // src: GUESS (confidence: low) [0x0082a630]
    unsigned int PushBack(const int& iValue);
};

// src: GUESS (confidence: low)
class RefPool_008293c0
{
public:
    void ReturnSlots();

private:
    // src: GUESS (confidence: low)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
        {
        }
    }
    // src: GUESS (confidence: low)
    void Unlock() { m_lLock = 0; }

    enum { kSlots = 0x20000, kFrames = 4 };
    LONG m_lLock;           // +0x00, src: GUESS (confidence: medium)
    char m_ac04[0x40];      // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];   // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;  // src: GUESS (confidence: medium)
    LocalVector_0082a900 m_akPending[kFrames];  // src: GUESS (confidence: medium)
    char m_acItems[kSlots * 128];  // src: GUESS (confidence: low)
    LocalVector_0082a900 m_kFree;  // src: GUESS (confidence: medium)
    Pool_00829ef0 m_kSlots;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0082a900]
void RefPool_008293c0::ReturnSlots()
{
    Lock();
    LocalVector_0082a900& kFree = m_kFree;
    for (unsigned int i = 0; i < kFree.m_uiSize; ++i)
        m_kSlots.PushBack(kFree.m_pData[i]);
    kFree.m_uiSize = 0;
    Unlock();
}
