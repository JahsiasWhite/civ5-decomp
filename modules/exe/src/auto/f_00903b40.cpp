// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00916f20), so the linker picks the calling convention.
// c5d-review: the function that gives one pose back is declared as __fastcall under a name of this file's own, which is how the original
// passes its arguments: with the body in f_00903ab0.cpp the linker pads this function's stack, which the original doesn't.
// Gives every pose that is still in use back to Granny's pose cache (granny_dag_pose_cache.cpp).

struct CacheEntry_00903ab0;
// src: GUESS (confidence: medium)
struct Pose_00903ab0;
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
// Gives one pose back. f_00903ab0.cpp has its body.
// src: GUESS (confidence: medium) [0x00903ab0]
void __fastcall ReleaseOnePose_00903b40(Pose_00903ab0* pkPose, Cache_00903b70* pkCache);

// src: GUESS (confidence: medium) [0x00903b40]
void ReleaseAllPoses_00903b40(Cache_00903b70* pkCache)
{
    while (pkCache->m_pkUsed)
        ReleaseOnePose_00903b40(pkCache->m_pkUsed->m_pkPose, pkCache);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Call_00903b40(void (*pfnUse)(void*), Cache_00903b70* pkCache)
{
    int iLocal;
    pfnUse(&iLocal);
    ReleaseAllPoses_00903b40(pkCache);
    pfnUse(&iLocal);
}
