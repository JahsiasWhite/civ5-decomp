// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Sorts with Intel TBB: looks first, in parallel, whether the things are in order already, and only sorts them if not.
#include <stddef.h>

namespace tbb_00591dc0
{
class task; // src: LIB

class scheduler // src: LIB
{
public:
    virtual void spawn(task& first, task*& next) = 0;
    virtual void wait_for_all(task& parent, task* child) = 0;
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};

// What TBB keeps in front of every task.
struct task_prefix // src: LIB
{
    scheduler* owner;
    // src: GUESS (confidence: low)
    int rest[4];
    task* next;
};

// src: LIB
class task_group_context
{
public:
    task_group_context() : my_kind(1), my_version_and_traits(1) { init(); }
    // src: LIB [0x00404db0]
    ~task_group_context();
    // src: LIB [0x00404e10]
    void init();
    // src: LIB [0x00404eb0]
    bool is_group_execution_cancelled() const;
    int my_kind;
    int my_links[0x1f];  // src: GUESS (confidence: low)
    int my_version_and_traits;
    int my_rest[0x1f];  // src: GUESS (confidence: low)
};

class __declspec(novtable) task // src: LIB
{
public:
    // The flag is in the prefix that comes before the task.
    task() { *((char*)this - 7) = 1; }
    virtual ~task();
    task_prefix& prefix() { return reinterpret_cast<task_prefix*>(this)[-1]; }
    static void spawn_root_and_wait(task& root)
    {
        root.prefix().owner->spawn_root_and_wait(root, root.prefix().next);
    }
};

struct allocate_root_with_context_proxy // src: LIB
{
    allocate_root_with_context_proxy(task_group_context& context) : my_context(context) {}
    // src: GUESS (confidence: low) [0x00404a90]
    task& allocate(size_t size) const;

    task_group_context& my_context;
};

}

inline void* operator new(size_t size, const tbb_00591dc0::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_00593cb0();
// One of the things to sort: ordered by the first number, then by the second.
struct Item_00593ec0
{
    // src: GUESS (confidence: low)
    __forceinline bool operator<(const Item_00593ec0& o) const 
    {
        if (m_uiFirst == o.m_uiFirst)
            return m_uiSecond < o.m_uiSecond;
        return m_uiFirst < o.m_uiFirst;
    }

    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
    int m_ai08[2];
};
struct Less_00593ec0;
// What is left of the sorting: a run of things and how to compare them.
// src: LIB
struct SortRange_00593ec0
{
    __forceinline SortRange_00593ec0(Item_00593ec0* pkBegin, unsigned int uiSize,
                                     const Less_00593ec0* pkLess) : m_pkLess(pkLess), m_uiSize(uiSize),
                                         m_pkBegin(pkBegin) {}

    const Less_00593ec0* m_pkLess;  // src: GUESS (confidence: low)
    Item_00593ec0* m_pkBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: LIB
struct SortBody_00593ec0
{
    SortBody_00593ec0() {}
};
// src: LIB
struct Partitioner_00593ec0
{
    Partitioner_00593ec0() {}
};
// src: LIB
struct Chunks_00593ec0
{
    Chunks_00593ec0() : num_chunks(GetFirstDivisor_00593cb0()) {}
    int num_chunks;  // src: LIB
};
// The task that sorts a run.
// src: LIB
class SortTask_00593ec0 : public tbb_00591dc0::task
{
public:
    __forceinline SortTask_00593ec0(const SortRange_00593ec0& range, const SortBody_00593ec0& body)
        : my_range(range), my_body(body) {}
    virtual ~SortTask_00593ec0();

    SortRange_00593ec0 my_range;  // src: LIB
    const SortBody_00593ec0 my_body;  // src: LIB
    Chunks_00593ec0 my_partition;  // src: LIB
};
// src: LIB [0x00591dc0]
void parallel_for_00593ec0(const SortRange_00593ec0& range, const SortBody_00593ec0& body,
                           const Partitioner_00593ec0& partitioner)
{
    if (range.m_uiSize != 0)
    {
        tbb_00591dc0::task_group_context context;
        SortTask_00593ec0& root = *new (tbb_00591dc0::allocate_root_with_context_proxy(context)) SortTask_00593ec0(range, body);
        tbb_00591dc0::task::spawn_root_and_wait(root);
    }
}
// A run of things to look at.
// src: LIB
struct Run_00593ec0
{
    __forceinline Run_00593ec0(Item_00593ec0* pkBegin, Item_00593ec0* pkEnd) : m_pkEnd(pkEnd), m_pkBegin(pkBegin),
        m_uiGrain(1) {}
    bool empty() const { return !(m_pkBegin < m_pkEnd); }

    Item_00593ec0* m_pkEnd;  // src: GUESS (confidence: low)
    Item_00593ec0* m_pkBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiGrain;  // src: GUESS (confidence: low)
};
// The task that looks at a run.
// src: LIB
class Look_00593ec0 : public tbb_00591dc0::task
{
public:
    __forceinline Look_00593ec0(const Run_00593ec0& kRun, const Less_00593ec0* pkLess) : m_kRun(kRun),
        m_pkLess(pkLess), m_iChunks(GetFirstDivisor_00593cb0()) {}
    virtual ~Look_00593ec0();

    static __forceinline void Start(const Run_00593ec0& kRun, const Less_00593ec0* pkLess,
                                    tbb_00591dc0::task_group_context& context)
    {
        if (!kRun.empty())
        {
            Look_00593ec0& root = *new (tbb_00591dc0::allocate_root_with_context_proxy(context)) Look_00593ec0(kRun,
                    pkLess);
            tbb_00591dc0::task::spawn_root_and_wait(root);
        }
    }

    Run_00593ec0 m_kRun;  // src: GUESS (confidence: low)
    const Less_00593ec0* m_pkLess;  // src: GUESS (confidence: low)
    int m_iChunks;  // src: GUESS (confidence: low)
};

// src: LIB
__forceinline void ParallelSort_00593ec0(const SortRange_00593ec0& range, const SortBody_00593ec0& body)
{
    parallel_for_00593ec0(range, body, Partitioner_00593ec0());
}

// src: LIB [0x00593ec0]
void Sort_00593ec0(Item_00593ec0* pkBegin, Item_00593ec0* pkEnd, const Less_00593ec0* pkLess)
{
    tbb_00591dc0::task_group_context context;
    Item_00593ec0* pk;
    for (pk = pkBegin; pk != pkBegin + 9; ++pk)
    {
        if (pk[1] < pk[0])
            goto Sort;
    }
    Look_00593ec0::Start(Run_00593ec0(pk + 1, pkEnd), pkLess, context);
    if (context.is_group_execution_cancelled())
    {
    Sort:
        ParallelSort_00593ec0(SortRange_00593ec0(pkBegin, pkEnd - pkBegin, pkLess), SortBody_00593ec0());
    }
}
