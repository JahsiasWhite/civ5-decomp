// c5d-cflags: -/EHsc -/GL
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Intel TBB parallel_for's task that works on one layer of an image, a rectangle at a time (second form).
#include <stddef.h>

namespace tbb_0083c5d0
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
// src: LIB
struct blocked_range
{
    // src: LIB
    typedef unsigned int Value;
    // src: LIB
    __forceinline blocked_range(blocked_range& r, split) : my_end(r.my_end), my_begin(do_split(r)),
        my_grainsize(r.my_grainsize) {}
    // src: LIB
    __forceinline Value begin() const { return my_begin; }
    // src: LIB
    __forceinline Value end() const { return my_end; }
    // src: LIB
    __forceinline size_t size() const { return size_t(my_end - my_begin); }
    // src: LIB
    __forceinline bool is_divisible() const { return my_grainsize < size(); }
    // src: LIB
    static __forceinline Value do_split(blocked_range& r)
    {
        Value middle = r.my_begin + (r.my_end - r.my_begin) / 2u;
        r.my_end = middle;
        return middle;
    }

    Value my_end;  // src: LIB
    Value my_begin;  // src: LIB
    size_t my_grainsize;  // src: LIB
};
// src: LIB
struct blocked_range2d
{
    // src: LIB [0x005b0180]
    blocked_range2d(blocked_range2d& r, split);
    // src: LIB
    __forceinline bool is_divisible() const { return my_rows.is_divisible() || my_cols.is_divisible(); }

    blocked_range my_rows;  // src: LIB
    blocked_range my_cols;  // src: LIB
};
}

// src: LIB
inline void* operator new(size_t size, const tbb_0083c5d0::allocate_continuation_proxy& proxy)
{
    return &proxy.allocate(size);
}
// src: LIB
inline void* operator new(size_t size, const tbb_0083c5d0::allocate_child_proxy& proxy)
{
    return &proxy.allocate(size);
}

// What to do with a part of the range.
// src: GUESS (confidence: low)
struct Body_0083c5d0
{
    // src: GUESS (confidence: low) [0x0083b890]
    void operator()(const tbb_0083c5d0::blocked_range2d& range) const;

    int m_aiData[7];  // src: GUESS (confidence: low)
};

// The task that works on a range, or splits it and gives half of it to a second task.
// src: GUESS (confidence: low)
class start_for_0083c5d0 : public tbb_0083c5d0::task
{
public:
    // src: GUESS (confidence: low) [0x0083c5d0]
    start_for_0083c5d0(start_for_0083c5d0& parent, tbb_0083c5d0::split);
    // src: GUESS (confidence: low)
    virtual ~start_for_0083c5d0();
    // src: GUESS (confidence: low) [0x0083cee0]
    virtual tbb_0083c5d0::task* execute();

    tbb_0083c5d0::blocked_range2d my_range;  // src: GUESS (confidence: low)
    const Body_0083c5d0 my_body;  // src: GUESS (confidence: low)
    tbb_0083c5d0::auto_partitioner my_partition;  // src: GUESS (confidence: low)
};

start_for_0083c5d0::start_for_0083c5d0(start_for_0083c5d0& parent, tbb_0083c5d0::split)
    : my_range(parent.my_range, tbb_0083c5d0::split()), my_body(parent.my_body),
      my_partition(parent.my_partition, tbb_0083c5d0::split())
{
}

tbb_0083c5d0::task* start_for_0083c5d0::execute()
{
    if (!my_range.is_divisible() || my_partition.should_execute_range(*this))
    {
        my_body(my_range);
        return NULL;
    }
    else
    {
        tbb_0083c5d0::empty_task& c = *new (allocate_continuation()) tbb_0083c5d0::empty_task;
        recycle_as_child_of(c);
        c.set_ref_count(2);
        start_for_0083c5d0& b = *new (c.allocate_child()) start_for_0083c5d0(*this, tbb_0083c5d0::split());
        spawn(b);
        return this;
    }
}
