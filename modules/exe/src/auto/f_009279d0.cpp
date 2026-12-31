// c5d-cflags: -/EHsc
// Global critical sections: the start-up code prepares each one and registers its destructor for the program's end.
#include <windows.h>

// src: GUESS (confidence: low)
class Lock_009279d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lock_009279d0() { InitializeCriticalSection(&m_kSection); }
    // src: GUESS (confidence: low)
    __forceinline ~Lock_009279d0() { DeleteCriticalSection(&m_kSection); }

private:
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x06027560]
Lock_009279d0 g_kLock_06027560;
// src: GUESS (confidence: low) [0x06027544]
Lock_009279d0 g_kLock_06027544;
// src: GUESS (confidence: low) [0x06027710]
Lock_009279d0 g_kFileLock_06027710;
// src: GUESS (confidence: low) [0x060278b0]
Lock_009279d0 g_kLock_060278b0;
// src: GUESS (confidence: low) [0x06027908]
Lock_009279d0 g_kLock_06027908;
