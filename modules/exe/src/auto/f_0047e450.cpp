// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x006d1360 and others). Its 8-byte aligned local gives the
// linker a caller with an aligned frame, which the original's stack layout shows.
// The destructor of a stream in memory: frees the buffer when the stream owns it.
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete.
// src: GUESS (confidence: low)
__forceinline void FireFree_0047e450(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// A stream.
// src: GUESS (confidence: low)
class Stream_0047e450
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Stream_0047e450() {}

    int m_ai04[4];  // src: GUESS (confidence: low)
};
// A stream in memory.
// src: GUESS (confidence: low)
class MemoryStream_0047e450 : public Stream_0047e450
{
public:
    // src: GUESS (confidence: low) [0x0047e450]
    virtual ~MemoryStream_0047e450();

    char* m_pBegin;      // src: GUESS (confidence: low)
    char* m_pCurrent;    // src: GUESS (confidence: low)
    char* m_pEnd;        // src: GUESS (confidence: low)
    char* m_pLimit;      // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;  // src: GUESS (confidence: low)
};

MemoryStream_0047e450::~MemoryStream_0047e450()
{
    if (m_bOwnsBuffer)
    {
        FireFree_0047e450(m_pBegin);
        m_pBegin = 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void DestroyCaller_0047e450(void (*pfnUse)(Stream_0047e450* pkStream))
{
    __declspec(align(8)) MemoryStream_0047e450 kStream;
    pfnUse(&kStream);
}
