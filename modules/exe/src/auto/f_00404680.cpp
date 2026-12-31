// c5d-review: the exported caller only stands in for the real one (0x00403a00), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::leave_arena: gives the thread's slot in the arena back and goes over to the
// scheduler's own dummy slot. A master also lets go of its mailbox.
#include <intrin.h>
#include "tbb/task.h"

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00404680)(volatile void* pObject);

// src: LIB
template<typename T>
__forceinline void StoreWithRelease_00404680(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB
struct ArenaSlot_00404680
{
    // src: LIB
    tbb::task** task_pool;              // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // src: LIB
    unsigned int tail;                  // +0x80
    // src: GUESS (confidence: low)
    char m_pad84[0x7c];
};

// src: LIB
struct ArenaPrefix_00404680
{
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    // src: GUESS (confidence: low)
    char m_pad04[0x6c];
};

// src: LIB
struct Arena_00404680
{
    // src: LIB
    ArenaPrefix_00404680& prefix() { return ((ArenaPrefix_00404680*)(void*)this)[-1]; }

    // src: LIB
    ArenaSlot_00404680 slot[1];
};

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: LIB [0x00404680]
    void leave_arena_00404680();

private:
    // src: LIB
    bool is_worker() { return my_index < arena->prefix().number_of_workers; }

    // src: GUESS (confidence: low)
    char m_pad000[0x0c];
    // src: LIB
    unsigned int my_index;              // +0x00c
    // src: LIB
    unsigned int task_pool_size;        // +0x010
    // The slot used while the thread is in no arena.
    // src: LIB
    ArenaSlot_00404680 dummy_slot;      // +0x014
    // src: LIB
    ArenaSlot_00404680* arena_slot;     // +0x114
    // src: LIB
    Arena_00404680* arena;              // +0x118
    // src: GUESS (confidence: low)
    char m_pad11c[0x18];
    // src: LIB
    void* inbox;                        // +0x134
    // src: LIB
    unsigned short affinity_id;         // +0x138
};

void Scheduler_005f01ce0::leave_arena_00404680()
{
    if (!is_worker())
    {
        affinity_id = 0;
        inbox = 0;
    }
    if (g_pfnReleasing_00404680)
        g_pfnReleasing_00404680(&arena->slot[my_index]);
    StoreWithRelease_00404680(arena_slot->task_pool, (tbb::task**)0);
    arena_slot = &dummy_slot;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallLeaveArena_00404680(Scheduler_005f01ce0* pSchedulers, int i)
{
    pSchedulers[i].leave_arena_00404680();
    return i;
}
