// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the twelve corners of a hexagon with a border: six on the outside and six further in, each with the place in the
// texture that it has on screen within the square around the hexagon.

// src: GUESS (confidence: low)
struct Vec3_004f2e30
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2e30() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2e30(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2e30& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2e30 operator*(float f) const { return Vec3_004f2e30(*this) *= f; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2e30(const Vec3_004f2e30& k) : x(k.x), y(k.y), z(k.z) {}
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
    float z;  // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct Vec2_004f2e30
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f2e30() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f2e30(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
};
// src: SDK
struct D3DXVECTOR4
{
    // src: SDK
    __forceinline D3DXVECTOR4() {}
    // src: SDK
    __forceinline D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: SDK
    float y;  // src: SDK
    float z;  // src: SDK
    float w;  // src: SDK
};
struct D3DXMATRIX;
// src: GUESS (confidence: low)
struct Matrix44_0050cf50;
// src: SDK [0x0080e742]
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;

// src: GUESS (confidence: low)
struct Vertex_004f2e30
{
    Vec3_004f2e30 m_kPosition;  // src: GUESS (confidence: medium)
    int m_ai0c[3];              // src: GUESS (confidence: low)
    int m_iColour;              // +0x18, src: GUESS (confidence: medium)
    int m_i1c;                  // src: GUESS (confidence: low)
    Vec2_004f2e30 m_kTexture;   // +0x20, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00b75e18]
extern Vertex_004f2e30 g_akCorners_00b75e18[12];

// src: GUESS (confidence: low)
__forceinline D3DXVECTOR4 Project_004f0210(const D3DXVECTOR4& kPoint)
{
    D3DXVECTOR4 kOut;
    D3DXVec4Transform(&kOut, &kPoint, (const D3DXMATRIX*)&g_viewProj_0050cf50);
    return kOut;
}

// src: GUESS (confidence: low) [0x004f0210]
void MakeHexCorners_004f0210(float fBorder)
{
    const float fInner = 1.0f - fBorder;
    D3DXVECTOR4 kTopLeft(-5.0f / 3.0f, 4.0f / 3.0f, -1.0f / 6.0f, 0.0f);
    D3DXVECTOR4 kTopRight(1.0f / 3.0f, 4.0f / 3.0f, -5.0f / 3.0f, 0.0f);
    D3DXVECTOR4 kBottomRight(5.0f / 3.0f, -4.0f / 3.0f, 1.0f / 6.0f, 0.0f);
    D3DXVECTOR4 kBottomLeft(-1.0f / 3.0f, -4.0f / 3.0f, 5.0f / 3.0f, 0.0f);
    kTopLeft = Project_004f0210(kTopLeft);
    kTopRight = Project_004f0210(kTopRight);
    kBottomRight = Project_004f0210(kBottomRight);
    kBottomLeft = Project_004f0210(kBottomLeft);
    const float fWidth = kTopRight.x - kTopLeft.x;
    const float fHeight = kTopLeft.y - kBottomLeft.y;
    const float fLeft = kTopLeft.x;
    const float fBottom = kBottomLeft.y;

    Vec3_004f2e30 akCorners[12];
    akCorners[0] = Vec3_004f2e30(2.0f / 3.0f, -1.0f / 3.0f, -1.0f / 3.0f);
    akCorners[1] = Vec3_004f2e30(1.0f / 3.0f, 1.0f / 3.0f, -2.0f / 3.0f);
    akCorners[2] = Vec3_004f2e30(-1.0f / 3.0f, 2.0f / 3.0f, -1.0f / 3.0f);
    akCorners[3] = Vec3_004f2e30(-2.0f / 3.0f, 1.0f / 3.0f, 1.0f / 3.0f);
    akCorners[4] = Vec3_004f2e30(-1.0f / 3.0f, -1.0f / 3.0f, 2.0f / 3.0f);
    akCorners[5] = Vec3_004f2e30(1.0f / 3.0f, -2.0f / 3.0f, 1.0f / 3.0f);
    akCorners[6] = Vec3_004f2e30(2.0f / 3.0f, -1.0f / 3.0f, -1.0f / 3.0f) * fInner;
    akCorners[7] = Vec3_004f2e30(1.0f / 3.0f, 1.0f / 3.0f, -2.0f / 3.0f) * fInner;
    akCorners[8] = Vec3_004f2e30(-1.0f / 3.0f, 2.0f / 3.0f, -1.0f / 3.0f) * fInner;
    akCorners[9] = Vec3_004f2e30(-2.0f / 3.0f, 1.0f / 3.0f, 1.0f / 3.0f) * fInner;
    akCorners[10] = Vec3_004f2e30(-1.0f / 3.0f, -1.0f / 3.0f, 2.0f / 3.0f) * fInner;
    akCorners[11] = Vec3_004f2e30(1.0f / 3.0f, -2.0f / 3.0f, 1.0f / 3.0f) * fInner;
    const float fPerWidth = 1.0f / fWidth;
    const float fPerHeight = 1.0f / fHeight;
    Vec3_004f2e30* pkCorner = akCorners;
    Vertex_004f2e30* pkVertex = g_akCorners_00b75e18;
    for (int i = 0; i < 12; ++i)
    {
        pkVertex->m_kPosition = *pkCorner;
        pkVertex->m_iColour = -1;
        const D3DXVECTOR4 kPoint(pkCorner->x, pkCorner->y, pkCorner->z, 0.0f);
        D3DXVECTOR4 kOut;
        D3DXVec4Transform(&kOut, &kPoint, (const D3DXMATRIX*)&g_viewProj_0050cf50);
        *pkCorner = Vec3_004f2e30(kOut.x, kOut.y, kOut.z);
        pkVertex->m_kTexture = Vec2_004f2e30((pkCorner->x - fLeft) * fPerWidth,
            1.0f - (pkCorner->y - fBottom) * fPerHeight);
        ++pkCorner;
        ++pkVertex;
    }
}
