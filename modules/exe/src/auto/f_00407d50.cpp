// c5d-cflags: +/GS-
// c5d-review: volatile is only in the atomic type of the server's fields, which this function never touches; it pins nothing here.
// Makes Threading Building Blocks' own thread server, for when there's no shared one.
#include <intrin.h>
#include <stddef.h>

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
// src: LIB
class private_worker;
// src: LIB
class padded_private_worker;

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

// src: GUESS (confidence: medium) [0x00407d50]
tbb::internal::rml::tbb_server* MakePrivateServer_00407d50(tbb::internal::rml::tbb_client& client)
{
    using tbb::internal::rml::private_server;
    return new (tbb::internal::NFS_Allocate(1, sizeof(private_server), 0)) private_server(client);
}
