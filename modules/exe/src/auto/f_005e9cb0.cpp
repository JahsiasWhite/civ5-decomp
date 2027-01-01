// c5d-cflags: -/EHsc +/GL
// c5d-review: the exported caller only stands in for the real one (0x005ea3e0), so the linker picks the calling convention.
// Takes room for some vertices and indices out of the two shared buffers that are filled anew each frame. Gives back where
// to write them and the number of the first vertex, or two null pointers when there isn't enough room left.

// src: GUESS (confidence: low)
enum { MAX_VERTICES_005e9cb0 = 0x12000, MAX_INDICES_005e9cb0 = 0x48000 };
// src: GUESS (confidence: low)
struct Vertex_005e9cb0
{
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d14]
extern Vertex_005e9cb0* g_pkVertices_005e9cb0;
// src: GUESS (confidence: low) [0x01891d10]
extern int* g_piIndices_005e9cb0;
// src: GUESS (confidence: low) [0x01891d0c]
extern int g_iVertices_005e9cb0;
// src: GUESS (confidence: low) [0x01891d08]
extern int g_iIndices_005e9cb0;

// src: GUESS (confidence: low) [0x005e9cb0]
void Allocate_005e9cb0(int iVertices, int iIndices, Vertex_005e9cb0** ppkVertices, int** ppiIndices, int* piFirstVertex)
{
    if (g_iVertices_005e9cb0 + iVertices < MAX_VERTICES_005e9cb0 && g_iIndices_005e9cb0 + iIndices < MAX_INDICES_005e9cb0)
    {
        *ppiIndices = g_piIndices_005e9cb0 + g_iIndices_005e9cb0;
        *ppkVertices = g_pkVertices_005e9cb0 + g_iVertices_005e9cb0;
        g_iIndices_005e9cb0 += iIndices;
        *piFirstVertex = g_iVertices_005e9cb0;
        g_iVertices_005e9cb0 += iVertices;
    }
    else
    {
        *ppiIndices = 0;
        *ppkVertices = 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Reserve_005e9cb0(const int* piCounts, Vertex_005e9cb0** ppkVertices, int** ppiIndices,
                                            int* piFirstVertex)
{
    Allocate_005e9cb0(piCounts[0], piCounts[1], ppkVertices, ppiIndices, piFirstVertex);
    return *ppkVertices != 0;
}
