// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds up a list of numbers; the first four arguments are not used.
// src: GUESS (confidence: low) [0x00849090]
float Sum_00849090(int iA, int iB, int iC, int iD, int iCount, const float* pfValues)
{
    float fSum = 0.0f;
    for (int i = 0; i < iCount; ++i)
        fSum += pfValues[i];
    return fSum;
}
