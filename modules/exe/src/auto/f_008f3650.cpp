// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for positions and normals with two bone weights and a table of bones: goes to the SSE
// routine when the vertices and the matrices are aligned for it, and to the plain one otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f3650;
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f3650
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f3650* m_pkMatrices;  // src: GUESS (confidence: low)
    const int* m_piBones;                // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fb92c]
extern const char g_szFile_009fb92c[];
// src: GUESS (confidence: low) [0x009fb8b8]
extern const char g_szBypassed_009fb8b8[];
// src: GUESS (confidence: low) [0x009fb8a4]
extern const char g_szMatrices_009fb8a4[];
// src: GUESS (confidence: low) [0x009f610f]
extern const char g_szEmpty_009f610f[];
// src: GUESS (confidence: low) [0x009f610e]
extern const char g_szEmpty_009f610e[];
// src: GUESS (confidence: low) [0x009fb884]
extern const char g_szDest_009fb884[];
// src: GUESS (confidence: low) [0x009f60d7]
extern const char g_szEmpty_009f60d7[];
// src: GUESS (confidence: low) [0x06027923]
extern bool g_bReport_008f3650;

// src: GUESS (confidence: low) [0x008f21d0]
void DeformSSE_008f3650(int iCount, const void* pSource, void* pDest, State_008f3650* pkState);
// src: GUESS (confidence: low) [0x008ee870]
void DeformPWN23I_008f3650(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f3650* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f3650(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f3650]
void Deform_008f3650(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f3650* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f3650 kState;
        kState.m_pkMatrices = pkMatrices;
        kState.m_piBones = piBones;
        DeformSSE_008f3650(iCount, pSource, pDest, &kState);
    }
    else
    {
        if (g_bReport_008f3650)
        {
            Report_008f3650(3, 49, g_szFile_009fb92c, 185, g_szBypassed_009fb8b8,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f610f : g_szMatrices_009fb8a4,
                            g_szEmpty_009f610e,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f60d7 : g_szDest_009fb884);
            g_bReport_008f3650 = false;
        }
        DeformPWN23I_008f3650(iCount, pSource, pDest, piBones, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
