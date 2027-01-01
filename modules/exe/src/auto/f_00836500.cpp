// c5d-cflags: -/GL -/EHsc
#include <algorithm>

// src: GUESS (confidence: low)
struct __declspec(align(16)) NodeData_00836500
{
    int data[40];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Node_00839950
{
    int m_iNext;                   // src: GUESS (confidence: high)
    int m_i04;                     // src: GUESS (confidence: low)
    int m_iChild;                  // src: GUESS (confidence: high)
    int m_iParent;                 // src: GUESS (confidence: high)
    NodeData_00836500 m_kData;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Nodes_00839950
{
    // src: GUESS (confidence: high) [0x00836500]
    void Swap_00836500(int iA, int iB);

    int m_ai00[2];             // src: GUESS (confidence: low)
    Node_00839950* m_pkNodes;  // src: GUESS (confidence: high)
    int m_ai0c[4];             // src: GUESS (confidence: low)
    int m_iRoot;               // src: GUESS (confidence: medium)
};

// The nodes keep their places among their siblings. Their children move with the data.
// src: GUESS (confidence: high) [0x00836500]
void Nodes_00839950::Swap_00836500(int iA, int iB)
{
    Node_00839950* const& nodes = m_pkNodes;
    std::swap(nodes[iA].m_kData, nodes[iB].m_kData);

    int iChildA = m_pkNodes[iA].m_iChild;
    int iChildB = m_pkNodes[iB].m_iChild;
    m_pkNodes[iA].m_iChild = iChildB;
    m_pkNodes[iB].m_iChild = iChildA;

    for (int i = iChildA; i != 0x0fffffff; i = nodes[i].m_iNext)
        nodes[i].m_iParent = iB;
    for (int j = iChildB; j != 0x0fffffff; j = m_pkNodes[j].m_iNext)
        m_pkNodes[j].m_iParent = iA;
}
