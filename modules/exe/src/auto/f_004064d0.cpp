// c5d-cflags: +/GS-
// Throws the text of a Windows error.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>
// src: GUESS (confidence: low)
class ErrorBase_004064d0
{
public:
    // src: GUESS (confidence: low) [0x00401c50]
    ErrorBase_004064d0(const ErrorBase_004064d0& kOther);
    // src: GUESS (confidence: low) [0x00401af0]
    virtual ~ErrorBase_004064d0();
    const char* m_szWhat;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WindowsError_004064d0 : public ErrorBase_004064d0
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    explicit WindowsError_004064d0(const std::string& sText);
    // src: GUESS (confidence: low)
    WindowsError_004064d0(const WindowsError_004064d0& kOther);
    // src: GUESS (confidence: low)
    virtual ~WindowsError_004064d0();
    std::string m_sText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004064d0]
static void ThrowWindowsError_004064d0(unsigned long ulError)
{
    char acText[0x200];
    FormatMessageA(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS, 0, ulError, 0, acText, sizeof(acText), 0);
    std::string sText(acText);
    throw WindowsError_004064d0(sText);
}

// c5d-review: a stand-in for the callers, so that the linker gives the function above their calling convention.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallThrow_004064d0(void* pvHandle)
{
    if (!CloseHandle(pvHandle))
        ThrowWindowsError_004064d0(GetLastError());
}
