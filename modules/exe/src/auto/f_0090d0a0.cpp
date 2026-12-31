// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Copies four numbers.

// src: GUESS (confidence: low) [0x0090d0a0]
void Copy_0090d0a0(int, const float* pfFrom, int, float* pfTo)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
    pfTo[3] = pfFrom[3];
}
