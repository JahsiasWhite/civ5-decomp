// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention; its aligned
// local gives the linker an 8-byte aligned frame, which the original's stack is laid out for. #pragma comment keeps the
// ordinary calling convention of the path buffer's constructor, which many other files call.
// Constructor of an object that writes a file under a lock.
#include <windows.h>

// The empty wide text.
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: SDK (FString.h)
struct String_00464ce0
{
    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// Room for 260 characters next to a string.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    int m_ai00[3];           // src: SDK (FString.h)
    wchar_t m_awcText[260];  // src: SDK (FString.h)
};
// A file on the disk.
// src: EXE [0x00a1a3b4]
class FFileIO
{
public:
    // src: GUESS (confidence: low)
    __forceinline FFileIO() : m_kBuffer(Clear())
    {
        m_hFile = 0;
        m_pkJob = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    virtual void Slot00();
    // src: GUESS (confidence: low)
    __forceinline String_00464ce0& Clear()
    {
        m_strName.m_pszString = (wchar_t*)&g_wszEmpty_00489900;
        return m_strName;
    }

    int m_iByteOrder;           // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;             // +0x008, src: GUESS (confidence: medium)
    void* m_pkJob;              // +0x00c, src: GUESS (confidence: low)
    String_00464ce0 m_strName;  // +0x010, src: GUESS (confidence: medium)
    Buffer_00464ce0 m_kBuffer;  // +0x014, src: GUESS (confidence: medium)
    int m_iMode;                // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;  // +0x230, src: GUESS (confidence: medium)
};
// A lock.
// src: GUESS (confidence: low)
struct Lock_004827e0
{
    // src: GUESS (confidence: low)
    __forceinline Lock_004827e0() { InitializeCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class LockedFile_004827e0
{
public:
    // src: GUESS (confidence: low) [0x004827e0]
    LockedFile_004827e0();

private:
    bool m_b000;            // +0x000, src: GUESS (confidence: low)
    Lock_004827e0 m_kLock;  // +0x004, src: GUESS (confidence: medium)
    FFileIO m_kFile;        // +0x01c, src: GUESS (confidence: medium)
    int m_i250;             // +0x250, src: GUESS (confidence: low)
    int m_i254;             // +0x254, src: GUESS (confidence: low)
    int m_i258;             // +0x258, src: GUESS (confidence: low)
    int m_i25c;             // +0x25c, src: GUESS (confidence: low)
    int m_ai260[8];         // +0x260, src: GUESS (confidence: low)
    bool m_b280;            // +0x280, src: GUESS (confidence: low)
};

LockedFile_004827e0::LockedFile_004827e0() : m_i258(0), m_i25c(0)
{
    m_b000 = false;
    m_b280 = true;
    m_i250 = 6;
    memset(m_ai260, 0, sizeof(m_ai260));
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Make_004827e0(void (*pfnUse)(LockedFile_004827e0*))
{
    __declspec(align(8)) LockedFile_004827e0 kFile;
    pfnUse(&kFile);
}
#pragma comment(linker, "/include:??0Buffer_00464ce0@@QAE@AAUString_00464ce0@@@Z")
