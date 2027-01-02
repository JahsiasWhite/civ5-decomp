// src: GUESS (confidence: medium)
struct Transform_00906bb0;
// src: GUESS (confidence: low) [0x00b4248c]
extern void (*g_pfnBuildSame_00906bb0)(const float* pfParent, float* pfResult);

// src: GUESS (confidence: medium) [0x0090ba80]
void BuildSame_0090ba80(int, int, int, const Transform_00906bb0*, const float* pfParent, float* pfResult)
{
    g_pfnBuildSame_00906bb0(pfParent, pfResult);
}
