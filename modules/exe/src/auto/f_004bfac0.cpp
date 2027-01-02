// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// The angle of one of the six directions of a hex.

// src: GUESS (confidence: low) [0x004bfac0]
static float GetDirectionAngle_004bfac0(unsigned int uiDirection)
{
    switch (uiDirection)
    {
    case 0: return 0.52359986f;
    case 1: return 1.5707964f;
    case 2: return 2.6179929f;
    case 3: return 3.6651926f;
    case 4: return 4.712389f;
    case 5: return 5.7595859f;
    }
    return 0.0f;
}
// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallGetDirectionAngle_004bfac0(int iSteps, float* pfA, float* pfB)
{
    *pfA = GetDirectionAngle_004bfac0(iSteps % 6);
    *pfB = GetDirectionAngle_004bfac0(iSteps / 7);
}
