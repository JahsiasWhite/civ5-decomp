// c5d-cflags: -/EHsc +/GS-
// c5d-review: iUnused in FireFree_00466ad0 is never read; it stands for an 8-byte aligned local that the original's frame
// shows, as in f_00464c30.cpp.
// c5d-review: the exported caller only stands in for the real one (0x004666b0). The original aligns this function's frame
// itself, which the linker only does when some caller doesn't keep the stack aligned.
// The check that the system can run the program: it only looks for one of Windows' services and gets the name of the
// program's file, and says yes either way.
#include <windows.h>
#include <objbase.h>
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low)
bool TryFreeSmallObject_0045dc20(void* pBlock);

// Gives a block back to where it came from.
// src: GUESS (confidence: low)
__forceinline void FireFree_00466ad0(void* pBlock)
{
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_00466ad0
{
    int m_iAllocLength;         // src: SDK (FString.h)
    int m_iDataLength;          // src: SDK (FString.h)
    unsigned short m_bLocked;   // src: SDK (FString.h)
    unsigned short m_bFixed;    // src: SDK (FString.h)
};
// src: SDK [0x060274bc]
extern "C" StringData_00466ad0 s_FStringAInitData;

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // The constructor of f_0045e470.cpp with its body in place; it has one argument less here because that file
        // holds the other one.
        // src: SDK (FString.h)
        __forceinline FBuffer(FStringA& str, int iMinBufLength) : m_kString(str)
        {
            m_bNullTerminated = true;
            m_iLength = iMinBufLength;
            m_pszBuffer = str.GetBuffer_00466ad0(iMinBufLength);
        }
        // src: SDK (FString.h) [0x0045e4c0]
        ~FBuffer();
        // src: SDK (FString.h)
        __forceinline operator char*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringA& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        char* m_pszBuffer;       // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    __forceinline char* GetBuffer_00466ad0(int iMinBufLength)
    {
        if (GetData_00466ad0()->m_bLocked == 0)
        {
            if (iMinBufLength > GetData_00466ad0()->m_iAllocLength)
            {
                const int iLength = GetData_00466ad0()->m_iDataLength;
                SetLength(iMinBufLength);
                GetData_00466ad0()->m_iDataLength = iLength;
            }
            GetData_00466ad0()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }

protected:
    // src: SDK (FString.h)
    __forceinline StringData_00466ad0* GetData_00466ad0() const { return (StringData_00466ad0*)m_pszString - 1; }
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);

    char* m_pszString;  // src: SDK (FString.h)
};

// A string that is a local variable.
// src: GUESS (confidence: low)
class String_00466ad0 : public FStringA
{
public:
    // src: SDK (FString.h)
    __forceinline String_00466ad0() { m_pszString = (char*)(&s_FStringAInitData + 1); }
    // src: SDK (FString.h)
    __forceinline ~String_00466ad0()
    {
        StringData_00466ad0* pkData = GetData_00466ad0();
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
        {
            FireFree_00466ad0(pkData);
        }
    }
};

// The service that the function looks for, and its interface.
// src: GUESS (confidence: low) [0x00a1a5ac]
extern const CLSID g_kClass_00a1a5ac;
// src: GUESS (confidence: low) [0x00a1a5bc]
extern const IID g_kInterface_00a1a5bc;

// src: GUESS (confidence: low) [0x060274b8]
extern int g_iCounting_060274b8;

// src: GUESS (confidence: low) [0x00466ad0]
bool CheckSystem_00466ad0()
{
    CoInitialize(0);
    IUnknown* pkService;
    if (SUCCEEDED(CoCreateInstance(g_kClass_00a1a5ac, 0, CLSCTX_INPROC_SERVER, g_kInterface_00a1a5bc,
                                   (void**)&pkService)))
    {
        String_00466ad0 strProgram;
        const DWORD dwLength = GetModuleFileNameA(0, FStringA::FBuffer(strProgram, MAX_PATH + 1), MAX_PATH);
        if (dwLength && g_iCounting_060274b8)
            g_iCounting_060274b8 = 1;
        pkService->Release();
    }
    CoUninitialize();
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int Caller_00466ad0(int iValue)
{
    return CheckSystem_00466ad0() ? iValue : 0;
}
