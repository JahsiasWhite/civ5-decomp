// c5d-cflags: +/GS-
// c5d-review: init() asks whether the context is bound, which it never is here: the original keeps an exception frame around
// the constructor with nothing left in it that could throw, so its init() had some call that the compiler dropped.
// tbb::internal::GenericScheduler::create_master: makes the scheduler of a thread that isn't one of the library's own
// workers, and finds it a place in the arena.
#include <windows.h>
#include <intrin.h>
#include "tbb/task.h"

// The placement forms, as in <new>.
// src: LIB
static inline void* operator new(size_t, void* pPlace) { return pPlace; }
// src: LIB [0x00429920]
static void operator delete(void*, void*) {}

// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiSize, int iFirst, int iSecond);

// The two makers of a scheduler, one for each kind.
// src: GUESS (confidence: low)
class Arena_004054d0;
// src: GUESS (confidence: medium)
class GenericScheduler_004054d0;
// src: GUESS (confidence: medium) [0x004054d0]
GenericScheduler_004054d0* AllocateScheduler_004054d0(Arena_004054d0* pArena);
// src: GUESS (confidence: low)
class Arena_00405590;
// src: GUESS (confidence: medium)
class GenericScheduler_00405590;
// src: GUESS (confidence: medium) [0x00405590]
GenericScheduler_00405590* AllocateScheduler_00405590(Arena_00405590* pArena);

namespace tbb {

// src: LIB
class task_group_context;
// Ties a context to the one of the task that is running now. No call to it is left in the code.
// src: GUESS (confidence: low)
void BindToParent_00404770(task_group_context* pContext);

// src: LIB
class task_group_context
{
public:
    // src: LIB
    enum kind_type
    {
        isolated,
        bound
    };

    // src: LIB
    inline task_group_context(kind_type relation_with_parent)
        : my_kind(relation_with_parent), my_version_and_traits(1)
    {
        init();
    }

private:
    // src: LIB
    inline void init()
    {
        my_parent = 0;
        my_cancellation_requested = 0;
        my_exception = 0;
        if (my_kind == bound)
            BindToParent_00404770(this);
    }

    // src: LIB
    kind_type my_kind;                  // +0x00
    // src: LIB
    task_group_context* my_parent;      // +0x04
    char m_ac008[0x74];                 // src: GUESS (confidence: low)
    // src: LIB
    unsigned int my_cancellation_requested;  // +0x7c
    // src: LIB
    unsigned int my_version_and_traits;  // +0x80
    // src: LIB
    void* my_exception;                 // +0x84
    char m_ac088[0x78];                 // src: GUESS (confidence: low)
};

namespace internal {

// src: LIB
class observer_proxy
{
public:
    // src: LIB [0x00405180]
    static observer_proxy* process_list(observer_proxy* local_last, bool is_worker, bool is_entry);
};

// What TBB keeps in front of an arena.
// src: LIB
struct ArenaPrefix_00404770
{
    int m_i00;                          // src: GUESS (confidence: low)
    // src: LIB
    unsigned int limit;                 // -0x7c
    int m_i08;                          // src: GUESS (confidence: low)
    // src: LIB
    unsigned int number_of_slots;       // -0x74
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    int m_ai14[2];                      // src: GUESS (confidence: low)
    // src: LIB
    unsigned int stack_size;            // -0x64
    int m_ai20[24];                     // src: GUESS (confidence: low)
};

// src: LIB
struct Arena_00404770
{
    // src: LIB
    ArenaPrefix_00404770& prefix() { return ((ArenaPrefix_00404770*)this)[-1]; }
};

// src: LIB
class FastRandom_00404770
{
public:
    // src: LIB
    inline unsigned short get()
    {
        unsigned short r = (unsigned short)(x >> 16);
        x = x * a + 1;
        return r;
    }

private:
    // src: LIB
    unsigned int x;
    // src: LIB
    unsigned int a;
};

// src: LIB
struct scheduler_list_node_t
{
    // src: LIB
    scheduler_list_node_t* my_next;
    // src: LIB
    scheduler_list_node_t* my_prev;
};

// src: LIB
class Scheduler_00404770
{
public:
    // src: GUESS (confidence: high) [0x00404770]
    static Scheduler_00404770* create_master(Arena_00404770* a);
    // Makes this the calling thread's scheduler.
    // src: GUESS (confidence: medium) [0x00403010]
    void register_with_thread();

    // src: LIB
    inline bool is_worker() { return arena_index < arena->prefix().number_of_workers; }
    // src: LIB
    inline void init_stack_info()
    {
        NT_TIB* pTib = (NT_TIB*)NtCurrentTeb();
        if (!is_worker() && arena->prefix().stack_size >= 0x100000)
            my_stealing_threshold = (unsigned int)pTib->StackBase - 0x80000;
        else
            my_stealing_threshold = (unsigned int)pTib->StackBase - arena->prefix().stack_size / 2;
    }

    int m_ai00[2];                      // src: GUESS (confidence: low)
    // src: LIB
    unsigned int my_stealing_threshold;  // +0x08
    // src: LIB
    unsigned int arena_index;           // +0x0c
    int m_ai10[66];                     // src: GUESS (confidence: low)
    // src: LIB
    Arena_00404770* arena;              // +0x118
    // src: LIB
    FastRandom_00404770 random;         // +0x11c
    int m_i124;                         // src: GUESS (confidence: low)
    // src: LIB
    task* innermost_running_task;       // +0x128
    // src: LIB
    task* dummy_task;                   // +0x12c
    int m_ai130[2];                     // src: GUESS (confidence: low)
    char m_ac138[2];                    // src: GUESS (confidence: low)
    // src: LIB
    bool is_registered;                 // +0x13a
    char m_c13b;                        // src: GUESS (confidence: low)
    // src: LIB
    observer_proxy* local_last_observer_proxy;  // +0x13c
    int m_ai140[35];                    // src: GUESS (confidence: low)
    // src: LIB
    scheduler_list_node_t my_node;      // +0x1cc
    // src: LIB
    unsigned int local_cancel_count;    // +0x1d4
};

// Guards the list of the masters' schedulers.
// src: LIB [0x06027544]
extern CRITICAL_SECTION the_scheduler_list_mutex;
// src: LIB [0x05f01cd8]
scheduler_list_node_t the_scheduler_list_head;
// src: LIB [0x060273d0]
extern unsigned int global_cancel_count;

}  // namespace internal
}  // namespace tbb

// src: LIB [0x05f01cd4]
extern int g_iScheduler_00402c50;

namespace tbb {
namespace internal {

Scheduler_00404770* Scheduler_00404770::create_master(Arena_00404770* a)
{
    Scheduler_00404770* s;
    switch (g_iScheduler_00402c50)
    {
    case 1:
        s = (Scheduler_00404770*)AllocateScheduler_00405590((Arena_00405590*)a);
        break;
    default:
        s = (Scheduler_00404770*)AllocateScheduler_004054d0((Arena_004054d0*)a);
        break;
    }
    task& t = *s->dummy_task;
    s->innermost_running_task = &t;
    t.prefix().ref_count = 1;
    s->register_with_thread();
    t.prefix().context = new (Allocate_004094e0(sizeof(task_group_context), 1, 0))
        task_group_context(task_group_context::isolated);
    scheduler_list_node_t& node = s->my_node;
    EnterCriticalSection(&the_scheduler_list_mutex);
    node.my_prev = the_scheduler_list_head.my_prev;
    node.my_next = &the_scheduler_list_head;
    the_scheduler_list_head.my_prev->my_next = &node;
    the_scheduler_list_head.my_prev = &node;
    unsigned int number_of_slots = a->prefix().number_of_slots;
    unsigned int limit = a->prefix().limit;
    if (limit < number_of_slots)
    {
        s->arena_index = limit;
        a->prefix().limit = limit + 1;
    }
    else
    {
        unsigned int number_of_workers = a->prefix().number_of_workers;
        s->arena_index = s->random.get() % (number_of_slots - number_of_workers) + number_of_workers;
    }
    LeaveCriticalSection(&the_scheduler_list_mutex);
    s->init_stack_info();
    s->local_cancel_count = global_cancel_count;
    s->local_last_observer_proxy = observer_proxy::process_list(s->local_last_observer_proxy, s->is_worker(), true);
    return s;
}

}  // namespace internal
}  // namespace tbb
