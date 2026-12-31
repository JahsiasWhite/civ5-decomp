// c5d-cflags: +/GS- -/EHsc +/EHa
// c5d-review: the exported caller only stands in for the real ones (0x00405330 and others, not matched yet), so the linker picks the calling convention.
// Tells the observers that were registered since the last time that this thread has entered the scheduler.

namespace tbb {
namespace internal {

// src: LIB
class observer_proxy
{
public:
    // Calls each observer in the list after the given entry, which may be null; returns the last one.
    // src: LIB [0x00405180]
    static observer_proxy* process_list(observer_proxy* local_last, bool is_worker, bool is_entry);
};

// What TBB keeps just before an arena.
// src: GUESS (confidence: medium)
struct ArenaPrefix_00402ee0
{
    // src: GUESS (confidence: medium)
    unsigned int number_of_workers;     // -0x70
    // src: GUESS (confidence: low)
    char m_pad04[0x6c];
};

// src: GUESS (confidence: medium)
class Scheduler_00405330
{
public:
    // src: LIB [0x00402ee0]
    void notify_entry_observers();

private:
    // src: LIB
    bool is_worker() const { return arena_index < arena[-1].number_of_workers; }

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: medium)
    unsigned int arena_index;                   // +0x0c
    // src: GUESS (confidence: low)
    char m_pad10[0x108];
    // src: GUESS (confidence: medium)
    ArenaPrefix_00402ee0* arena;                // +0x118
    // src: GUESS (confidence: low)
    char m_pad11c[0x20];
    // src: LIB
    observer_proxy* local_last_observer_proxy;  // +0x13c
};

void Scheduler_00405330::notify_entry_observers()
{
    local_last_observer_proxy = observer_proxy::process_list(local_last_observer_proxy, is_worker(), true);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallNotifyEntryObservers_00402ee0(Scheduler_00405330* pScheduler)
{
    pScheduler->notify_entry_observers();
}

}  // namespace internal
}  // namespace tbb
