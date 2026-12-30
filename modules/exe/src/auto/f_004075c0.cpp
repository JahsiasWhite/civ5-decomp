// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct LockedHandle_004075c0
{
    int m_aiUnknown[2];
    CRITICAL_SECTION m_kSection;  // +0x08
    HANDLE m_hHandle;  // +0x20

    // src: GUESS (confidence: low) [0x004075c0]
    void Destroy();
};

// Closes the handle and deletes the critical section.
// src: GUESS (confidence: low) [0x004075c0]
void LockedHandle_004075c0::Destroy()
{
    CloseHandle(m_hHandle);
    DeleteCriticalSection(&m_kSection);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallDestroy_004075c0(LockedHandle_004075c0* pkHandle)
{
    pkHandle->Destroy();
}
