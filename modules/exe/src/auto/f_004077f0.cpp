// rml::internal::private_worker::start_shutdown: tells a TBB worker thread to leave, and wakes it if it may be asleep.
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <windows.h>

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_004077f0(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB (TBB atomic)
inline long CompareAndSwap_004077f0(volatile void* p, long value, long comparand)
{
    union Converter
    {
        long value;
        long bits;
    };
    Converter u, w, r;
    u.value = value;
    w.value = comparand;
    r.bits = MachineCmpSwp4_004077f0(p, u.bits, w.bits);
    return r.value;
}

// src: LIB (rml::internal::private_server)
class PrivateServer_004076d0;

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

    // Wakes the thread that sleeps on the monitor.
    // src: LIB
    inline void notify()
    {
        EnterCriticalSection(&critical_section);
        ++my_cookie.my_version;
        SetEvent(event);
        LeaveCriticalSection(&critical_section);
    }

private:
    // src: LIB
    cookie my_cookie;                   // +0x00
    // src: LIB
    CRITICAL_SECTION critical_section;  // +0x08
    // src: LIB
    HANDLE event;                       // +0x20
};

}  // namespace internal
}  // namespace rml

// One worker thread; each has two cache lines to itself.
// src: LIB (rml::internal::private_worker)
class Worker_004077f0
{
public:
    // src: LIB [0x004077f0]
    void start_shutdown();

private:
    // src: LIB
    enum state_t
    {
        st_init,
        st_normal,
        st_quit,
        // Told to shut down before its thread got to run.
        st_plugged                      // src: GUESS (confidence: low)
    };

    // src: LIB
    state_t my_state;                   // +0x00
    // src: LIB
    PrivateServer_004076d0* my_server;  // +0x04
    void* m_pClient;                    // +0x08, src: GUESS (confidence: medium)
    // src: LIB
    unsigned int my_index;              // +0x0c
    // src: LIB
    rml::internal::thread_monitor my_thread_monitor;    // +0x10
    // src: LIB
    Worker_004077f0* my_next;           // +0x38
    char m_pad3c[0x44];                 // src: GUESS (confidence: low)
};

void Worker_004077f0::start_shutdown()
{
    state_t s;
    do
    {
        s = my_state;
    } while (CompareAndSwap_004077f0(&my_state, s == st_init ? st_plugged : st_quit, s) != s);
    if (s == st_normal)
        my_thread_monitor.notify();
}
