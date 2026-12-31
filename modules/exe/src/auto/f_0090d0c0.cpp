// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Copies three numbers.

// src: GUESS (confidence: low) [0x0090d0c0]
void Copy_0090d0c0(int, const float* pfFrom, int, float* pfTo)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
}
