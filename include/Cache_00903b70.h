#pragma once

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
void ReleaseAllPoses_00903b40(Cache_00903b70* pkCache);

// src: GUESS (confidence: medium)
inline void ReturnUsedPoses_00903b70(Cache_00903b70* pkCache)
{
    while (pkCache->m_pkUsed)
        ReleaseOnePose_00903b40(pkCache->m_pkUsed->m_pkPose, pkCache);
}
