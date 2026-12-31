// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes Steam's crash dump with the system report as its comment, then calls the filter that was there before.
#include <windows.h>

// src: SDK
extern "C" __declspec(dllimport) void __cdecl SteamAPI_SetMiniDumpComment(const char* pchMsg);
// src: SDK
extern "C" __declspec(dllimport) void __cdecl SteamAPI_WriteMiniDump(unsigned int uStructuredExceptionCode,
                                                                     void* pvExceptionInfo, unsigned int uBuildID);
// src: GUESS (confidence: low)
class SystemReport_004a06f0;
// src: GUESS (confidence: low) [0x00b4c450]
extern SystemReport_004a06f0 g_kReport_00b4c450;
// src: GUESS (confidence: low) [0x00b4e450]
extern unsigned int g_uiBuild_00b4e450;
// src: GUESS (confidence: low)
class Report_0049fe60
{
public:
    // src: GUESS (confidence: low) [0x0049fe60]
    void AddMemory();
};
// src: GUESS (confidence: low)
class CrashHandler_00927f50
{
public:
    LPTOP_LEVEL_EXCEPTION_FILTER m_pfnPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4c448]
extern CrashHandler_00927f50 g_kCrashHandler_00b4c448;

// src: GUESS (confidence: low) [0x004a0fb0]
LONG WINAPI OnException_004a0fb0(EXCEPTION_POINTERS* pInfo)
{
    ((Report_0049fe60&)g_kReport_00b4c450).AddMemory();
    SteamAPI_SetMiniDumpComment((const char*)&g_kReport_00b4c450);
    SteamAPI_WriteMiniDump(pInfo->ExceptionRecord->ExceptionCode, pInfo, g_uiBuild_00b4e450);
    if (g_kCrashHandler_00b4c448.m_pfnPrevious)
        return g_kCrashHandler_00b4c448.m_pfnPrevious(pInfo);
    return 0;
}
