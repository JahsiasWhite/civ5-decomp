// tbb::internal::GenericScheduler: a thread that isn't a worker looks for a free slot in the arena. It
// tries the slot it had last, then others at random; with one found, it opens its pool there and takes
// the mailbox that goes with the slot.
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one (0x00403da0), so the linker picks the calling convention.

// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00404560)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00404560(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB (TBB FastRandom)
class FastRandom_00404560
{
public:
    // src: LIB
    unsigned short get()
    {
        unsigned short r = (unsigned short)(x >> 16);
        x = x * a + 1;
        return r;
    }

private:
    // src: LIB
    unsigned int x;                     // +0x00
    // src: LIB
    unsigned int a;                     // +0x04
};

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_00404560
{
    // src: LIB
    void** task_pool;                   // +0x00
    // src: GUESS (confidence: low)
    char m_pad04[0xfc];
};

// src: LIB
struct MailOutbox_00404560
{
    // src: GUESS (confidence: low)
    char m_pad00[0x80];
};

// src: LIB
struct ArenaPrefix_00404560
{
    // Slots for the workers and for the other threads together.
    // src: GUESS (confidence: high)
    unsigned int number_of_slots;       // -0x74
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    // src: GUESS (confidence: low)
    char m_pad08[0x6c];
};

// The workers' slots come first.
// src: LIB
struct Arena_00404560
{
    // src: LIB
    ArenaPrefix_00404560& prefix() { return ((ArenaPrefix_00404560*)this)[-1]; }
    // The mailboxes lie just before the arena, the first thread's nearest to it.
    // src: LIB
    MailOutbox_00404560& mailbox(unsigned short id) { return ((MailOutbox_00404560*)this)[-(int)(id + 1)]; }

    // src: LIB
    ArenaSlot_00404560 slot[1];
};

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: GUESS (confidence: medium) [0x00404560]
    void try_enter_arena_00404560();
    // src: GUESS (confidence: medium) [0x00404500]
    void enter_arena_00404500();

private:
    // src: LIB
    void attach_mailbox(unsigned short id)
    {
        inbox = &arena->mailbox(id);
        affinity_id = id;
    }

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: LIB
    unsigned int arena_index;           // +0x0c
    // src: GUESS (confidence: low)
    char m_pad10[0x108];
    // src: LIB
    Arena_00404560* arena;              // +0x118
    // src: LIB
    FastRandom_00404560 random;         // +0x11c
    // src: GUESS (confidence: low)
    char m_pad124[0x10];
    // This thread's own mailbox.
    // src: LIB
    MailOutbox_00404560* inbox;         // +0x134
    // This thread's own number in the arena.
    // src: LIB
    unsigned short affinity_id;         // +0x138
};

void Scheduler_005f01ce0::try_enter_arena_00404560()
{
    unsigned int index = arena_index;
    // -1 stands for a slot that is taken but not open yet.
    if (arena->slot[index].task_pool || MachineCmpSwp4_00404560(&arena->slot[index].task_pool, -1, 0) != 0)
    {
        unsigned int first = arena->prefix().number_of_workers;
        unsigned int count = arena->prefix().number_of_slots - first;
        unsigned int others = count - 1;
        unsigned int tries = count;
        while (1)
        {
            // Any slot but the one just tried.
            unsigned int next = first + random.get() % others;
            if (next >= index)
                ++next;
            index = next;
            if (!arena->slot[index].task_pool && MachineCmpSwp4_00404560(&arena->slot[index].task_pool, -1, 0) == 0)
                break;
            if (--tries == 0)
                return;
        }
    }
    if (g_pfnAcquired_00404560)
        g_pfnAcquired_00404560(&arena->slot[index]);
    arena_index = index;
    enter_arena_00404500();
    attach_mailbox((unsigned short)(index + 1));
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallTryEnterArena_00404560(Scheduler_005f01ce0* pSchedulers, int i)
{
    pSchedulers[i].try_enter_arena_00404560();
    return i;
}
