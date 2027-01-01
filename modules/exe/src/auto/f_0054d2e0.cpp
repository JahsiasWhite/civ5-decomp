#include "Mesh_0054da90.h"

// src: GUESS (confidence: low) [0x0054d2e0]
int Mesh_0054da90::GetNextEdge(int iVertex, int iEdge) const
{
    const Vertex_0054da90& vertex = m_pkVertices[iVertex];
    const unsigned int count = vertex.m_uiCount;
    for (unsigned int i = 0; i < count; ++i)
    {
        if (vertex.m_piEdges[i] == iEdge)
        {
            const int* edges = m_pkVertices[iVertex].m_piEdges;
            const int next = edges[(i + 1) % count];
            if (m_pkEdges[next].m_iVertex == iVertex)
                return edges[(i + count - 1) % count];
            return next;
        }
    }
    return 0;
}
