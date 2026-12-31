// c5d-cflags: +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00402f10), so the linker picks the calling convention.
// Its aligned local, never read, stands for the 8-byte aligned frame that the original's caller has.
// c5d-review: two of the scheduler's members that this function calls stand here with their bodies (0x00403d00 and
// 0x00403920, neither matched in a file of its own yet): the linker has to see them to pick their registers.
// c5d-review: m_unused in the vector is assumed: it stands for whatever makes the original's frame 8-byte aligned.
// tbb::internal::GenericScheduler::local_spawn: puts a chain of new tasks into this thread's own task pool, makes
// room there first when it has to, and lets the other threads know that there is work.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include "tbb/GenericScheduler.h"

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00403da0)(volatile void* pObject);
// src: LIB [0x004019a0]
void* Allocate_004094e0(unsigned int uiSize, int iFirst, int iSecond);
// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00403da0)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00403da0)(volatile void* pObject);
// src: GUESS (confidence: medium) [0x00b42424]
extern void (*g_pfnFree_00403da0)(void* p);

// Frees a block from Allocate_004094e0. The word before it holds the raw allocation, and its low bit
// is set when that came from malloc.
// src: LIB (TBB NFS_Free)
inline void FreeBlock_00403da0(void* p)
{
    if (p)
    {
        unsigned int raw = ((unsigned int*)p)[-1];
        if (raw & 1)
            free((void*)(raw - 1));
        else
            g_pfnFree_00403da0((void*)raw);
    }
}

// src: LIB (TBB ITT notify hooks)
#define ITT_NOTIFY(hook, obj) if (hook) hook(obj)
// src: LIB (TBB ITT notify hooks)
#define ITT_NOTIFY_RELEASING(obj) if (g_pfnReleasing_00403da0) g_pfnReleasing_00403da0(obj)

namespace tbb {
namespace internal {

// src: LIB
template<typename T>
__forceinline void StoreWithRelease_00403da0(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB
template<typename T>
__forceinline T LoadWithAcquire_00403da0(const volatile T& location)
{
    return location;
}

// Collects items whose number isn't known yet and gives them back in reverse order. It starts in a
// buffer of the caller's; every segment after that is twice as big as the one before.
// src: LIB
template<typename T>
class fast_reverse_vector_00403da0
{
public:
    // src: LIB
    __forceinline fast_reverse_vector_00403da0(T* initial_segment, unsigned int segment_size)
        : m_cur_segment(initial_segment), m_cur_segment_size(segment_size), m_pos(segment_size), m_num_segments(0), m_size(0)
    {
    }
    // src: LIB [0x00405610]
    ~fast_reverse_vector_00403da0()
    {
        for (unsigned int i = 1; i < m_num_segments; ++i)
            FreeBlock_00403da0(m_segments[i]);
    }
    // src: LIB
    unsigned int size() const { return m_size + m_cur_segment_size - m_pos; }
    // src: LIB
    __forceinline void push_back(const T& val)
    {
        if (!m_pos)
        {
            m_segments[m_num_segments++] = m_cur_segment;
            m_size += m_cur_segment_size;
            m_cur_segment_size *= 2;
            m_pos = m_cur_segment_size;
            m_cur_segment = (T*)Allocate_004094e0(m_cur_segment_size * sizeof(T), 1, 0);
        }
        m_cur_segment[--m_pos] = val;
    }
    // src: LIB [0x00405660]
    void copy_memory(T* dst) const
    {
        unsigned int sz = m_cur_segment_size - m_pos;
        memcpy(dst, m_cur_segment + m_pos, sz * sizeof(T));
        dst += sz;
        sz = m_cur_segment_size / 2;
        for (long i = (long)m_num_segments - 1; i >= 0; --i)
        {
            memcpy(dst, m_segments[i], sz * sizeof(T));
            dst += sz;
            sz /= 2;
        }
    }

private:
    // src: LIB
    T* m_cur_segment;                   // +0x00
    // src: LIB
    unsigned int m_cur_segment_size;    // +0x04
    // src: LIB
    unsigned int m_pos;                 // +0x08
    // src: LIB
    T* m_segments[16];                  // +0x0c
    // src: LIB
    unsigned int m_num_segments;        // +0x4c
    // src: LIB
    unsigned int m_size;                // +0x50
    // src: GUESS (confidence: low)
    unsigned int m_unused;              // +0x54
};

// src: LIB
struct ArenaPrefix_00403da0
{
    // src: LIB
    unsigned int limit;                 // -0x74
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    // src: GUESS (confidence: low)
    char m_pad04[0x6c];
};

// src: LIB
class Arena
{
public:
    // src: LIB
    ArenaPrefix_00403da0& prefix() { return ((ArenaPrefix_00403da0*)(void*)this)[-1]; }
    // src: LIB [0x00403450]
    void __stdcall mark_pool_full();
};

// src: LIB
struct ArenaSlot_00403da0
{
    // src: LIB
    task** task_pool;                   // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // src: LIB
    unsigned int tail;                  // +0x80
    // src: GUESS (confidence: low)
    char m_pad84[0x7c];
};

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
struct TaskPoolSlot_00402880;
// src: GUESS (confidence: medium) [0x00402880]
unsigned int LockTaskPool_00402880(TaskPoolSlot_00402880& slot);

namespace tbb {
namespace internal {

// The scheduler as the file of allocate_task knows it.
// src: LIB
class Scheduler_00403110 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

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

// The scheduler as the files of these members know it.
// src: LIB
class GenericScheduler_00403c30
{
public:
    // src: LIB [0x00403c30]
    void release_task_pool();
};
// src: LIB
class Scheduler_005f01ce0
{
public:
    // src: LIB [0x00404500]
    void enter_arena_00404500();
    // src: LIB [0x00404560]
    void try_enter_arena_00404560();
};
namespace tbb {
namespace internal {
// src: LIB
class Scheduler_004042c0
{
public:
    // src: LIB [0x00403b90]
    void acquire_task_pool();
};
}  // namespace internal
}  // namespace tbb

// TBB's GenericScheduler, with the members this file uses.
// src: LIB
class Scheduler_00403da0
{
public:
    // src: LIB [0x00403da0]
    void local_spawn(void* pFirst, void* pNext);
    // src: LIB
    void release_task_pool_00403c30() { ((GenericScheduler_00403c30*)this)->release_task_pool(); }
    // src: LIB [0x00403d00]
    tbb::task* prepare_for_spawning(tbb::task* t);
    // src: LIB
    void acquire_task_pool() { ((tbb::internal::Scheduler_004042c0*)this)->acquire_task_pool(); }
    // src: LIB [0x00403920]
    void grow(unsigned int uiNewSize);
    // src: LIB
    void enter_arena() { ((Scheduler_005f01ce0*)this)->enter_arena_00404500(); }
    // src: LIB
    void try_enter_arena() { ((Scheduler_005f01ce0*)this)->try_enter_arena_00404560(); }

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }
    // src: LIB
    bool is_worker() { return my_index < arena->prefix().number_of_workers; }
    // src: LIB
    __forceinline void release_task_pool()
    {
        if (!in_arena())
            return;
        ITT_NOTIFY_RELEASING(arena_slot);
        tbb::internal::StoreWithRelease_00403da0(arena_slot->task_pool, dummy_slot.task_pool);
    }
    // Moves the tasks to the start of the pool. The caller holds its lock.
    // src: GUESS (confidence: low)
    __forceinline void MoveToFront()
    {
        arena_slot->tail -= arena_slot->head;
        memmove(dummy_slot.task_pool, dummy_slot.task_pool + arena_slot->head, arena_slot->tail * sizeof(tbb::task*));
        arena_slot->head = 0;
    }

    // src: GUESS (confidence: low)
    char m_pad000[0x0c];
    // src: LIB
    unsigned int my_index;                              // +0x00c
    // src: LIB
    unsigned int task_pool_size;                        // +0x010
    // src: LIB
    tbb::internal::ArenaSlot_00403da0 dummy_slot;       // +0x014
    // src: LIB
    tbb::internal::ArenaSlot_00403da0* arena_slot;      // +0x114
    // src: LIB
    tbb::internal::Arena* arena;                        // +0x118
    // The state of the random numbers that pick a slot (TBB FastRandom).
    // src: LIB
    unsigned int random_x;                              // +0x11c
    // src: LIB
    unsigned int random_a;                              // +0x120
    // src: GUESS (confidence: low)
    char m_pad124[0x10];
    // src: LIB
    tbb::internal::mail_outbox_00403da0* inbox;         // +0x134
    // src: LIB
    unsigned short affinity_id;                         // +0x138

    // src: LIB
    unsigned short GetRandom()
    {
        unsigned short r = (unsigned short)(random_x >> 16);
        random_x = random_x * random_a + 1;
        return r;
    }
    // src: LIB
    tbb::internal::mail_outbox_00403da0& mailbox(unsigned short id) { return ((tbb::internal::mail_outbox_00403da0*)arena)[-(int)(id + 1)]; }
    // src: LIB
    tbb::internal::ArenaSlot_00403da0* slot(unsigned int i) { return (tbb::internal::ArenaSlot_00403da0*)arena + i; }
};

tbb::task* Scheduler_00403da0::prepare_for_spawning(tbb::task* t)
{
    using namespace tbb::internal;
    t->prefix().owner = (GenericScheduler*)this;
    t->prefix().state = tbb::task::ready;
    unsigned short dst_thread = t->prefix().affinity;
    if (dst_thread != 0 && dst_thread != affinity_id)
    {
        task_proxy_00403da0& proxy = (task_proxy_00403da0&)((Scheduler_00403110*)this)->allocate_task(sizeof(task_proxy_00403da0), 0, 0);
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

void Scheduler_00403da0::grow(unsigned int uiNewSize)
{
    if (uiNewSize < 2 * task_pool_size)
        uiNewSize = 2 * task_pool_size;
    unsigned int uiBytes = (uiNewSize * sizeof(tbb::task*) + 127) / 128 * 128;
    task_pool_size = uiBytes / sizeof(tbb::task*);
    tbb::task** new_pool = (tbb::task**)Allocate_004094e0(uiBytes, 1, 0);
    tbb::task** old_pool = dummy_slot.task_pool;
    acquire_task_pool();
    unsigned int new_tail = arena_slot->tail - arena_slot->head;
    memcpy(new_pool, old_pool + arena_slot->head, new_tail * sizeof(tbb::task*));
    arena_slot->head = 0;
    arena_slot->tail = new_tail;
    dummy_slot.task_pool = new_pool;
    release_task_pool();
    FreeBlock_00403da0(old_pool);
}

void Scheduler_00403da0::local_spawn(void* pFirst, void* pNext)
{
    using namespace tbb::internal;
    // The chain's end is given by the address of its last link.
    tbb::task* first = (tbb::task*)pFirst;
    tbb::task** next = (tbb::task**)pNext;
    if (&first->prefix().next == next)
    {
        if (arena_slot->tail == task_pool_size)
        {
            if (arena_slot->head > 1)
            {
                acquire_task_pool();
                MoveToFront();
                release_task_pool_00403c30();
            }
            else
                grow(task_pool_size + 1);
        }
        dummy_slot.task_pool[arena_slot->tail] = prepare_for_spawning(first);
        ITT_NOTIFY_RELEASING(arena_slot);
        StoreWithRelease_00403da0(arena_slot->tail, arena_slot->tail + 1);
    }
    else
    {
        tbb::task* arr[64];
        fast_reverse_vector_00403da0<tbb::task*> tasks(arr, 64);
        tbb::task* t_next;
        for (tbb::task* t = first; ; t = t_next)
        {
            bool end = &t->prefix().next == next;
            t_next = t->prefix().next;
            tasks.push_back(prepare_for_spawning(t));
            if (end)
                break;
        }
        unsigned int num_tasks = tasks.size();
        // The slot's tail is read once for the check, and again for the new size.
        ArenaSlot_00403da0& s = *arena_slot;
        if (LoadWithAcquire_00403da0(s.tail) + num_tasks > task_pool_size)
        {
            unsigned int new_size = s.tail - s.head + num_tasks + 1;
            if (new_size <= task_pool_size)
            {
                acquire_task_pool();
                MoveToFront();
                release_task_pool();
            }
            else
                grow(new_size);
        }
        else
        {
            ITT_NOTIFY_RELEASING(&s);
        }
        tasks.copy_memory(dummy_slot.task_pool + arena_slot->tail);
        StoreWithRelease_00403da0(arena_slot->tail, arena_slot->tail + num_tasks);
    }
    if (!in_arena())
    {
        if (is_worker())
            enter_arena();
        else
            try_enter_arena();
    }
    arena->mark_pool_full();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SpawnCaller_00403da0(Scheduler_00403da0* s, void* pFirst, void* pNext)
{
    __declspec(align(8)) int iUnused = 0;
    s->local_spawn(pFirst, pNext);
}
