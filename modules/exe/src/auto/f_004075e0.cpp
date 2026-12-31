// c5d-review: the exported caller only stands in for the real one (0x00407860), so the linker picks the calling
// convention. Like that one, it keeps the cookie on a stack that is aligned to 8 bytes, so this function needn't align its own.
// TBB's thread_monitor: goes to sleep until somebody notifies the monitor, unless that has happened since the cookie was
// taken.
#include <windows.h>

namespace rml {
namespace internal {

// src: LIB
class thread_monitor
{
public:
    // Which notification the monitor is at.
    // src: LIB
    class cookie
    {
        friend class thread_monitor;
        // src: LIB
        unsigned __int64 my_version;
    };

    // Takes the lock, and a cookie.
    // src: LIB
    inline void prepare_wait(cookie& c)
    {
        EnterCriticalSection(&critical_section);
        c = my_cookie;
    }
    // Gives the lock back and sleeps.
    // src: LIB [0x004075e0]
    void commit_wait(cookie& c);

private:
    // src: LIB
    cookie my_cookie;                   // +0x00
    // src: LIB
    CRITICAL_SECTION critical_section;  // +0x08
    // src: LIB
    HANDLE event;                       // +0x20
};

void thread_monitor::commit_wait(cookie& c)
{
    ResetEvent(event);
    LeaveCriticalSection(&critical_section);
    unsigned __int64 version = c.my_version;
    while (my_cookie.my_version == version)
    {
        WaitForSingleObject(event, INFINITE);
        ResetEvent(event);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallCommitWait_004075e0(thread_monitor* pMonitor)
{
    thread_monitor::cookie c;
    pMonitor->prepare_wait(c);
    pMonitor->commit_wait(c);
}

}  // namespace internal
}  // namespace rml
