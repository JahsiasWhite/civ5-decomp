// c5d-cflags: +/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Gives each vertex the list of the edges that end at it. The lists share one array.

// src: GUESS (confidence: low)
struct Vertex_0054cf50
{
    int m_ai00[2];          // src: GUESS (confidence: low)
    unsigned int* m_puiEdges;  // src: GUESS (confidence: medium)
    unsigned int m_uiEdges;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Edge_0054cf50
{
    unsigned int m_uiStart;  // src: GUESS (confidence: medium)
    unsigned int m_uiEnd;    // src: GUESS (confidence: medium)
    int m_i08;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0054cf50]
void ListEdges_0054cf50(Vertex_0054cf50* pkVertices, unsigned int uiVertices, const Edge_0054cf50* pkEdges, unsigned int uiEdges,
                        unsigned int* puiLists)
{
    for (unsigned int i = 0; i < uiEdges; ++i)
    {
        pkVertices[pkEdges[i].m_uiStart].m_uiEdges++;
        pkVertices[pkEdges[i].m_uiEnd].m_uiEdges++;
    }

    // Each list starts out at its end, and is filled from the back.
    unsigned int uiTotal = 0;
    for (unsigned int i = 0; i < uiVertices; ++i)
    {
        uiTotal += pkVertices[i].m_uiEdges;
        pkVertices[i].m_puiEdges = puiLists + uiTotal;
    }

    for (unsigned int i = 0; i < uiEdges; ++i)
    {
        Vertex_0054cf50& kStart = pkVertices[pkEdges[i].m_uiStart];
        Vertex_0054cf50& kEnd = pkVertices[pkEdges[i].m_uiEnd];
        --kStart.m_puiEdges;
        --kEnd.m_puiEdges;
        *kStart.m_puiEdges = i;
        *kEnd.m_puiEdges = i;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ListEdgesCaller_0054cf50(Vertex_0054cf50* pkVertices, unsigned int uiVertices, const Edge_0054cf50* pkEdges,
                                                    unsigned int uiEdges, unsigned int* puiLists)
{
    ListEdges_0054cf50(pkVertices, uiVertices, pkEdges, uiEdges, puiLists);
}
