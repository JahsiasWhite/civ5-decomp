// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: medium)
struct CriticalLock_00402820
{
    CRITICAL_SECTION* m_pkSection;  // +0x00

    // src: GUESS (confidence: medium) [0x00402820]
    void Release();
};

// Leaves the critical section if it's still held.
// src: GUESS (confidence: medium) [0x00402820]
void CriticalLock_00402820::Release()
{
    if (m_pkSection)
    {
        LeaveCriticalSection(m_pkSection);
        m_pkSection = 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallRelease_00402820(CriticalLock_00402820* pkLock)
{
    pkLock->Release();
}
