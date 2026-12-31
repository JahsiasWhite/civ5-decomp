// tbb::internal::GenericScheduler::cleanup: the server of the worker threads hands a worker's scheduler back. Tells the
// observers that the thread leaves, then ends the scheduler.
// c5d-review: the exported caller only stands in for process_list's other real one that reports an entry
// (0x00402ee0): without it the linker drops that argument.
// It also names remove_ref_slow, which process_list calls, so that a quick check links that one too: process_list only
// gets its register when the linker sees both.

namespace tbb {
namespace internal {

// An observer's entry in the global list.
// src: LIB
class observer_proxy
{
public:
    // src: LIB [0x00405180]
    static observer_proxy* process_list(observer_proxy* local_last, bool is_worker, bool is_entry);
    // src: LIB [0x00405060]
    void remove_ref_slow();
};

}  // namespace internal
}  // namespace tbb

// What the server of the worker threads knows a scheduler by (TBB's rml::job).
// src: GUESS (confidence: medium)
class Job_00404990
{
    // src: GUESS (confidence: low)
    int m_i00;
};

// The scheduler as the file of free_scheduler knows it.
// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: LIB [0x00403a00]
    void free_scheduler();
};

// src: LIB (TBB GenericScheduler)
class SchedulerBase_00404990
{
public:
    virtual void V00();
};

// src: LIB (TBB GenericScheduler)
class Scheduler_00404990 : public SchedulerBase_00404990, public Job_00404990
{
public:
    // src: LIB
    void free_scheduler() { ((Scheduler_005f01ce0*)this)->free_scheduler(); }
    // src: LIB
    void notify_entry_observers(bool is_worker) { local_last_observer_proxy = tbb::internal::observer_proxy::process_list(local_last_observer_proxy, is_worker, true); }
    // src: LIB
    void notify_exit_observers(bool is_worker) { tbb::internal::observer_proxy::process_list(local_last_observer_proxy, is_worker, false); }

private:
    // src: GUESS (confidence: low)
    char m_pad08[0x134];
public:
    // The last observer that this thread has reported to.
    // src: LIB
    tbb::internal::observer_proxy* local_last_observer_proxy;   // +0x13c
};

// The interface that the server calls; the arena's prefix implements it.
// src: LIB (TBB ArenaPrefix)
class ArenaPrefix_00404990
{
public:
    // src: GUESS (confidence: medium) [0x00404990]
    void cleanup(Job_00404990* j);
};

void ArenaPrefix_00404990::cleanup(Job_00404990* j)
{
    Scheduler_00404990* s = static_cast<Scheduler_00404990*>(j);
    s->notify_exit_observers(true);
    s->free_scheduler();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void NotifyEntryCaller_00404990(Scheduler_00404990* s, bool is_worker)
{
    s->notify_entry_observers(is_worker);
    s->local_last_observer_proxy->remove_ref_slow();
}
