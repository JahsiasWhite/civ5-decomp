// c5d-cflags: -/EHsc -/GL
// Moves the points of a grid from temporary memory into the vertex and index buffers.
#include <string.h>

// src: GUESS (confidence: medium)
struct VertexA_00537470
{
    float m_af[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct VertexB_00537470
{
    float m_af[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class Buffers_00537470
{
public:
    // src: GUESS (confidence: medium) [0x00530e80]
    void AllocateA(int iCount, VertexA_00537470** ppkVertices, int* piFirst);
    // src: GUESS (confidence: medium) [0x00530ec0]
    void AllocateB(int iCount, VertexB_00537470** ppkVertices, int* piFirst);
    // src: GUESS (confidence: medium) [0x00530e50]
    void AllocateIndices(int iCount, unsigned short** ppusIndices, int* piFirst);
};
// src: GUESS (confidence: medium)
class TempHeap_00537470
{
public:
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(void* p);
};
// src: GUESS (confidence: medium) [0x004769c0]
TempHeap_00537470* GetTempHeap_00537470();
// src: GUESS (confidence: low) [0x00537050]
void MakeTriangles_00537050(unsigned short* pusIndices, int iWidth, int iHeight, int iStep, int* piTriangles);

// src: GUESS (confidence: medium)
class Grid_00537470
{
public:
    // src: GUESS (confidence: medium) [0x00537470]
    void Upload();

    Buffers_00537470* m_pkBuffers;      // src: GUESS (confidence: medium)
    int m_ai04[49];  // src: GUESS (confidence: low)
    int m_iFirstA;                      // src: GUESS (confidence: medium)
    int m_iFirstB;                      // src: GUESS (confidence: medium)
    int m_iFirstIndex;                  // src: GUESS (confidence: medium)
    int m_iWidth;                       // src: GUESS (confidence: medium)
    int m_iHeight;                      // src: GUESS (confidence: medium)
    int m_aidc[138];  // src: GUESS (confidence: low)
    VertexA_00537470* m_pkVerticesA;    // src: GUESS (confidence: medium)
    VertexB_00537470* m_pkVerticesB;    // src: GUESS (confidence: medium)
    void* m_pExtra;                     // src: GUESS (confidence: low)
};

void Grid_00537470::Upload()
{
    const int aiPoints[2] = { m_iWidth + 2, m_iHeight + 2 };
    const int iVertices = aiPoints[0] * aiPoints[1];
    const int iTriangles = (m_iWidth + 1) * (m_iHeight + 1) * 2;
    VertexA_00537470* pkVerticesA;
    m_pkBuffers->AllocateA(iVertices, &pkVerticesA, &m_iFirstA);
    unsigned short* pusIndices;
    m_pkBuffers->AllocateIndices(iTriangles * 3, &pusIndices, &m_iFirstIndex);
    GetTempHeap_00537470()->Release(m_pExtra);
    m_pExtra = 0;
    MakeTriangles_00537050(pusIndices, m_iWidth + 2, m_iHeight + 2, 1, 0);
    memcpy(pkVerticesA, m_pkVerticesA, iVertices * sizeof(VertexA_00537470));
    GetTempHeap_00537470()->Release(m_pkVerticesA);
    m_pkVerticesA = 0;
    VertexB_00537470* pkVerticesB;
    m_pkBuffers->AllocateB(iVertices, &pkVerticesB, &m_iFirstB);
    memcpy(pkVerticesB, m_pkVerticesB, iVertices * sizeof(VertexB_00537470));
    GetTempHeap_00537470()->Release(m_pkVerticesB);
    m_pkVerticesB = 0;
}
