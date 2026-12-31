// c5d-cflags: -/EHsc
// Waits for all jobs of a set and empties the set.
#include <stddef.h>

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

// src: LIB
class allocate_root_proxy
{
public:
    // src: LIB [0x00468b80]
    static task& allocate();
};

}  // namespace internal

// src: LIB
class task
{
public:
    // src: LIB
    internal::task_prefix& prefix() { return reinterpret_cast<internal::task_prefix*>(this)[-1]; }
    // src: LIB
    static internal::allocate_root_proxy allocate_root() { return internal::allocate_root_proxy(); }
    // src: LIB
    void set_ref_count(int count) { prefix().ref_count = count; }
    // src: LIB
    void wait_for_all() { prefix().owner->wait_for_all(*this, 0); }
    // src: LIB
    void destroy(task& victim) { DestroyTask_00404f70(victim); }
};

// src: LIB
class empty_task : public task
{
public:
    // src: LIB [0x00403000]
    empty_task();
    void* m_vtable;  // src: GUESS (confidence: low)
};

}  // namespace tbb

// src: LIB
inline void* operator new(size_t, const tbb::internal::allocate_root_proxy&)
{
    return &tbb::internal::allocate_root_proxy::allocate();
}

// A group of jobs that can be waited for together: the children of one empty TBB task.
// src: EXE
class FJobSetImpl
{
public:
    // src: SDK [0x00468fc0]
    void Wait();
    // Makes the root task when there is none yet. It keeps a reference of its own, so the set
    // stays alive until it is waited for.
    // src: GUESS (confidence: low)
    __forceinline void CreateRoot()
    {
        if (!m_pkRoot)
        {
            m_pkRoot = new (tbb::task::allocate_root()) tbb::empty_task;
            m_pkRoot->set_ref_count(1);
        }
    }

    tbb::task* m_pkRoot;  // src: GUESS (confidence: medium)
};

void FJobSetImpl::Wait()
{
    CreateRoot();
    if (m_pkRoot)
    {
        m_pkRoot->wait_for_all();
        m_pkRoot->destroy(*m_pkRoot);
        m_pkRoot = 0;
    }
}
