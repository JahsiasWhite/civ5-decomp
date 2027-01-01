// c5d-cflags: -/GL -/EHsc +/GS-
// Terrain ice: from each cracked edge that is not marked yet, walks on along cracked edges, and if the walk comes back to its
// start, marks every edge of that loop.
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int uiBytes, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddress);
};
// src: SDK [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: GUESS (confidence: low)
template <class T, int iTag> struct TempArray_0054a240
{
    // src: GUESS (confidence: low)
    __forceinline explicit TempArray_0054a240(unsigned int uiCount)
    {
        TempHeap* const pkHeap = GetTempHeap();
        const unsigned int uiBytes = uiCount * sizeof(T);
        m_pkData = (T*)pkHeap->Allocate(uiBytes);
        if (m_pkData == 0)
            m_pkData = (T*)FireMalloc(uiBytes, g_szFile_00a1a2f8, 178, 44, iTag);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempArray_0054a240()
    {
        TempHeap* const pkHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pkHeap)->Contains((unsigned int)m_pkData))
            ((LockState_00829c50*)pkHeap)->Release((int)m_pkData);
        else
            FStringFree(m_pkData);
    }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }

    T* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_0054a240
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Other(unsigned int uiNode) const { return m_uiFrom == uiNode ? m_uiTo : m_uiFrom; }

    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;    // src: GUESS (confidence: low)
    bool m_bCracked;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0054a240
{
    float m_afPlace[2];           // src: GUESS (confidence: low)
    Edge_0054a240** m_ppkEdges;   // src: GUESS (confidence: low)
    bool* m_pbClosed;             // src: GUESS (confidence: low)
    unsigned int m_uiEdges;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Graph_0054a240
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(unsigned int uiAt, unsigned int uiFrom) const
    {
        const Node_0054a240& kNode = m_pkNodes[uiAt];
        for (unsigned int ui = 0; ui < kNode.m_uiEdges; ++ui)
        {
            const Edge_0054a240* pkEdge = kNode.m_ppkEdges[ui];
            if ((pkEdge->m_uiFrom == uiAt && pkEdge->m_uiTo == uiFrom) || (pkEdge->m_uiTo == uiAt && pkEdge->m_uiFrom == uiFrom))
                return ui;
        }
        return 0;
    }

    Node_0054a240* m_pkNodes;   // src: GUESS (confidence: low)
    Edge_0054a240* m_pkEdges;   // src: GUESS (confidence: low)
    int m_ai08[2];              // src: GUESS (confidence: low)
    unsigned int m_uiNodes;     // src: GUESS (confidence: low)
    unsigned int m_uiEdges;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Step_0054a240
{
    // src: GUESS (confidence: low)
    __forceinline Step_0054a240(unsigned int uiNode, unsigned int uiEdge) : m_uiNode(uiNode), m_uiEdge(uiEdge) {}

    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiEdge;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0054a240]
void MarkLoops_0054a240(Graph_0054a240* pkGraph)
{
    TempArray_0054a240<Step_0054a240, 9> kSteps(pkGraph->m_uiNodes);
    unsigned int uiSteps = 0;
    const unsigned int uiNodes = pkGraph->m_uiNodes;
    for (unsigned int uiNode = 0; uiNode < uiNodes; ++uiNode)
    {
        const unsigned int uiEdges = pkGraph->m_pkNodes[uiNode].m_uiEdges;
        for (unsigned int uiEdge = 0; uiEdge < uiEdges; ++uiEdge)
        {
            if (pkGraph->m_pkNodes[uiNode].m_ppkEdges[uiEdge]->m_bCracked && !pkGraph->m_pkNodes[uiNode].m_pbClosed[uiEdge])
            {
                unsigned int uiAt = uiNode;
                unsigned int uiOut = uiEdge;
                do
                {
                    kSteps[uiSteps++] = Step_0054a240(uiAt, uiOut);
                    const unsigned int uiNext = pkGraph->m_pkNodes[uiAt].m_ppkEdges[uiOut]->Other(uiAt);
                    const unsigned int uiBack = pkGraph->Find(uiNext, uiAt);
                    uiAt = uiNext;
                    uiOut = (uiBack + 1) % pkGraph->m_pkNodes[uiNext].m_uiEdges;
                } while (pkGraph->m_pkNodes[uiAt].m_ppkEdges[uiOut]->m_bCracked && (uiAt != uiNode || uiOut != uiEdge));
                if (uiAt == uiNode && uiOut == uiEdge)
                {
                    for (unsigned int ui = 0; ui < uiSteps; ++ui)
                        pkGraph->m_pkNodes[kSteps[ui].m_uiNode].m_pbClosed[kSteps[ui].m_uiEdge] = true;
                }
                uiSteps = 0;
            }
        }
    }
}
