// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0091f9b0), so the linker picks the calling convention.
// c5d-review: iUnused is never read, and the stand-in's local is aligned to 8 bytes with its address going outside: the
// original saves its register before the check, as for an 8-byte aligned frame; these stand for what the compiler dropped.
// Gives a pose back to Granny's pose cache (granny_dag_pose_cache.cpp).

// "(char*)Entry == (((char*)Pose) - sizeof(dag_pose_cache_entry))"
// src: EXE [0x00a04a0c]
extern const char g_szCondition_00a04a0c[];
// "%s was not true"
// src: EXE [0x00a04a4c]
extern const char g_szFormat_00a04a4c[];
// "granny_dag_pose_cache.cpp"
// src: EXE [0x00a04a5c]
extern const char g_szReportFile_00a04a5c[];
// The same name again, for the memory functions.
// src: EXE [0x00a04a7c]
extern const char g_szFile_00a04a7c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00b44854]
extern void (__cdecl* g_free_00b44854)(const char*, int, void*);

struct CacheEntry_00903ab0;
// src: GUESS (confidence: medium)
struct Pose_00903ab0
{
    int m_iBones;                   // src: GUESS (confidence: medium)
    int m_aiUnk04[3];               // src: GUESS (confidence: low)
    CacheEntry_00903ab0* m_pkEntry; // src: GUESS (confidence: medium)
};
// Comes right before its pose in memory.
// src: EXE
struct CacheEntry_00903ab0
{
    CacheEntry_00903ab0* m_pkNext; // src: GUESS (confidence: high)
    CacheEntry_00903ab0* m_pkPrev; // src: GUESS (confidence: high)
    int m_iMaxBones;               // src: GUESS (confidence: medium)
    Pose_00903ab0* m_pkPose;       // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Cache_00903b70
{
    int m_iMinBones;               // src: GUESS (confidence: low)
    int m_i04;                     // src: GUESS (confidence: low)
    CacheEntry_00903ab0* m_pkFree; // src: GUESS (confidence: medium)
    CacheEntry_00903ab0* m_pkUsed; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00903ab0]
void ReleasePose_00903ab0(Cache_00903b70* pkCache, Pose_00903ab0* pkPose)
{
    __declspec(align(8)) int iUnused = 0;
    if (!pkPose)
        return;
    CacheEntry_00903ab0* pkEntry = pkPose->m_pkEntry;
    if ((char*)pkEntry != (char*)pkPose - sizeof(CacheEntry_00903ab0))
    {
        Report_00915270(3, 57, g_szReportFile_00a04a5c, 237, g_szFormat_00a04a4c, g_szCondition_00a04a0c);
        return;
    }
    if (pkEntry->m_pkNext)
        pkEntry->m_pkNext->m_pkPrev = pkEntry->m_pkPrev;
    if (pkEntry->m_pkPrev)
        pkEntry->m_pkPrev->m_pkNext = pkEntry->m_pkNext;
    else
        pkCache->m_pkUsed = pkEntry->m_pkNext;
    pkEntry->m_pkPrev = 0;
    pkEntry->m_pkNext = 0;
    if (pkCache->m_iMinBones > pkEntry->m_iMaxBones)
    {
        g_free_00b44854(g_szFile_00a04a7c, 260, pkEntry);
        return;
    }
    pkEntry->m_pkNext = pkCache->m_pkFree;
    pkCache->m_pkFree = pkEntry;
    pkEntry->m_pkPose->m_iBones = pkEntry->m_iMaxBones;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReleaseAll_00903ab0(void (*pfnUse)(void*), Cache_00903b70* pkCache)
{
    __declspec(align(8)) int iLocal;
    pfnUse(&iLocal);
    while (pkCache->m_pkUsed)
        ReleasePose_00903ab0(pkCache, pkCache->m_pkUsed->m_pkPose);
}
