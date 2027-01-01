// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-review: original inline assembly. A second register save inside the VC9 frame includes volatile ECX. The SSE loop ends with EMMS.
// Blend 4 bone transforms per vertex using direct matrix indices.
#include "DeformSSE_008f21d0.h"

// src: GUESS (confidence: low)
struct State_008f3430;

// src: GUESS (confidence: low) [0x008f2880]
void DeformSSE_008f3430(int iCount, const void* pSource, void* pDest, State_008f3430* pkState)
{
    enum { kIndices = kPositionSize + 4, kNormal = kIndices + 4, kUV = kNormal + 12, kStride = kUV + 8 };
    DEFORM_BEGIN()
    __asm nextVertex:
    __asm lea edi, [esi + kNormal]
    __asm movlps xmm5, [esi + kUV]

    DIRECT_PAIR(0)
    BLEND_PAIR(0)
    __asm movaps [ebx], xmm0
    __asm movaps [ebx + 16], xmm1
    DIRECT_PAIR(2)
    BLEND_PAIR(2)
    __asm addps xmm0, [ebx]
    __asm addps xmm1, [ebx + 16]

    PACK_VERTEX(xmm0, xmm1, xmm5)
    __asm mov edx, pDest
    STREAM_VERTEX(xmm0, xmm1, 0)
    ADVANCE_VERTICES(kStride, 1)
    __asm prefetchnta [esi + 3 * kStride]
    DEFORM_END()
}
