// c5d-cflags: -/EHsc
// Waits for an event and then for the jobs of a set, and empties the set.
#include <windows.h>

// src: GUESS (confidence: medium)
class Event_0081d6d0
{
public:
    void* m_handle;  // src: GUESS (confidence: medium)
};

namespace tbb {
class task;
}
// src: LIB (tbb::task::destroy) [0x00404f70]
void DestroyTask_00404f70(tbb::task& victim);

namespace tbb {

namespace internal {

// src: LIB
class scheduler
{
public:
    // src: LIB
    virtual void spawn(task& first, task*& next) = 0;
    // src: LIB
    virtual void wait_for_all(task& parent, task* child) = 0;
};

// What TBB keeps just before every task; the same layout as in include/tbb/task.h.
// src: LIB
struct task_prefix
{
    void* context;              // -0x20, src: LIB
    scheduler* origin;          // -0x1c, src: LIB
    scheduler* owner;           // -0x18, src: LIB
    task* parent;               // -0x14, src: LIB
    long ref_count;             // -0x10, src: LIB
    int depth;                  // -0x0c, src: LIB
    unsigned char state;        // -0x08, src: LIB
    unsigned char extra_state;  // -0x07, src: LIB
    unsigned short affinity;    // -0x06, src: LIB
    task* next;                 // -0x04, src: LIB
};

}  // namespace internal

// src: LIB
class task
{
public:
    // src: LIB
    internal::task_prefix& prefix() { return reinterpret_cast<internal::task_prefix*>(this)[-1]; }
    // src: LIB
    void wait_for_all() { prefix().owner->wait_for_all(*this, 0); }
    // src: LIB
    void destroy(task& victim) { DestroyTask_00404f70(victim); }
    // src: LIB
    int ref_count() const { return const_cast<task*>(this)->prefix().ref_count; }
};

}  // namespace tbb

// A group of jobs that can be waited for together: the children of one empty TBB task.
// src: EXE
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468f20]
    void WaitAfterEvent(Event_0081d6d0* pEvent);

    tbb::task* m_pkRoot;  // src: GUESS (confidence: medium)
};

void FJobSetImpl::WaitAfterEvent(Event_0081d6d0* pEvent)
{
    if (m_pkRoot)
    {
        WaitForSingleObject(pEvent->m_handle, INFINITE);
        if (m_pkRoot->ref_count() > 1)
            Sleep(0);
        m_pkRoot->wait_for_all();
        m_pkRoot->destroy(*m_pkRoot);
        m_pkRoot = 0;
    }
}
