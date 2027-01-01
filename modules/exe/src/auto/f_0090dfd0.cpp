#include "InterpolateQuadratic_0090e2d0.h"

// src: GUESS (confidence: high) [0x00a07900]
extern const float g_fHalf_00a07900;

// src: GUESS (confidence: medium) [0x0090dfd0]
void QuadraticUnit3_0090dfd0(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    float fTailWeight, fMiddleWeight, fLastWeight;
    QuadraticWeights_0090e2d0(pfKnots, fTime, fTailWeight, fMiddleWeight, fLastWeight);
    pfResult[0] = pfControls[-6] * (1.0f - fTailWeight) + pfControls[-3] * fMiddleWeight + pfControls[0] * fLastWeight;
    pfResult[1] = pfControls[-5] * (1.0f - fTailWeight) + pfControls[-2] * fMiddleWeight + pfControls[1] * fLastWeight;
    pfResult[2] = pfControls[-4] * (1.0f - fTailWeight) + pfControls[-1] * fMiddleWeight + pfControls[2] * fLastWeight;

    // Refine the inverse length once about 1.
    const float fLengthSquared = pfResult[0] * pfResult[0] + pfResult[1] * pfResult[1] + pfResult[2] * pfResult[2];
    const float fScale = (3.0f - fLengthSquared) * g_fHalf_00a07900;
    pfResult[0] *= fScale;
    pfResult[1] *= fScale;
    pfResult[2] *= fScale;
}
