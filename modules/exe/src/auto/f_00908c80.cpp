// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones (0x0090ad00, 0x0090b050), so the linker picks the calling convention.
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for.
// c5d-review: the exported Length function at the end is not in the original. It is a second user of Sqrt: with only one, the linker
// inlines Sqrt early and drops the stack alignment, and Granny's own inline square root has many users.
// Blends two Granny transforms: from the first to the second by an amount from 0 to 1. The turn is made one unit long again.
#include <math.h>

// A move, a turn and a 3x3 scale and shear; the flags say which of them are there.
// src: GUESS (confidence: medium)
struct Transform_00908c80
{
    unsigned int m_uiFlags;       // 1: position, 2: orientation, 4: scale and shear  src: GUESS (confidence: medium)
    float m_afPosition[3];        // +0x04  src: GUESS (confidence: medium)
    float m_afOrientation[4];     // +0x10  src: GUESS (confidence: medium)
    float m_aafScaleShear[3][3];  // +0x20  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_00908c80(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

// src: GUESS (confidence: medium) [0x00908c80]
void BlendTransform_00908c80(Transform_00908c80* pkResult, const Transform_00908c80* pkFrom, float fAmount, const Transform_00908c80* pkTo)
{
    pkResult->m_uiFlags = pkFrom->m_uiFlags | pkTo->m_uiFlags;
    if (pkResult->m_uiFlags & 1)
    {
        const float fRest = 1.0f - fAmount;
        pkResult->m_afPosition[0] = fRest * pkFrom->m_afPosition[0] + fAmount * pkTo->m_afPosition[0];
        pkResult->m_afPosition[1] = fRest * pkFrom->m_afPosition[1] + fAmount * pkTo->m_afPosition[1];
        pkResult->m_afPosition[2] = fRest * pkFrom->m_afPosition[2] + fAmount * pkTo->m_afPosition[2];
    }
    else
    {
        float* pfPosition = pkResult->m_afPosition;
        pfPosition[0] = pfPosition[1] = pfPosition[2] = 0.0f;
    }
    if (pkResult->m_uiFlags & 2)
    {
        const float fRest = 1.0f - fAmount;
        pkResult->m_afOrientation[0] = fRest * pkFrom->m_afOrientation[0] + fAmount * pkTo->m_afOrientation[0];
        pkResult->m_afOrientation[1] = fRest * pkFrom->m_afOrientation[1] + fAmount * pkTo->m_afOrientation[1];
        pkResult->m_afOrientation[2] = fRest * pkFrom->m_afOrientation[2] + fAmount * pkTo->m_afOrientation[2];
        pkResult->m_afOrientation[3] = fRest * pkFrom->m_afOrientation[3] + fAmount * pkTo->m_afOrientation[3];
        float* pfTurn = pkResult->m_afOrientation;
        const float fScale = 1.0f / Sqrt_00908c80(pfTurn[0] * pfTurn[0] + pfTurn[1] * pfTurn[1] + pfTurn[2] * pfTurn[2] + pfTurn[3] * pfTurn[3]);
        pfTurn[0] *= fScale;
        pfTurn[1] *= fScale;
        pfTurn[2] *= fScale;
        pfTurn[3] *= fScale;
    }
    else
    {
        pkResult->m_afOrientation[0] = 0.0f;
        pkResult->m_afOrientation[1] = 0.0f;
        pkResult->m_afOrientation[2] = 0.0f;
        pkResult->m_afOrientation[3] = 1.0f;
    }
    if (pkResult->m_uiFlags & 4)
    {
        const float fRest = 1.0f - fAmount;
        pkResult->m_aafScaleShear[0][0] = fRest * pkFrom->m_aafScaleShear[0][0] + fAmount * pkTo->m_aafScaleShear[0][0];
        pkResult->m_aafScaleShear[0][1] = fRest * pkFrom->m_aafScaleShear[0][1] + fAmount * pkTo->m_aafScaleShear[0][1];
        pkResult->m_aafScaleShear[0][2] = fRest * pkFrom->m_aafScaleShear[0][2] + fAmount * pkTo->m_aafScaleShear[0][2];
        pkResult->m_aafScaleShear[1][0] = fRest * pkFrom->m_aafScaleShear[1][0] + fAmount * pkTo->m_aafScaleShear[1][0];
        pkResult->m_aafScaleShear[1][1] = fRest * pkFrom->m_aafScaleShear[1][1] + fAmount * pkTo->m_aafScaleShear[1][1];
        pkResult->m_aafScaleShear[1][2] = fRest * pkFrom->m_aafScaleShear[1][2] + fAmount * pkTo->m_aafScaleShear[1][2];
        pkResult->m_aafScaleShear[2][0] = fRest * pkFrom->m_aafScaleShear[2][0] + fAmount * pkTo->m_aafScaleShear[2][0];
        pkResult->m_aafScaleShear[2][1] = fRest * pkFrom->m_aafScaleShear[2][1] + fAmount * pkTo->m_aafScaleShear[2][1];
        pkResult->m_aafScaleShear[2][2] = fRest * pkFrom->m_aafScaleShear[2][2] + fAmount * pkTo->m_aafScaleShear[2][2];
    }
    else
    {
        pkResult->m_aafScaleShear[0][0] = 1.0f;
        pkResult->m_aafScaleShear[0][1] = 0.0f;
        pkResult->m_aafScaleShear[0][2] = 0.0f;
        pkResult->m_aafScaleShear[1][0] = 0.0f;
        pkResult->m_aafScaleShear[1][1] = 1.0f;
        pkResult->m_aafScaleShear[1][2] = 0.0f;
        pkResult->m_aafScaleShear[2][0] = 0.0f;
        pkResult->m_aafScaleShear[2][1] = 0.0f;
        pkResult->m_aafScaleShear[2][2] = 1.0f;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void BlendTransforms_00908c80(Transform_00908c80* pkResult, const Transform_00908c80* pkTo, const float* pfAmounts, int iCount)
{
    for (int i = 0; i < iCount; ++i)
        BlendTransform_00908c80(pkResult, pkResult, pfAmounts[i], pkTo + i);
}

// src: GUESS (confidence: low)
__declspec(dllexport) float Length_00908c80(const float* pfVector)
{
    return Sqrt_00908c80(pfVector[0] * pfVector[0] + pfVector[1] * pfVector[1] + pfVector[2] * pfVector[2]);
}
