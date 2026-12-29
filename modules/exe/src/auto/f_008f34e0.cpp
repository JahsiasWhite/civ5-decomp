// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for positions and normals with four bone weights and a table of bones: goes to the SSE
// routine when the vertices and the matrices are aligned for it, and to the plain one otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f34e0;
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f34e0
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f34e0* m_pkMatrices;  // src: GUESS (confidence: low)
    const int* m_piBones;                // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fbacc]
extern const char g_szFile_009fbacc[];
// src: GUESS (confidence: low) [0x009fba58]
extern const char g_szBypassed_009fba58[];
// src: GUESS (confidence: low) [0x009fba44]
extern const char g_szMatrices_009fba44[];
// src: GUESS (confidence: low) [0x009f617f]
extern const char g_szEmpty_009f617f[];
// src: GUESS (confidence: low) [0x009f617e]
extern const char g_szEmpty_009f617e[];
// src: GUESS (confidence: low) [0x009fba24]
extern const char g_szDest_009fba24[];
// src: GUESS (confidence: low) [0x009f615f]
extern const char g_szEmpty_009f615f[];
// src: GUESS (confidence: low) [0x06027925]
extern bool g_bReport_008f34e0;

// src: GUESS (confidence: low) [0x008f2340]
void DeformSSE_008f34e0(int iCount, const void* pSource, void* pDest, State_008f34e0* pkState);
// src: GUESS (confidence: low) [0x008ec6e0]
void DeformPWN43I_008f34e0(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f34e0* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f34e0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f34e0]
void Deform_008f34e0(int iCount, const void* pSource, void* pDest, const int* piBones, const Matrix_008f34e0* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f34e0 kState;
        kState.m_pkMatrices = pkMatrices;
        kState.m_piBones = piBones;
        DeformSSE_008f34e0(iCount, pSource, pDest, &kState);
    }
    else
    {
        if (g_bReport_008f34e0)
        {
            Report_008f34e0(3, 49, g_szFile_009fbacc, 247, g_szBypassed_009fba58,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f617f : g_szMatrices_009fba44,
                            g_szEmpty_009f617e,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f615f : g_szDest_009fba24);
            g_bReport_008f34e0 = false;
        }
        DeformPWN43I_008f34e0(iCount, pSource, pDest, piBones, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
