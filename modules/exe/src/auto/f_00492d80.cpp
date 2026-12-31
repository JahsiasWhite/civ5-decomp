// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The order of two screen modes: first by format, then by how close the shape is to the wanted one, then the larger
// one, then by refresh rate.
#include <math.h>

// src: GUESS (confidence: low)
struct Mode_00492e90
{
    unsigned int m_uiWidth;    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;   // src: GUESS (confidence: low)
    unsigned int m_uiRefresh;  // src: GUESS (confidence: low)
    unsigned int m_uiFormat;   // src: GUESS (confidence: low)
    int m_ai10[4];             // src: GUESS (confidence: low)
};
extern Mode_00492e90 g_akModes_00492e90[];  // src: GUESS (confidence: low) [0x02cd2d90]

// src: GUESS (confidence: low) [0x00492d80]
int __cdecl CompareShape_00492e90(void* pContext, const void* pA, const void* pB)
{
    const Mode_00492e90& kA = g_akModes_00492e90[*(const unsigned int*)pA];
    const Mode_00492e90& kB = g_akModes_00492e90[*(const unsigned int*)pB];
    const float fWanted = *(const float*)pContext;
    if (kA.m_uiFormat < kB.m_uiFormat)
        return -1;
    if (kA.m_uiFormat > kB.m_uiFormat)
        return 1;
    const float fA = fabsf((float)kA.m_uiWidth / (float)kA.m_uiHeight - fWanted);
    const float fB = fabsf((float)kB.m_uiWidth / (float)kB.m_uiHeight - fWanted);
    if (fA < fB)
        return -1;
    if (fA > fB)
        return 1;
    if (kA.m_uiHeight > kB.m_uiHeight)
        return -1;
    if (kA.m_uiHeight < kB.m_uiHeight)
        return 1;
    if (kA.m_uiWidth > kB.m_uiWidth)
        return -1;
    if (kA.m_uiWidth < kB.m_uiWidth)
        return 1;
    if (kA.m_uiRefresh < kB.m_uiRefresh)
        return -1;
    return kA.m_uiRefresh > kB.m_uiRefresh ? 1 : 0;
}
