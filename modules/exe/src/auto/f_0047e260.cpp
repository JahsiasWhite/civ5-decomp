// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// A stream in memory: how it is deleted, and how it skips forward.
#include <stdlib.h>
#include <string>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete.
// src: GUESS (confidence: low)
__forceinline void FireFree_0047e260(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The error a stream reports.
// src: GUESS (confidence: low)
class RuntimeError_00406220
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    RuntimeError_00406220(const std::string& strMessage);

    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RuntimeError_00406280
{
public:
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~RuntimeError_00406280();
};
// src: GUESS (confidence: low)
struct StreamError_0047e5b0 : public RuntimeError_00406220
{
    // src: GUESS (confidence: low)
    __forceinline StreamError_0047e5b0(const char* szMessage) : RuntimeError_00406220(szMessage) {}
    // src: GUESS (confidence: low)
    __forceinline ~StreamError_0047e5b0() { ((RuntimeError_00406280*)this)->RuntimeError_00406280::~RuntimeError_00406280(); }
};

// A stream.
// src: GUESS (confidence: low)
class Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Stream_00422ff0() {}

    virtual void Unused04();  // src: GUESS (confidence: low)
    virtual void Unused08();  // src: GUESS (confidence: low)
    virtual void Unused0c();  // src: GUESS (confidence: low)
    virtual void Unused10();  // src: GUESS (confidence: low)
    virtual void Unused14();  // src: GUESS (confidence: low)
    virtual void Unused18();  // src: GUESS (confidence: low)
    virtual void Unused1c();  // src: GUESS (confidence: low)
    virtual void Unused20();  // src: GUESS (confidence: low)
    virtual void Unused24();  // src: GUESS (confidence: low)
    virtual void Unused28();  // src: GUESS (confidence: low)
    virtual void Unused2c();  // src: GUESS (confidence: low)
    virtual void Unused30();  // src: GUESS (confidence: low)
    virtual void Unused34();  // src: GUESS (confidence: low)
    virtual void Unused38();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Report(const RuntimeError_00406220& kError);

    int m_ai04[2];    // src: GUESS (confidence: low)
    int m_iPosition;  // src: GUESS (confidence: low)
    int m_iOffset;    // src: GUESS (confidence: low)
};
// A stream in memory.
// src: GUESS (confidence: low)
class MemoryStream_00422ff0 : public Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~MemoryStream_00422ff0()
    {
        if (m_bOwnsBuffer)
        {
            FireFree_0047e260(m_pBegin);
            m_pBegin = 0;
        }
    }
    // src: GUESS (confidence: low) [0x0047e260]
    void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0047e5b0]
    void Skip(int iSize);

    char* m_pBegin;      // src: GUESS (confidence: low)
    char* m_pCurrent;    // src: GUESS (confidence: low)
    char* m_pEnd;        // src: GUESS (confidence: low)
    char* m_pLimit;      // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;  // src: GUESS (confidence: low)
};

void* MemoryStream_00422ff0::DeletingDestructor(unsigned int uiFlags)
{
    MemoryStream_00422ff0::~MemoryStream_00422ff0();
    if (uiFlags & 1)
        FireFree_0047e260(this);
    return this;
}

void MemoryStream_00422ff0::Skip(int iSize)
{
    m_iPosition += iSize;
    m_iOffset += iSize;
    m_pCurrent += iSize;
    if (m_pCurrent > m_pEnd)
    {
        StreamError_0047e5b0 kError("FMemoryStream Skip went past end of stream");
        Report(kError);
    }
}
