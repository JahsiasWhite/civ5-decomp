// src: GUESS (confidence: medium)
struct Transform_00906bb0;
// src: GUESS (confidence: low) [0x00b42498]
extern void (*g_pfnBuildFull_00906bb0)(const Transform_00906bb0* pkTransform, const float* pfParent, float* pfResult);

// src: GUESS (confidence: medium) [0x0090ba40]
void BuildFull_0090ba40(int, int, int, const Transform_00906bb0* pkTransform, const float* pfParent, float* pfResult)
{
    g_pfnBuildFull_00906bb0(pkTransform, pfParent, pfResult);
}
