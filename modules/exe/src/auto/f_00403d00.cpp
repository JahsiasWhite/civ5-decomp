// c5d-review: allocate_task (0x00403110) stands here with its body, which matches there too: its own file calls NFS_Allocate
// under another name, so the linker can't see that this call needs the aligned stack that the original keeps for it.
// c5d-review: an exported caller of allocate_task stands in for its real other ones, so that all its arguments stay.
// c5d-review: an exported function takes the hook's address, as TBB's table of hooks does in the original. That
// keeps the read of the hook behind the stores before it.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-store (__TBB_machine_fetchstore4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// tbb::internal::GenericScheduler::prepare_for_spawning: marks a task as ready. If the task has an affinity for another
// thread, also wraps it in a proxy, mails that to the thread, and gives the proxy back to be spawned in the task's place.
#include <intrin.h>
#include "tbb/GenericScheduler.h"

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00403da0)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00403d00)(volatile void* pObject);

// src: LIB (TBB ITT notify hooks)
#define ITT_NOTIFY_RELEASING(obj) if (g_pfnReleasing_00403da0) g_pfnReleasing_00403da0(obj)

// src: GUESS (confidence: low)
struct TaskPoolSlot_00402880;
// src: GUESS (confidence: medium) [0x00402880]
unsigned int LockTaskPool_00402880(TaskPoolSlot_00402880& slot);

namespace tbb {
namespace internal {

// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);

// src: LIB
template<typename T>
__forceinline void StoreWithRelease_00403da0(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: GUESS (confidence: medium)
const unsigned int QUICK_TASK_SIZE_00403d00 = 0x100 - sizeof(task_prefix);

// src: LIB (TBB __TBB_machine_fetchstore4)
inline long MachineFetchStore4_00403d00(volatile void* location, long value)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, value
        lock xchg [edx], eax
        mov result, eax
    }
    return result;
}

// The scheduler's own members, with the ones the shared header doesn't have.
// src: LIB
class Scheduler_00403d00 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

task& Scheduler_00403d00::allocate_task(unsigned int number_of_bytes, task* parent, void* context)
{
    task* t = free_list;
    if (number_of_bytes <= QUICK_TASK_SIZE_00403d00)
    {
        if (t)
        {
            free_list = t->prefix().next;
        }
        else if (return_list)
        {
            t = (task*)MachineFetchStore4_00403d00(&return_list, 0);
            if (g_pfnAcquired_00403d00)
                g_pfnAcquired_00403d00(&return_list);
            free_list = t->prefix().next;
        }
        else
        {
            t = (task*)((char*)NFS_Allocate(0x100, 1, 0) + sizeof(task_prefix));
            t->prefix().origin = this;
            ++small_task_count;
        }
    }
    else
    {
        t = (task*)((char*)NFS_Allocate(number_of_bytes + sizeof(task_prefix), 1, 0) + sizeof(task_prefix));
        t->prefix().origin = 0;
    }
    task_prefix& p = t->prefix();
    p.context = context;
    p.parent = parent;
    p.owner = this;
    p.ref_count = 0;
    p.depth = 0;
    p.extra_state = 0;
    p.affinity = 0;
    p.state = task::allocated;
    return *t;
}

// Stands for a task both in the spawner's pool and in the mailbox of the thread it is meant for.
// src: LIB
class task_proxy_00403da0 : public task
{
public:
    // src: LIB
    enum
    {
        pool_bit = 1,
        mailbox_bit = 2
    };

    // src: GUESS (confidence: high)
    void* m_vtable;                         // +0x00
    // The task's address, with a bit for each place the proxy can be found in.
    // src: LIB
    int task_and_tag;                       // +0x04
    // src: LIB
    task_proxy_00403da0* next_in_mailbox;   // +0x08
    // src: LIB
    struct mail_outbox_00403da0* outbox;    // +0x0c
};

// The mailboxes lie just before the arena, the first thread's nearest to it.
// src: LIB
struct mail_outbox_00403da0
{
    // src: LIB
    void push(task_proxy_00403da0& t)
    {
        t.next_in_mailbox = 0;
        task_proxy_00403da0* link = (task_proxy_00403da0*)LockTaskPool_00402880(*(TaskPoolSlot_00402880*)this);
        if (link)
            link->next_in_mailbox = &t;
        else
            my_first = &t;
        // This also releases the lock, which is the low bit of my_last.
        StoreWithRelease_00403da0(my_last, &t);
    }

    // src: LIB
    task_proxy_00403da0* my_first;          // +0x00
    // src: LIB
    task_proxy_00403da0* my_last;           // +0x04
    // src: GUESS (confidence: high)
    char pad[0x78];
};

}  // namespace internal
}  // namespace tbb

// TBB's GenericScheduler, under the name that the file of local_spawn (0x00403da0) gives it.
// src: LIB
class Scheduler_00403da0
{
public:
    // src: LIB [0x00403d00]
    tbb::task* prepare_for_spawning(tbb::task* t);

private:
    // src: LIB
    tbb::internal::mail_outbox_00403da0& mailbox(unsigned short id) { return ((tbb::internal::mail_outbox_00403da0*)arena)[-(int)(id + 1)]; }

    // src: GUESS (confidence: low)
    char m_pad000[0x118];
    // src: LIB
    void* arena;                                        // +0x118
    // src: GUESS (confidence: low)
    char m_pad11c[0x1c];
    // This thread's own number in the arena.
    // src: LIB
    unsigned short affinity_id;                         // +0x138
};

tbb::task* Scheduler_00403da0::prepare_for_spawning(tbb::task* t)
{
    using namespace tbb::internal;
    t->prefix().owner = (GenericScheduler*)this;
    t->prefix().state = tbb::task::ready;
    unsigned short dst_thread = t->prefix().affinity;
    if (dst_thread != 0 && dst_thread != affinity_id)
    {
        task_proxy_00403da0& proxy = (task_proxy_00403da0&)((Scheduler_00403d00*)this)->allocate_task(sizeof(task_proxy_00403da0), 0, 0);
        // Marks the task as a proxy.
        proxy.prefix().extra_state = 2;
        proxy.outbox = &mailbox(dst_thread);
        proxy.task_and_tag = (int)t | task_proxy_00403da0::pool_bit | task_proxy_00403da0::mailbox_bit;
        proxy.next_in_mailbox = 0;
        ITT_NOTIFY_RELEASING(proxy.outbox);
        proxy.outbox->push(proxy);
        return &proxy;
    }
    return t;
}

// src: GUESS (confidence: low)
__declspec(dllexport) tbb::task* AllocateCaller_00403d00(tbb::internal::Scheduler_00403d00* pSchedulers, unsigned int n,
                                                         tbb::task* parent, void* context, int i)
{
    return &pSchedulers[i].allocate_task(n, parent, context) + i;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* TakeHook_00403d00() { return &g_pfnReleasing_00403da0; }
