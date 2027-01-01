// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00924520), so the compiler picks the calling convention.
// Turns the triangles of a Granny mesh inside out: swaps two corners in each, and adjusts the map of neighbouring edges.

// src: GUESS (confidence: medium)
struct Topology_0090ff10
{
    int m_iGroups;             // src: GUESS (confidence: low)
    void* m_pGroups;           // src: GUESS (confidence: low)
    int m_iIndices;            // src: GUESS (confidence: medium)
    int* m_piIndices;          // src: GUESS (confidence: medium)
    int m_iIndices16;          // src: GUESS (confidence: medium)
    unsigned short* m_pusIndices16;  // src: GUESS (confidence: medium)
    int m_ai18[4];             // src: GUESS (confidence: low)
    int m_iEdges;              // src: GUESS (confidence: medium)
    unsigned int* m_puiNeighbors;  // a triangle, and in the low two bits its edge, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline void SwapEdge_0090ff10(unsigned int& ruiNeighbor)
{
    unsigned int uiEdge = ruiNeighbor & 3;
    if (uiEdge == 1)
        uiEdge = 0;
    else if (uiEdge == 0)
        uiEdge = 1;
    ruiNeighbor = (ruiNeighbor & ~3) | uiEdge;
}

// src: GUESS (confidence: medium) [0x0090ff10]
static void InvertTriangles_0090ff10(Topology_0090ff10* pkTopology)
{
    int iLeft = pkTopology->m_iIndices;
    int* piIndex = pkTopology->m_piIndices;
    while (iLeft >= 3)
    {
        int iFirst = piIndex[0];
        piIndex[0] = piIndex[2];
        piIndex[2] = iFirst;
        piIndex += 3;
        iLeft -= 3;
    }

    iLeft = pkTopology->m_iIndices16;
    unsigned short* pusIndex = pkTopology->m_pusIndices16;
    while (iLeft >= 3)
    {
        unsigned short usFirst = pusIndex[0];
        pusIndex[0] = pusIndex[2];
        pusIndex[2] = usFirst;
        pusIndex += 3;
        iLeft -= 3;
    }

    iLeft = pkTopology->m_iEdges;
    unsigned int* puiNeighbor = pkTopology->m_puiNeighbors;
    while (iLeft >= 3)
    {
        unsigned int uiFirst = puiNeighbor[0];
        puiNeighbor[0] = puiNeighbor[1];
        puiNeighbor[1] = uiFirst;
        SwapEdge_0090ff10(*puiNeighbor++);
        SwapEdge_0090ff10(*puiNeighbor++);
        SwapEdge_0090ff10(*puiNeighbor++);
        iLeft -= 3;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void TransformMesh_0090ff10(Topology_0090ff10* (*pfnFind)(int), int iMesh, int iDeterminant)
{
    Topology_0090ff10* pkTopology = pfnFind(iMesh);
    if (iDeterminant < 0)
        InvertTriangles_0090ff10(pkTopology);
    pfnFind(iMesh + 1);
}
