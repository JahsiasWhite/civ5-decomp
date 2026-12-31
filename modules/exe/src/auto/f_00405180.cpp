// c5d-cflags: +/GS-
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_fetchadd4 is written that way in TBB itself, and its
// operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real ones (around 0x004048dc, not written yet), so the linker picks
// the calling convention.
// Walks the global list of tbb::task_scheduler_observer entries after the given one and calls each observer's entry or exit
// callback. A callback runs outside the lock; its observer is counted busy and its list entry referenced meanwhile.

namespace tbb {

// src: LIB (TBB __TBB_machine_fetchadd4)
__forceinline long MachineFetchAdd4_00405180(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB
class spin_rw_mutex
{
public:
    // src: LIB [0x004016d0]
    void internal_acquire_reader();
    // src: LIB
    __forceinline void internal_release_reader() { MachineFetchAdd4_00405180(&state, -4); }

    // src: LIB
    volatile long state;
};

namespace internal {

// src: LIB
class observer_proxy;

// src: LIB
class task_scheduler_observer_v3
{
public:
    // src: LIB
    virtual void on_scheduler_entry(bool is_worker);
    // src: LIB
    virtual void on_scheduler_exit(bool is_worker);

    // src: LIB
    observer_proxy* my_proxy;       // +0x04
    // Callbacks that are running now.
    // src: LIB
    volatile long my_busy_count;    // +0x08
};

// An observer's entry in the global list; it outlives the observer while threads still refer to it.
// src: LIB
class observer_proxy
{
public:
    // src: LIB [0x00405180]
    static observer_proxy* process_list(observer_proxy* local_last, bool is_worker, bool is_entry);
    // src: LIB [0x00405060]
    void remove_ref_slow();

    // src: LIB
    volatile long gc_ref_count;                 // +0x00
    // src: LIB
    observer_proxy* next;                       // +0x04
    // src: LIB
    observer_proxy* prev;                       // +0x08
    // src: LIB
    task_scheduler_observer_v3* my_observer;    // +0x0c
};

// Guards the list of proxies.
// src: LIB [0x05f01ce4]
extern spin_rw_mutex the_task_scheduler_observer_mutex;
// src: LIB [0x05f01cb0]
extern observer_proxy* global_first_observer_proxy;
// src: LIB [0x05f01ccc]
extern observer_proxy* global_last_observer_proxy;

observer_proxy* observer_proxy::process_list(observer_proxy* local_last, bool is_worker, bool is_entry)
{
    observer_proxy* held = local_last;
    observer_proxy* p = is_entry ? local_last : 0;
    while (1)
    {
        task_scheduler_observer_v3* tso;
        the_task_scheduler_observer_mutex.internal_acquire_reader();
        do
        {
            if (held && held->my_observer)
            {
                MachineFetchAdd4_00405180(&held->gc_ref_count, -1);
                held = 0;
            }
            if (p)
            {
                if (observer_proxy* q = p->next)
                    p = q;
                else
                {
                    if (is_entry)
                        MachineFetchAdd4_00405180(&p->gc_ref_count, 1);
                    else
                        p = 0;
                    the_task_scheduler_observer_mutex.internal_release_reader();
                    goto done;
                }
            }
            else
            {
                observer_proxy* first = global_first_observer_proxy;
                p = first;
                if (!first)
                {
                    the_task_scheduler_observer_mutex.internal_release_reader();
                    goto done;
                }
            }
            tso = p->my_observer;
        } while (!tso);
        MachineFetchAdd4_00405180(&p->gc_ref_count, 1);
        MachineFetchAdd4_00405180(&tso->my_busy_count, 1);
        the_task_scheduler_observer_mutex.internal_release_reader();
        if (held)
            held->remove_ref_slow();
        try
        {
            if (is_entry)
                tso->on_scheduler_entry(is_worker);
            else
                tso->on_scheduler_exit(is_worker);
        }
        catch (...)
        {
        }
        MachineFetchAdd4_00405180(&tso->my_busy_count, -1);
        held = p;
    }
done:
    if (held)
        held->remove_ref_slow();
    return p;
}

// src: GUESS (confidence: low)
__declspec(dllexport) observer_proxy* CallProcessList_00405180(observer_proxy* local_last, bool is_worker)
{
    return observer_proxy::process_list(local_last, is_worker, false);
}

}  // namespace internal
}  // namespace tbb
