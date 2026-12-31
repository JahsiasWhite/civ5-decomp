// c5d-cflags: -/EHsc -/GL
// tbb::task_group_context::init: the part of the constructor that isn't inline. A bound group goes into the list of its
// thread's scheduler, so that a cancellation reaches it.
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

// src: LIB
class GenericScheduler
{
public:
    char m_acUnknown000[0x1c0];                 // src: GUESS (confidence: low)
    context_list_node_t context_list_head;      // +0x1c0, src: LIB
};
// src: LIB [0x00402bc0]
GenericScheduler* local_scheduler();

}  // namespace internal

// src: LIB
class tbb_exception;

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

    // src: LIB [0x00404e10]
    void init();

    int my_kind;                                    // src: LIB
    task_group_context* my_parent;                  // +0x04, src: LIB
    tbb::internal::context_list_node_t my_node;     // +0x08, src: LIB
    char m_acPadding10[0x6c];                       // src: GUESS (confidence: medium)
    long my_cancellation_requested;                 // +0x7c, src: LIB
    int my_version_and_traits;                      // +0x80, src: LIB
    tbb::tbb_exception* my_exception;               // +0x84, src: LIB
    tbb::internal::GenericScheduler* my_owner;      // +0x88, src: LIB
};

void task_group_context::init()
{
    my_parent = 0;
    my_cancellation_requested = 0;
    my_exception = 0;
    if (my_kind == bound)
    {
        tbb::internal::GenericScheduler* s = tbb::internal::local_scheduler();
        my_owner = s;
        my_node.my_prev = &s->context_list_head;
        s->context_list_head.my_next->my_prev = &my_node;
        my_node.my_next = s->context_list_head.my_next;
        _ReadWriteBarrier();
        s->context_list_head.my_next = &my_node;
    }
}

}  // namespace tbb_0083ccd0
