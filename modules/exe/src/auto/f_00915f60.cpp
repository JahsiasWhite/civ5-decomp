// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// Gives a Granny track mask its first state again.

// src: GUESS (confidence: high) [0x00b44854]
extern void (*g_pfnFree_00915f60)(const char* szFile, int iLine, void* pMemory);

// src: GUESS (confidence: low)
struct Node_00915f60
{
    int m_ai00[7];
    float m_f1c;      // src: GUESS (confidence: low)
    float m_f20;      // src: GUESS (confidence: low)
    void* m_pMask;    // src: GUESS (confidence: low)
    bool m_bOwnsMask; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00915f60]
static void Reset_00915f60(Node_00915f60* pkNode)
{
    if (pkNode->m_bOwnsMask)
    {
        if (pkNode->m_pMask)
        {
            g_pfnFree_00915f60("..\\granny_track_mask.cpp", 0xa5, pkNode->m_pMask);
            pkNode->m_pMask = 0;
        }
    }
    pkNode->m_f20 = 1.0f;
    pkNode->m_f1c = 0.0f;
    pkNode->m_pMask = 0;
    pkNode->m_bOwnsMask = false;
}
// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallReset_00915f60(Node_00915f60* pkNode)
{
    Reset_00915f60(pkNode);
    pkNode->m_ai00[0] = 0;
}
