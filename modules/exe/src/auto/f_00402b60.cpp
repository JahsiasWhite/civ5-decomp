// c5d-cflags: +/GS-
// TBB: drops one reference to the global arena; the last one closes it.
#include <windows.h>

// src: GUESS (confidence: low)
class Mutex_00402b60
{
public:
    // src: LIB (TBB critical_section scoped_lock)
    class ScopedLock
    {
    public:
        // src: LIB
        ScopedLock(Mutex_00402b60& kMutex)
        {
            EnterCriticalSection(&kMutex.m_kSection);
            m_pkMutex = &kMutex;
        }
        // src: LIB
        ~ScopedLock()
        {
            if (m_pkMutex)
            {
                LeaveCriticalSection(&m_pkMutex->m_kSection);
                m_pkMutex = 0;
            }
        }
        Mutex_00402b60* m_pkMutex;  // src: GUESS (confidence: low)
    };
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ArenaPrefix_00402b60
{
    int m_iReferences;     // src: GUESS (confidence: low)
    char m_ac04[0x74];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arena_00402b60
{
    // src: GUESS (confidence: low)
    ArenaPrefix_00402b60& Prefix() { return reinterpret_cast<ArenaPrefix_00402b60*>(this)[-1]; }
};
// src: GUESS (confidence: low) [0x004035a0]
void __stdcall CloseArena_00402b60(Arena_00402b60* pkArena);
// src: GUESS (confidence: low) [0x06027560]
extern Mutex_00402b60 g_kMutex_00402b60;
// src: GUESS (confidence: low) [0x05f01cb4]
extern Arena_00402b60* g_pkArena_00402b60;

// src: GUESS (confidence: low) [0x00402b60]
void ReleaseArena_00402b60()
{
    Mutex_00402b60::ScopedLock kLock(g_kMutex_00402b60);
    Arena_00402b60* pkArena = g_pkArena_00402b60;
    if (--pkArena->Prefix().m_iReferences == 0)
    {
        g_pkArena_00402b60 = 0;
        CloseArena_00402b60(pkArena);
    }
}
