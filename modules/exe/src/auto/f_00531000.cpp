// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Comparisons for sorting: the models that can be seen, effects by distance, and places.
#include <math.h>

// src: GUESS (confidence: low)
struct Model_00531000
{
    char m_ac000[0x1a4];
    float m_fDistance;        // +0x1a4, src: GUESS (confidence: low)
    char m_ac1a8[0x14];
    unsigned int m_uiOrder;   // +0x1bc, src: GUESS (confidence: low)
    char m_ac1c0[0x150];
    int m_iKind;              // +0x310, src: GUESS (confidence: low)
    int m_iLayer;             // +0x314, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00531000]
int CompareVisible_00531000(const void* pvA, const void* pvB)
{
    const Model_00531000* pkA = *(const Model_00531000* const*)pvA;
    const Model_00531000* pkB = *(const Model_00531000* const*)pvB;
    if (pkA->m_iLayer > pkB->m_iLayer)
        return 1;
    if (pkA->m_iLayer < pkB->m_iLayer)
        return -1;
    if (pkA->m_iKind > pkB->m_iKind)
        return 1;
    if (pkA->m_iKind < pkB->m_iKind)
        return -1;
    if (pkA->m_uiOrder < pkB->m_uiOrder)
        return 1;
    if (pkA->m_uiOrder > pkB->m_uiOrder)
        return -1;
    const float fA = pkA->m_fDistance;
    const float fB = pkB->m_fDistance;
    if (fB > fA)
        return 1;
    if (fA > fB)
        return -1;
    return 0;
}

// src: GUESS (confidence: low) [0x00958c70]
extern const float g_fDensity_00958c70;
// Says whether two places are almost the same.
// src: GUESS (confidence: low) [0x0054e7e0]
int IsSamePlace_0054e7e0(const float* pfA, const float* pfB)
{
    return fabsf(pfB[0] - pfA[0]) <= g_fDensity_00958c70 && fabsf(pfB[1] - pfA[1]) <= g_fDensity_00958c70;
}

// src: GUESS (confidence: low) [0x0059f640]
int IsFarther_0059f640(const float* pfA, const float* pfB)
{
    if (*pfA > *pfB)
        return 1;
    return 0;
}
