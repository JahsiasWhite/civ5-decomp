// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause is written that way in TBB itself.
// c5d-review: the exported caller only stands in for the real ones (0x004020c0, 0x00402100), so the linker picks the calling convention.
// tbb::internal::spin_wait_while_eq for a pointer: waits while a location holds a value (always null here).

extern "C" __declspec(dllimport) int __stdcall SwitchToThread();

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00402560(int delay)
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
class atomic_backoff_00402560
{
public:
    atomic_backoff_00402560() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00402560(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }

private:
    // src: LIB
    int count;
};

// src: LIB (TBB spin_wait_while_eq) [0x00402560]
void SpinWaitWhileEq_00402560(void* const volatile& location, void* value)
{
    atomic_backoff_00402560 backoff;
    while (location == value)
        backoff.pause();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* SpinWaitCaller_00402560(void* volatile* segments, unsigned int k)
{
    void* volatile& s = segments[k];
    if (!s)
        SpinWaitWhileEq_00402560(s, 0);
    return s;
}
