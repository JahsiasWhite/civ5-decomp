#pragma once

// The pointers select the upper knot and its control. Adjacent knots must be distinct.
// src: GUESS (confidence: medium)
template<int N>
inline void InterpolateLinear_0090e6b0(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    const float fNext = (fTime - pfKnots[-1]) / (pfKnots[0] - pfKnots[-1]);
    const float fPrev = 1.0f - fNext;
    for (int i = 0; i < N; ++i)
        pfResult[i] = pfControls[i - N] * fPrev + pfControls[i] * fNext;
}
