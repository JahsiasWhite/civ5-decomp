// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives how close a value is to zero.

// src: GUESS (confidence: low) [0x008fc500]
float GetWeight_008fc500(float fValue)
{
    if (fValue < 0.0f)
        fValue = -fValue;
    if (fValue < 1.0f)
        return 1.0f - fValue;
    return 0.0f;
}
