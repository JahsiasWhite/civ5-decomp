// c5d-review: the exported caller only stands in for the real one (0x00403da0), so the linker picks the calling convention.
// tbb::internal::GenericScheduler: a worker takes its own arena slot, moves the bounds of its pool there from
// the slot it uses outside an arena, and opens the pool to the other threads.
#include <intrin.h>

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00404ef0)(volatile void* pObject);

// src: LIB (TBB __TBB_store_with_release)
template<typename T>
__forceinline void StoreWithRelease_00404500(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_00404500
{
    // src: LIB
    void** task_pool;                   // +0x00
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
struct Arena_00404500
{
    // src: LIB
    ArenaSlot_00404500 slot[1];
};

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: GUESS (confidence: medium) [0x00404500]
    void enter_arena_00404500();

private:
    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: LIB
    unsigned int arena_index;           // +0x0c
    // src: GUESS (confidence: low)
    char m_pad10[4];
    // The slot used while the thread is in no arena.
    // src: LIB
    ArenaSlot_00404500 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_00404500* arena_slot;     // +0x114
    // src: LIB
    Arena_00404500* arena;              // +0x118
};

void Scheduler_005f01ce0::enter_arena_00404500()
{
    arena_slot = &arena->slot[arena_index];
    arena_slot->head = dummy_slot.head;
    arena_slot->tail = dummy_slot.tail;
    if (g_pfnReleasing_00404ef0)
        g_pfnReleasing_00404ef0(arena_slot);
    StoreWithRelease_00404500<void**>(arena_slot->task_pool, dummy_slot.task_pool);
    dummy_slot.tail = 0;
    dummy_slot.head = 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallEnterArena_00404500(Scheduler_005f01ce0* pSchedulers, int i)
{
    pSchedulers[i].enter_arena_00404500();
    return i;
}
