// c5d-cflags: -/EHsc -/GL
// Walks round the faces of a flat network along the links that are kept, and marks the faces that close.

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// The name of the temporary heap's header, passed on for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x00476b30]
    int Release(void* pBlock);
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(void* pBlock) const;
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: low)
struct Edge_0054fab0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetOther(unsigned int ui) const
    {
        if (m_uiFrom == ui)
            return m_uiTo;
        return m_uiFrom;
    }

    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_0054fab0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(unsigned int uiSelf, unsigned int uiOther) const
    {
        for (unsigned int ui = 0; ui < m_uiEdges; ++ui)
        {
            const Edge_0054fab0* pkEdge = m_ppkEdges[ui];
            if ((pkEdge->m_uiFrom == uiSelf && pkEdge->m_uiTo == uiOther)
                || (pkEdge->m_uiTo == uiSelf && pkEdge->m_uiFrom == uiOther))
                return ui;
        }
        return 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
    Edge_0054fab0** m_ppkEdges;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Network_0054fab0
{
    // src: GUESS (confidence: low)
    __forceinline int GetIndex(unsigned int uiNode, unsigned int uiEdge) const { return m_pkNodes[uiNode].m_ppkEdges - m_ppkEdges + uiEdge; }
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(unsigned int uiNode, unsigned int uiEdge) const { return m_pucMarks[GetIndex(uiNode,
            uiEdge)] != 0; }
    // src: GUESS (confidence: low)
    __forceinline void Mark(unsigned int uiNode, unsigned int uiEdge) const { m_pucMarks[GetIndex(uiNode,
            uiEdge)] = m_ucMark; }

    Node_0054fab0* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
    Edge_0054fab0** m_ppkEdges;  // src: GUESS (confidence: low)
    int m_ai1c[2];  // src: GUESS (confidence: low)
    unsigned char* m_pucMarks;  // src: GUESS (confidence: low)
    int m_ai28[2];  // src: GUESS (confidence: low)
    unsigned char m_ucMark;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Step_0054fab0
{
    // src: GUESS (confidence: low)
    __forceinline Step_0054fab0() {}
    // src: GUESS (confidence: low)
    __forceinline Step_0054fab0(unsigned int uiNode, unsigned int uiEdge) { m_uiNode = uiNode; m_uiEdge = uiEdge; }
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiEdge;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void* TempAlloc_0054fab0(unsigned int uiCount)
{
    TempHeap* pHeap = GetTempHeap();
    unsigned int uiBytes = uiCount * sizeof(Step_0054fab0);
    void* pBlock = pHeap->Allocate(uiBytes);
    if (!pBlock)
        pBlock = operator new(uiBytes, g_szFile_00a1a2f8, 0xb2, 0x2c, 14);
    return pBlock;
}
// src: GUESS (confidence: low)
__forceinline void TempFree_0054fab0(void* pBlock)
{
    TempHeap* pHeap = GetTempHeap();
    if (pHeap->Contains(pBlock))
        pHeap->Release(pBlock);
    else
        FStringFree(pBlock);
}

// src: GUESS (confidence: low) [0x0054fab0]
void MarkKeptFaces_0054fab0(const Network_0054fab0* pkNetwork)
{
    Step_0054fab0* pkSteps = (Step_0054fab0*)TempAlloc_0054fab0(pkNetwork->m_uiNodes);
    unsigned int uiSteps = 0;
    const unsigned int uiNodes = pkNetwork->m_uiNodes;
    for (unsigned int uiNode = 0; uiNode < uiNodes; ++uiNode)
    {
        const unsigned int uiEdges = pkNetwork->m_pkNodes[uiNode].m_uiEdges;
        for (unsigned int uiEdge = 0; uiEdge < uiEdges; ++uiEdge)
        {
            if (!pkNetwork->m_pkNodes[uiNode].m_ppkEdges[uiEdge]->m_bKeep || pkNetwork->IsMarked(uiNode, uiEdge))
                continue;
            unsigned int uiNext = uiEdge;
            unsigned int uiAt = uiNode;
            do
            {
                pkSteps[uiSteps++] = Step_0054fab0(uiAt, uiNext);
                const Edge_0054fab0& kEdge = *pkNetwork->m_pkNodes[uiAt].m_ppkEdges[uiNext];
                const unsigned int uiOther = kEdge.GetOther(uiAt);
                uiNext = pkNetwork->m_pkNodes[uiOther].Find(uiOther, uiAt) + 1;
                uiAt = uiOther;
                uiNext %= pkNetwork->m_pkNodes[uiOther].m_uiEdges;
            } while (pkNetwork->m_pkNodes[uiAt].m_ppkEdges[uiNext]->m_bKeep && (uiAt != uiNode || uiNext != uiEdge));
            if (uiAt == uiNode && uiNext == uiEdge)
            {
                for (unsigned int ui = 0; ui < uiSteps; ++ui)
                    pkNetwork->m_pucMarks[pkNetwork->m_pkNodes[pkSteps[ui].m_uiNode].m_ppkEdges - pkNetwork->m_ppkEdges + pkSteps[ui].m_uiEdge] = pkNetwork->m_ucMark;
            }
            uiSteps = 0;
        }
    }
    TempFree_0054fab0(pkSteps);
}
