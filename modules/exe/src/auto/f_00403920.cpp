// c5d-cflags: -/arch:SSE2
// c5d-review: volatile stands only in the hook's parameter type and in the store that hands the pool back, which is
// TBB's store with release semantics.
// tbb::internal::GenericScheduler::grow: moves this thread's tasks to a bigger array, at least twice the size of the old one.
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include "tbb/task.h"

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00403da0)(volatile void* pObject);
// src: GUESS (confidence: medium) [0x00b42424]
extern void (*g_pfnFree_00403da0)(void* p);

// Frees a block from NFS_Allocate. The word before it holds the raw allocation, and its low bit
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
#define ITT_NOTIFY_RELEASING(obj) if (g_pfnReleasing_00403da0) g_pfnReleasing_00403da0(obj)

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

// The scheduler, under the name that this member's own file gives it.
// src: LIB
class Scheduler_004042c0
{
public:
    // src: LIB [0x00403b90]
    void acquire_task_pool();
};

}  // namespace internal
}  // namespace tbb

// TBB's GenericScheduler, under the name that the file of local_spawn (0x00403da0) gives it.
// src: LIB
class Scheduler_00403da0
{
public:
    // src: LIB
    void acquire_task_pool() { ((tbb::internal::Scheduler_004042c0*)this)->acquire_task_pool(); }
    // src: LIB [0x00403920]
    void grow(unsigned int uiNewSize);

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }
    // src: LIB
    __forceinline void release_task_pool()
    {
        if (!in_arena())
            return;
        ITT_NOTIFY_RELEASING(arena_slot);
        tbb::internal::StoreWithRelease_00403da0(arena_slot->task_pool, dummy_slot.task_pool);
    }

    // src: GUESS (confidence: low)
    char m_pad000[0x10];
    // src: LIB
    unsigned int task_pool_size;                        // +0x010
    // The slot used while the thread is in no arena; its task_pool is always this thread's pool.
    // src: LIB
    tbb::internal::ArenaSlot_00403da0 dummy_slot;       // +0x014
    // src: LIB
    tbb::internal::ArenaSlot_00403da0* arena_slot;      // +0x114
};

void Scheduler_00403da0::grow(unsigned int uiNewSize)
{
    if (uiNewSize < 2 * task_pool_size)
        uiNewSize = 2 * task_pool_size;
    unsigned int uiBytes = (uiNewSize * sizeof(tbb::task*) + 127) / 128 * 128;
    task_pool_size = uiBytes / sizeof(tbb::task*);
    tbb::task** new_pool = (tbb::task**)tbb::internal::NFS_Allocate(uiBytes, 1, 0);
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
