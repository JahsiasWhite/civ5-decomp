// c5d-cflags: -/GL
// Turns the pairs that several jobs have found into lists: for every node the nodes that it is paired with.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};
// src: GUESS (confidence: low)
struct Elem_00591ba0
{
    unsigned int* m_puiAfter;  // src: GUESS (confidence: low)
    unsigned int m_uiAfter;    // src: GUESS (confidence: low)
    unsigned int m_uiNext;     // src: GUESS (confidence: low)
    unsigned int m_uiBefore;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00589fe0
{
    unsigned int m_ui;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Graph_00593630
{
    FFastVector<Elem_00591ba0, true, 0x2e, 0> m_kNodes;   // src: GUESS (confidence: low)
    FFastVector<Elem_00589fe0, true, 0x2e, 0> m_kLinks;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00593630
{
    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Job_005942c0
{
    int m_ai00[3];
    Pair_00593630* m_akPairs;  // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiPairs;    // +0x10, src: GUESS (confidence: low)
    int m_ai14[11];
};

// src: GUESS (confidence: low) [0x00593630]
void Collect_00593630(void* pvGraph, void* pvNodes, Job_005942c0* akJobs, unsigned int uiJobs)
{
    Graph_00593630* pkGraph = (Graph_00593630*)pvGraph;
    const unsigned int uiNodes = (unsigned int)pvNodes;
    unsigned int uiPairs = 0;
    for (unsigned int ui = 0; ui < uiJobs; ++ui)
        uiPairs += akJobs[ui].m_uiPairs;
    pkGraph->m_kNodes.SetSize(uiNodes);
    pkGraph->m_kLinks.SetSize(uiPairs);
    Elem_00591ba0* akNodes = pkGraph->m_kNodes.m_pData;
    for (unsigned int ui = 0; ui < uiNodes; ++ui)
    {
        akNodes[ui].m_uiAfter = 0;
        akNodes[ui].m_uiBefore = 0;
    }
    if (uiPairs == 0)
        return;
    for (unsigned int ui = 0; ui < uiJobs; ++ui)
    {
        const unsigned int uiCount = akJobs[ui].m_uiPairs;
        if (uiCount != 0)
        {
            const Pair_00593630* akPairs = akJobs[ui].m_akPairs;
            for (unsigned int uiPair = 0; uiPair < uiCount; ++uiPair)
            {
                ++akNodes[akPairs[uiPair].m_uiFrom].m_uiAfter;
                ++akNodes[akPairs[uiPair].m_uiTo].m_uiBefore;
            }
        }
    }
    akNodes[0].m_puiAfter = &pkGraph->m_kLinks.m_pData->m_ui;
    akNodes[0].m_uiNext = akNodes[0].m_uiAfter;
    for (unsigned int ui = 1; ui < uiNodes; ++ui)
    {
        akNodes[ui].m_puiAfter = akNodes[ui - 1].m_puiAfter + akNodes[ui - 1].m_uiAfter;
        akNodes[ui].m_uiNext = akNodes[ui].m_uiAfter;
    }
    for (unsigned int ui = 0; ui < uiJobs; ++ui)
    {
        const unsigned int uiCount = akJobs[ui].m_uiPairs;
        if (uiCount != 0)
        {
            const Pair_00593630* akPairs = akJobs[ui].m_akPairs;
            for (unsigned int uiPair = 0; uiPair < uiCount; ++uiPair)
            {
                const unsigned int uiTo = akPairs[uiPair].m_uiTo;
                Elem_00591ba0& kNode = akNodes[akPairs[uiPair].m_uiFrom];
                --kNode.m_uiNext;
                kNode.m_puiAfter[kNode.m_uiNext] = uiTo;
            }
        }
    }
}
