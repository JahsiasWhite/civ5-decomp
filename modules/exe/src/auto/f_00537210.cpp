// c5d-cflags: -/EHsc -/GL
// Makes the index buffer for the triangles of a grid of points.

// src: GUESS (confidence: low)
class Renderer_004edef0
{
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x00824f20]
    unsigned short* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004edef0* g_pRenderer_004edef0;

// src: GUESS (confidence: low) [0x00537050]
void MakeTriangles_00537050(unsigned short* pusIndices, int iWidth, int iHeight, int iStep, int* piTriangles);

// src: GUESS (confidence: medium) [0x00537210]
int CreateGridIndices_00537210(int iWidth, int iHeight, int iStep, int* piTriangles)
{
    const unsigned int uiTriangles = (iWidth - 1) * (iHeight - 1) * 2;
    unsigned int uiIndices = 0;
    for (int i = 0; i < 3; ++i)
        uiIndices += uiTriangles;
    const int iBuffer = g_pRenderer_004edef0->CreateIndexBuffer(0, uiIndices, 0, 0);
    MakeTriangles_00537050(g_pRenderer_004edef0->LockIndexBuffer(iBuffer, 0), iWidth, iHeight, iStep, piTriangles);
    g_pRenderer_004edef0->UnlockIndexBuffer(iBuffer, 0, uiIndices);
    return iBuffer;
}
