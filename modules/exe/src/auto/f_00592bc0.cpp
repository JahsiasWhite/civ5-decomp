// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Intel TBB parallel_for's task that looks whether the things of a run are in order already.
#include <stddef.h>

namespace tbb_00592bc0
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
struct Item
{
    int m_ai00[4];  // src: LIB
};
// src: LIB
struct blocked_range
{
    // src: LIB
    typedef Item* Value;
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
}

// src: LIB
inline void* operator new(size_t size, const tbb_00592bc0::allocate_continuation_proxy& proxy)
{
    return &proxy.allocate(size);
}
// src: LIB
inline void* operator new(size_t size, const tbb_00592bc0::allocate_child_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: GUESS (confidence: low)
struct Range_00591400;
// src: GUESS (confidence: low)
class PretestBody_00591400
{
public:
    // src: GUESS (confidence: low) [0x00591400]
    void operator()(const Range_00591400& kRange) const;

    const void* m_pvLess;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_00592bc0 : public PretestBody_00591400
{
    // src: GUESS (confidence: low)
    __forceinline void operator()(const tbb_00592bc0::blocked_range& range) const
    {
        PretestBody_00591400::operator()(reinterpret_cast<const Range_00591400&>(range));
    }
};

// The task that works on a range, or splits it and gives half of it to a second task.
// src: GUESS (confidence: low)
class Look_00592bc0 : public tbb_00592bc0::task
{
public:
    // src: GUESS (confidence: low) [0x00592060]
    Look_00592bc0(Look_00592bc0& parent, tbb_00592bc0::split);
    // src: GUESS (confidence: low)
    virtual ~Look_00592bc0();
    // src: GUESS (confidence: low) [0x00592bc0]
    virtual tbb_00592bc0::task* execute();

    tbb_00592bc0::blocked_range my_range;  // src: GUESS (confidence: low)
    const Body_00592bc0 my_body;  // src: GUESS (confidence: low)
    tbb_00592bc0::auto_partitioner my_partition;  // src: GUESS (confidence: low)
};

Look_00592bc0::Look_00592bc0(Look_00592bc0& parent, tbb_00592bc0::split)
    : my_range(parent.my_range, tbb_00592bc0::split()), my_body(parent.my_body),
      my_partition(parent.my_partition, tbb_00592bc0::split())
{
}

tbb_00592bc0::task* Look_00592bc0::execute()
{
    if (!my_range.is_divisible() || my_partition.should_execute_range(*this))
    {
        my_body(my_range);
        return NULL;
    }
    else
    {
        tbb_00592bc0::empty_task& c = *new (allocate_continuation()) tbb_00592bc0::empty_task;
        recycle_as_child_of(c);
        c.set_ref_count(2);
        Look_00592bc0& b = *new (c.allocate_child()) Look_00592bc0(*this, tbb_00592bc0::split());
        spawn(b);
        return this;
    }
}
