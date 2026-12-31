// c5d-cflags: +/GS-
// c5d-review: the exported caller only stands in for the real one (0x004030c0), so the linker picks the calling convention.
// Threading Building Blocks' arena, made on first use: later callers only count themselves as one more master.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// Holds a critical section for as long as it lives.
// src: GUESS (confidence: medium)
struct ScopedLock_00402aa0
{
    CRITICAL_SECTION* m_pkSection;  // +0x00

    // src: GUESS (confidence: medium)
    inline ScopedLock_00402aa0(CRITICAL_SECTION& kSection)
    {
        EnterCriticalSection(&kSection);
        m_pkSection = &kSection;
    }
    // src: GUESS (confidence: medium) [0x00402820]
    inline ~ScopedLock_00402aa0()
    {
        if (m_pkSection)
        {
            LeaveCriticalSection(m_pkSection);
            m_pkSection = 0;
        }
    }
};

// The arena's header. It sits right in front of the arena.
// src: EXE [0x00a140d8]
struct ArenaPrefix
{
    void* m_pVtable;                // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiLimit;         // +0x04
    // src: GUESS (confidence: medium)
    int m_iNumMasters;              // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiNumSlots;      // +0x0c
    // src: GUESS (confidence: medium)
    unsigned int m_uiNumWorkers;    // +0x10
    // src: GUESS (confidence: medium)
    void* m_pServer;                // +0x14
    // src: GUESS (confidence: low)
    char m_acUnknown[0x68];
};

// src: GUESS (confidence: medium)
struct Arena_00402aa0
{
    // src: GUESS (confidence: medium)
    inline ArenaPrefix& Prefix() { return ((ArenaPrefix*)this)[-1]; }
};

// src: GUESS (confidence: medium) [0x05f01cb4]
extern Arena_00402aa0* g_pArena_00402aa0;
// src: GUESS (confidence: high) [0x05f01cd0]
extern DWORD g_dwNumProcs_00402aa0;
// src: GUESS (confidence: medium) [0x06027560]
extern CRITICAL_SECTION g_kArenaMutex_00402aa0;
// src: GUESS (confidence: medium) [0x004032c0]
Arena_00402aa0* AllocateArena_00402aa0(unsigned int uiSlots, unsigned int uiWorkers, unsigned int uiStackSize);
// src: GUESS (confidence: medium) [0x004049c0]
void OpenArenaServer_004049c0(ArenaPrefix& kPrefix);

// src: GUESS (confidence: medium)
inline int GetNumProcs_00402aa0()
{
    DWORD n = g_dwNumProcs_00402aa0;
    if (n == 0)
    {
        SYSTEM_INFO si;
        GetSystemInfo(&si);
        n = si.dwNumberOfProcessors;
        g_dwNumProcs_00402aa0 = n;
    }
    return n;
}

// src: GUESS (confidence: medium) [0x00402aa0]
Arena_00402aa0* ObtainArena_00402aa0(int iNumThreads, unsigned int uiStackSize)
{
    ScopedLock_00402aa0 kLock(g_kArenaMutex_00402aa0);
    Arena_00402aa0* pArena = g_pArena_00402aa0;
    if (pArena)
    {
        pArena->Prefix().m_iNumMasters += 1;
    }
    else
    {
        if (iNumThreads == -1)
            iNumThreads = GetNumProcs_00402aa0();
        pArena = AllocateArena_00402aa0(2 * iNumThreads, iNumThreads - 1, uiStackSize ? uiStackSize : 0x200000);
        g_pArena_00402aa0 = pArena;
        OpenArenaServer_004049c0(pArena->Prefix());
    }
    return pArena;
}

// src: GUESS (confidence: low)
__declspec(dllexport) Arena_00402aa0* CallObtainArena_00402aa0(int iNumThreads, unsigned int uiStackSize)
{
    return ObtainArena_00402aa0(iNumThreads, uiStackSize);
}
