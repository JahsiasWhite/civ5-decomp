// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x00906f70), so the linker picks the calling convention.
// Builds a bone's world matrix from its transform and its parent's matrix, with the routine for the parts the transform has.

// src: GUESS (confidence: medium)
struct Transform_00906bb0
{
    // src: GUESS (confidence: medium)
    enum { HAS_POSITION = 1, HAS_ORIENTATION = 2, HAS_SCALE_SHEAR = 4 };

    unsigned int m_uiFlags;      // src: GUESS (confidence: medium)
    float m_afPosition[3];       // src: GUESS (confidence: medium)
    float m_afOrientation[4];    // src: GUESS (confidence: medium)
    float m_afScaleShear[9];     // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Bone_00906bb0
{
    int m_i00;                       // src: GUESS (confidence: low)
    int m_iParent;                   // src: GUESS (confidence: medium)
    Transform_00906bb0 m_kLocal;     // src: GUESS (confidence: medium)
    int m_ai4c[19];                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b42498]
extern void (*g_pfnBuildFull_00906bb0)(const Transform_00906bb0* pkTransform, const float* pfParent, float* pfResult);
// src: GUESS (confidence: low) [0x00b42494]
extern void (*g_pfnBuildRigid_00906bb0)(const float* pfPosition, const float* pfOrientation, const float* pfParent,
                                        float* pfResult);
// src: GUESS (confidence: low) [0x00b42490]
extern void (*g_pfnBuildMoved_00906bb0)(const float* pfPosition, const float* pfParent, float* pfResult);
// src: GUESS (confidence: low) [0x00b4248c]
extern void (*g_pfnBuildSame_00906bb0)(const float* pfParent, float* pfResult);

// src: GUESS (confidence: low) [0x00906bb0]
void BuildWorldMatrix_00906bb0(const Transform_00906bb0* pkTransform, const float* pfParent, float* pfResult)
{
    if (pkTransform->m_uiFlags & Transform_00906bb0::HAS_SCALE_SHEAR)
        g_pfnBuildFull_00906bb0(pkTransform, pfParent, pfResult);
    else if (pkTransform->m_uiFlags & Transform_00906bb0::HAS_ORIENTATION)
        g_pfnBuildRigid_00906bb0(pkTransform->m_afPosition, pkTransform->m_afOrientation, pfParent, pfResult);
    else if (pkTransform->m_uiFlags & Transform_00906bb0::HAS_POSITION)
        g_pfnBuildMoved_00906bb0(pkTransform->m_afPosition, pfParent, pfResult);
    else
        g_pfnBuildSame_00906bb0(pfParent, pfResult);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void BuildWorldMatrices_00906bb0(const Bone_00906bb0* pkBones, int iBones, const float* pfRoot,
                                                       float* pfMatrices)
{
    float* pfResult = pfMatrices;
    for (int i = 0; i < iBones; ++i)
    {
        const float* pfParent = pkBones[i].m_iParent == -1 ? pfRoot : pfMatrices + 16 * pkBones[i].m_iParent;
        BuildWorldMatrix_00906bb0(&pkBones[i].m_kLocal, pfParent, pfResult);
        pfResult += 16;
    }
}
