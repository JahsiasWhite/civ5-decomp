// c5d-review: the exported caller only stands in for the real one (0x00490460), so the linker picks the calling convention.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x00465c60]
struct Mutex_00465c60
{
    HANDLE m_hMutex;  // +0x00

    // src: GUESS (confidence: medium) [0x00465c90]
    bool Create(const char* szName);
};

// Creates the mutex. A named one that exists already is closed again, and counts as a failure.
// src: GUESS (confidence: medium) [0x00465c90]
bool Mutex_00465c60::Create(const char* szName)
{
    m_hMutex = CreateMutexA(0, FALSE, szName);
    if (szName && *szName && GetLastError() == ERROR_ALREADY_EXISTS)
    {
        if (m_hMutex)
        {
            CloseHandle(m_hMutex);
            m_hMutex = 0;
        }
    }
    return m_hMutex != 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallCreate_00465c90(Mutex_00465c60* pkMutex, const char* szName)
{
    return pkMutex->Create(szName);
}
