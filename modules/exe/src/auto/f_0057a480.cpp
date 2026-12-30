// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc +/GL
// Builds two simple shapes for the lights: a box and a ball. Each gets its own vertex buffer, index buffer and render record.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_0057a480
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057a480(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// What is drawn, as the record builders fill it.
// src: GUESS (confidence: low)
struct Record_0057a480
{
    short m_sType;        // src: GUESS (confidence: low)
    short m_s02;          // src: GUESS (confidence: low)
    int m_iIndices;       // src: GUESS (confidence: low)
    int m_iVertices;      // src: GUESS (confidence: low)
    int m_iTriangles;     // src: GUESS (confidence: low)
    int m_iFirst;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0057a480
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iStride, int iCount, const void* pData, int iUsage);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iCount, const void* pData, int iUsage);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iMode);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iMode);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iFirst, int iBytes);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iFirst, int iBytes);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_0057a480** ppkRecord, int* piRecord, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057a480* g_pkRenderer_0057a480;
// src: GUESS (confidence: low) [0x007f7760]
void MakeShader_0057a480(int iType, void* pShader);

// A finished shape.
// src: GUESS (confidence: low)
struct Shape_0057a480
{
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;   // src: GUESS (confidence: low)
    int m_iRecord;    // src: GUESS (confidence: low)
    int m_iShader;    // src: GUESS (confidence: low)
};
// Fills a shape while its buffers are locked.
// src: GUESS (confidence: low)
struct Shader_0057e880
{
    // src: GUESS (confidence: low) [0x0057a480]
    void Begin(int iVertices, int iTriangles);
    // src: GUESS (confidence: low)
    __forceinline void AddVertex(const Vec3_0057a480& k)
    {
        *m_pkVertex = k;
        ++m_pkVertex;
    }
    // src: GUESS (confidence: low)
    __forceinline void AddTriangle(unsigned int uiA, unsigned int uiB, unsigned int uiC)
    {
        m_pusIndex[0] = (unsigned short)uiA;
        m_pusIndex[1] = (unsigned short)uiB;
        m_pusIndex[2] = (unsigned short)uiC;
        m_pusIndex += 3;
    }
    // src: GUESS (confidence: low)
    __forceinline void End()
    {
        g_pkRenderer_0057a480->UnlockVertexBuffer(m_pkShape->m_iVertices, 0, 0);
        g_pkRenderer_0057a480->UnlockIndexBuffer(m_pkShape->m_iIndices, 0, 0);
    }
    Shape_0057a480* m_pkShape;   // src: GUESS (confidence: low)
    Vec3_0057a480* m_pkVertex;   // src: GUESS (confidence: low)
    unsigned short* m_pusIndex;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0057a480]
void Shader_0057e880::Begin(int iVertices, int iTriangles)
{
    m_pkShape->m_iVertices = g_pkRenderer_0057a480->CreateVertexBuffer(12, iVertices, 0, 0);
    m_pkShape->m_iIndices = g_pkRenderer_0057a480->CreateIndexBuffer(0, iTriangles * 3, 0, 0);
    m_pkVertex = (Vec3_0057a480*)g_pkRenderer_0057a480->LockVertexBuffer(m_pkShape->m_iVertices, 0);
    m_pusIndex = (unsigned short*)g_pkRenderer_0057a480->LockIndexBuffer(m_pkShape->m_iIndices, 0);
    Record_0057a480* pkRecord;
    g_pkRenderer_0057a480->AcquireRecord(&pkRecord, &m_pkShape->m_iRecord, 0);
    pkRecord->m_iVertices = m_pkShape->m_iVertices;
    pkRecord->m_iIndices = m_pkShape->m_iIndices;
    pkRecord->m_iTriangles = iTriangles;
    pkRecord->m_iFirst = 0;
    pkRecord->m_sType = 0x22;
    MakeShader_0057a480(0x22, &m_pkShape->m_iShader);
}

// Makes a box; the numbers are half its size.
// src: GUESS (confidence: low) [0x0057cef0]
void SetColor_0057e880(const Shader_0057e880& kShader, float fX, float fY, float fZ)
{
    Shader_0057e880& kShape = (Shader_0057e880&)kShader;
    kShape.Begin(8, 12);
    const float fMinusX = -fX;
    const float fMinusY = -fY;
    const float fMinusZ = -fZ;
    kShape.AddVertex(Vec3_0057a480(fX, fY, fZ));
    kShape.AddVertex(Vec3_0057a480(fX, fY, fMinusZ));
    kShape.AddVertex(Vec3_0057a480(fX, fMinusY, fMinusZ));
    kShape.AddVertex(Vec3_0057a480(fX, fMinusY, fZ));
    kShape.AddVertex(Vec3_0057a480(fMinusX, fY, fZ));
    kShape.AddVertex(Vec3_0057a480(fMinusX, fY, fMinusZ));
    kShape.AddVertex(Vec3_0057a480(fMinusX, fMinusY, fMinusZ));
    kShape.AddVertex(Vec3_0057a480(fMinusX, fMinusY, fZ));
    kShape.AddTriangle(1, 2, 0);
    kShape.AddTriangle(2, 3, 0);
    kShape.AddTriangle(6, 5, 4);
    kShape.AddTriangle(7, 6, 4);
    kShape.AddTriangle(5, 1, 0);
    kShape.AddTriangle(4, 5, 0);
    kShape.AddTriangle(2, 6, 3);
    kShape.AddTriangle(6, 7, 3);
    kShape.AddTriangle(7, 4, 0);
    kShape.AddTriangle(3, 7, 0);
    kShape.AddTriangle(5, 6, 1);
    kShape.AddTriangle(6, 2, 1);
    kShape.End();
}

// src: GUESS (confidence: low)
__forceinline unsigned int GetPlace_0057a480(unsigned int uiRing, unsigned int uiPoint, unsigned int uiPoints)
{
    return uiRing * uiPoints + uiPoint;
}

// Makes a ball from rings of points between its two poles.
// src: GUESS (confidence: low) [0x0057d270]
void SetBlur_0057e880(const Shader_0057e880& kShader, float fRadius, int iRings, int iPoints)
{
    Shader_0057e880& kShape = (Shader_0057e880&)kShader;
    const unsigned int uiRings = iRings;
    const unsigned int uiPoints = iPoints;
    const unsigned int uiVertices = uiRings * uiPoints + 2;
    const unsigned int uiGaps = uiRings - 1;
    kShape.Begin(uiVertices, (uiGaps + 1) * uiPoints * 2);

    kShape.AddVertex(Vec3_0057a480(0.0f, 0.0f, fRadius));
    const float fRingStep = 3.1415926f / (uiRings + 1);
    const float fPointStep = 2.0f * 3.1415926f / uiPoints;
    float fRing = fRingStep;
    float fPoint = 0.0f;
    for (unsigned int uiRing = 1; uiRing <= uiRings; ++uiRing)
    {
        const float fZ = cos(fRing) * fRadius;
        const float fSize = sin(fRing) * fRadius;
        for (unsigned int ui = 0; ui < uiPoints; ++ui)
        {
            kShape.AddVertex(Vec3_0057a480(cos(fPoint) * fSize, sin(fPoint) * fSize, fZ));
            fPoint += fPointStep;
        }
        fRing += fRingStep;
        fPoint = 0.0f;
    }
    kShape.AddVertex(Vec3_0057a480(0.0f, 0.0f, -fRadius));

    for (unsigned int uiRing = 0; uiRing < uiGaps; ++uiRing)
    {
        for (unsigned int ui = 0; ui < uiPoints; ++ui)
        {
            const unsigned int uiA = GetPlace_0057a480(uiRing + 1, ui, uiPoints);
            const unsigned int uiB = GetPlace_0057a480(uiRing, (ui + 1) % uiPoints, uiPoints);
            const unsigned int uiC = GetPlace_0057a480(uiRing, ui, uiPoints);
            const unsigned int uiD = GetPlace_0057a480(uiRing + 1, (ui + 1) % uiPoints, uiPoints);
            kShape.AddTriangle(uiA + 1, uiB + 1, uiC + 1);
            kShape.AddTriangle(uiA + 1, uiD + 1, uiB + 1);
        }
    }
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
        kShape.AddTriangle(ui + 1, (ui + 1) % uiPoints + 1, 0);
    const unsigned int uiLastRing = uiGaps * uiPoints + 1;
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
        kShape.AddTriangle((ui + 1) % uiPoints + uiLastRing, ui + uiLastRing, uiVertices - 1);
    kShape.End();
}
