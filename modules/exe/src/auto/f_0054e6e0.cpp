// c5d-cflags: -/EHsc -/GL
// Takes the dead ends out of a graph: the only link of such a point goes to the end of the graph, until no dead end is left.
// src: GUESS (confidence: low)
struct Edge_00551f90
{
    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00551f90
{
    // src: GUESS (confidence: low)
    static __forceinline void Swap(Edge_00551f90*& pkFirst, Edge_00551f90*& pkSecond)
    {
        if (&pkFirst != &pkSecond)
        {
            Edge_00551f90* pkOld = pkFirst;
            pkFirst = pkSecond;
            pkSecond = pkOld;
        }
    }
    // The point at the other end of one of this point's links.
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetOther(unsigned int uiEdge, unsigned int uiPoint) const
    {
        return m_apkEdges[uiEdge]->m_uiFrom == uiPoint ? m_apkEdges[uiEdge]->m_uiTo : m_apkEdges[uiEdge]->m_uiFrom;
    }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
    Edge_00551f90** m_apkEdges;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// Takes one link of a point out of the list of the point at its other end, and sends the link to the end of the graph.
// src: GUESS (confidence: low)
__forceinline void Unlink_00551f90(Point_00551f90* pkPoints, unsigned int uiPoint, unsigned int uiEdge,
                                   unsigned int uiEnd)
{
    const unsigned int uiTo = pkPoints[uiPoint].GetOther(uiEdge, uiPoint);
    for (unsigned int ui = 0; ui < pkPoints[uiTo].m_uiEdges; ++ui)
    {
        if (pkPoints[uiTo].m_apkEdges[ui] == pkPoints[uiPoint].m_apkEdges[uiEdge])
        {
            --pkPoints[uiTo].m_uiEdges;
            Point_00551f90::Swap(pkPoints[uiTo].m_apkEdges[ui], pkPoints[uiTo].m_apkEdges[pkPoints[uiTo].m_uiEdges]);
            break;
        }
    }
    pkPoints[uiPoint].m_apkEdges[uiEdge]->m_uiFrom = uiEnd;
    pkPoints[uiPoint].m_apkEdges[uiEdge]->m_uiTo = uiEnd;
}

// src: GUESS (confidence: low) [0x0054e6e0]
void Trim_0054e6e0(Point_00551f90* pkPoints, unsigned int uiPoints)
{
    unsigned int uiDropped;
    do
    {
        uiDropped = 0;
        for (unsigned int uiPoint = 0; uiPoint < uiPoints; ++uiPoint)
        {
            if (pkPoints[uiPoint].m_uiEdges == 1)
            {
                for (unsigned int uiEdge = 0; uiEdge < pkPoints[uiPoint].m_uiEdges; ++uiEdge)
                    Unlink_00551f90(pkPoints, uiPoint, uiEdge, uiPoints);
                ++uiDropped;
                pkPoints[uiPoint].m_uiEdges = 0;
            }
        }
    } while (uiDropped);
}
