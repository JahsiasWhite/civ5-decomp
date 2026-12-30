// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for vertices with a place, normal and texture place, one bone each: goes to
// the SSE routine, which does them in pairs, when the vertices and the matrices are aligned for it, and to the plain one
// otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f3710;
// src: GUESS (confidence: low)
struct Source_008f3710
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Dest_008f3710
{
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f3710
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f3710* m_pkMatrices;  // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fb85c]
extern const char g_szFile_009fb85c[];
// src: GUESS (confidence: low) [0x009fb7e8]
extern const char g_szBypassed_009fb7e8[];
// src: GUESS (confidence: low) [0x009fb7d4]
extern const char g_szMatrices_009fb7d4[];
// src: GUESS (confidence: low) [0x009f60d6]
extern const char g_szEmpty_009f60d6[];
// src: GUESS (confidence: low) [0x009f60bb]
extern const char g_szEmpty_009f60bb[];
// src: GUESS (confidence: low) [0x009fb7b4]
extern const char g_szDest_009fb7b4[];
// src: GUESS (confidence: low) [0x009f6083]
extern const char g_szEmpty_009f6083[];
// src: GUESS (confidence: low) [0x06027922]
extern bool g_bReport_008f3710;

// src: GUESS (confidence: low) [0x008f25d0]
void DeformSSE_008f3710(int iCount, const void* pSource, void* pDest, State_008f3710* pkState);
// src: GUESS (confidence: low) [0x008f0580]
void MoveVertices_008f3710(int iCount, const void* pSource, void* pDest, const Matrix_008f3710* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f3710(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f3710]
void Deform_008f3710(int iCount, const void* pSource, void* pDest, const Matrix_008f3710* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f3710 kState;
        kState.m_pkMatrices = pkMatrices;
        DeformSSE_008f3710(iCount >> 1, pSource, pDest, &kState);
        if (iCount & 1)
            MoveVertices_008f3710(1, (const Source_008f3710*)pSource + (iCount - 1), (Dest_008f3710*)pDest + (iCount - 1), pkMatrices, 2, iSourceStride, iDestStride);
    }
    else
    {
        if (g_bReport_008f3710)
        {
            Report_008f3710(3, 49, g_szFile_009fb85c, 154, g_szBypassed_009fb7e8,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f60d6 : g_szMatrices_009fb7d4,
                            g_szEmpty_009f60bb,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f6083 : g_szDest_009fb7b4);
            g_bReport_008f3710 = false;
        }
        MoveVertices_008f3710(iCount, pSource, pDest, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
