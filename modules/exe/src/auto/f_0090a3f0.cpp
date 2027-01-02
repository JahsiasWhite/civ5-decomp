// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0090a620), so the linker picks the calling convention.
// c5d-review: the weight is cleared first: the original keeps the group's address in a register, as if the compiler had dropped
// another use of it; this stands for that.
// Gives a track group of an animation being set up the weight 1 (granny_controlled_animation.cpp).

// "TrackGroupIndex"
// src: EXE [0x00a0a5dc]
extern const char g_szTrackGroupIndex_00a0a5dc[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a0a5ec]
extern const char g_szRangeFormat_00a0a5ec[];
// "..\\granny_controlled_animation.cpp"
// src: EXE [0x00a0a60c]
extern const char g_szFile_00a0a60c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium)
struct TrackGroup_0090a3f0
{
    int m_ai00[10];   // src: GUESS (confidence: low)
    float m_fWeight;  // +0x28, src: GUESS (confidence: low)
    int m_ai2c[3];    // src: GUESS (confidence: low)
};
// An animation being set up.
// src: GUESS (confidence: medium)
struct Builder_0090a3f0
{
    int m_ai00[3];                         // src: GUESS (confidence: low)
    int m_iTrackGroupCount;                // +0x0c, src: GUESS (confidence: high)
    TrackGroup_0090a3f0* m_pkTrackGroups;  // +0x10, src: GUESS (confidence: high)
};

// src: GUESS (confidence: low) [0x0090a3f0]
void ResetTrackGroupWeight_0090a3f0(Builder_0090a3f0* pkBuilder, int iTrackGroupIndex)
{
    int iCount = pkBuilder->m_iTrackGroupCount;
    if (iTrackGroupIndex >= 0 && iTrackGroupIndex < iCount)
    {
        TrackGroup_0090a3f0& rkGroup = pkBuilder->m_pkTrackGroups[iTrackGroupIndex];
        rkGroup.m_fWeight = 0.0f;
        rkGroup.m_fWeight = 1.0f;
    }
    else
    {
        Report_00915270(3, 44, g_szFile_00a0a60c, 1378, g_szRangeFormat_00a0a5ec, g_szTrackGroupIndex_00a0a5dc, iTrackGroupIndex, iCount);
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int ResetWeight_0090a3f0(Builder_0090a3f0* (*pfnBegin)(int), int (*pfnFind)(int*))
{
    int iIndex;
    if (!pfnFind(&iIndex))
        return 0;
    Builder_0090a3f0* pkBuilder = pfnBegin(0);
    if (!pkBuilder)
        return 0;
    ResetTrackGroupWeight_0090a3f0(pkBuilder, iIndex);
    return pfnFind((int*)pkBuilder);
}
