// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones (0x00914a60, 0x0090b050), so the linker picks the calling convention.
// Adds a bone's transform, times a weight, to a pose that several animations are blended into (Granny's local pose).

// A move, a turn and a 3x3 scale and shear; the flags say which of them are there.
// src: GUESS (confidence: medium)
struct Transform_00914230
{
    unsigned int m_uiFlags;    // src: GUESS (confidence: medium)
    float m_afPosition[3];     // +0x04  src: GUESS (confidence: medium)
    float m_afOrientation[4];  // +0x10  src: GUESS (confidence: medium)
    float m_aafScaleShear[3][3];  // +0x20  src: GUESS (confidence: medium)
};

// What has been gathered for one bone.
// src: GUESS (confidence: medium)
struct PoseBone_00914230
{
    float m_fWeight;                 // src: GUESS (confidence: medium)
    int m_iCount;                    // src: GUESS (confidence: medium)
    Transform_00914230 m_kTransform; // +0x08  src: GUESS (confidence: medium)
    int m_iPass;                     // +0x4c  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Pose_00914230
{
    int m_iBoneCount;             // src: GUESS (confidence: medium)
    PoseBone_00914230* m_pkBones; // +0x04  src: GUESS (confidence: medium)
    int m_i08;                    // src: GUESS (confidence: low)
    int m_iPass;                  // +0x0c; a bone with another number is empty  src: GUESS (confidence: medium)
};

// A bone of a model's skeleton.
// src: GUESS (confidence: medium)
struct Bone_00914230
{
    const char* m_szName;            // src: GUESS (confidence: medium)
    int m_iParent;                   // src: GUESS (confidence: medium)
    Transform_00914230 m_kLocal;     // +0x08  src: GUESS (confidence: medium)
    char m_ac4c[0x4c];               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Skeleton_00914230
{
    const char* m_szName;    // src: GUESS (confidence: medium)
    int m_iBoneCount;        // src: GUESS (confidence: medium)
    Bone_00914230* m_pkBones; // +0x08  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline float Dot4_00914230(const float* pfA, const float* pfB)
{
    return pfA[0] * pfB[0] + pfA[1] * pfB[1] + pfA[2] * pfB[2] + pfA[3] * pfB[3];
}

// src: GUESS (confidence: medium)
static __forceinline void AddScaled_00914230(Transform_00914230* pkTo, const Transform_00914230* pkTransform, float fWeight, float fTurnWeight)
{
    pkTo->m_uiFlags |= pkTransform->m_uiFlags;
    pkTo->m_afPosition[0] += pkTransform->m_afPosition[0] * fWeight;
    pkTo->m_afPosition[1] += pkTransform->m_afPosition[1] * fWeight;
    pkTo->m_afPosition[2] += pkTransform->m_afPosition[2] * fWeight;
    pkTo->m_afOrientation[0] += pkTransform->m_afOrientation[0] * fTurnWeight;
    pkTo->m_afOrientation[1] += pkTransform->m_afOrientation[1] * fTurnWeight;
    pkTo->m_afOrientation[2] += pkTransform->m_afOrientation[2] * fTurnWeight;
    pkTo->m_afOrientation[3] += pkTransform->m_afOrientation[3] * fTurnWeight;
    pkTo->m_aafScaleShear[0][0] += pkTransform->m_aafScaleShear[0][0] * fWeight;
    pkTo->m_aafScaleShear[0][1] += pkTransform->m_aafScaleShear[0][1] * fWeight;
    pkTo->m_aafScaleShear[0][2] += pkTransform->m_aafScaleShear[0][2] * fWeight;
    pkTo->m_aafScaleShear[1][0] += pkTransform->m_aafScaleShear[1][0] * fWeight;
    pkTo->m_aafScaleShear[1][1] += pkTransform->m_aafScaleShear[1][1] * fWeight;
    pkTo->m_aafScaleShear[1][2] += pkTransform->m_aafScaleShear[1][2] * fWeight;
    pkTo->m_aafScaleShear[2][0] += pkTransform->m_aafScaleShear[2][0] * fWeight;
    pkTo->m_aafScaleShear[2][1] += pkTransform->m_aafScaleShear[2][1] * fWeight;
    pkTo->m_aafScaleShear[2][2] += pkTransform->m_aafScaleShear[2][2] * fWeight;
}

// src: GUESS (confidence: medium)
static __forceinline void ScaleTurn_00914230(float* pfTo, const float* pfFrom, float fWeight)
{
    pfTo[0] = pfFrom[0] * fWeight;
    pfTo[1] = pfFrom[1] * fWeight;
    pfTo[2] = pfFrom[2] * fWeight;
    pfTo[3] = pfFrom[3] * fWeight;
}

// A quaternion and its negative are the same turn. iMode says which of them to add: as it is (0), the negative (1), the
// one nearer to the skeleton's own pose (2), or the one nearer to what is there already (3).
// src: GUESS (confidence: medium) [0x00914230]
void AddTransform_00914230(Pose_00914230* pkPose, int iPoseBone, int iSkeletonBone, float fWeight,
                           const Skeleton_00914230* pkSkeleton, int iMode, const Transform_00914230* pkTransform)
{
    PoseBone_00914230* pkBone = &pkPose->m_pkBones[iPoseBone];
    float fTurnWeight;
    switch (iMode)
    {
    default:
        fTurnWeight = fWeight;
        break;
    case 1:
        fTurnWeight = -fWeight;
        break;
    case 2:
        fTurnWeight = Dot4_00914230(pkSkeleton->m_pkBones[iSkeletonBone].m_kLocal.m_afOrientation,
                                    pkTransform->m_afOrientation) >= 0.0f ? fWeight : -fWeight;
        break;
    case 3:
        fTurnWeight = (pkBone->m_iPass != pkPose->m_iPass
                           ? Dot4_00914230(pkSkeleton->m_pkBones[iSkeletonBone].m_kLocal.m_afOrientation,
                                           pkTransform->m_afOrientation)
                           : Dot4_00914230(pkBone->m_kTransform.m_afOrientation, pkTransform->m_afOrientation)) >= 0.0f
                          ? fWeight : -fWeight;
        break;
    }

    if (pkBone->m_iPass == pkPose->m_iPass)
    {
        AddScaled_00914230(&pkBone->m_kTransform, pkTransform, fWeight, fTurnWeight);
        ++pkBone->m_iCount;
        pkBone->m_fWeight += fWeight;
    }
    else
    {
        if (fWeight == 1.0f)
            pkBone->m_kTransform = *pkTransform;
        else
        {
            pkBone->m_kTransform.m_uiFlags = pkTransform->m_uiFlags;
            pkBone->m_kTransform.m_afPosition[0] = pkTransform->m_afPosition[0] * fWeight;
            pkBone->m_kTransform.m_afPosition[1] = pkTransform->m_afPosition[1] * fWeight;
            pkBone->m_kTransform.m_afPosition[2] = pkTransform->m_afPosition[2] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[0][0] = pkTransform->m_aafScaleShear[0][0] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[0][1] = pkTransform->m_aafScaleShear[0][1] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[0][2] = pkTransform->m_aafScaleShear[0][2] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[1][0] = pkTransform->m_aafScaleShear[1][0] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[1][1] = pkTransform->m_aafScaleShear[1][1] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[1][2] = pkTransform->m_aafScaleShear[1][2] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[2][0] = pkTransform->m_aafScaleShear[2][0] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[2][1] = pkTransform->m_aafScaleShear[2][1] * fWeight;
            pkBone->m_kTransform.m_aafScaleShear[2][2] = pkTransform->m_aafScaleShear[2][2] * fWeight;
        }
        ScaleTurn_00914230(pkBone->m_kTransform.m_afOrientation, pkTransform->m_afOrientation, fTurnWeight);
        pkBone->m_fWeight = fWeight;
        pkBone->m_iCount = 1;
        pkBone->m_iPass = pkPose->m_iPass;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AddTransforms_00914230(Pose_00914230* pkPose, float fWeight, const Skeleton_00914230* pkSkeleton,
                                                  int iMode, const Transform_00914230* pkTransforms, int iCount,
                                                  const int* piBones)
{
    for (int i = 0; i < iCount; ++i)
        AddTransform_00914230(pkPose, i, piBones[i], fWeight, pkSkeleton, iMode, &pkTransforms[i]);
}
