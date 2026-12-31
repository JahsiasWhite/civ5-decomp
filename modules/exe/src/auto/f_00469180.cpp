// c5d-cflags: -/EHsc
// Puts a job into a set as a TBB task of its own, a child of the set's root task.
#include <stddef.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

namespace tbb {

class task;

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

// src: LIB
struct allocate_additional_child_of_proxy
{
    // src: LIB
    allocate_additional_child_of_proxy(task& self_, task& parent_) : self(&self_), parent(&parent_) {}

    task* self;    // src: LIB
    task* parent;  // src: LIB
};
// Memory for the 8-byte task that AddJobToSet makes.
// src: LIB (allocate_additional_child_of_proxy::allocate) [0x00404be0]
task& AllocateAdditionalChild_00404be0(const allocate_additional_child_of_proxy& proxy);

}  // namespace internal

// src: LIB
class task
{
public:
    // src: LIB
    task() { prefix().extra_state = 1; }
    // src: LIB
    virtual ~task() {}
    // src: LIB
    virtual task* execute() = 0;
    // src: LIB
    virtual void note_affinity(unsigned short id);

    // src: LIB
    internal::task_prefix& prefix() { return reinterpret_cast<internal::task_prefix*>(this)[-1]; }
    // src: LIB
    static internal::allocate_root_proxy allocate_root() { return internal::allocate_root_proxy(); }
    // src: LIB
    void set_ref_count(int count) { prefix().ref_count = count; }
    // src: LIB
    internal::allocate_additional_child_of_proxy allocate_additional_child_of(task& t)
    {
        return internal::allocate_additional_child_of_proxy(*this, t);
    }
    // src: LIB
    void spawn(task& child) { prefix().owner->spawn(child, child.prefix().next); }
};

// src: LIB
class empty_task : public task
{
public:
    // src: LIB [0x00403000]
    empty_task();
    // src: LIB
    virtual task* execute();
};

}  // namespace tbb

// src: LIB
inline void* operator new(size_t, const tbb::internal::allocate_root_proxy&)
{
    return &tbb::internal::allocate_root_proxy::allocate();
}

// src: LIB
inline void* operator new(size_t, const tbb::internal::allocate_additional_child_of_proxy& p)
{
    return &tbb::internal::AllocateAdditionalChild_00404be0(p);
}

// A group of jobs that can be waited for together: the children of one empty TBB task.
// src: EXE
class FJobSetImpl
{
public:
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

// src: GUESS (confidence: medium)
class FJob
{
public:
    // src: GUESS (confidence: low)
    virtual void Run();

    const char* m_szName;  // src: GUESS (confidence: medium)
    bool m_b08;            // src: GUESS (confidence: low)
    int m_i0c;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00a1a6f8]
class FJobTask : public tbb::task
{
public:
    // src: GUESS (confidence: medium)
    FJobTask(FJob* pJob) { m_pJob = pJob; }
    // src: LIB [0x00469100]
    virtual tbb::task* execute();
    // The FireWorks free: small-object blocks go back to their allocator, the rest to free().
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        if (!TryFreeSmallObject_0045dc20(p))
            free(p);
    }

    FJob* m_pJob;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00469180]
void AddJobToSet(void* pJob, FJobSetImpl* pSet, const char* szName, int)
{
    pSet->CreateRoot();
    FJob* pkJob = (FJob*)pJob;
    pkJob->m_szName = szName;
    pkJob->m_b08 = false;
    pkJob->m_i0c = 0;
    tbb::task* pkRoot = pSet->m_pkRoot;
    tbb::task* pkTask = new (pkRoot->allocate_additional_child_of(*pkRoot)) FJobTask(pkJob);
    pkRoot->spawn(*pkTask);
}
