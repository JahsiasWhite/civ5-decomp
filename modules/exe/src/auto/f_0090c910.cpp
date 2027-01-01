extern "C"
{
    // src: LIB
    __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
    // src: LIB
    __declspec(dllimport) void* __stdcall GetProcessHeap();
    // src: LIB
    __declspec(dllimport) int __stdcall HeapFree(void*, unsigned long, void*);
}

// src: GUESS (confidence: medium) [0x00915270]
void Report_0091fab0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium) [0x060273a0]
extern volatile long g_lHeapLock_060273a0;

// src: GUESS (confidence: medium)
struct Allocation_0090c910
{
    unsigned int m_uiTag;  // src: GUESS (confidence: medium)
    int m_iSize;  // src: GUESS (confidence: medium)
    void* m_pBase;  // src: GUESS (confidence: medium)
    int m_iAllocationSize;  // src: GUESS (confidence: medium)
    const char* m_szFile;  // src: GUESS (confidence: medium)
    int m_iLine;  // src: GUESS (confidence: medium)
    Allocation_0090c910* m_pkPrev;  // src: GUESS (confidence: medium)
    Allocation_0090c910* m_pkNext;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x0090c910]
void FreeAllocation_0090c910(const char* szFile, int iLine, void* pMemory)
{
    if (!pMemory)
        return;

    Allocation_0090c910* pkHeader = static_cast<Allocation_0090c910*>(pMemory) - 1;
    while (InterlockedCompareExchange(&g_lHeapLock_060273a0, 1, 0) == 1)
    {
    }

    if (pkHeader && pkHeader->m_uiTag == 0xca5eca5e && pkHeader->m_iSize != -1)
    {
        pkHeader->m_iSize = -1;
        pkHeader->m_pkPrev->m_pkNext = pkHeader->m_pkNext;
        pkHeader->m_pkNext->m_pkPrev = pkHeader->m_pkPrev;
        void* pBase = pkHeader->m_pBase;
        HeapFree(GetProcessHeap(), 0, pBase);
    }
    else
    {
        Report_0091fab0(3, 48, "..\\granny_memory.cpp", 195,
                        "%s:%d Attempted to free 0x%x, which was not allocated by this allocator.", szFile, iLine, pMemory);
    }
    g_lHeapLock_060273a0 = 0;
}
