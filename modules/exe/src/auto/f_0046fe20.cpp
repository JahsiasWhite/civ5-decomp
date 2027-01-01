// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0046e490), so the linker picks the calling convention.
// Deletes a file with a lock: closes it and frees its buffer.
#include <windows.h>
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: medium)
__forceinline void FFree_0046fe20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// A file on the disk.
// src: EXE (RTTI)
class FFileIO
{
public:
    // src: GUESS (confidence: medium) [0x00444310]
    virtual ~FFileIO();
    virtual void Slot04();
    virtual void Slot08();
    // src: GUESS (confidence: medium)
    virtual void Close();

    int m_ai04[140];  // src: GUESS (confidence: low)
};
// A lock.
// src: GUESS (confidence: low)
struct Lock_004827e0
{
    // src: GUESS (confidence: low)
    __forceinline ~Lock_004827e0() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class LockedFile_004827e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LockedFile_004827e0()
    {
        m_kFile.Close();
        FFree_0046fe20(m_pBuffer);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* p) { FFree_0046fe20(p); }

    bool m_b000;            // +0x000, src: GUESS (confidence: low)
    Lock_004827e0 m_kLock;  // +0x004, src: GUESS (confidence: medium)
    FFileIO m_kFile;        // +0x01c, src: GUESS (confidence: medium)
    int m_i250;             // +0x250, src: GUESS (confidence: low)
    int m_i254;             // +0x254, src: GUESS (confidence: low)
    int m_i258;             // +0x258, src: GUESS (confidence: low)
    int m_i25c;             // +0x25c, src: GUESS (confidence: low)
    int m_ai260[6];         // +0x260, src: GUESS (confidence: low)
    void* m_pBuffer;        // +0x278, src: GUESS (confidence: low)
    int m_i27c;             // +0x27c, src: GUESS (confidence: low)
    bool m_b280;            // +0x280, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__declspec(dllexport) void Discard_0046fe20(LockedFile_004827e0* pkFile)
{
    pkFile->m_kFile.Close();
    delete pkFile;
}
