// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes a node out of the list of its bin, and gives its place back.
// src: GUESS (confidence: low)
struct Vec_00513320
{
    // src: GUESS (confidence: low)
    Vec_00513320(const Vec_00513320& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00513320
{
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Vec_00513320 m_kPosition;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Nodes_00513320
{
    // src: GUESS (confidence: low) [0x005125a0]
    bool Free(unsigned int uiNode);
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_00513320* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00513320
{
public:
    // src: GUESS (confidence: low) [0x00513320]
    void Remove(unsigned int uiNode);
private:
    // src: GUESS (confidence: low) [0x004ee350]
    unsigned int GetBin(Vec_00513320 kPosition);
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int* m_puiBins;  // src: GUESS (confidence: low)
    int m_ai1c[2];  // src: GUESS (confidence: low)
    Nodes_00513320* m_pkNodes;  // src: GUESS (confidence: low)
};

void Tree_00513320::Remove(unsigned int uiNode)
{
    Node_00513320& kNode = m_pkNodes->m_pkData[uiNode];
    const unsigned int uiNext = kNode.m_uiNext;
    const unsigned int uiPrevious = kNode.m_uiPrevious;
    if (uiNext != 0xfffffff)
        m_pkNodes->m_pkData[uiNext].m_uiPrevious = uiPrevious;
    if (uiPrevious != 0xfffffff)
        m_pkNodes->m_pkData[uiPrevious].m_uiNext = uiNext;
    else
        m_puiBins[GetBin(kNode.m_kPosition)] = uiNext;
    m_pkNodes->m_pkData[uiNode].m_bUsed = 1;
    m_pkNodes->Free(uiNode);
}
