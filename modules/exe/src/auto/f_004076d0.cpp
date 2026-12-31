// rml::internal::private_server::request_close_connection: tells all of TBB's worker threads to leave, then drops the
// client's reference to the server. If that is the last one, the client hears that the connection is closed, and the
// server is deleted.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00407670)(void* pBlock);

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_004076d0(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// Frees a block from NFS_Allocate: the word before it holds the real start, tagged with bit 0
// when the block came from malloc.
// src: LIB
inline void NFS_Free_004076d0(void* p)
{
    if (!p)
        return;
    unsigned char* base = ((unsigned char**)p)[-1];
    if ((size_t)base & 1)
        free(base - 1);
    else
        g_pfnFree_00407670(base);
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

// The scheduler's side of the connection; the slots before the last are unnamed.
// src: LIB (rml::tbb_client)
class Client_004076d0
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    // src: LIB
    virtual void acknowledge_close_connection();
};

// src: LIB (rml::internal::private_server; the slots without a name are not used here)
class PrivateServer_004076d0
{
public:
    virtual void Slot00();
    // src: LIB [0x004076d0]
    virtual void request_close_connection();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    // src: LIB
    virtual ~PrivateServer_004076d0();

private:
    // src: LIB
    inline void remove_server_ref()
    {
        if (MachineFetchAdd4_004076d0(&my_ref_count, -1) - 1 == 0)
        {
            my_client.acknowledge_close_connection();
            this->~PrivateServer_004076d0();
            NFS_Free_004076d0(this);
        }
    }

    // src: LIB
    Client_004076d0& my_client;         // +0x04
    // src: LIB
    unsigned int my_n_thread;           // +0x08
    // src: LIB
    long my_slack;                      // +0x0c
    // src: LIB
    long my_ref_count;                  // +0x10
    // src: LIB
    Worker_004077f0* my_thread_array;   // +0x14
};

void PrivateServer_004076d0::request_close_connection()
{
    for (unsigned int i = 0; i < my_n_thread; ++i)
        my_thread_array[i].start_shutdown();
    remove_server_ref();
}
