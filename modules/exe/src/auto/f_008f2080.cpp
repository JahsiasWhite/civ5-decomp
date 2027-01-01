// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-review: original inline assembly. A second register save inside the VC9 frame includes volatile ECX. The SSE loop ends with EMMS.
// Transform two rigid vertices per iteration using the bone remap table.
#include "DeformSSE_008f21d0.h"

// src: GUESS (confidence: low)
struct State_008f3800;

// src: GUESS (confidence: low) [0x008f2080]
void DeformSSE_008f3800(int iCount, const void* pSource, void* pDest, State_008f3800* pkState)
{
    enum { kNormal = kPositionSize + sizeof(int), kUV = kNormal + 12, kStride = kUV + 8 };
    DEFORM_BEGIN()
    __asm nextVertex:
    __asm lea edi, [esi + kStride]
    __asm movlps xmm6, [esi + kUV]
    __asm movlps xmm7, [edi + kUV]

    __asm mov eax, [ebx + kBones]
    __asm mov ecx, [esi + kPositionSize]
    __asm mov ecx, [eax + ecx * 4]
    MATRIX_ADDRESS(ecx)
    __asm mov edx, [edi + kPositionSize]
    __asm mov edx, [eax + edx * 4]
    MATRIX_ADDRESS(edx)

    TRANSFORM(xmm0, xmm1, ecx, esi, esi + kNormal)
    TRANSFORM(xmm2, xmm3, edx, edi, edi + kNormal)
    PACK_VERTEX(xmm0, xmm1, xmm6)
    PACK_VERTEX(xmm2, xmm3, xmm7)
    __asm mov edx, pDest
    STREAM_VERTEX(xmm0, xmm1, 0)
    STREAM_VERTEX(xmm2, xmm3, 1)
    ADVANCE_VERTICES(kStride, 2)
    __asm prefetchnta [esi + 3 * kStride]
    __asm prefetchnta [esi + 4 * kStride]
    DEFORM_END()
}
