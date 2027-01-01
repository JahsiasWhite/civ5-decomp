// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: volatile rounds the last two weights to float before the x87 products.
// The caller supplies a pointer to the control point at iIndex and a parameter in [0, iCount - 2].
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: high) [0x00a2d1f4]
extern const float g_aafBasis_00a2d1f4[3][3];

// src: GUESS (confidence: high)
static __forceinline float Weight_005b4720(int i, float fU, float fSquare)
{
    const float* pfRow = g_aafBasis_00a2d1f4[i];
    return pfRow[0] + pfRow[1] * fU + pfRow[2] * fSquare;
}

// src: GUESS (confidence: high) [0x005b4720]
float EvaluateSpline_005b4720(int iCount, const float* pfPoint, float fAt, int iIndex)
{
    float fU = fAt - (float)floor(fAt);
    const int iSpan = _mm_cvtt_ss2si(_mm_load_ss(&fAt));
    if (iIndex > iSpan)
    {
        const int iBack = iIndex - iSpan;
        iIndex -= iBack;
        pfPoint -= iBack;
    }
    if (iIndex < iSpan)
        pfPoint += iSpan - iIndex;
    if (iSpan >= iCount - 2)
    {
        --pfPoint;
        fU = 1.0f;
    }

    const float fSquare = fU * fU;
    const float fFirst = Weight_005b4720(0, fU, fSquare) * pfPoint[0];
    ++pfPoint;
    const volatile float fMiddleWeight = Weight_005b4720(1, fU, fSquare);
    const double fLastPoint = pfPoint[1];
    const volatile float fLastWeight = Weight_005b4720(2, fU, fSquare);
    const float fLast = (float)(fLastPoint * fLastWeight);
    const float fMiddle = pfPoint[0] * fMiddleWeight;
    return fFirst + (fMiddle + fLast);
}
