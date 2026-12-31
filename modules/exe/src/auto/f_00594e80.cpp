// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Intel TBB parallel_sort's task: sorts a run of things, or splits a long one in two.
#include <stddef.h>
#include <algorithm>
#include <functional>

namespace tbb_00594e80
{
// src: LIB
class task;
// src: LIB
struct split
{
};
// src: LIB
class scheduler
{
public:
    // src: LIB
    virtual void spawn(task& first, task*& next) = 0;
    // src: LIB
    virtual void wait_for_all(task& parent, task* child) = 0;
    // src: LIB
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};

// What TBB keeps in front of every task.
// src: LIB
struct task_prefix
{
    void* context;  // src: LIB
    void* origin;  // src: LIB
    scheduler* owner;  // src: LIB
    task* parent;  // src: LIB
    int ref_count;  // src: LIB
    int depth;  // src: LIB
    unsigned char state;  // src: LIB
    unsigned char extra_state;  // src: LIB
    unsigned short affinity;  // src: LIB
    task* next;  // src: LIB
};
// src: LIB
struct allocate_continuation_proxy
{
    // src: LIB [0x00404b50]
    task& allocate(size_t size) const;
};
// src: LIB
struct allocate_child_proxy
{
    // src: LIB [0x00404ba0]
    task& allocate(size_t size) const;
};
// src: LIB
class __declspec(novtable) task
{
public:
    // src: LIB
    enum state_type
    {
        executing,
        reexecute,
        ready,
        allocated
    };

    // The flag is in the prefix that comes before the task.
    // src: LIB
    __forceinline task() { prefix().extra_state = 1; }
    // src: LIB
    virtual ~task();
    // src: LIB
    virtual task* execute() = 0;
    // src: LIB
    virtual void note_affinity(unsigned short id);
    // src: LIB
    __forceinline task_prefix& prefix() const { return reinterpret_cast<task_prefix*>(const_cast<task*>(this))[-1]; }
    // src: LIB
    __forceinline allocate_continuation_proxy& allocate_continuation()
    {
        return *reinterpret_cast<allocate_continuation_proxy*>(this);
    }
    // src: LIB
    __forceinline allocate_child_proxy& allocate_child() { return *reinterpret_cast<allocate_child_proxy*>(this); }
    // src: LIB
    __forceinline void recycle_as_child_of(task& new_parent)
    {
        task_prefix& p = prefix();
        p.state = allocated;
        p.parent = &new_parent;
        p.context = new_parent.prefix().context;
    }
    // src: LIB
    __forceinline void set_ref_count(int count) { prefix().ref_count = count; }
    // src: LIB
    __forceinline task* parent() const { return prefix().parent; }
    // src: LIB
    __forceinline bool is_stolen_task() const { return prefix().owner != parent()->prefix().owner; }
    // src: LIB
    __forceinline void spawn(task& child) { prefix().owner->spawn(child, child.prefix().next); }
};
// src: LIB
class empty_task : public task
{
    // src: LIB
    virtual task* execute();
};
// src: LIB
struct auto_partitioner
{
    // src: LIB
    __forceinline auto_partitioner(auto_partitioner& p, split) : num_chunks(p.num_chunks /= 2u) {}
    // src: LIB
    __forceinline bool should_execute_range(const task& t)
    {
        if (num_chunks < 4 && t.is_stolen_task())
            num_chunks = 4;
        return num_chunks == 1;
    }

    size_t num_chunks;  // src: LIB
};

}

// src: LIB
inline void* operator new(size_t size, const tbb_00594e80::allocate_continuation_proxy& proxy)
{
    return &proxy.allocate(size);
}
// src: LIB
inline void* operator new(size_t size, const tbb_00594e80::allocate_child_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: GUESS (confidence: low)
struct SortKey_00592340
{
    // src: GUESS (confidence: low)
    bool operator<(const SortKey_00592340& o) const
    {
        bool less = m_major != o.m_major ? m_major < o.m_major : m_minor < o.m_minor;
        return less;
    }

    unsigned int m_major;  // src: GUESS (confidence: low)
    unsigned int m_minor;  // src: GUESS (confidence: low)
    int m_value0;  // src: GUESS (confidence: low)
    int m_value1;  // src: GUESS (confidence: low)
};
// src: LIB [0x005945d0]
template <> void std::_Sort<SortKey_00592340*, int, std::less<SortKey_00592340> >(SortKey_00592340*, SortKey_00592340*,
                                                                                   int, std::less<SortKey_00592340>);
// src: GUESS (confidence: low)
struct Split_005920b0
{
};
// src: GUESS (confidence: low)
class SortRange_005920b0
{
public:
    // src: GUESS (confidence: low) [0x005920b0]
    SortRange_005920b0(SortRange_005920b0& kRange, Split_005920b0 kSplit);

    const std::less<SortKey_00592340>& m_kLess;  // src: GUESS (confidence: low)
    SortKey_00592340* m_pBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00594e80 : public SortRange_005920b0
{
    // src: GUESS (confidence: low)
    __forceinline Range_00594e80(Range_00594e80& kRange, tbb_00594e80::split)
        : SortRange_005920b0(kRange, Split_005920b0()) {}
    // src: GUESS (confidence: low)
    __forceinline bool is_divisible() const { return m_uiSize >= 500; }
};
// src: GUESS (confidence: low)
struct Body_00594e80
{
    // src: GUESS (confidence: low)
    __forceinline void operator()(const Range_00594e80& kRange) const
    {
        std::sort(kRange.m_pBegin, kRange.m_pBegin + kRange.m_uiSize, kRange.m_kLess);
    }
};

// The task that works on a range, or splits it and gives half of it to a second task.
// src: GUESS (confidence: low)
class SortTask_00594e80 : public tbb_00594e80::task
{
public:
    // src: GUESS (confidence: low) [0x00592c70]
    SortTask_00594e80(SortTask_00594e80& parent, tbb_00594e80::split);
    // src: GUESS (confidence: low)
    virtual ~SortTask_00594e80();
    // src: GUESS (confidence: low) [0x00594e80]
    virtual tbb_00594e80::task* execute();

    Range_00594e80 my_range;  // src: GUESS (confidence: low)
    const Body_00594e80 my_body;  // src: GUESS (confidence: low)
    tbb_00594e80::auto_partitioner my_partition;  // src: GUESS (confidence: low)
};

SortTask_00594e80::SortTask_00594e80(SortTask_00594e80& parent, tbb_00594e80::split)
    : my_range(parent.my_range, tbb_00594e80::split()), my_body(parent.my_body),
      my_partition(parent.my_partition, tbb_00594e80::split())
{
}

tbb_00594e80::task* SortTask_00594e80::execute()
{
    if (!my_range.is_divisible() || my_partition.should_execute_range(*this))
    {
        my_body(my_range);
        return NULL;
    }
    else
    {
        tbb_00594e80::empty_task& c = *new (allocate_continuation()) tbb_00594e80::empty_task;
        recycle_as_child_of(c);
        c.set_ref_count(2);
        SortTask_00594e80& b = *new (c.allocate_child()) SortTask_00594e80(*this, tbb_00594e80::split());
        spawn(b);
        return this;
    }
}
