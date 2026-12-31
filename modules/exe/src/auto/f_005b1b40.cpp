// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Intel TBB parallel_for: the work of six kinds of task on the particles. Each runs its part or splits it in two.
#include <stddef.h>

namespace tbb_005b0180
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
    __forceinline bool should_execute_range(const task& t)
    {
        if (num_chunks < 4 && t.is_stolen_task())
            num_chunks = 4;
        return num_chunks == 1;
    }

    size_t num_chunks;  // src: LIB
};
// src: LIB
template <typename Value>
class blocked_range
{
public:
    // src: LIB
    __forceinline size_t size() const { return size_t(my_end - my_begin); }
    // src: LIB
    __forceinline bool is_divisible() const { return my_grainsize < size(); }

    Value my_end;  // src: LIB
    Value my_begin;  // src: LIB
    size_t my_grainsize;  // src: LIB
};
// src: LIB
class blocked_range2d
{
public:
    // src: LIB
    __forceinline bool is_divisible() const { return my_rows.is_divisible() || my_cols.is_divisible(); }

    blocked_range<unsigned int> my_rows;  // src: LIB
    blocked_range<unsigned int> my_cols;  // src: LIB
};
}

// src: LIB
inline void* operator new(size_t size, const tbb_005b0180::allocate_continuation_proxy& proxy)
{
    return &proxy.allocate(size);
}
// src: LIB
inline void* operator new(size_t size, const tbb_005b0180::allocate_child_proxy& proxy)
{
    return &proxy.allocate(size);
}

namespace tbb_005b0180
{
// src: LIB
template <typename Range, typename Body>
class start_for : public task
{
public:
    // src: LIB
    start_for(start_for& parent, split);
    // src: LIB
    virtual ~start_for();
    // src: LIB
    virtual task* execute();

    Range my_range;  // src: LIB
    const Body my_body;  // src: LIB
    auto_partitioner my_partition;  // src: LIB
};

// src: GUESS (confidence: low)
template <typename Range, typename Body>
task* start_for<Range, Body>::execute()
{
    if (!my_range.is_divisible() || my_partition.should_execute_range(*this))
    {
        my_body(my_range);
        return NULL;
    }
    else
    {
        empty_task& c = *new (allocate_continuation()) empty_task;
        recycle_as_child_of(c);
        c.set_ref_count(2);
        start_for& b = *new (c.allocate_child()) start_for(*this, split());
        spawn(b);
        return this;
    }
}

// src: GUESS (confidence: low)
struct Body_005b1830
{
    // src: GUESS (confidence: low) [0x005af940]
    void operator()(const blocked_range2d& range) const;

    int m_ai00[0x6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1890
{
    // src: GUESS (confidence: low) [0x005afe00]
    void operator()(const blocked_range<unsigned int>& range) const;

    int m_ai00[0x2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b18e0
{
    // src: GUESS (confidence: low) [0x005afe90]
    void operator()(const blocked_range2d& range) const;

    int m_ai00[0x1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1920
{
    // src: GUESS (confidence: low) [0x005b0e50]
    void operator()(const blocked_range2d& range) const;

    int m_ai00[0x9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1990
{
    // src: GUESS (confidence: low) [0x005affa0]
    void operator()(const blocked_range2d& range) const;

    int m_ai00[0x1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b19d0
{
    // src: GUESS (confidence: low) [0x005b0fb0]
    void operator()(const blocked_range2d& range) const;

    int m_ai00[0x30];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template task* start_for<blocked_range2d, Body_005b1830>::execute();
// src: GUESS (confidence: low)
template task* start_for<blocked_range<unsigned int>, Body_005b1890>::execute();
// src: GUESS (confidence: low)
template task* start_for<blocked_range2d, Body_005b18e0>::execute();
// src: GUESS (confidence: low)
template task* start_for<blocked_range2d, Body_005b1920>::execute();
// src: GUESS (confidence: low)
template task* start_for<blocked_range2d, Body_005b1990>::execute();
// src: GUESS (confidence: low)
template task* start_for<blocked_range2d, Body_005b19d0>::execute();
}
