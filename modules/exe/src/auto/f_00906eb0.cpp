// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// c5d-review: the stand-in's local is aligned to 8 bytes and its address goes outside: the original saves its registers before
// the check, as functions do whose callers have an 8-byte aligned frame.
// c5d-review: the unused aligned local stands in for the aligned frame of 0x00915270, which has no source yet.
// Makes the composite matrices of a range of bones: each bone's inverse rest matrix times its world matrix
// (granny_world_pose.cpp).

// "Result.CompositeTransformBuffer"
// src: EXE [0x00a06d64]
extern const char g_szComposites_00a06d64[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a06d84]
extern const char g_szNullFormat_00a06d84[];
// "..\\granny_world_pose.cpp"
// src: EXE [0x00a06da4]
extern const char g_szFile_00a06da4[];
// "OnePastLastBone"
// src: EXE [0x00a06dc0]
extern const char g_szOnePastLastBone_00a06dc0[];
// "%s %d is out of range [%d, %d]"
// src: EXE [0x00a06dd0]
extern const char g_szRangeFormat_00a06dd0[];
// "..\\granny_world_pose.cpp"
// src: EXE [0x00a06df0]
extern const char g_szFile_00a06df0[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium)
struct Matrix_00906eb0
{
    float m_aafRows[4][4];  // src: GUESS (confidence: medium)
};
// Multiplies two matrices; points at the version for this processor.
// src: GUESS (confidence: medium) [0x00b4249c]
extern void (*g_pfnMultiply_00b4249c)(const Matrix_00906eb0* pkA, const Matrix_00906eb0* pkB, Matrix_00906eb0* pkResult);

// src: GUESS (confidence: medium)
struct Bone_00906eb0
{
    int m_ai00[19];                   // src: GUESS (confidence: low)
    Matrix_00906eb0 m_kInverseWorld;  // +0x4c, src: GUESS (confidence: medium)
    int m_ai8c[3];                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Skeleton_00906eb0
{
    const char* m_szName;    // src: GUESS (confidence: medium)
    int m_iBones;            // src: GUESS (confidence: medium)
    Bone_00906eb0* m_pkBones; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct WorldPose_00906eb0
{
    int m_iBones;                     // src: GUESS (confidence: medium)
    Matrix_00906eb0* m_pkWorld;       // src: GUESS (confidence: medium)
    Matrix_00906eb0* m_pkComposites;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00906eb0]
void BuildComposites_00906eb0(const Skeleton_00906eb0* pkSkeleton, int iFirstBone, int iBones, WorldPose_00906eb0* pkResult)
{
    __declspec(align(8)) int aiUnused[2];
    if (pkResult->m_pkComposites == 0)
    {
        Report_00915270(3, 42, g_szFile_00a06da4, 425, g_szNullFormat_00a06d84, g_szComposites_00a06d64);
        return;
    }
    const int iEnd = iFirstBone + iBones;
    const int iResultBones = pkResult->m_iBones;
    if (!(iEnd >= 0 && iEnd <= iResultBones))
    {
        Report_00915270(3, 42, g_szFile_00a06df0, 428, g_szRangeFormat_00a06dd0, g_szOnePastLastBone_00a06dc0, iEnd, 0, iResultBones);
        return;
    }
    const Bone_00906eb0* pkBone = &pkSkeleton->m_pkBones[iFirstBone];
    const Matrix_00906eb0* pkWorld = &pkResult->m_pkWorld[iFirstBone];
    Matrix_00906eb0* pkComposite = &pkResult->m_pkComposites[iFirstBone];
    for (int i = iFirstBone; i < iEnd; ++i)
    {
        g_pfnMultiply_00b4249c(&pkBone->m_kInverseWorld, pkWorld, pkComposite);
        ++pkBone;
        ++pkWorld;
        ++pkComposite;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void BuildAll_00906eb0(const Skeleton_00906eb0* pkSkeleton, int iFirst, int iBones, WorldPose_00906eb0* pkResult, void (*pfnUse)(int*))
{
    __declspec(align(8)) int aiLocal[2];
    pfnUse(aiLocal);
    BuildComposites_00906eb0(pkSkeleton, iFirst, iBones, pkResult);
    pfnUse(aiLocal);
    BuildComposites_00906eb0(pkSkeleton + 1, aiLocal[0], aiLocal[1], pkResult + 1);
}
