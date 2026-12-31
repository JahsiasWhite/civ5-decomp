// c5d-review: the exported caller only stands in for the real one (0x00402aa0). The original's stack is laid out for 8-byte
// alignment, which the linker only does when it sees a caller with an aligned frame.
// c5d-review: the barrier after stack_size keeps the first read of the hook behind that store, as in the original; what stands
// there in the original isn't known. The one in the prefix's constructor is assumed to be TBB's store with release semantics.
// tbb::internal::Arena::allocate_arena: makes the block that the master threads and the workers share. The mailboxes come
// first, then the arena's prefix, then one slot for each thread. Names all of them for the profiling tools.
#include <intrin.h>
#include <string.h>

// The placement form, as in <new>.
// src: LIB
static __forceinline void* operator new(size_t, void* pPlace) { return pPlace; }
// src: LIB [0x00429920]
static void operator delete(void*, void*) {}

// src: EXE [0x00a13f20]
extern const wchar_t g_wszSyncType_00a13f20[];
// src: EXE [0x00a13ea8]
extern const wchar_t g_wszScheduler_00a13ea8[];
// src: LIB (TBB ITT notify hooks)
typedef void (*SyncCreateHook_004032c0)(void* pObject, const wchar_t* szType, const wchar_t* szName, int iAttribute);
// src: LIB (TBB ITT notify hooks) [0x00b42068]
extern SyncCreateHook_004032c0 g_pfnSyncCreate_004032c0;

namespace tbb {
namespace internal {
// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);
}  // namespace internal
}  // namespace tbb

// src: LIB
inline void SyncCreate_004032c0(void* pObject)
{
    if (g_pfnSyncCreate_004032c0)
        g_pfnSyncCreate_004032c0(pObject, g_wszSyncType_00a13f20, g_wszScheduler_00a13ea8, 2);
}

// Stands for the store with release semantics that TBB's ia32 Windows port makes.
// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
template <typename T> inline void StoreWithRelease_004032c0(volatile T& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB
typedef unsigned short affinity_id;
// src: LIB
class GenericScheduler_004032c0;

// The part of the prefix that holds data.
// src: EXE [0x00a140b4]
class UnpaddedArenaPrefix_004032c0
{
public:
    // src: LIB
    UnpaddedArenaPrefix_004032c0(unsigned int number_of_slots_, unsigned int number_of_workers_)
        : number_of_masters(1), number_of_slots(number_of_slots_), number_of_workers(number_of_workers_)
    {
        limit = number_of_workers_;
        server = 0;
        stack_size = 0;
        StoreWithRelease_004032c0(next_job_index, 0L);
    }
    // src: GUESS (confidence: low)
    virtual void V00();

    // src: GUESS (confidence: low)
    unsigned int limit;                             // +0x04
    // src: LIB
    int number_of_masters;                          // +0x08
    // src: LIB
    unsigned int number_of_slots;                   // +0x0c
    // src: LIB
    unsigned int number_of_workers;                 // +0x10
    // src: LIB
    void* server;                                   // +0x14
    // src: LIB
    long next_job_index;                            // +0x18
    // src: LIB
    unsigned int stack_size;                        // +0x1c
    // src: LIB
    GenericScheduler_004032c0** worker_list;        // +0x20
};

// src: EXE [0x00a140d8]
class ArenaPrefix_004032c0 : public UnpaddedArenaPrefix_004032c0
{
public:
    // src: LIB
    ArenaPrefix_004032c0(unsigned int number_of_slots_, unsigned int number_of_workers_)
        : UnpaddedArenaPrefix_004032c0(number_of_slots_, number_of_workers_)
    {
    }
    // src: GUESS (confidence: low)
    virtual void V00();

private:
    // src: LIB
    char pad[0x80 - sizeof(UnpaddedArenaPrefix_004032c0)];
};

// src: LIB
struct mail_outbox_004032c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x80];
};

// src: LIB
struct ArenaSlot_004032c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x100];
};

// src: GUESS (confidence: medium)
struct Arena_00402aa0
{
    // src: LIB
    ArenaPrefix_004032c0& prefix() { return ((ArenaPrefix_004032c0*)this)[-1]; }
    // src: LIB
    mail_outbox_004032c0& mailbox(affinity_id id) { return ((mail_outbox_004032c0*)&prefix())[-(int)id]; }

    // src: LIB
    ArenaSlot_004032c0 slot[1];
};

// src: LIB [0x004032c0]
Arena_00402aa0* AllocateArena_00402aa0(unsigned int number_of_slots, unsigned int number_of_workers, unsigned int stack_size)
{
    size_t n = sizeof(ArenaPrefix_004032c0) + number_of_slots * (sizeof(mail_outbox_004032c0) + sizeof(ArenaSlot_004032c0));
    unsigned char* storage = (unsigned char*)tbb::internal::NFS_Allocate(n, 1, 0);
    memset(storage, 0, n);
    Arena_00402aa0* a = (Arena_00402aa0*)(storage + sizeof(ArenaPrefix_004032c0) + number_of_slots * sizeof(mail_outbox_004032c0));
    new (&a->prefix()) ArenaPrefix_004032c0(number_of_slots, number_of_workers);

    GenericScheduler_004032c0** w = new GenericScheduler_004032c0*[number_of_workers];
    memset(w, 0, sizeof(GenericScheduler_004032c0*) * number_of_workers);
    unsigned int i = 0;
    a->prefix().worker_list = w;
    a->prefix().stack_size = stack_size;
    _ReadWriteBarrier();

    for (; i < number_of_workers; ++i)
    {
        SyncCreate_004032c0(&a->slot[i]);
        SyncCreate_004032c0(&w[i]);
        SyncCreate_004032c0(&a->mailbox((affinity_id)(i + 1)));
    }
    for (; i < number_of_slots; ++i)
    {
        SyncCreate_004032c0(&a->slot[i]);
        SyncCreate_004032c0(&a->mailbox((affinity_id)(i + 1)));
    }
    return a;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* AlignedCaller_004032c0(unsigned int number_of_threads)
{
    __declspec(align(8)) unsigned int sizes[2];
    sizes[0] = number_of_threads;
    sizes[1] = number_of_threads + 1;
    g_pfnSyncCreate_004032c0(sizes, g_wszSyncType_00a13f20, g_wszScheduler_00a13ea8, 2);
    return AllocateArena_00402aa0(sizes[0], sizes[1], sizes[0] + sizes[1]);
}
