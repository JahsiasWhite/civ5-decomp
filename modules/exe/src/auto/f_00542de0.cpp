// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A step of a Fortune-style sweep for a Voronoi diagram: takes an arc out of the beach line. The two borders beside it
// end in a new corner, and one new border takes their place.

// src: GUESS (confidence: low)
struct Site_00542de0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// An edge of the diagram: the two sites beside it and the two corners it ends in.
// src: GUESS (confidence: low)
struct Edge_00542de0
{
    const Site_00542de0* m_apkSites[2];  // src: GUESS (confidence: low)
    int m_aiCorners[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Diagram_00542de0
{
    // src: GUESS (confidence: low)
    __forceinline void AddCorner(int iEdge, int iCorner)
    {
        if (m_pkEdges[iEdge].m_aiCorners[0] == -1)
            m_pkEdges[iEdge].m_aiCorners[0] = iCorner;
        else
            m_pkEdges[iEdge].m_aiCorners[1] = iCorner;
    }
    Edge_00542de0* m_pkEdges;  // src: GUESS (confidence: low)
};

// A node of the tree: an arc, or the border between two arcs.
// src: GUESS (confidence: low)
struct Node_00542de0
{
    // src: GUESS (confidence: low)
    __forceinline int GetOtherChild(int iChild) const { return m_iFirst == iChild ? m_iSecond : m_iFirst; }

    int m_iParent;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low), of an arc: the arc before it
    int m_iSecond;  // src: GUESS (confidence: low), of an arc: the arc after it
    const Site_00542de0* m_pkLow;  // src: GUESS (confidence: low), +0xc
    const Site_00542de0* m_pkHigh;  // src: GUESS (confidence: low)
    int m_iEdge;  // src: GUESS (confidence: low), +0x14
    // src: GUESS (confidence: low)
    union
    {
        struct
        {
            float m_fA;  // src: GUESS (confidence: low)
            float m_fB;  // src: GUESS (confidence: low)
            float m_fC;  // src: GUESS (confidence: low)
            int m_iSide;  // src: GUESS (confidence: low)
        };
        struct
        {
            int m_iLeft;  // src: GUESS (confidence: low)
            int m_iRight;  // src: GUESS (confidence: low)
        };
    };
};

// src: GUESS (confidence: low)
class BeachLine_00542de0
{
public:
    // src: GUESS (confidence: low) [0x00542de0]
    void RemoveArc(Diagram_00542de0* pkDiagram, int iArc, int iCorner, int iEdge);

private:
    // src: GUESS (confidence: low)
    __forceinline int GetOtherBorder(int iArc) const
    {
        if (m_pkNodes[iArc].m_iParent == m_pkNodes[iArc].m_iLeft)
            return m_pkNodes[iArc].m_iRight;
        return m_pkNodes[iArc].m_iLeft;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(int iNode)
    {
        ++m_uiFree;
        m_pkNodes[iNode].m_iParent = m_iFree;
        m_iFree = iNode;
    }

    Node_00542de0* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxNodes;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low), +0xc
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    int m_iRoot;  // src: GUESS (confidence: low), +0x14
};

// src: GUESS (confidence: low)
__forceinline float Abs_00542de0(float f) { return f > 0.0f ? f : -f; }

void BeachLine_00542de0::RemoveArc(Diagram_00542de0* pkDiagram, int iArc, int iCorner, int iEdge)
{
    const int iParent = m_pkNodes[iArc].m_iParent;
    Node_00542de0* pkArc = &m_pkNodes[iArc];
    const int iSibling = m_pkNodes[iParent].GetOtherChild(iArc);
    const int iBorder = GetOtherBorder(iArc);
    pkDiagram->AddCorner(m_pkNodes[iParent].m_iEdge, iCorner);
    pkDiagram->AddCorner(m_pkNodes[iBorder].m_iEdge, iCorner);
    m_pkNodes[pkArc->m_iFirst].m_iSecond = pkArc->m_iSecond;
    m_pkNodes[pkArc->m_iSecond].m_iFirst = pkArc->m_iFirst;
    m_pkNodes[pkArc->m_iFirst].m_iRight = iBorder;
    m_pkNodes[pkArc->m_iSecond].m_iLeft = iBorder;
    const int iGrandParent = m_pkNodes[iParent].m_iParent;
    if (iGrandParent == -1)
    {
        m_iRoot = iSibling;
        m_pkNodes[iSibling].m_iParent = -1;
    }
    else
    {
        Node_00542de0& kGrandParent = m_pkNodes[iGrandParent];
        if (kGrandParent.m_iFirst == iParent)
            kGrandParent.m_iFirst = iSibling;
        else
            kGrandParent.m_iSecond = iSibling;
        m_pkNodes[iSibling].m_iParent = iGrandParent;
    }
    m_pkNodes[iBorder].m_iEdge = iEdge;
    const Node_00542de0& kLeft = m_pkNodes[pkArc->m_iLeft];
    const Node_00542de0& kRight = m_pkNodes[pkArc->m_iRight];
    const Site_00542de0* pkBefore = kLeft.m_iSide == 0 ? kLeft.m_pkLow : kLeft.m_pkHigh;
    const Site_00542de0* pkLow = pkBefore;
    const Site_00542de0* pkAfter = kRight.m_iSide == 0 ? kRight.m_pkHigh : kRight.m_pkLow;
    const Site_00542de0* pkHigh = pkAfter;
    int iSide = 0;
    if (pkBefore->y > pkAfter->y)
    {
        pkLow = pkAfter;
        pkHigh = pkBefore;
        iSide = 1;
    }
    m_pkNodes[iBorder].m_pkLow = pkLow;
    m_pkNodes[iBorder].m_pkHigh = pkHigh;
    Node_00542de0& kBorder = m_pkNodes[iBorder];
    const float fDX = kBorder.m_pkHigh->x - kBorder.m_pkLow->x;
    const float fDY = kBorder.m_pkHigh->y - kBorder.m_pkLow->y;
    const float fAbsX = Abs_00542de0(fDX);
    const float fAbsY = Abs_00542de0(fDY);
    kBorder.m_fC = kBorder.m_pkLow->x * fDX + kBorder.m_pkLow->y * fDY + (fDX * fDX + fDY * fDY) * 0.5f;
    if (fAbsX > fAbsY)
    {
        kBorder.m_fA = 1.0f;
        kBorder.m_fB = fDY / fDX;
        kBorder.m_fC /= fDX;
    }
    else
    {
        kBorder.m_fB = 1.0f;
        kBorder.m_fA = fDX / fDY;
        kBorder.m_fC /= fDY;
    }
    kBorder.m_iSide = iSide;
    Free(iArc);
    Free(iParent);
}
