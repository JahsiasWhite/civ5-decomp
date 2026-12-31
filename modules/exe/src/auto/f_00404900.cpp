// c5d-review: the exported caller only stands in for the real one (0x004690b0), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::cleanup_master: ends a master thread's scheduler. Calls the observers' exit
// callbacks, runs the tasks still in the pool, frees the scheduler and lets go of the arena.
#include "tbb/task.h"

namespace tbb {
namespace internal {

// src: LIB
class observer_proxy
{
public:
    // src: LIB [0x00405180]
    static observer_proxy* process_list(observer_proxy* local_last, bool is_worker, bool is_entry);
};

}  // namespace internal
}  // namespace tbb

// Drops a reference to the arena all masters share, and closes it with the last one.
// src: LIB (TBB Governor::finish_with_arena) [0x00402b60]
void FinishWithArena_00402b60();

// src: LIB
struct ArenaSlot_00404900
{
    // src: LIB
    tbb::task** task_pool;              // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // src: LIB
    unsigned int tail;                  // +0x80
};

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: LIB
    virtual void local_wait_for_all(tbb::task& parent, tbb::task* child);

    // src: LIB [0x00404900]
    void cleanup_master_00404900();
    // src: LIB [0x00403a00]
    void free_scheduler();

private:
    // src: GUESS (confidence: low)
    char m_pad004[0x110];
    // src: LIB
    ArenaSlot_00404900* arena_slot;     // +0x114
    // src: GUESS (confidence: low)
    char m_pad118[0x14];
    // src: LIB
    tbb::task* dummy_task;              // +0x12c
    // src: GUESS (confidence: low)
    char m_pad130[0x0c];
    // src: LIB
    tbb::internal::observer_proxy* local_last_observer_proxy;   // +0x13c
    // src: GUESS (confidence: low)
    char m_pad140[0x98];
};

void Scheduler_005f01ce0::cleanup_master_00404900()
{
    tbb::internal::observer_proxy::process_list(local_last_observer_proxy, false, false);
    if (arena_slot->task_pool && arena_slot->head < arena_slot->tail)
        local_wait_for_all(*dummy_task, 0);
    free_scheduler();
    FinishWithArena_00402b60();
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallCleanupMaster_00404900(Scheduler_005f01ce0* pSchedulers, int i)
{
    pSchedulers[i].cleanup_master_00404900();
    return i;
}

