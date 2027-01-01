// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0090a620), so the linker picks the calling convention.
// Binds a model's track group to one of the track groups of an animation being set up (granny_controlled_animation.cpp).

// "TrackGroupIndex"
// src: EXE [0x00a0a3e4]
extern const char g_szTrackGroupIndex_00a0a3e4[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a0a3f4]
extern const char g_szRangeFormat_00a0a3f4[];
// "..\\granny_controlled_animation.cpp"
// src: EXE [0x00a0a414]
extern const char g_szFile_00a0a414[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// What a track group is played on.
// src: GUESS (confidence: low)
struct Target_0090a440
{
    void* m_pModel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct TrackGroup_0090a440
{
    int m_ai00[5];                // src: GUESS (confidence: low)
    void* m_pModel;               // +0x14, src: GUESS (confidence: low)
    int m_ai18[2];                // src: GUESS (confidence: low)
    Target_0090a440* m_pkTarget;  // +0x20, src: GUESS (confidence: low)
    int m_ai24[5];                // src: GUESS (confidence: low)
};
// An animation being set up.
// src: GUESS (confidence: medium)
struct Builder_0090a440
{
    int m_ai00[3];                         // src: GUESS (confidence: low)
    int m_iTrackGroupCount;                // +0x0c, src: GUESS (confidence: high)
    TrackGroup_0090a440* m_pkTrackGroups;  // +0x10, src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium) [0x0090a440]
void SetTrackGroupTarget_0090a440(Builder_0090a440* pkBuilder, int iTrackGroupIndex, Target_0090a440* pkTarget)
{
    int iCount = pkBuilder->m_iTrackGroupCount;
    if (iTrackGroupIndex >= 0 && iTrackGroupIndex < iCount)
    {
        TrackGroup_0090a440& rkGroup = pkBuilder->m_pkTrackGroups[iTrackGroupIndex];
        rkGroup.m_pkTarget = pkTarget;
        rkGroup.m_pModel = pkTarget->m_pModel;
    }
    else
    {
        Report_00915270(3, 44, g_szFile_00a0a414, 1309, g_szRangeFormat_00a0a3f4, g_szTrackGroupIndex_00a0a3e4, iTrackGroupIndex,
            iCount);
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int SetTarget_0090a440(Builder_0090a440* (*pfnBegin)(int), int (*pfnFind)(int*), Target_0090a440* pkTarget)
{
    int iIndex;
    if (!pfnFind(&iIndex))
        return 0;
    Builder_0090a440* pkBuilder = pfnBegin(0);
    if (!pkBuilder)
        return 0;
    SetTrackGroupTarget_0090a440(pkBuilder, iIndex, pkTarget);
    return pfnFind((int*)pkBuilder);
}
