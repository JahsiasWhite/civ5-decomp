// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Copies a block of nine numbers.

// src: GUESS (confidence: low) [0x0090d060]
void Copy_0090d060(int, const float* pfFrom, int, float* pfTo)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
    pfTo[3] = pfFrom[3];
    pfTo[4] = pfFrom[4];
    pfTo[5] = pfFrom[5];
    pfTo[6] = pfFrom[6];
    pfTo[7] = pfFrom[7];
    pfTo[8] = pfFrom[8];
}
