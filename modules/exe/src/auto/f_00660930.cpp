// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Adds one of the stored shapes to the picture: its points, turned, scaled and moved to a place, and the numbers of its triangles.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: GUESS (confidence: low)
struct Vec2_00660930
{
    // src: GUESS (confidence: low)
    Vec2_00660930(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_00660930
{
    // src: GUESS (confidence: low)
    Vec3_00660930(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_00660930
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_00660930
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};
// src: GUESS (confidence: low) [0x0080e772]
extern "C" Matrix_00660930* __stdcall D3DXMatrixScaling(Matrix_00660930* pkOut, float fX, float fY, float fZ);
// src: GUESS (confidence: low) [0x0080e736]
extern "C" Matrix_00660930* __stdcall D3DXMatrixRotationZ(Matrix_00660930* pkOut, float fAngle);
// src: GUESS (confidence: low) [0x0080e73c]
extern "C" Matrix_00660930* __stdcall D3DXMatrixMultiply(Matrix_00660930* pkOut, const Matrix_00660930* pk1,
                                                         const Matrix_00660930* pk2);
// src: GUESS (confidence: low) [0x0080e76c]
extern "C" Matrix_00660930* __stdcall D3DXMatrixTranslation(Matrix_00660930* pkOut, float fX, float fY, float fZ);
// src: GUESS (confidence: low) [0x0080e778]
extern "C" Vec4_00660930* __stdcall D3DXVec3Transform(Vec4_00660930* pkOut, const Vec3_00660930* pk,
                                                      const Matrix_00660930* pkMatrix);
// src: SDK
inline void* operator new(unsigned int, void* p) { return p; }
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void push_back(const T& k)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (m_pData + m_uiCurrSize) T(k);
        ++m_uiCurrSize;
    }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct Elem_0065f8c0
{
    // src: GUESS (confidence: low)
    Elem_0065f8c0(const Vec2_00660930& kPlace, const Vec2_00660930& kPicture) : m_kPlace(kPlace),
        m_kPicture(kPicture) {}
    // src: GUESS (confidence: low)
    Elem_0065f8c0(const Elem_0065f8c0& o) : m_kPlace(o.m_kPlace.x, o.m_kPlace.y), m_kPicture(o.m_kPicture.x,
            o.m_kPicture.y) {}

    // src: GUESS (confidence: low)
    Vec2_00660930 m_kPlace;
    // src: GUESS (confidence: low)
    Vec2_00660930 m_kPicture;
};
// src: GUESS (confidence: low)
struct Elem_0065f9a0
{
    // src: GUESS (confidence: low)
    unsigned short m_us;
};
// src: GUESS (confidence: low)
struct Vertex_00660930
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    __forceinline float GetY() const { return m_fY; }
    float m_fY;
    // src: GUESS (confidence: low)
    int m_ai08[4];
    // src: GUESS (confidence: low)
    Vec2_00660930 m_kPicture;
};
// src: GUESS (confidence: low)
struct Shape_00660930
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFirstPoint() const { return m_uiFirstPoint; }
    unsigned int m_uiFirstPoint;
    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;
    // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;
};
// src: GUESS (confidence: low)
class ShapeSet_006606e0
{
public:
    // src: GUESS (confidence: low) [0x00660930]
    void AddShape(const Shape_00660930& kShape, const Vec2_00660930& kPlace, float fAngle, float fScale);

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0065f8c0, true, 64, 0, TempHeapAllocator_0050cdf0> m_kPoints;
    // src: GUESS (confidence: low)
    FFastVector<Elem_0065f9a0, true, 64, 0, TempHeapAllocator_0050cdf0> m_kIndices;
    // src: GUESS (confidence: low)
    char m_ac24[0x9c];
    // src: GUESS (confidence: low)
    const Vertex_00660930* m_pkVertices;
    // src: GUESS (confidence: low)
    int m_aic4[2];
    // src: GUESS (confidence: low)
    const unsigned short* m_pusIndices;
};

// src: GUESS (confidence: low) [0x00660930]
void ShapeSet_006606e0::AddShape(const Shape_00660930& kShape, const Vec2_00660930& kPlace, float fAngle, float fScale)
{
    Matrix_00660930 kWorld;
    Matrix_00660930 kPart;
    D3DXMatrixScaling(&kWorld, fScale, fScale, fScale);
    D3DXMatrixMultiply(&kWorld, &kWorld, D3DXMatrixRotationZ(&kPart, fAngle));
    Matrix_00660930 kTurn;
    D3DXMatrixMultiply(&kWorld, &kWorld, D3DXMatrixTranslation(&kPart, kPlace.x, kPlace.y, 0.0f));
    D3DXMatrixRotationZ(&kTurn, fAngle);
    const unsigned int uiStart = m_kPoints.m_uiCurrSize;
    for (unsigned int ui = 0; ui < kShape.m_uiPoints; ++ui)
    {
        const unsigned int& uiFirstPoint = kShape.GetFirstPoint();
        const Vertex_00660930& kVertex = m_pkVertices[uiFirstPoint + ui];
        const Vec2_00660930 k(kVertex.m_fX, kVertex.GetY());
        m_kPoints.push_back(Elem_0065f8c0(k, kVertex.m_kPicture));
    }
    const unsigned int uiEnd = m_kPoints.m_uiCurrSize;
    for (unsigned int ui = uiStart; ui < uiEnd; ++ui)
    {
        const Elem_0065f8c0& kPoint = m_kPoints.m_pData[ui];
        Vec4_00660930 kOut;
        {
            const Vec3_00660930 k(kPoint.m_kPlace.x, kPoint.m_kPlace.y, 0.0f);
            D3DXVec3Transform(&kOut, &k, &kWorld);
        }
        m_kPoints.m_pData[ui].m_kPlace = Vec2_00660930(kOut.x, kOut.y);
    }
    for (unsigned int ui = 0; ui < kShape.m_uiTriangles * 3; ++ui)
    {
        const unsigned short us = (unsigned short)(m_pusIndices[kShape.m_uiFirstIndex + ui] + (unsigned short)uiStart);
        m_kIndices.push_back((const Elem_0065f9a0&)us);
    }
}
