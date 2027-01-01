// c5d-cflags: +/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: the exported caller only stands in for the real one (0x00540350), so the compiler picks the calling convention.
// Adds a closed outline's edges to a mesh while it has fewer than a given number of them.

// src: GUESS (confidence: low)
struct Edge_0053e950
{
    unsigned int m_uiStart; // src: GUESS (confidence: medium)
    unsigned int m_uiEnd;   // src: GUESS (confidence: medium)
    bool m_bBorder;         // src: GUESS (confidence: low)
    int m_ai0c[6];          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0053e950
{
    void* m_pkVertices;       // src: GUESS (confidence: medium)
    Edge_0053e950* m_pkEdges; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Outline_0053e950
{
    void* m_pkPoints;       // src: GUESS (confidence: low)
    unsigned int m_uiCount; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x0053e950]
static void AddEdges_0053e950(unsigned int& uiDone, unsigned int uiLimit, const Outline_0053e950& kOutline, Mesh_0053e950& kMesh,
                              unsigned int& uiEdge, unsigned int& uiPoint, unsigned int uiFirstVertex)
{
    while (uiDone < uiLimit)
    {
        kMesh.m_pkEdges[uiEdge].m_bBorder = true;
        kMesh.m_pkEdges[uiEdge].m_uiStart = uiPoint + uiFirstVertex;
        kMesh.m_pkEdges[uiEdge].m_uiEnd = (uiPoint + 1) % kOutline.m_uiCount + uiFirstVertex;
        ++uiPoint;
        ++uiEdge;
        ++uiDone;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AddAllEdges_0053e950(const Outline_0053e950* pkOutline, Mesh_0053e950* pkMesh, unsigned int* puiLimits,
                                                unsigned int* puiCounters, unsigned int uiFirstVertex)
{
    AddEdges_0053e950(puiCounters[0], puiLimits[0], *pkOutline, *pkMesh, puiCounters[1], puiCounters[2], uiFirstVertex);
    AddEdges_0053e950(puiCounters[0], puiLimits[1], *pkOutline, *pkMesh, puiCounters[1], puiCounters[2], uiFirstVertex);
}
