// c5d-cflags: +/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: the exported caller only stands in for the real one (0x00540350), so the compiler picks the calling convention.
// Removes the vertices that no edge uses: packs the used ones together and renumbers the edges' ends.
#include <string.h>

// src: GUESS (confidence: low)
struct Vertex_0053e9b0
{
    int m_ai00[6]; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_0053e9b0
{
    unsigned int m_uiStart; // src: GUESS (confidence: medium)
    unsigned int m_uiEnd;   // src: GUESS (confidence: medium)
    int m_ai08[7];          // src: GUESS (confidence: low)
};

// Returns how many vertices are left. puiNewIndex is room to work in, with one entry for each vertex.
// src: GUESS (confidence: medium) [0x0053e9b0]
static unsigned int PackVertices_0053e9b0(Vertex_0053e9b0* pkVertices, unsigned int uiVertices, Edge_0053e9b0* pkEdges,
                                          unsigned int uiEdges, unsigned int* puiNewIndex)
{
    memset(puiNewIndex, 0, uiVertices * sizeof(unsigned int));
    for (Edge_0053e9b0* pkEdge = pkEdges; pkEdge != pkEdges + uiEdges; ++pkEdge)
    {
        puiNewIndex[pkEdge->m_uiStart] = 1;
        puiNewIndex[pkEdge->m_uiEnd] = 1;
    }

    unsigned int uiUsed = 0;
    for (unsigned int i = 0; i < uiVertices; ++i)
    {
        unsigned int uiIsUsed = puiNewIndex[i];
        puiNewIndex[i] = uiUsed;
        uiUsed += uiIsUsed;
    }

    unsigned int uiFirst = 0;
    do
    {
        unsigned int uiNext = uiFirst + 1;
        while (uiNext < uiVertices && puiNewIndex[uiNext] == puiNewIndex[uiFirst])
            ++uiNext;
        pkVertices[puiNewIndex[uiNext - 1]] = pkVertices[uiNext - 1];
        uiFirst = uiNext;
    } while (uiFirst < uiVertices && puiNewIndex[uiFirst] < uiUsed);

    for (unsigned int i = 0; i < uiEdges; ++i)
    {
        pkEdges[i].m_uiStart = puiNewIndex[pkEdges[i].m_uiStart];
        pkEdges[i].m_uiEnd = puiNewIndex[pkEdges[i].m_uiEnd];
    }
    return uiUsed;
}

// src: GUESS (confidence: low)
struct Mesh_0053e9b0
{
    Vertex_0053e9b0* m_pkVertices; // src: GUESS (confidence: medium)
    Edge_0053e9b0* m_pkEdges;      // src: GUESS (confidence: medium)
    int m_i08;                     // src: GUESS (confidence: low)
    unsigned int m_uiVertices;     // src: GUESS (confidence: medium)
    unsigned int m_uiEdges;        // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
__declspec(dllexport) void Pack_0053e9b0(Mesh_0053e9b0* pkMesh, unsigned int* (*pfnAlloc)(unsigned int))
{
    unsigned int* puiNewIndex = pfnAlloc(pkMesh->m_uiVertices);
    pkMesh->m_uiVertices = PackVertices_0053e9b0(pkMesh->m_pkVertices, pkMesh->m_uiVertices, pkMesh->m_pkEdges,
                                                 pkMesh->m_uiEdges, puiNewIndex);
}
