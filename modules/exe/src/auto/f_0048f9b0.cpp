// c5d-cflags: -/EHsc +/GS-
// Reports the last system error: puts the place in the source, the error's number and its text in the log, and shows
// them in a message box as well if that is switched on.
// c5d-review: the unused 8-byte-aligned local gives the original's aligned frame, as in the other functions that own a
// FireWorks string (f_0040a670.cpp). The two #pragma comments keep the trimming functions with their ordinary
// arguments, which their other callers in the original need.
#include <windows.h>

// The narrow string's += under the name f_0078e3e0.cpp gives it.
// src: GUESS (confidence: low)
class String_0078e3e0
{
public:
    const String_0078e3e0& operator+=(const char* szText);  // src: SDK (FString.h) [0x00429410]
};

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        // src: SDK (FString.h)
        char* StringData() { return (char*)(this + 1); }

        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };
    // src: SDK (FString.h)
    template <size_t nLENGTH>
    class FStringAFixedBuffer
    {
    public:
        // src: SDK (FString.h)
        FStringAFixedBuffer(FStringA& str)
        {
            m_kStringData.m_bLocked = 0;
            m_kStringData.m_bFixed = 1;
            m_kStringData.m_iAllocLength = nLENGTH;
            m_kStringData.m_iDataLength = 0;
            m_szStringBuffer[0] = 0;
            str.SetFixedBuffer(&m_kStringData);
        }

    private:
        FStringAData m_kStringData;
        char m_szStringBuffer[nLENGTH];
    };

    // src: SDK (FString.h)
    FStringA() { m_pszString = &s_acEmpty; }
    // src: SDK (FString.h)
    ~FStringA() { Release_0040a6b0(); }
    void Release_0040a6b0();                         // src: SDK (FString.h) [0x0040a6b0]
    // src: SDK (FString.h)
    void SetFixedBuffer(FStringAData* pkData)
    {
        Release_0040a6b0();
        m_pszString = pkData->StringData();
    }
    void Format(const char* lpszFormat, ...);            // src: SDK (FString.h) [0x0045f8c0]
    void TrimLeft();                                     // src: SDK (FString.h) [0x0045f300]
    void TrimRight();                                    // src: SDK (FString.h) [0x0045f240]
    // src: SDK (FString.h)
    const char* c_str() const { return m_pszString; }

private:
    static char s_acEmpty;  // src: GUESS (confidence: medium) [0x060274c8]
    // src: SDK (FString.h)
    char* m_pszString;
};

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x06027402]
extern bool g_bShowErrors_0048f9b0;
// src: EXE [0x009f6634]
extern const char g_szDash_009f6634[];  // " - "

// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText)
{
    __declspec(align(8)) int iUnused = 0;
    const DWORD dwError = GetLastError();
    char acError[0x400];
    FormatMessageA(FORMAT_MESSAGE_FROM_SYSTEM, 0, dwError, 0, acError, sizeof(acError), 0);
    FStringA strReport;
    FStringA::FStringAFixedBuffer<0x400> kBuffer(strReport);
    strReport.Format("%s(%d) (error code = %d) %s", szFile, iLine, dwError, acError);
    if (szText)
    {
        strReport.TrimLeft();
        strReport.TrimRight();
        String_0078e3e0& kReport = reinterpret_cast<String_0078e3e0&>(strReport);
        kReport += g_szDash_009f6634;
        kReport += szText;
    }
    if (g_bShowErrors_0048f9b0)
        MessageBoxA(0, strReport.c_str(), "FileIO", MB_OK);
    Log_00422eb0(1, strReport.c_str());
}
#pragma comment(linker, "/include:?TrimLeft@FStringA@@QAEXXZ")
#pragma comment(linker, "/include:?TrimRight@FStringA@@QAEXXZ")
