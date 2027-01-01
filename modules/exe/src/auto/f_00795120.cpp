// c5d-cflags: +/GS-
// Starts watching a file: ends the watch before it, records the file's last-write time and waits for changes in its folder.
// c5d-review: volatile and _ReadWriteBarrier are how TBB's atomic<bool> stores with release on ia32; #pragma intrinsic only
// declares the barrier. The compiler's order of the first instructions shows that the original had it.
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0500
#include <windows.h>
#include <intrin.h>
#include <wchar.h>

#pragma intrinsic(_ReadWriteBarrier)

// src: GUESS (confidence: medium) [0x004d6920]
const wchar_t* FindDirectory_004d6920(const wchar_t* text, unsigned int length, unsigned int* outLength);

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004b2050& operator=(const Path_004b2050& kOther);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str() const;

    int m_ai[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WatchedFile_00795080;
// src: GUESS (confidence: low) [0x00795080]
void __stdcall OnFileChanged_00795080(WatchedFile_00795080* pFile, bool bStopping);

// A flag that threads share, with what this file needs of TBB's atomic<bool>: a store is never moved ahead of the ones before it.
// src: GUESS (confidence: medium)
class AtomicBool_00795120
{
public:
    // src: GUESS (confidence: medium)
    bool operator=(bool bValue)
    {
        _ReadWriteBarrier();
        m_bValue = bValue;
        return bValue;
    }

private:
    volatile bool m_bValue;  // src: GUESS (confidence: medium)
};
// Watches one file. The wait's callback runs on a thread of the system's pool and sets the flag there.
// src: GUESS (confidence: low)
class FileWatch_0067a690
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    bool Start(const Path_004b2050& kPath, unsigned int uiFilter);
private:
    // src: GUESS (confidence: low)
    __forceinline void Stop()
    {
        HANDLE& hWait = m_hWait;
        if (hWait != INVALID_HANDLE_VALUE)
            UnregisterWait(hWait);
        if (m_hChange != INVALID_HANDLE_VALUE)
            FindCloseChangeNotification(m_hChange);
    }

    HANDLE m_hChange;        // +0x000, src: GUESS (confidence: low)
    HANDLE m_hWait;          // +0x004, src: GUESS (confidence: low)
    AtomicBool_00795120 m_bChanged;  // +0x008, src: GUESS (confidence: medium)
    Path_004b2050 m_kPath;   // +0x00c, src: GUESS (confidence: low)
    FILETIME m_ftLastWrite;  // +0x224, src: GUESS (confidence: low)
};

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
