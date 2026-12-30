// c5d-cflags: -/GL
// Adds a square that faces the camera to the vertex and index buffers. Returns whether there was room for it.
#include <string.h>
// src: GUESS (confidence: low)
struct Vec2_0085e7d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0085e7d0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0085e7d0(float fX, float fY) : x(fX), y(fY) {}
    __forceinline Vec2_0085e7d0 operator*(float f) const { return Vec2_0085e7d0(x * f, y * f); }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_0085ef60
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0085ef60() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0085ef60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0085ef60 operator-() const { return Vec3_0085ef60(-x, -y, -z); }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_0085e7d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0085e7d0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_0085e7d0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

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
struct Colour_0085e7d0
{
    // src: GUESS (confidence: low)
    __forceinline operator unsigned int() const { return (((unsigned int)(a * 255.0f) & 0xff) << 24) | (((unsigned int)(b * 255.0f) & 0xff) << 16) | (((unsigned int)(g * 255.0f) & 0xff) << 8) | ((unsigned int)(r * 255.0f) & 0xff); }
    __forceinline unsigned int Pack() const { return (((unsigned int)(a * 255.0f) & 0xff) << 24) | (((unsigned int)(b * 255.0f) & 0xff) << 16) | (((unsigned int)(g * 255.0f) & 0xff) << 8) | ((unsigned int)(r * 255.0f) & 0xff); }

    // src: GUESS (confidence: low)
    float r;
    // src: GUESS (confidence: low)
    float g;
    // src: GUESS (confidence: low)
    float b;
    // src: GUESS (confidence: low)
    float a;
};
// src: GUESS (confidence: low)
struct Vertex_0085e7d0
{
    // src: GUESS (confidence: low)
    Vec3_0085ef60 m_kPosition;
    // src: GUESS (confidence: low)
    unsigned int m_uiColour;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    float m_fU;
    // src: GUESS (confidence: low)
    float m_fV;
    // src: GUESS (confidence: low)
    Vec4_0085e7d0 m_kShape;
    // src: GUESS (confidence: low)
    Vec3_0085ef60 m_kSide;
    // src: GUESS (confidence: low)
    int m_ai38[3];
};
// src: GUESS (confidence: low)
class Object_0085ef60
{
public:
    // src: GUESS (confidence: low) [0x0085e7d0]
    bool AddSquare(const Vec3_0085ef60& kPosition, float fTurn, float fDepth, const Vec2_0085e7d0& kSize,
                   float fScale, const Colour_0085e7d0& kColour, const Vec4_0085e7d0& kTexture);

    // src: GUESS (confidence: low)
    __forceinline bool HasRoom(unsigned int uiV, unsigned int uiI) const { if (m_uiVertices + uiV >= 0xffff || m_uiIndices + uiI >= 0x17ffe) return false; return true; }

    Vertex_0085e7d0* m_pkVertices;
    // src: GUESS (confidence: low)
    unsigned short* m_pusIndices;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    float m_akWorld[4][4];
    // src: GUESS (confidence: low)
    Vertex_0085e7d0 m_kNext;
    // src: GUESS (confidence: low)
    Vec3_0085ef60 m_kRight;
    // src: GUESS (confidence: low)
    Vec3_0085ef60 m_kUp;
    // src: GUESS (confidence: low)
    int m_iac;
    // src: GUESS (confidence: low)
    int m_ib0;
    // src: GUESS (confidence: low)
    int m_ib4;
    // src: GUESS (confidence: low)
    unsigned int m_uiVertices;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndices;
    // src: GUESS (confidence: low)
    int m_iShapes;
    // src: GUESS (confidence: low)
    int m_ic4;
    // src: GUESS (confidence: low)
    int m_ic8;
    // src: GUESS (confidence: low)
    int m_icc;
    // src: GUESS (confidence: low)
    int m_id0;
    // src: GUESS (confidence: low)
    int m_id4;
    // src: GUESS (confidence: low)
    int m_id8;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    int m_ie0;
    // src: GUESS (confidence: low)
    unsigned int m_uiStripStart;
};
// src: GUESS (confidence: low)
bool Object_0085ef60::AddSquare(const Vec3_0085ef60& kPosition, float fTurn, float fDepth, const Vec2_0085e7d0& kSize,
                                float fScale, const Colour_0085e7d0& kColour, const Vec4_0085e7d0& kTexture)
{
    if (!HasRoom(4, 6))
        return false;
    m_kNext.m_kPosition = Vec3_0085ef60(kPosition.x, kPosition.y, kPosition.z);
    m_kNext.m_uiColour = kColour;
    m_kNext.m_kShape = Vec4_0085e7d0(1.0f, fTurn, fDepth, 1.0f);
    const float fHalfWidth = kSize.x * fScale * 0.5f;
    const float fHalfHeight = kSize.y * fScale * 0.5f;
    Vertex_0085e7d0* pkVertex = &m_pkVertices[m_uiVertices];
    m_kNext.m_fU = kTexture.x;
    m_kNext.m_fV = kTexture.y;
    m_kNext.m_kSide = m_kRight;
    m_kNext.m_kShape.x = fHalfHeight;
    pkVertex[0] = m_kNext;
    m_kNext.m_fV = kTexture.w;
    m_kNext.m_kShape.x = fHalfWidth;
    m_kNext.m_kSide = -m_kUp;
    pkVertex[1] = m_kNext;
    m_kNext.m_fU = kTexture.z;
    m_kNext.m_fV = kTexture.y;
    m_kNext.m_kSide = m_kUp;
    pkVertex[2] = m_kNext;
    m_kNext.m_fV = kTexture.w;
    m_kNext.m_kShape.x = fHalfHeight;
    m_kNext.m_kSide = -m_kRight;
    pkVertex[3] = m_kNext;
    unsigned short* pusIndex = &m_pusIndices[m_uiIndices];
    pusIndex[0] = (unsigned short)m_uiVertices;
    pusIndex[1] = (unsigned short)(m_uiVertices + 1);
    pusIndex[2] = (unsigned short)(m_uiVertices + 2);
    pusIndex[3] = (unsigned short)(m_uiVertices + 2);
    pusIndex[4] = (unsigned short)(m_uiVertices + 1);
    pusIndex[5] = (unsigned short)(m_uiVertices + 3);
    m_uiVertices += 4;
    m_uiIndices += 6;
    ++m_iShapes;
    m_iTriangles += 2;
    return true;
}
