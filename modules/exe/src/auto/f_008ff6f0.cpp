// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// Where an animation that plays a number of times is at a time.
// c5d-review: the original divides with inline assembly (fprem), which has no equal in C++.

// src: GUESS (confidence: low)
static __forceinline float Modulo_008ff6f0(float fValue, float fDivisor)
{
    float fResult;
    __asm
    {
        fld fDivisor
        fld fValue
    again:
        fprem
        fstsw ax
        sahf
        jp again
        fstp fResult
        fstp st(0)
    }
    return fResult;
}

// src: GUESS (confidence: low) [0x008ff6f0]
static float GetLocalTime_008ff6f0(float fDuration, int iLoops, float fTime, float fStart, float fSpeed, int bKeepsStart)
{
    const float fLocal = fTime * fSpeed + fStart;
    if (iLoops <= 0)
        return Modulo_008ff6f0(fLocal, fDuration);
    if (!bKeepsStart)
        fStart = 0.0f;
    if (fLocal <= 0.0f)
        return 0.0f;
    if (fLocal >= iLoops * fDuration * fSpeed + fStart)
        return fDuration;
    return Modulo_008ff6f0(fLocal, fDuration);
}
// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) float CallGetLocalTime_008ff6f0(const float* pf, const int* pi)
{
    return GetLocalTime_008ff6f0(pf[0], pi[0], pf[1], pf[2], pf[3], pi[1]) / pf[4];
}
