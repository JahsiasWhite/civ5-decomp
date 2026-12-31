// tbb::internal::GenericScheduler::release_task_pool: gives the task pool in this thread's arena slot back, unlocked.
// c5d-review: the exported caller only stands in for the real one (0x00403da0), so the linker picks the calling convention.
#include <intrin.h>
#include <string.h>

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00403c30)(volatile void* pObject);

// src: LIB
template<typename T>
__forceinline void StoreWithRelease_00403c30(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_00403c30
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

// src: LIB (TBB GenericScheduler)
class GenericScheduler_00403c30
{
public:
    // src: LIB [0x00403c30]
    void release_task_pool();
    // src: GUESS (confidence: low)
    __declspec(dllexport) void MoveToFront(int i);

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // The slot used while the thread is in no arena.
    // src: LIB
    ArenaSlot_00403c30 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_00403c30* arena_slot;     // +0x114
};

void GenericScheduler_00403c30::release_task_pool()
{
    if (!in_arena())
        return;
    if (g_pfnReleasing_00403c30)
        g_pfnReleasing_00403c30(arena_slot);
    StoreWithRelease_00403c30(arena_slot->task_pool, dummy_slot.task_pool);
}

void GenericScheduler_00403c30::MoveToFront(int i)
{
    if (i)
    {
        arena_slot->tail -= arena_slot->head;
        memmove(dummy_slot.task_pool, dummy_slot.task_pool + arena_slot->head, arena_slot->tail * sizeof(void*));
        arena_slot->head = 0;
        release_task_pool();
    }
    if (g_pfnReleasing_00403c30)
        g_pfnReleasing_00403c30(arena_slot);
    StoreWithRelease_00403c30(arena_slot->tail, arena_slot->tail + 1);
}
