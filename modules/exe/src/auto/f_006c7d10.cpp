// c5d-review: volatile is only in the declared type of a Windows interlocked function or of the counter it works on.
// The part of the core thread's start that does not wait: takes the start signal if it is there, counts the start and
// remembers the thread. And the question whether the caller is that thread.
#include <windows.h>

// src: GUESS (confidence: low)
class Event_0081abb0
{
public:
    // src: GUESS (confidence: low)
    HANDLE m_handle;
    // src: GUESS (confidence: low) [0x00465d00]
    bool TryWait();
};

// src: GUESS (confidence: low) [0x02c62d94]
extern Event_0081abb0 g_startEvent_02c62d94;
// src: GUESS (confidence: low) [0x02c62d90]
extern volatile LONG g_startCount_02c62d90;
// src: GUESS (confidence: low) [0x02c62d8c]
extern DWORD g_threadId_02c62d8c;

// src: GUESS (confidence: low) [0x006c7d10]
bool TryThreadStart_006c7d10()
{
    bool bStarted = g_startEvent_02c62d94.TryWait();
    if (bStarted)
    {
        InterlockedIncrement(&g_startCount_02c62d90);
        g_threadId_02c62d8c = GetCurrentThreadId();
    }
    return bStarted;
}

// src: GUESS (confidence: low) [0x006c7d40]
bool IsOnCoreThread_006c7d40()
{
    return GetCurrentThreadId() == g_threadId_02c62d8c;
}
