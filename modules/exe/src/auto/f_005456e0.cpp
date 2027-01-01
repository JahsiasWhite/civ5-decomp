// c5d-cflags: +/GL -/EHsc
// c5d-review: These exported wrappers model the two calls at 0x005466dc and 0x0054151b.
// They let LTCG select the internal calling conventions. Only the two adjacency builders are mapped.

// src: GUESS (confidence: medium)
struct CrackEdge_005456e0
{
    unsigned a;  // src: GUESS (confidence: high)
    unsigned b;  // src: GUESS (confidence: high)
    int m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct CrackNode_005456e0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    CrackEdge_005456e0** first;  // src: GUESS (confidence: high)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned count;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
struct MeshEdge_0053eaa0
{
    unsigned a;  // src: GUESS (confidence: high)
    unsigned b;  // src: GUESS (confidence: high)
    int m_ai08[7];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct MeshNode_0053eaa0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    MeshEdge_0053eaa0** first;  // src: GUESS (confidence: high)
    unsigned count;  // src: GUESS (confidence: high)
};

// The caller clears the counts and supplies two slots per edge.
// src: GUESS (confidence: high) [0x0053eaa0]
// src: GUESS (confidence: high) [0x005456e0]
template <class Node, class Edge>
static __declspec(noinline) void BuildAdjacency_005456e0(
    Node* nodes, unsigned nodeCount, Edge* edges, unsigned edgeCount, Edge** buffer)
{
    for (unsigned i = 0; i < edgeCount; ++i)
    {
        ++nodes[edges[i].a].count;
        ++nodes[edges[i].b].count;
    }

    unsigned end = 0;
    for (unsigned i = 0; i < nodeCount; ++i)
    {
        end += nodes[i].count;
        nodes[i].first = buffer + end;
    }

    for (unsigned i = 0; i < edgeCount; ++i)
    {
        Edge& edge = edges[i];
        Node& a = nodes[edge.a];
        Node& b = nodes[edge.b];
        // Both cursors move before either write, even when the endpoints coincide.
        --a.first;
        --b.first;
        *a.first = &edge;
        *b.first = &edge;
    }
}

// src: GUESS (confidence: medium)
struct CrackGraph_005456e0
{
    CrackNode_005456e0* nodes;  // src: GUESS (confidence: high)
    CrackEdge_005456e0* edges;  // src: GUESS (confidence: high)
    CrackEdge_005456e0** buffer;  // src: GUESS (confidence: high)
    bool* visited;  // src: GUESS (confidence: medium)
    unsigned nodeCount;  // src: GUESS (confidence: high)
    unsigned edgeCount;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
struct MeshGraph_0053eaa0
{
    MeshNode_0053eaa0* nodes;  // src: GUESS (confidence: high)
    MeshEdge_0053eaa0* edges;  // src: GUESS (confidence: high)
    MeshEdge_0053eaa0** buffer;  // src: GUESS (confidence: high)
    unsigned nodeCount;  // src: GUESS (confidence: medium)
    unsigned edgeCount;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
__declspec(dllexport) void LinkCracks_005456e0(CrackGraph_005456e0& g)
{
    BuildAdjacency_005456e0(g.nodes, g.nodeCount, g.edges, g.edgeCount, g.buffer);
}

// src: GUESS (confidence: medium)
__declspec(dllexport) void LinkMesh_0053eaa0(MeshGraph_0053eaa0& g)
{
    BuildAdjacency_005456e0(g.nodes, g.nodeCount, g.edges, g.edgeCount, g.buffer);
}
