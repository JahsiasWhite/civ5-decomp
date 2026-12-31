// c5d-review: the exported caller only stands in for the real one (0x00404a40), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::create_worker: makes the scheduler of a worker thread, gives it its mailbox and its
// limit for stealing on the stack, and enters it in the arena's list of workers.
#include <windows.h>
#include <intrin.h>
#include "tbb/task.h"

// src: LIB
class Arena_004054d0;
// src: LIB
class GenericScheduler_004054d0;
// src: LIB
class Arena_00405590;
// src: LIB
class GenericScheduler_00405590;
// src: GUESS (confidence: medium) [0x004054d0]
GenericScheduler_004054d0* AllocateScheduler_004054d0(Arena_004054d0* pArena);
// src: GUESS (confidence: medium) [0x00405590]
GenericScheduler_00405590* AllocateScheduler_00405590(Arena_00405590* pArena);
// src: LIB [0x05f01cd4]
extern int g_iScheduler_00402c50;
// src: GUESS (confidence: low)
class Static_00b48718;
// src: GUESS (confidence: low) [0x00b48718]
extern Static_00b48718 g_static_00b48718;
// src: GUESS (confidence: low) [0x060273d0]
extern int g_iCount_060273d0;

// src: GUESS (confidence: medium)
class Scheduler_004046d0;

// What the arena keeps just before itself.
// src: LIB
struct ArenaPrefix_004046d0
{
    // src: LIB
    unsigned int number_of_workers;         // -0x70
    // src: GUESS (confidence: low)
    char m_pad6c[8];
    // src: LIB
    unsigned int stack_size;                // -0x64
    // src: LIB
    Scheduler_004046d0* volatile* worker_list;       // -0x60
    // src: GUESS (confidence: low)
    char m_pad5c[0x5c];
};

// src: LIB
struct mail_outbox_004046d0
{
    // src: GUESS (confidence: low)
    char m_pad00[0x80];
};

// src: LIB
class Arena_004046d0
{
public:
    // src: LIB
    ArenaPrefix_004046d0& prefix() { return ((ArenaPrefix_004046d0*)this)[-1]; }
    // The mailboxes lie before the arena, the first one furthest in.
    // src: LIB
    mail_outbox_004046d0& mailbox(unsigned short id) { return ((mail_outbox_004046d0*)this)[-(int)(id + 1)]; }
};

// src: GUESS (confidence: medium)
class Scheduler_004046d0
{
public:
    // src: LIB [0x004046d0]
    static Scheduler_004046d0* create_worker(Arena_004046d0& a, unsigned int index);
    // src: LIB
    __forceinline void init_stack_info()
    {
        NT_TIB* tib = (NT_TIB*)__readfsdword(0x18);
        if (my_index >= arena->prefix().number_of_workers && arena->prefix().stack_size >= 0x100000)
            my_stealing_threshold = (char*)tib->StackBase - 0x80000;
        else
            my_stealing_threshold = (char*)tib->StackBase - arena->prefix().stack_size / 2;
    }

    // src: GUESS (confidence: low)
    char m_pad000[8];
    // src: LIB
    char* my_stealing_threshold;            // +0x008
    // src: LIB
    unsigned int my_index;                  // +0x00c
    // src: GUESS (confidence: low)
    char m_pad010[0x108];
    // src: LIB
    Arena_004046d0* arena;                  // +0x118
    // src: GUESS (confidence: low)
    char m_pad11c[0x10];
    // src: LIB
    tbb::task* dummy_task;                  // +0x12c
    // src: GUESS (confidence: low)
    char m_pad130[4];
    // src: LIB
    mail_outbox_004046d0* inbox;            // +0x134
    // src: LIB
    unsigned short affinity_id;             // +0x138
    // src: GUESS (confidence: low)
    char m_pad13a[0x9a];
    // src: GUESS (confidence: low)
    int m_iCount1d4;                        // +0x1d4
};

// src: LIB
template<typename T>
__forceinline void StoreWithRelease_004046d0(T volatile& location, T value) 
{
    _ReadWriteBarrier();
    location = value;
}

Scheduler_004046d0* Scheduler_004046d0::create_worker(Arena_004046d0& a, unsigned int index)
{
    Scheduler_004046d0* s;
    switch (g_iScheduler_00402c50)
    {
    case 1:
        s = (Scheduler_004046d0*)AllocateScheduler_00405590((Arena_00405590*)&a);
        break;
    default:
        s = (Scheduler_004046d0*)AllocateScheduler_004054d0((Arena_004054d0*)&a);
        break;
    }
    s->dummy_task->prefix().context = &g_static_00b48718;
    s->m_iCount1d4 = g_iCount_060273d0;
    unsigned short id = (unsigned short)(index + 1);
    s->inbox = &s->arena->mailbox(id);
    s->affinity_id = id;
    s->my_index = index;
    s->init_stack_info();
    StoreWithRelease_004046d0<Scheduler_004046d0*>(a.prefix().worker_list[index], s);
    return s;
}

// src: GUESS (confidence: low)
__declspec(dllexport) Scheduler_004046d0* CallCreateWorker_004046d0(Arena_004046d0* a, unsigned int index)
{
    return Scheduler_004046d0::create_worker(*a, index);
}
