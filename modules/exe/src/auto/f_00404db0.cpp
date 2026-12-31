// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows full memory fence (__TBB_full_memory_fence) is written that way in TBB
// itself. The compiler's _mm_mfence gives the same instructions with two loads before it the other way round.
// tbb::task_group_context's destructor: takes the group out of its scheduler's list, waits for a cancellation that is
// walking that list just now, and drops the exception the group caught.
#include <intrin.h>

namespace tbb {
namespace internal {

// A link of the list of groups that a thread's scheduler keeps.
// src: LIB
struct context_list_node_t
{
    context_list_node_t* my_prev;    // src: LIB
    context_list_node_t* my_next;    // src: LIB
};

// src: LIB [0x00402670]
unsigned int LockByte_00402670(unsigned char& flag);

// src: LIB
class spin_mutex
{
public:
    unsigned char flag;     // src: LIB

    // src: LIB
    class scoped_lock
    {
    public:
        // src: LIB
        __forceinline scoped_lock(spin_mutex& m)
        {
            my_unlock_value = LockByte_00402670(m.flag);
            my_mutex = &m;
        }
        // src: LIB
        __forceinline ~scoped_lock()
        {
            if (my_mutex)
            {
                _ReadWriteBarrier();
                my_mutex->flag = (unsigned char)my_unlock_value;
            }
        }

    private:
        spin_mutex* my_mutex;           // src: LIB
        unsigned int my_unlock_value;   // src: LIB
    };
};

// src: LIB
class GenericScheduler
{
public:
    char m_acUnknown000[0x1c0];                 // src: GUESS (confidence: low)
    context_list_node_t context_list_head;      // +0x1c0, src: LIB
    spin_mutex context_list_mutex;              // +0x1c8, src: LIB
    char m_acUnknown1c9[0xb];                   // src: GUESS (confidence: low)
    unsigned int local_cancel_count;            // +0x1d4, src: LIB
};
// src: LIB [0x060273d0]
extern unsigned int global_cancel_count;

}  // namespace internal

// src: LIB
class tbb_exception
{
public:
    virtual ~tbb_exception();                    // src: LIB
    virtual const char* what() const;            // src: LIB
    virtual const char* name() const;            // src: LIB
    virtual tbb_exception* move();               // src: LIB
    virtual void destroy();                      // src: LIB
};

}  // namespace tbb

// The same namespace as the callers' files use for these classes.
// src: GUESS (confidence: low)
namespace tbb_0083ccd0 {

// src: LIB
class task_group_context
{
public:
    // src: LIB
    enum kind_type
    {
        isolated,
        bound
    };

    // src: LIB [0x00404db0]
    ~task_group_context();

    int my_kind;                                    // src: LIB
    task_group_context* my_parent;                  // +0x04, src: LIB
    tbb::internal::context_list_node_t my_node;     // +0x08, src: LIB
    char m_acPadding10[0x6c];                       // src: GUESS (confidence: medium)
    long my_cancellation_requested;                 // +0x7c, src: LIB
    int my_version_and_traits;                      // +0x80, src: LIB
    tbb::tbb_exception* my_exception;               // +0x84, src: LIB
    tbb::internal::GenericScheduler* my_owner;      // +0x88, src: LIB
};

// src: LIB (TBB __TBB_full_memory_fence)
__forceinline void FullMemoryFence_00404db0()
{
    __asm { mfence }
}

task_group_context::~task_group_context()
{
    if (my_kind != isolated)
    {
        tbb::internal::GenericScheduler* s = my_owner;
        my_node.my_next->my_prev = my_node.my_prev;
        unsigned int local_count_snapshot = s->local_cancel_count;
        my_node.my_prev->my_next = my_node.my_next;
        FullMemoryFence_00404db0();
        if (local_count_snapshot != tbb::internal::global_cancel_count)
            tbb::internal::spin_mutex::scoped_lock lock(s->context_list_mutex);
    }
    if (my_exception)
        my_exception->destroy();
}

}  // namespace tbb_0083ccd0
