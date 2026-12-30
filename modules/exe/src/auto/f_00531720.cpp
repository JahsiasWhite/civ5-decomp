// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts the hexes of the map into the blocks they lie in: a hex goes into every block near it that one of its six sides touches.
#include <xmmintrin.h>

// src: SDK
struct D3DXMATRIX_00531720
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            // src: SDK
            float _11, _12, _13, _14;
            // src: SDK
            float _21, _22, _23, _24;
            // src: SDK
            float _31, _32, _33, _34;
            // src: SDK
            float _41, _42, _43, _44;
        };
        // src: SDK
        float m[4][4];
    };
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_00531720* __stdcall D3DXMatrixMultiply(D3DXMATRIX_00531720* pOut,
                                                             const D3DXMATRIX_00531720* pM1,
                                                                 const D3DXMATRIX_00531720* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_00531720* __stdcall D3DXMatrixTranslation(D3DXMATRIX_00531720* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_00531720* __stdcall D3DXMatrixScaling(D3DXMATRIX_00531720* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_00531720* D3DXMatrixIdentity(D3DXMATRIX_00531720* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: SDK
__forceinline D3DXMATRIX_00531720 Multiply_00531720(const D3DXMATRIX_00531720& kA, const D3DXMATRIX_00531720& kB)
{
    D3DXMATRIX_00531720 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec2_00531720
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec4_00531720
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00531720(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_00531720
{
    char m_pad00[0xb4];  // src: GUESS (confidence: low)
    Vec2_00531720 m_kPosition;      // src: GUESS (confidence: low), +0xb4
};
// src: GUESS (confidence: low) [0x00c16574]
extern Source_00531720* g_pkSource_00531720;
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX_00531720 g_kViewProjection_00531720;
// The corners of a hex.
// src: GUESS (confidence: low) [0x00a2b110]
extern const Vec4_00531720 g_akCorners_00531720[6];

// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_00531720(void* pOut, const Vec4_00531720* pkPlace);

// A placed point, seen through the camera and scaled back to hexes.
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX_00531720 ToScreen_00531720(const D3DXMATRIX_00531720& kMove,
                                                    const D3DXMATRIX_00531720& kInverse)
{
    D3DXMATRIX_00531720 kView;
    kView = Multiply_00531720(kMove, g_kViewProjection_00531720);
    return Multiply_00531720(kView, kInverse);
}

// src: GUESS (confidence: low)
__forceinline int ToInt_00531720(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
struct Spot_00531720
{
    // src: GUESS (confidence: low)
    __forceinline Spot_00531720() : x(0), y(0) {}
    // src: GUESS (confidence: low)
    __forceinline Spot_00531720(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline int& operator[](int i) { return (&x)[i]; }
    // src: GUESS (confidence: low)
    __forceinline int operator[](int i) const { return (&x)[i]; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_00531720
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00531720() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00531720(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00531720(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00531720(const Hex_00531720& k) : x(k.x), y(k.y), z(k.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_00531720
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00531720 Transform(const Hex_00531720& k) const
    {
        int ai[3];
        for (int i = 0; i < 3; ++i)
            ai[i] = k.x * m[0][i] + k.y * m[1][i] + k.z * m[2][i] + m[3][i];
        return Hex_00531720(ai[0], ai[1], ai[2]);
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_00531720 g_kFromGrid_00531720;

// The hex of a cell of the map.
// src: GUESS (confidence: low)
__forceinline Hex_00531720 ToHex_00531720(Spot_00531720 k)
{
    k.x -= k.y >> 1;
    const Hex_00531720 kCell(k.x, k.y);
    const Hex_00531720 kHex = g_kFromGrid_00531720.Transform(kCell);
    return Hex_00531720(kHex.x, kHex.y);
}

// src: GUESS (confidence: low)
struct Vector2_00539980
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// One block of the map.
// src: GUESS (confidence: low)
class Area_00539980
{
public:
    // src: GUESS (confidence: low) [0x00539980]
    bool Touches(Vector2_00539980& kFrom, Vector2_00539980& kTo);

    int m_i00;  // src: GUESS (confidence: low)
    Hex_00531720 m_akHex[16];       // src: GUESS (confidence: low), +0x004
    unsigned int m_uiHexes;         // src: GUESS (confidence: low), +0x0c4
};

// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x00531720]
    void PlaceCells();

    char m_ac0000[0x1ac4];  // src: GUESS (confidence: low)
    Vec2_00531720 m_kMapSize;       // src: GUESS (confidence: low), +0x1ac4
    char m_ac1acc[0x14];  // src: GUESS (confidence: low)
    Area_00539980** m_ppCells;      // src: GUESS (confidence: low), +0x1ae0
    char m_ac1ae4[0x82c];  // src: GUESS (confidence: low)
    unsigned int m_uiColumns;       // src: GUESS (confidence: low), +0x2310
    unsigned int m_uiRows;          // src: GUESS (confidence: low), +0x2314
    char m_ac2318[0xd4];  // src: GUESS (confidence: low)
    Spot_00531720 m_kAreas;         // src: GUESS (confidence: low), +0x23ec
};

void Terrain_005345f0::PlaceCells()
{
    Spot_00531720 kAt;
    const Spot_00531720 kSize = m_kAreas;
    for (; kAt[0] < kSize.x; ++kAt[0])
    {
        for (kAt[1] = 0; kAt[1] < kSize.y; ++kAt[1])
        {
            const Hex_00531720 kHex = ToHex_00531720(kAt);
            Vec4_00531720 kPlace((float)kHex.x, (float)kHex.y, -(float)kHex.x - (float)kHex.y, 1.0f);
            const Vec2_00531720& kSource = g_pkSource_00531720->m_kPosition;
            Vec4_00531720 kPosition(kSource.x, kSource.y, 0.0f, 1.0f);
            D3DXMATRIX_00531720 kInverse;
            D3DXMATRIX_00531720 kFull;
            D3DXMatrixIdentity(&kInverse);
            D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixScaling(&kFull, 1.0f, 0.866f, 1.0f));
            D3DXMATRIX_00531720 kMove;
            SetTranslation_00531720(&kMove, &kPlace);
            kFull = ToScreen_00531720(kMove, kInverse);
            const float fMiddleX = kFull._41;
            const float fMiddleY = kFull._42;
            Vector2_00539980 akCorner[6];
            for (unsigned int i = 0; i < 6; ++i)
            {
                const float fX = g_akCorners_00531720[i].x + kPlace.x;
                const float fY = g_akCorners_00531720[i].y + kPlace.y;
                Vec4_00531720 kCorner(fX, fY, -fX - fY, 1.0f);
                D3DXMATRIX_00531720 kMove;
                SetTranslation_00531720(&kMove, &kCorner);
                kFull = ToScreen_00531720(kMove, kInverse);
                akCorner[i].m_fX = kFull._41 - kPosition.x;
                akCorner[i].m_fY = kFull._42 - kPosition.y;
            }
            const int iX = ToInt_00531720(m_uiColumns / m_kMapSize.x * fMiddleX);
            const int iY = ToInt_00531720(m_uiRows / m_kMapSize.y * fMiddleY);
            Spot_00531720 kNear;
            for (kNear.x = iX - 1; kNear.x <= iX + 1; ++kNear.x)
            {
                for (kNear.y = iY - 1; kNear.y <= iY + 1; ++kNear.y)
                {
                    const Spot_00531720 kOn((kNear.x + m_uiColumns) % m_uiColumns, (kNear.y + m_uiRows) % m_uiRows);
                    Area_00539980* pkCell = m_ppCells[kOn.x * m_uiRows + kOn.y];
                    bool bTouches = false;
                    for (unsigned int i = 0; i < 6; ++i)
                    {
                        if (pkCell->Touches(akCorner[i], akCorner[(i + 1) % 6]))
                            bTouches = true;
                    }
                    if (bTouches)
                        pkCell->m_akHex[pkCell->m_uiHexes++] = kHex;
                }
            }
        }
    }
}
