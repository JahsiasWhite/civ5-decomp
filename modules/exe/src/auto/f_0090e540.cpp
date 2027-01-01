// src: GUESS (confidence: high) [0x00a07900]
extern const float g_fHalf_00a07900;

// Apply one inverse square root iteration about unit length.
// src: GUESS (confidence: medium) [0x0090e540]
void InterpolateUnit3_0090e540(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    const float fSpan = pfKnots[0] - pfKnots[-1];
    const float fNext = (fTime - pfKnots[-1]) / fSpan;
    const float fPrev = 1.0f - fNext;
    pfResult[0] = pfControls[-3] * fPrev + pfControls[0] * fNext;
    pfResult[1] = pfControls[-2] * fPrev + pfControls[1] * fNext;
    pfResult[2] = pfControls[-1] * fPrev + pfControls[2] * fNext;

    const float fLengthSquared = pfResult[0] * pfResult[0] + pfResult[1] * pfResult[1] + pfResult[2] * pfResult[2];
    const float fScale = (3.0f - fLengthSquared) * g_fHalf_00a07900;
    pfResult[0] *= fScale;
    pfResult[1] *= fScale;
    pfResult[2] *= fScale;
}
