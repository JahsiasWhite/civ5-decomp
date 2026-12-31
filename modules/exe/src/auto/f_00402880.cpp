// c5d-review: the exported caller only stands in for the real one (0x00403d00), so the linker picks the calling convention.
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause and __TBB_machine_cmpswp4 are
// written that way in TBB itself.
// Takes the lock on a TBB task pool: sets the low bit of the pool's state word, waiting while another
// thread holds it, and gives back the word as it was before.
#include <windows.h>

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00402880(int delay)
{
    __asm
    {
        mov eax, delay
    L1:
        pause
        add eax, -1
        jne L1
    }
}

// Pauses for longer each time, then gives the processor away.
// src: LIB (TBB atomic_backoff)
class AtomicBackoff_00402880
{
public:
    AtomicBackoff_00402880() : count(1) {}
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00402880(count);
            count *= 2;
        }
        else
        {
            SwitchToThread();
        }
    }

private:
    int count;  // src: GUESS (confidence: low)
};

// src: LIB (TBB __TBB_machine_cmpswp4)
inline unsigned int MachineCompareSwap4_00402880(volatile void* ptr, unsigned int value, unsigned int comparand)
{
    unsigned int result;
    volatile unsigned int* p = (unsigned int*)ptr;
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

// src: GUESS (confidence: low)
struct TaskPoolSlot_00402880
{
    // src: GUESS (confidence: low)
    void* m_pFirst;             // +0x00
    // Bit 0 is set while a thread holds the pool.
    // src: GUESS (confidence: medium)
    unsigned int m_uiState;     // +0x04
};

// src: GUESS (confidence: medium) [0x00402880]
unsigned int LockTaskPool_00402880(TaskPoolSlot_00402880& slot)
{
    AtomicBackoff_00402880 backoff;
    while (1)
    {
        unsigned int uiOld = slot.m_uiState;
        if (!(uiOld & 1) && MachineCompareSwap4_00402880(&slot.m_uiState, uiOld | 1, uiOld) == uiOld)
            return uiOld;
        backoff.pause();
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallLockTaskPool_00402880(TaskPoolSlot_00402880* pSlots, int i)
{
    return LockTaskPool_00402880(pSlots[i]) + i;
}
