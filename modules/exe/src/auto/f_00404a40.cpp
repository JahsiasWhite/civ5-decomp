// tbb::internal::ArenaPrefix::create_one_job: what a worker thread works with, which is a scheduler of its own.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00404a40(volatile void* location, long addend)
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

namespace tbb {
namespace internal {

// The scheduler, under the name that its own members' file gives it.
// src: LIB (TBB GenericScheduler)
class Scheduler_00404770
{
public:
    // src: GUESS (confidence: medium) [0x00403010]
    void register_with_thread();
};

}  // namespace internal
}  // namespace tbb

// The scheduler's first base: only its virtual table's pointer.
// src: GUESS (confidence: low)
class SchedulerBase_00404a40
{
public:
    virtual void Slot00();
};

// What the server of the worker threads knows of a scheduler.
// src: LIB (rml::job)
class Job_00404a40
{
    void* m_pScratch;                   // src: GUESS (confidence: low)
};

// src: LIB
class Arena_004046d0;

// src: GUESS (confidence: medium)
class Scheduler_004046d0 : public SchedulerBase_00404a40, public Job_00404a40
{
public:
    // src: LIB [0x004046d0]
    static Scheduler_004046d0* create_worker(Arena_004046d0& a, unsigned int index);
};

// What TBB keeps in front of an arena.
// src: LIB (TBB ArenaPrefix)
class ArenaPrefix_00404a40
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    // src: LIB [0x00404a40]
    virtual Job_00404a40* create_one_job();

private:
    // src: LIB
    Arena_004046d0& arena() { return *(Arena_004046d0*)(this + 1); }

    char m_ac004[0x14];                 // src: GUESS (confidence: low)
    // How many workers have been given a scheduler.
    // src: LIB
    long next_job_index;                // +0x18
    char m_ac01c[0x64];                 // src: GUESS (confidence: low)
};

Job_00404a40* ArenaPrefix_00404a40::create_one_job()
{
    Scheduler_004046d0* s = Scheduler_004046d0::create_worker(arena(), MachineFetchAdd4_00404a40(&next_job_index, 1));
    ((tbb::internal::Scheduler_00404770*)s)->register_with_thread();
    return s;
}
