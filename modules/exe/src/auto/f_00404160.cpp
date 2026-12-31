// tbb::internal::GenericScheduler::get_mailbox_task: takes the next task that was mailed to this
// thread, or null. Proxies whose task was already taken from the pool are freed on the way.
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <stdlib.h>
#include "tbb/GenericScheduler.h"

// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00404160)(volatile void* pObject);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00404160)(void* pBlock);
// Never uses its scheduler, so the call does not pass one.
// src: LIB [0x004031f0]
void __stdcall FreeNonlocalSmallTask_00402f90(tbb::task& t);

// src: GUESS (confidence: low)
struct TaskPoolSlot_00402880;
// src: GUESS (confidence: medium) [0x00402880]
unsigned int LockTaskPool_00402880(TaskPoolSlot_00402880& slot);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00404160(volatile void* ptr, long value, long comparand)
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

// Stands for a task both in the spawner's pool and in the mailbox of the thread it is meant for.
// src: LIB
class task_proxy_00404160 : public tbb::task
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
    // The task's address, with a bit for each place the proxy can still be found in.
    // src: LIB
    int task_and_tag;                       // +0x04
    // src: LIB
    task_proxy_00404160* next_in_mailbox;   // +0x08
};

// src: LIB
class mail_outbox_00404160
{
public:
    // Only the owner takes proxies out, so the lock is needed only for the last one.
    // src: LIB
    task_proxy_00404160* pop()
    {
        task_proxy_00404160* first = my_first;
        if (!first)
            return 0;
        if (first->next_in_mailbox)
        {
            my_first = first->next_in_mailbox;
        }
        else
        {
            task_proxy_00404160* last = (task_proxy_00404160*)LockTaskPool_00402880(*(TaskPoolSlot_00402880*)this);
            my_first = first->next_in_mailbox;
            if (!my_first)
                last = 0;
            // This also releases the lock, which is the low bit of my_last.
            my_last = last;
        }
        return first;
    }

private:
    // src: LIB
    task_proxy_00404160* my_first;          // +0x00
    // src: LIB
    task_proxy_00404160* my_last;           // +0x04
};

// Frees a block from NFS_Allocate: the word before it holds the real start, tagged with bit 0
// when the block came from malloc.
// src: LIB
inline void NFS_Free_00404160(void* p)
{
    if (p)
    {
        unsigned char* base = ((unsigned char**)p)[-1];
        if ((size_t)base & 1)
            free(base - 1);
        else
            g_pfnFree_00404160(base);
    }
}

// src: LIB
inline void FreeTask_00404160(tbb::internal::GenericScheduler* s, tbb::task& t)
{
    tbb::internal::task_prefix& p = t.prefix();
    p.state = tbb::task::freed;
    if (p.origin == s)
    {
        p.next = s->free_list;
        s->free_list = &t;
    }
    else if (p.origin)
        FreeNonlocalSmallTask_00402f90(t);
    else
        NFS_Free_00404160((char*)&t - sizeof(tbb::internal::task_prefix));
}

// src: LIB
class Scheduler_00404160
{
public:
    // src: LIB [0x00404160]
    tbb::task* __stdcall get_mailbox_task();

private:
    // src: GUESS (confidence: low)
    char m_pad00[0x134];
    // This thread's own mailbox.
    // src: LIB
    mail_outbox_00404160* inbox;            // +0x134
};

tbb::task* __stdcall Scheduler_00404160::get_mailbox_task()
{
    while (task_proxy_00404160* proxy = inbox->pop())
    {
        int tat = proxy->task_and_tag;
        if (tat != task_proxy_00404160::mailbox_bit
            && MachineCmpSwp4_00404160(&proxy->task_and_tag, task_proxy_00404160::pool_bit, tat) == tat)
        {
            if (g_pfnAcquired_00404160)
                g_pfnAcquired_00404160(inbox);
            tbb::task* t = (tbb::task*)(tat & ~3);
            t->prefix().owner = (tbb::internal::GenericScheduler*)this;
            return t;
        }
        FreeTask_00404160((tbb::internal::GenericScheduler*)this, *proxy);
    }
    return 0;
}
