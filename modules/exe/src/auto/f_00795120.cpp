// c5d-cflags: +/GS-
// Starts watching a file: ends the watch before it, records the file's last-write time and waits for changes in its folder.
// c5d-review: volatile and _ReadWriteBarrier are how TBB's atomic<bool> stores with release on ia32; #pragma intrinsic only
// declares the barrier. The compiler's order of the first instructions shows that the original had it.
#include "FileWatch_0067a690.h"
#include <wchar.h>

// src: GUESS (confidence: medium) [0x004d6920]
const wchar_t* FindDirectory_004d6920(const wchar_t* text, unsigned int length, unsigned int* outLength);

// src: GUESS (confidence: low)
struct WatchedFile_00795080;
// src: GUESS (confidence: low) [0x00795080]
void __stdcall OnFileChanged_00795080(WatchedFile_00795080* pFile, bool bStopping);

bool FileWatch_0067a690::Start(const Path_004b2050& kPath, unsigned int uiFilter)
{
    m_bChanged = false;
    Stop();
    m_kPath = kPath;
    m_ftLastWrite.dwLowDateTime = 0;
    m_ftLastWrite.dwHighDateTime = 0;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(kPath.c_str(), GetFileExInfoStandard, &kData))
        m_ftLastWrite = kData.ftLastWriteTime;
    unsigned int uiLength = 0;
    const wchar_t* szFolder = FindDirectory_004d6920(kPath.c_str(), 256, &uiLength);
    wchar_t szBuffer[256] = L"";
    wcsncpy_s(szBuffer, 256, szFolder, uiLength);
    m_hChange = FindFirstChangeNotificationW(szBuffer, FALSE, uiFilter);
    if (!RegisterWaitForSingleObject(&m_hWait, m_hChange, (WAITORTIMERCALLBACK)OnFileChanged_00795080, this, INFINITE, 0))
        return false;
    return true;
}
