#pragma once

// src: GUESS (confidence: medium)
inline void QuadraticWeights_0090e2d0(const float* pfKnots, float fTime,
                               float& fTailWeight, float& fMiddleWeight, float& fLastWeight)
{
    // The final two weights sum to fTailWeight. The first is its complement.
    const float fLeft = pfKnots[-1];
    const float fRight = pfKnots[0];
    const float fFirst = pfKnots[-2];
    const float fLast = pfKnots[1];
    const float fInterval = (fTime - fLeft) / (fRight - fLeft);
    const float fLeading = (fTime - fFirst) / (fRight - fFirst);
    fTailWeight = fLeading + fInterval - fLeading * fInterval;
    const float fTrailing = (fTime - fLeft) / (fLast - fLeft);
    fLastWeight = fTrailing * fInterval;
    fMiddleWeight = fTailWeight - fLastWeight;
}

// The pointers select the upper knot and the last of the three controls.
// src: GUESS (confidence: medium)
template<int N>
inline void InterpolateQuadratic_0090e2d0(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    float fTailWeight, fMiddleWeight, fLastWeight;
    QuadraticWeights_0090e2d0(pfKnots, fTime, fTailWeight, fMiddleWeight, fLastWeight);
    for (int i = 0; i < N; ++i)
        pfResult[i] = pfControls[i - 2 * N] * (1.0f - fTailWeight)
                    + pfControls[i - N] * fMiddleWeight
                    + pfControls[i] * fLastWeight;
}
