// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Splits a leaf of a kd-tree: adds two empty nodes for its children, and turns the leaf into a node that points to them.
#include <new>
#include <string.h>
// src: GUESS (confidence: low)
struct Node_00548d60
{
    // src: GUESS (confidence: low)
    Node_00548d60() { memset(this, 0, 8); }
    union
    {
        unsigned int m_uiItems;  // src: GUESS (confidence: low)
        float m_fSplit;          // src: GUESS (confidence: low)
    };
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_00548d60
{
public:
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    Node_00548d60& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: GUESS (confidence: low)
    unsigned int push_back(const Node_00548d60& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)(m_pData + m_uiCurrSize)) Node_00548d60(element);
        return m_uiCurrSize++;
    }
    // src: GUESS (confidence: low) [0x00547cc0]
    void GrowSize(unsigned int uiFit);
    Node_00548d60* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Split_00548d60
{
    unsigned int m_uiAxis;  // src: GUESS (confidence: low)
    float m_fAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Children_00548d60
{
    // src: GUESS (confidence: low)
    Children_00548d60(unsigned int uiLeft, unsigned int uiRight) : m_uiLeft(uiLeft), m_uiRight(uiRight) {}
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
    unsigned int m_uiRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00548d60
{
public:
    // src: GUESS (confidence: low) [0x00548d60]
    Children_00548d60 Split(unsigned int uiNode, const Split_00548d60& kSplit);
private:
    int m_ai00[6];  // src: GUESS (confidence: low)
    Nodes_00548d60 m_kNodes;  // src: GUESS (confidence: low)
};

Children_00548d60 Tree_00548d60::Split(unsigned int uiNode, const Split_00548d60& kSplit)
{
    const unsigned int uiFirst = m_kNodes.size();
    m_kNodes.push_back(Node_00548d60());
    m_kNodes.push_back(Node_00548d60());
    m_kNodes[uiNode].m_fSplit = kSplit.m_fAt;
    m_kNodes[uiNode].m_uiBits = kSplit.m_uiAxis | ((uiFirst - uiNode) << 3);
    return Children_00548d60(uiFirst, uiFirst + 1);
}
