// c5d-cflags: +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00405590), so the linker picks the calling convention;
// the exported GetHook does the same for the library's table of hooks, which takes the hook's address.
// tbb::internal::GenericScheduler::GenericScheduler: a scheduler that isn't in an arena slot yet, with a small task pool and
// the dummy task that its waits start from.
#include <stddef.h>
#include "tbb/GenericScheduler.h"

// src: LIB (tbb::internal::scheduler) [0x00a1403c]
class Class_00402ed0
{
public:
    // src: LIB [0x00402ed0]
    virtual ~Class_00402ed0();
};

// src: GUESS (confidence: low)
class Arena_00405590;
// src: EXE [0x00a13f20]
extern const wchar_t g_wszSyncType_00a13f20[];
// src: EXE [0x00a13ea8]
extern const wchar_t g_wszScheduler_00a13ea8[];
// src: GUESS (confidence: low)
typedef void (*Hook_00405590)(void*, const wchar_t*, const wchar_t*, int);
// src: GUESS (confidence: low) [0x00b42068]
extern Hook_00405590 g_pfnHook_00405590;

namespace tbb {
namespace internal {

// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);

// The scheduler's own members, as f_00403110.cpp has them.
// src: LIB
class Scheduler_00403110 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

// The multipliers of the threads' random numbers.
// src: LIB [0x009fb570]
extern const unsigned int Primes_00403630[64];

// src: LIB
class FastRandom_00403630
{
public:
    // src: LIB
    FastRandom_00403630(unsigned int seed)
    {
        x = seed;
        a = Primes_00403630[seed % 64];
    }

private:
    // src: LIB
    unsigned int x;
    // src: LIB
    unsigned int a;
};

// src: LIB
struct ArenaSlot_00403630
{
    // src: LIB
    task** task_pool;           // +0x00
    // src: LIB
    size_t head;                // +0x04
    char m_ac08[0x78];          // src: GUESS (confidence: low)
    // src: LIB
    size_t tail;                // +0x80
    char m_ac84[0x7c];          // src: GUESS (confidence: low)
};

// src: LIB
class SpinMutex_00403630
{
public:
    // src: LIB
    SpinMutex_00403630() : flag(0) {}

    // src: LIB
    unsigned char flag;
};

// src: LIB
struct ContextListNode_00403630
{
    // src: LIB
    ContextListNode_00403630* my_prev;
    // src: LIB
    ContextListNode_00403630* my_next;
};

// Tells a profiling tool, if there is one, about an object that threads synchronise on.
// src: LIB
inline void ItNotifySyncCreate_00403630(void* pObject)
{
    if (g_pfnHook_00405590)
        g_pfnHook_00405590(pObject, g_wszSyncType_00a13f20, g_wszScheduler_00a13ea8, 2);
}

// The mailbox this scheduler gets its tasks from.
// src: LIB
class MailInbox_00403630
{
public:
    // src: LIB
    MailInbox_00403630() : my_putter(0) {}

private:
    // src: LIB
    void* my_putter;
};

// src: LIB [0x00a140a0]
class GenericScheduler_00403630 : public Class_00402ed0
{
public:
    // src: LIB [0x00403630]
    GenericScheduler_00403630(Arena_00405590* a);
    // src: LIB
    virtual ~GenericScheduler_00403630();

private:
    // src: LIB
    void allocate_task_pool(size_t n)
    {
        task_pool_size = n;
        dummy_slot.task_pool = (task**)NFS_Allocate(n * sizeof(task*), 1, 0);
        dummy_slot.head = dummy_slot.tail = 0;
    }

    int m_i04;                          // src: GUESS (confidence: low)
    // src: LIB
    unsigned int my_stealing_threshold;  // +0x08
    // src: LIB
    unsigned int arena_index;           // +0x0c
    // src: LIB
    size_t task_pool_size;              // +0x10
    // src: LIB
    ArenaSlot_00403630 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_00403630* arena_slot;     // +0x114
    // src: LIB
    Arena_00405590* arena;              // +0x118
    // src: LIB
    FastRandom_00403630 random;         // +0x11c
    // src: LIB
    task* free_list;                    // +0x124
    // src: LIB
    task* innermost_running_task;       // +0x128
    // src: LIB
    task* dummy_task;                   // +0x12c
    // src: LIB
    long ref_count;                     // +0x130
    // src: LIB
    MailInbox_00403630 inbox;                        // +0x134
    // src: LIB
    unsigned short affinity_id;         // +0x138
    // src: LIB
    bool is_registered;                 // +0x13a
    // src: LIB
    bool is_auto_initialized;           // +0x13b
    // src: LIB
    void* local_last_observer_proxy;    // +0x13c
    // src: LIB
    long small_task_count;              // +0x140
    // src: LIB
    task* return_list;                  // +0x144
    char m_ac148[0x78];                 // src: GUESS (confidence: low)
    // src: LIB
    ContextListNode_00403630 context_list_head;  // +0x1c0
    // src: LIB
    SpinMutex_00403630 context_list_mutex;  // +0x1c8
    // src: LIB
    ContextListNode_00403630 my_node;   // +0x1cc
    // src: LIB
    unsigned int local_cancel_count;    // +0x1d4
};

GenericScheduler_00403630::GenericScheduler_00403630(Arena_00405590* a)
    : arena_index(~0u), task_pool_size(0), arena_slot(&dummy_slot), arena(a),
      random((unsigned int)(this - (GenericScheduler_00403630*)0)), free_list(0), innermost_running_task(0), dummy_task(0),
      ref_count(1), affinity_id(0), is_registered(false), is_auto_initialized(false), local_last_observer_proxy(0),
      small_task_count(1), return_list(0)
{
    allocate_task_pool(64);
    dummy_task = &((Scheduler_00403110*)this)->allocate_task(sizeof(void*), 0, 0);
    context_list_head.my_prev = &context_list_head;
    context_list_head.my_next = &context_list_head;
    ItNotifySyncCreate_00403630(&context_list_mutex);
    dummy_task->prefix().ref_count = 2;
    ItNotifySyncCreate_00403630(&dummy_task->prefix().ref_count);
    ItNotifySyncCreate_00403630(&return_list);
}

}  // namespace internal
}  // namespace tbb

// src: LIB
static inline void* operator new(size_t, void* pPlace) { return pPlace; }
// src: LIB
static inline void operator delete(void*, void*) {}
// src: GUESS (confidence: low)
__declspec(dllexport) void* CallConstructor_00403630(Arena_00405590* a)
{
    void* p = tbb::internal::NFS_Allocate(sizeof(tbb::internal::GenericScheduler_00403630), 1, 0);
    return new (p) tbb::internal::GenericScheduler_00403630(a);
}
// The library's own table of the hooks has this one's address, so any store may change it.
// src: GUESS (confidence: low)
__declspec(dllexport) Hook_00405590* GetHook_00403630() { return &g_pfnHook_00405590; }
