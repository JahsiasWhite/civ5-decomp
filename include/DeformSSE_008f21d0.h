#pragma once

// Requires aligned matrices and output, the fixed vertex layout and a positive loop count.
// For rigid vertices the count is in pairs.
// The first two vectors of each State_* are scratch. Matrices and the optional bone map follow.
#include <xmmintrin.h>

// src: GUESS (confidence: high) [0x009fb6d0]
extern const float g_fWeight_009fb6d0;  // 1 / 255

// src: GUESS (confidence: high)
enum
{
    kMatrices = 2 * sizeof(__m128),
    kBones = kMatrices + sizeof(void*),
    kMatrixShift = 6,
    kPositionSize = 3 * sizeof(float),
    kDestSize = 8 * sizeof(float),
    kCopyX = _MM_SHUFFLE(0, 2, 1, 0),
    kPackPosition = _MM_SHUFFLE(0, 2, 1, 3),
    kPackYz = _MM_SHUFFLE(0, 0, 2, 1)
};

#define DEFORM_BEGIN() \
    __asm push ebx \
    __asm push ecx \
    __asm push esi \
    __asm push edi \
    __asm mov esi, pSource \
    __asm mov ebx, pkState

#define ADVANCE_VERTICES(stride, count) \
    __asm add pDest, count * kDestSize \
    __asm add esi, count * stride

#define DEFORM_END() \
    __asm dec iCount \
    __asm jnz nextVertex \
    __asm emms \
    __asm pop edi \
    __asm pop esi \
    __asm pop ecx \
    __asm pop ebx

#define MATRIX_ADDRESS(indexReg) \
    __asm shl indexReg, kMatrixShift \
    __asm add indexReg, [ebx + kMatrices]

#define LOAD_INDEX(indexReg, lowByte, srcOffset) \
    __asm xor indexReg, indexReg \
    __asm mov lowByte, [esi + srcOffset]

#define DIRECT_PAIR(first) \
    LOAD_INDEX(ecx, cl, kIndices + first) \
    MATRIX_ADDRESS(ecx) \
    LOAD_INDEX(edx, dl, kIndices + first + 1) \
    MATRIX_ADDRESS(edx)

#define MAPPED_PAIR(first) \
    __asm mov eax, [ebx + kBones] \
    LOAD_INDEX(ecx, cl, kIndices + first) \
    __asm mov ecx, [eax + ecx * 4] \
    MATRIX_ADDRESS(ecx) \
    LOAD_INDEX(edx, dl, kIndices + first + 1) \
    __asm mov edx, [eax + edx * 4] \
    MATRIX_ADDRESS(edx)

#define LOAD_WEIGHT(weight, slot) \
    __asm mov al, [esi + kPositionSize + slot] \
    __asm cvtsi2ss weight, eax \
    __asm mulss weight, g_fWeight_009fb6d0 \
    __asm shufps weight, weight, 0

// Broadcast one coordinate and scale the corresponding matrix row.
#define SCALE_ROW(dst, source, matrix, axis) \
    __asm movss dst, [source + axis * 4] \
    __asm shufps dst, dst, 0 \
    __asm mulps dst, [matrix + axis * 16]

#define ADD_ROW(sum, source, matrix, axis) \
    SCALE_ROW(xmm4, source, matrix, axis) \
    __asm addps sum, xmm4

// Translation applies to the position only.
#define TRANSFORM(pos, norm, matrix, point, normal) \
    __asm movaps pos, [matrix + 3 * 16] \
    ADD_ROW(pos, point, matrix, 0) \
    ADD_ROW(pos, point, matrix, 1) \
    ADD_ROW(pos, point, matrix, 2) \
    SCALE_ROW(norm, normal, matrix, 0) \
    ADD_ROW(norm, normal, matrix, 1) \
    ADD_ROW(norm, normal, matrix, 2)

// ECX and EDX point to the two matrices. ESI points to the position and EDI to the normal.
#define BLEND_PAIR(first) \
    __asm xor eax, eax \
    LOAD_WEIGHT(xmm6, first) \
    LOAD_WEIGHT(xmm7, first + 1) \
    TRANSFORM(xmm0, xmm1, ecx, esi, edi) \
    __asm mulps xmm0, xmm6 \
    __asm mulps xmm1, xmm6 \
    TRANSFORM(xmm2, xmm3, edx, esi, edi) \
    __asm mulps xmm2, xmm7 \
    __asm addps xmm0, xmm2 \
    __asm mulps xmm3, xmm7 \
    __asm addps xmm1, xmm3

// Pack (x, y, z, nx) and (ny, nz, u, v) for two aligned stores.
#define PACK_VERTEX(pos, norm, uv) \
    __asm shufps pos, pos, kCopyX \
    __asm movss pos, norm \
    __asm shufps pos, pos, kPackPosition \
    __asm shufps norm, norm, kPackYz \
    __asm movlhps norm, uv

#define STREAM_VERTEX(pos, norm, slot) \
    __asm movntps [edx + slot * kDestSize], pos \
    __asm movntps [edx + slot * kDestSize + 16], norm
