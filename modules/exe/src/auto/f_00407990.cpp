// c5d-review: the exported caller and MakeServer_00407990 only stand in for the real ones (0x00402aa0 by way of 0x00407d50), so the
// linker picks the calling convention, and lays out the stack for 8-byte alignment, which needs a caller with an aligned frame.
// tbb::internal::rml::private_server's constructor: makes as many workers as the task scheduler wants, and a thread for
// each. If Windows won't start one of them, the whole program ends here.
#include <process.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <windows.h>

namespace tbb {

// A value that several threads use. A store lets no earlier access move past it.
// src: LIB
template <typename T>
class atomic
{
public:
    // src: LIB
    T operator=(T value)
    {
        _ReadWriteBarrier();
        my_value = value;
        return value;
    }
    // src: LIB
    operator T() const
    {
        T value = my_value;
        _ReadWriteBarrier();
        return value;
    }

private:
    volatile T my_value;  // src: LIB
};

namespace internal {

// Memory that starts on a cache line of its own.
// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);

namespace rml {

class private_server;

// What the server asks the task scheduler, its client.
// src: LIB
class tbb_client
{
public:
    // src: LIB
    virtual unsigned int version() const = 0;
    // src: LIB
    virtual unsigned int max_job_count() const = 0;
    // src: LIB
    virtual size_t min_stack_size() const = 0;
};

// Lets a thread sleep until another wakes it.
// src: LIB
class thread_monitor
{
public:
    // src: LIB
    thread_monitor()
    {
        m_hEvent = CreateEventA(0, TRUE, FALSE, 0);
        InitializeCriticalSection(&m_kSection);
        m_iVersion = 0;
        m_iUnknown04 = 0;
    }

    int m_iVersion;               // +0x00, src: GUESS (confidence: medium)
    int m_iUnknown04;             // +0x04, src: GUESS (confidence: low)
    CRITICAL_SECTION m_kSection;  // +0x08, src: GUESS (confidence: high)
    HANDLE m_hEvent;              // +0x20, src: GUESS (confidence: high)
};

// src: LIB
class private_worker
{
public:
    // src: LIB
    private_worker(private_server& server, tbb_client& client, size_t i)
        : my_server(server), my_client(client), my_index(i)
    {
        my_state = 0;
    }

    atomic<int> my_state;         // +0x00, src: LIB
    private_server& my_server;    // +0x04, src: LIB
    tbb_client& my_client;        // +0x08, src: LIB
    size_t my_index;              // +0x0c, src: LIB
    thread_monitor my_thread_monitor;  // +0x10, src: LIB
    int m_ai34[3];                // +0x34, src: GUESS (confidence: low)
};

// A worker with cache lines of its own.
// src: LIB
class padded_private_worker : public private_worker
{
public:
    // src: LIB
    padded_private_worker(private_server& server, tbb_client& client, size_t i) : private_worker(server, client, i) {}

    char pad[0x40];               // src: LIB
};

// src: LIB
class spin_mutex
{
public:
    // src: LIB
    spin_mutex() : flag(0) {}

    unsigned char flag;           // +0x00, src: LIB
};

// src: LIB
class __declspec(novtable) tbb_server
{
public:
    virtual unsigned int version() const = 0;                         // src: LIB
    virtual void request_close_connection() = 0;                      // src: LIB
    virtual void yield() = 0;                                         // src: LIB
    virtual void independent_thread_number_changed(int iDelta) = 0;   // src: LIB
    virtual unsigned int default_concurrency() const = 0;             // src: LIB
    virtual void adjust_job_count_estimate(int iDelta) = 0;           // src: LIB
    virtual ~tbb_server() {}
};

// src: EXE [0x00a148d0]
class private_server : public tbb_server
{
public:
    // src: LIB [0x00407990]
    private_server(tbb_client& client);
    // src: LIB [0x00407ad0]
    virtual ~private_server();
    virtual unsigned int version() const;                       // src: LIB
    virtual void request_close_connection();                    // src: LIB [0x004076d0]
    virtual void yield();                                       // src: LIB [0x00407760]
    virtual void independent_thread_number_changed(int iDelta); // src: LIB [0x00407770]
    virtual unsigned int default_concurrency() const;           // src: LIB [0x00407780]
    virtual void adjust_job_count_estimate(int iDelta);         // src: LIB [0x00407d10]

    tbb_client& my_client;                   // +0x04, src: LIB
    size_t my_n_thread;                      // +0x08, src: LIB
    atomic<int> my_slack;                    // +0x0c, src: LIB
    atomic<int> my_ref_count;                // +0x10, src: LIB
    padded_private_worker* my_thread_array;  // +0x14, src: LIB
    atomic<private_worker*> my_asleep_list_root;  // +0x18, src: LIB
    spin_mutex my_asleep_list_mutex;             // +0x1c, src: LIB
};

}  // namespace rml
}  // namespace internal
}  // namespace tbb

// The placement forms, as in <new>.
// src: LIB
static __forceinline void* operator new(size_t, void* pPlace) { return pPlace; }
// src: LIB [0x00429920]
static void operator delete(void*, void*) {}

// src: LIB [0x004077b0]
unsigned int __stdcall ThreadRoutine_004077b0(void* pArgument);

// src: LIB
inline void Launch_00407990(unsigned int (__stdcall* pfnRoutine)(void*), void* pArgument, size_t uiStackSize)
{
    unsigned int uiThreadId;
    uintptr_t uiStatus = _beginthreadex(0, uiStackSize, pfnRoutine, pArgument, STACK_SIZE_PARAM_IS_A_RESERVATION, &uiThreadId);
    if (uiStatus == 0)
    {
        fprintf(stderr, "thread_monitor::launch: _beginthreadex failed\n");
        exit(1);
    }
    CloseHandle((HANDLE)uiStatus);
}

namespace tbb {

// Gives each block cache lines of its own. It holds nothing itself.
// src: LIB
template <typename T>
class cache_aligned_allocator
{
public:
    // src: LIB
    cache_aligned_allocator() throw() {}
    // src: LIB
    T* allocate(size_t uiCount, const void* pHint = 0)
    {
        return (T*)internal::NFS_Allocate(uiCount, sizeof(T), (void*)pHint);
    }
};

namespace internal {
namespace rml {

private_server::private_server(tbb_client& client)
    : my_client(client), my_n_thread(client.max_job_count()), my_thread_array(0)
{
    my_ref_count = my_n_thread + 1;
    my_slack = 0;
    my_asleep_list_root = 0;
    size_t uiStackSize = client.min_stack_size();
    my_thread_array = cache_aligned_allocator<padded_private_worker>().allocate(my_n_thread);
    memset(my_thread_array, 0, sizeof(private_worker) * my_n_thread);
    for (size_t i = 0; i < my_n_thread; ++i)
    {
        private_worker* pWorker = new (&my_thread_array[i]) padded_private_worker(*this, client, i);
        Launch_00407990(ThreadRoutine_004077b0, pWorker, uiStackSize);
    }
}

}  // namespace rml
}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
__declspec(noinline) tbb::internal::rml::tbb_server* MakeServer_00407990(tbb::internal::rml::tbb_client& client)
{
    using tbb::internal::rml::private_server;
    return new (tbb::internal::NFS_Allocate(1, sizeof(private_server), 0)) private_server(client);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* AlignedCaller_00407990(tbb::internal::rml::tbb_client& client)
{
    __declspec(align(8)) void* apServers[2];
    apServers[0] = &client;
    apServers[1] = MakeServer_00407990(*(tbb::internal::rml::tbb_client*)apServers);
    return apServers[1];
}
