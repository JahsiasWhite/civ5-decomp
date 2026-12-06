// c5d-cflags: +/GS-
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x005cc5b0]
class PathW_004a4e30
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_szPath[MAX_PATH];
};

// src: GUESS (confidence: low) [0x004a4e30]
bool IsFileCached_004a4e30(Database::Results& kQuery, PathW_004a4e30& kPath)
{
    bool bCached = false;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(kPath.c_str(), GetFileExInfoStandard, &kData))
    {
        ULARGE_INTEGER uiTime;
        uiTime.LowPart = kData.ftLastWriteTime.dwLowDateTime;
        uiTime.HighPart = kData.ftLastWriteTime.dwHighDateTime;
        kQuery.Bind(1, kPath.c_str(), true);
        if (kQuery.Step() && kQuery.GetInt64(0) == (__int64)uiTime.QuadPart)
            bCached = true;
        kQuery.Reset();
    }
    return bCached;
}
