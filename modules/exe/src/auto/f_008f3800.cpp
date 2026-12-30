// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for vertices with a place, normal and texture place, one bone each from a table: goes to
// the SSE routine, which does them in pairs, when the vertices and the matrices are aligned for it, and to the plain one
// otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f3800;
// src: GUESS (confidence: low)
struct Source_008f3800
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Dest_008f3800
{
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f3800
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f3800* m_pkMatrices;  // src: GUESS (confidence: low)
    const int* m_piBones;                // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fb78c]
extern const char g_szFile_009fb78c[];
// src: GUESS (confidence: low) [0x009fb718]
extern const char g_szBypassed_009fb718[];
// src: GUESS (confidence: low) [0x009fb700]
extern const char g_szMatrices_009fb700[];
// src: GUESS (confidence: low) [0x009f6082]
extern const char g_szEmpty_009f6082[];
// src: GUESS (confidence: low) [0x009f6081]
extern const char g_szEmpty_009f6081[];
// src: GUESS (confidence: low) [0x009fb6e0]
extern const char g_szDest_009fb6e0[];
// src: GUESS (confidence: low) [0x009f6063]
extern const char g_szEmpty_009f6063[];
// src: GUESS (confidence: low) [0x06027921]
extern bool g_bReport_008f3800;

// src: GUESS (confidence: low) [0x008f2080]
void DeformSSE_008f3800(int iCount, const void* pSource, void* pDest, State_008f3800* pkState);
// src: GUESS (confidence: low) [0x008f0740]
void MoveVertices_008f3800(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f3800* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f3800(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f3800]
void Deform_008f3800(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f3800* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f3800 kState;
        kState.m_pkMatrices = pkMatrices;
        kState.m_piBones = piBones;
        DeformSSE_008f3800(iCount >> 1, pSource, pDest, &kState);
        if (iCount & 1)
            MoveVertices_008f3800(1, (const Source_008f3800*)pSource + (iCount - 1), (Dest_008f3800*)pDest + (iCount - 1), piBones, pkMatrices, 2, iSourceStride, iDestStride);
    }
    else
    {
        if (g_bReport_008f3800)
        {
            Report_008f3800(3, 49, g_szFile_009fb78c, 114, g_szBypassed_009fb718,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f6082 : g_szMatrices_009fb700,
                            g_szEmpty_009f6081,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f6063 : g_szDest_009fb6e0);
            g_bReport_008f3800 = false;
        }
        MoveVertices_008f3800(iCount, pSource, pDest, piBones, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
