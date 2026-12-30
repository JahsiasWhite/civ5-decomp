// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: novtable on the library's task class; without it the base class's own table would be stored first.
// Lets the water of a part of the map flow for a step: every layer on its own, then all together.
#include <stddef.h>
namespace tbb_005b2040
{
class task;
// src: GUESS (confidence: low)
class scheduler
{
public:
    virtual void spawn(task& first, task*& next) = 0;
    virtual void wait_for_all(task& parent, task* child) = 0;
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};
// src: GUESS (confidence: low)
struct task_prefix
{
    scheduler* owner;
    int rest[4];
    task* next;
};
// src: GUESS (confidence: low)
class task_group_context
{
public:
    task_group_context() : my_kind(1), my_version_and_traits(1) { init(); }
    ~task_group_context();
    void init();
    int my_kind;
    int my_links[0x1f];
    int my_version_and_traits;
    int my_rest[0x1f];
};
// src: GUESS (confidence: low)
class __declspec(novtable) task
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
// src: GUESS (confidence: low)
struct allocate_root_with_context_proxy
{
    allocate_root_with_context_proxy(task_group_context& context) : my_context(context) {}
    task& allocate(size_t size) const;
    task_group_context& my_context;
};
// src: GUESS (confidence: low)
struct blocked_range
{
    __forceinline blocked_range() : my_begin(0), my_grainsize(1) {}
    bool empty() const { return !(my_begin < my_end); }
    int my_end;
    int my_begin;
    int my_grainsize;
};
}
inline void* operator new(size_t size, const tbb_005b2040::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}
// src: GUESS (confidence: low)
struct Point_005b2040
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
};
// src: GUESS (confidence: low)
class Grid_005b2040
{
public:
    // src: GUESS (confidence: low) [0x005ae800]
    void ClearRect(const Point_005b2040& kFirst, const Point_005b2040& kLast);
    // src: GUESS (confidence: low) [0x005b1fc0]
    void RunJob(const Point_005b2040& kFirst, const Point_005b2040& kLast, int iKind);
    // src: GUESS (confidence: low) [0x005ae920]
    void Finish(const Point_005b2040& kFirst, const Point_005b2040& kLast);
};
// src: GUESS (confidence: low)
struct Layer_005b2040;
// src: GUESS (confidence: low)
struct Body_005b2040
{
    // src: GUESS (confidence: low)
    __forceinline Body_005b2040(Grid_005b2040* pkGrid, Layer_005b2040* pkLayer)
        : m_pkGrid(pkGrid), m_pkLayer(pkLayer)
    {
    }
    // src: GUESS (confidence: low)
    Grid_005b2040* m_pkGrid;
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Layer_005b2040* m_pkLayer;
};
// src: GUESS (confidence: low)
struct Partitioner_005b2040
{
    __forceinline Partitioner_005b2040() {}
};
// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_00593cb0();
// src: GUESS (confidence: low)
class start_for_005b2040 : public tbb_005b2040::task
{
public:
    start_for_005b2040(const tbb_005b2040::blocked_range& range, const Body_005b2040& body,
                       Partitioner_005b2040& partitioner);
    virtual ~start_for_005b2040();
    static void run(const tbb_005b2040::blocked_range& range, const Body_005b2040& body,
                    Partitioner_005b2040& partitioner);
    tbb_005b2040::blocked_range my_range;  // src: LIB
    const Body_005b2040 my_body;  // src: LIB
    int num_chunks;  // src: LIB
};
// src: LIB [0x005afd00]
start_for_005b2040::start_for_005b2040(const tbb_005b2040::blocked_range& range, const Body_005b2040& body,
                                       Partitioner_005b2040& partitioner)
    : my_range(range), my_body(body), num_chunks(GetFirstDivisor_00593cb0())
{
}
// src: LIB [0x005b0c20]
void start_for_005b2040::run(const tbb_005b2040::blocked_range& range, const Body_005b2040& body,
                             Partitioner_005b2040& partitioner)
{
    if (!range.empty())
    {
        tbb_005b2040::task_group_context context;
        start_for_005b2040& root = *new (tbb_005b2040::allocate_root_with_context_proxy(context)) start_for_005b2040(range, body, partitioner);
        tbb_005b2040::task::spawn_root_and_wait(root);
    }
}
// src: GUESS (confidence: low)
class Fluid_005b2040
{
public:
    // src: GUESS (confidence: low) [0x005b2040]
    void Step(const Point_005b2040& kFirst, const Point_005b2040& kLast, int iKind, int iUnused);
    // src: GUESS (confidence: low)
    int m_ai000[16];
    // src: GUESS (confidence: low)
    Layer_005b2040* m_apkLayers[0x100];
    // src: GUESS (confidence: low)
    int m_aiRows[0x131];
    // src: GUESS (confidence: low)
    Grid_005b2040* m_pkGrid;
    // src: GUESS (confidence: low)
    int m_i908;
    // src: GUESS (confidence: low)
    unsigned int m_uiLayers;
};

// src: GUESS (confidence: low)
void Fluid_005b2040::Step(const Point_005b2040& kFirst, const Point_005b2040& kLast, int iKind, int iUnused)
{
    m_pkGrid->ClearRect(kFirst, kLast);
    unsigned int ui = 0;
    if (ui < m_uiLayers)
    {
        tbb_005b2040::blocked_range kRange;
        do
        {
            Body_005b2040 kBody(m_pkGrid, m_apkLayers[ui]);
            kRange.my_end = m_aiRows[ui];
            start_for_005b2040::run(kRange, kBody, Partitioner_005b2040());
            ++ui;
        } while (ui < m_uiLayers);
    }
    m_pkGrid->RunJob(kFirst, kLast, iKind);
    m_pkGrid->Finish(kFirst, kLast);
}
