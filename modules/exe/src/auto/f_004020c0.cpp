// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause is written that way in TBB itself.
// c5d-review: spin_wait_while_eq (0x00402560) stands here with its body: the linker has to see it to pick its register.
// c5d-review: the exported caller only stands in for the real one (0x00402100), so the linker picks the calling convention.
// tbb::internal::concurrent_vector_base_v3: gives the address of one of a concurrent_vector's segments. When another thread
// is still allocating it, waits for that first if asked to.

extern "C" __declspec(dllimport) int __stdcall SwitchToThread();

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_004020c0)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_004020c0)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_004020c0(int delay)
{
    __asm
    {
        mov eax, delay
    again:
        pause
        add eax, -1
        jne again
    }
}

// Waits twice as long every time, then gives up the time slice instead.
// src: LIB (TBB atomic_backoff)
class atomic_backoff_004020c0
{
public:
    atomic_backoff_004020c0() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_004020c0(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }

private:
    // src: LIB
    int count;
};

// Spins until the location no longer holds the value.
// src: LIB (TBB spin_wait_while_eq) [0x00402560]
void SpinWaitWhileEq_004020c0(void* const volatile& location, void* value)
{
    atomic_backoff_004020c0 backoff;
    while (location == value)
        backoff.pause();
}

// src: LIB
class concurrent_vector_base_004020c0
{
public:
    // src: GUESS (confidence: medium) [0x004020c0]
    void* get_segment(unsigned int k, bool wait);

    // src: LIB
    void* volatile* my_segment;     // +0x00
    // src: GUESS (confidence: low)
    char m_pad04[0x0c];
    // src: LIB
    unsigned int my_early_size;     // +0x10
};

void* concurrent_vector_base_004020c0::get_segment(unsigned int k, bool wait)
{
    void* volatile& s = my_segment[k];
    if (!s && wait)
    {
        if (g_pfnPrepare_004020c0)
            g_pfnPrepare_004020c0(&s);
        SpinWaitWhileEq_004020c0(s, 0);
        if (g_pfnAcquired_004020c0)
            g_pfnAcquired_004020c0(&s);
    }
    return s;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool GetSegmentCaller_004020c0(concurrent_vector_base_004020c0* v, unsigned int k)
{
    return v->get_segment(k, v->my_early_size > 0) != 0;
}
