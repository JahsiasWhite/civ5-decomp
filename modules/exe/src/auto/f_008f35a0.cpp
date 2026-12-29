// c5d-cflags: -/EHsc +/GS- -/GL
// Granny's vertex deformer for positions and normals with two bone weights: goes to the SSE routine when the vertices and the matrices are aligned for it, and to
// the plain one otherwise.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Matrix_008f35a0;
// What the SSE routine works with.
// src: GUESS (confidence: low)
struct State_008f35a0
{
    __m128 m_akWork[2];                  // src: GUESS (confidence: low)
    const Matrix_008f35a0* m_pkMatrices;  // src: GUESS (confidence: low)
};

// This file's strings; the original keeps several copies of them.
// src: GUESS (confidence: low) [0x009fb9fc]
extern const char g_szFile_009fb9fc[];
// src: GUESS (confidence: low) [0x009fb988]
extern const char g_szBypassed_009fb988[];
// src: GUESS (confidence: low) [0x009fb974]
extern const char g_szMatrices_009fb974[];
// src: GUESS (confidence: low) [0x009f6147]
extern const char g_szEmpty_009f6147[];
// src: GUESS (confidence: low) [0x009f6146]
extern const char g_szEmpty_009f6146[];
// src: GUESS (confidence: low) [0x009fb954]
extern const char g_szDest_009fb954[];
// src: GUESS (confidence: low) [0x009f6145]
extern const char g_szEmpty_009f6145[];
// src: GUESS (confidence: low) [0x06027924]
extern bool g_bReport_008f35a0;

// src: GUESS (confidence: low) [0x008f2720]
void DeformSSE_008f35a0(int iCount, const void* pSource, void* pDest, State_008f35a0* pkState);
// src: GUESS (confidence: low) [0x008ee410]
void DeformPWN23D_008f35a0(int iCount, const void* pSource, void* pDest, const Matrix_008f35a0* pkMatrices, int iCopySize, int iSourceStride, int iDestStride);
// src: GUESS (confidence: low) [0x00915270]
void Report_008f35a0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x008f35a0]
void Deform_008f35a0(int iCount, const void* pSource, void* pDest, const Matrix_008f35a0* pkMatrices, int iCopySize, int iSourceStride, int iDestStride)
{
    if (((unsigned int)pkMatrices & 15) == 0 && ((unsigned int)pDest & 15) == 0)
    {
        State_008f35a0 kState;
        kState.m_pkMatrices = pkMatrices;
        DeformSSE_008f35a0(iCount, pSource, pDest, &kState);
    }
    else
    {
        if (g_bReport_008f35a0)
        {
            Report_008f35a0(3, 49, g_szFile_009fb9fc, 216, g_szBypassed_009fb988,
                            ((unsigned int)pkMatrices & 15) == 0 ? g_szEmpty_009f6147 : g_szMatrices_009fb974,
                            g_szEmpty_009f6146,
                            ((unsigned int)pDest & 15) == 0 ? g_szEmpty_009f6145 : g_szDest_009fb954);
            g_bReport_008f35a0 = false;
        }
        DeformPWN23D_008f35a0(iCount, pSource, pDest, pkMatrices, 2, iSourceStride, iDestStride);
    }
}
