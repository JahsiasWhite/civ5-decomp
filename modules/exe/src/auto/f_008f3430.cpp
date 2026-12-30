// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for positions and normals with four bone weights: goes to the SSE routine when the vertices and the matrices are aligned for it, and to
// the plain one otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f3430;
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f3430
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f3430* m_pkMatrices;  // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fbb9c]
extern const char g_szFile_009fbb9c[];
// src: GUESS (confidence: low) [0x009fbb28]
extern const char g_szBypassed_009fbb28[];
// src: GUESS (confidence: low) [0x009fbb14]
extern const char g_szMatrices_009fbb14[];
// src: GUESS (confidence: low) [0x009f61d6]
extern const char g_szEmpty_009f61d6[];
// src: GUESS (confidence: low) [0x009f61bf]
extern const char g_szEmpty_009f61bf[];
// src: GUESS (confidence: low) [0x009fbaf4]
extern const char g_szDest_009fbaf4[];
// src: GUESS (confidence: low) [0x009f61a3]
extern const char g_szEmpty_009f61a3[];
// src: GUESS (confidence: low) [0x06027926]
extern bool g_bReport_008f3430;

// src: GUESS (confidence: low) [0x008f2880]
void DeformSSE_008f3430(int iCount, const void* pSource, void* pDest, State_008f3430* pkState);
// src: GUESS (confidence: low) [0x008ebf50]
void DeformPWN43D_008f3430(int iCount, const void* pSource, void* pDest, const Matrix_008f3430* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f3430(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f3430]
void Deform_008f3430(int iCount, const void* pSource, void* pDest, const Matrix_008f3430* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f3430 kState;
        kState.m_pkMatrices = pkMatrices;
        DeformSSE_008f3430(iCount, pSource, pDest, &kState);
    }
    else
    {
        if (g_bReport_008f3430)
        {
            Report_008f3430(3, 49, g_szFile_009fbb9c, 278, g_szBypassed_009fbb28,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f61d6 : g_szMatrices_009fbb14,
                            g_szEmpty_009f61bf,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f61a3 : g_szDest_009fbaf4);
            g_bReport_008f3430 = false;
        }
        DeformPWN43D_008f3430(iCount, pSource, pDest, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
