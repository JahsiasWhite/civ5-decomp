// c5d-cflags: -/EHsc +/GS-
// Reads the version of a loaded program file: finds the file's name and reads the version from it.
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
bool TryFreeSmallObject_0045dc20(void* pBlock);

// What stands before a string's characters.
// src: SDK (FString.h)
struct StringData_00476bc0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// src: SDK [0x060274cc]
extern "C" StringData_00476bc0 s_FStringWInitData;
// The characters of an empty wide string.
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// The wide string as the file that sets its length knows it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x00461840]
    void SetLength(int iLength);
};
// FireWorks' wide string (FStringW), with only what this file needs.
// src: GUESS (confidence: low)
class WideString_00476bc0
{
public:
    // src: SDK (FString.h)
    __forceinline WideString_00476bc0() { m_pszString = g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~WideString_00476bc0()
    {
        StringData_00476bc0* pkData = GetData();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK (FString.h)
    __forceinline wchar_t* GetBuffer(int iMinBufLength)
    {
        if (GetData()->m_bLocked == 0)
        {
            if (iMinBufLength > GetData()->m_iAllocLength)
            {
                const int iLength = GetData()->m_iDataLength;
                ((String_0045e270*)this)->SetLength(iMinBufLength);
                GetData()->m_iDataLength = iLength;
            }
            GetData()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // src: SDK (FString.h)
    __forceinline const wchar_t* c_str() const { return m_pszString; }

private:
    // src: SDK (FString.h)
    __forceinline StringData_00476bc0* GetData() const { return (StringData_00476bc0*)m_pszString - 1; }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// A text buffer that stands in for a string's own.
// src: SDK (FString.h)
struct Buffer_00476bc0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00476bc0(WideString_00476bc0& kString);

    StringData_00476bc0 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};
// The string under its own name, for its FBuffer.
// src: SDK (FString.h)
class FStringW
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e190]
        ~FBuffer();

    protected:
        __forceinline FBuffer() {}

        bool m_bNullTerminated;          // src: GUESS (confidence: medium)
        WideString_00476bc0* m_pkString;  // src: GUESS (confidence: medium)
        int m_iLength;                   // src: GUESS (confidence: medium)
        wchar_t* m_pszBuffer;            // src: SDK (FString.h)
    };
};
// FBuffer with its constructor in line, as the original has it here; other files have that as a function.
// src: GUESS (confidence: low)
class LentBuffer_00476bc0 : public FStringW::FBuffer
{
public:
    // src: SDK (FString.h)
    __forceinline LentBuffer_00476bc0(WideString_00476bc0& kString, int iMinBufLength, bool bNullTerminated)
    {
        m_pkString = &kString;
        m_bNullTerminated = bNullTerminated;
        m_iLength = iMinBufLength;
        m_pszBuffer = kString.GetBuffer(iMinBufLength);
    }
    // src: SDK (FString.h)
    __forceinline operator wchar_t*() const { return m_pszBuffer; }
};

// A program's version.
// src: EXE (the source file's name, FVersionInfo.cpp)
class FVersionInfo
{
public:
    // src: GUESS (confidence: medium) [0x00476bc0]
    void Read(HMODULE hModule);
    // src: GUESS (confidence: medium) [0x00476ca0]
    static void __stdcall ReadFile(FVersionInfo* pkThis, const wchar_t* szFile);
};

void FVersionInfo::Read(HMODULE hModule)
{
    WideString_00476bc0 strFile;
    Buffer_00476bc0 kFileBuffer(strFile);
    const DWORD uiLength = GetModuleFileNameW(hModule, LentBuffer_00476bc0(strFile, MAX_PATH, true), MAX_PATH);
    if (uiLength != 0)
        ReadFile(this, strFile.c_str());
}
