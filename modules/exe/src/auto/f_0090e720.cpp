// The pointers select the upper knot and its control.
// src: GUESS (confidence: medium) [0x0090e720]
void Interpolate1_0090e720(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    const float fNext = (fTime - pfKnots[-1]) / (pfKnots[0] - pfKnots[-1]);
    const float fPrev = 1.0f - fNext;
    pfResult[0] = pfControls[-1] * fPrev + pfControls[0] * fNext;
}
