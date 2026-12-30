// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct LockedHandle_00407650
{
    int m_aiUnknown[6];
    CRITICAL_SECTION m_kSection;  // +0x18
    HANDLE m_hHandle;  // +0x30

    // src: GUESS (confidence: low) [0x00407650]
    void Destroy();
};

// Closes the handle and deletes the critical section.
// src: GUESS (confidence: low) [0x00407650]
void LockedHandle_00407650::Destroy()
{
    CloseHandle(m_hHandle);
    DeleteCriticalSection(&m_kSection);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallDestroy_00407650(LockedHandle_00407650* pkHandle)
{
    pkHandle->Destroy();
}
