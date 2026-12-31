// c5d-cflags: -/EHsc +/GS-
// What a worker thread runs: makes its object the thread's own, waits until its owner lets it start, and then does its
// work
// step after step until it is told to stop; in between it can be put to sleep.
#include <windows.h>

// src: GUESS (confidence: low)
struct ThreadLocal_00b4884c
{
    // src: GUESS (confidence: low)
    __forceinline void Set(void* pvValue) const
    {
        if (m_dwIndex != (DWORD)-1)
            TlsSetValue(m_dwIndex, pvValue);
    }
    DWORD m_dwIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4884c]
extern ThreadLocal_00b4884c g_kCurrentThread_00b4884c;
// src: GUESS (confidence: low)
class Thread_004770e0
{
public:
    virtual void Unused00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Step();
    virtual void Unused08();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Start();

    // src: GUESS (confidence: low) [0x004770e0]
    void Finish();
    // src: GUESS (confidence: low) [0x00477250]
    static DWORD __cdecl Run_00477250(void* pvThread);

private:
    // src: GUESS (confidence: low)
    __forceinline bool IsPaused()
    {
        EnterCriticalSection(&m_kLock);
        const bool bPaused = m_bPaused;
        LeaveCriticalSection(&m_kLock);
        return bPaused;
    }
    bool m_bRunning;           // src: GUESS (confidence: low)
    bool m_bFinished;          // src: GUESS (confidence: low)
    bool m_b06;                // src: GUESS (confidence: low)
    bool m_bStopRequested;     // src: GUESS (confidence: low)
    bool m_bCanPause;          // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline HANDLE* GetStartEvent() const { return m_phStart; }
    HANDLE* m_phStart;         // src: GUESS (confidence: low)
    HANDLE m_hDone;            // src: GUESS (confidence: low)
    void* m_pOwner;            // src: GUESS (confidence: low)
    DWORD m_dwThreadId;        // src: GUESS (confidence: low)
    bool m_bPaused;            // src: GUESS (confidence: low)
    HANDLE m_hThread;          // src: GUESS (confidence: low)
};

DWORD __cdecl Thread_004770e0::Run_00477250(void* pvThread)
{
    Thread_004770e0* pkThread = (Thread_004770e0*)pvThread;
    g_kCurrentThread_00b4884c.Set(pkThread);
    Sleep(0);
    if (!pkThread->m_bRunning)
    {
        Sleep(0);
        return 0;
    }
    while (pkThread->m_phStart != 0)
    {
        if (WaitForSingleObject(*pkThread->GetStartEvent(), 0) == 0)
            pkThread->m_phStart = 0;
        else
            Sleep(0);
    }
    pkThread->Start();
    for (;;)
    {
        if (pkThread->m_bCanPause && pkThread->IsPaused())
            SuspendThread(pkThread->m_hThread);
        if (pkThread->m_bStopRequested)
            break;
        pkThread->Step();
    }
    pkThread->Finish();
    return 0;
}
