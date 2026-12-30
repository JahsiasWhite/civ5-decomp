// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Marks the blocks around a place of the map with what lies on their hexes.
#include <xmmintrin.h>

// src: SDK
struct D3DXMATRIX_00534c20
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
extern "C" D3DXMATRIX_00534c20* __stdcall D3DXMatrixMultiply(D3DXMATRIX_00534c20* pOut,
                                                             const D3DXMATRIX_00534c20* pM1,
                                                                 const D3DXMATRIX_00534c20* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_00534c20* __stdcall D3DXMatrixTranslation(D3DXMATRIX_00534c20* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_00534c20* __stdcall D3DXMatrixScaling(D3DXMATRIX_00534c20* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_00534c20* D3DXMatrixIdentity(D3DXMATRIX_00534c20* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: SDK
__forceinline D3DXMATRIX_00534c20 Multiply_00534c20(const D3DXMATRIX_00534c20& kA, const D3DXMATRIX_00534c20& kB)
{
    D3DXMATRIX_00534c20 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec2_00534c20
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec4_00534c20
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00534c20(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX_00534c20 g_kViewProjection_00534c20;
// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_00534c20(void* pOut, const Vec4_00534c20* pkPlace);

// A placed point, seen through the camera and scaled back to hexes.
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX_00534c20 ToScreen_00534c20(const D3DXMATRIX_00534c20& kMove,
                                                    const D3DXMATRIX_00534c20& kInverse)
{
    D3DXMATRIX_00534c20 kView;
    kView = Multiply_00534c20(kMove, g_kViewProjection_00534c20);
    return Multiply_00534c20(kView, kInverse);
}

// src: GUESS (confidence: low)
__forceinline int ToInt_00534c20(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
struct Spot_00534c20
{
    // src: GUESS (confidence: low)
    __forceinline Spot_00534c20() : x(0), y(0) {}
    // src: GUESS (confidence: low)
    __forceinline Spot_00534c20(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline int& operator[](int i) { return (&x)[i]; }
    // src: GUESS (confidence: low)
    __forceinline int operator[](int i) const { return (&x)[i]; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_00534c20
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00534c20() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00534c20(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00534c20(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00534c20(const Hex_00534c20& k) : x(k.x), y(k.y), z(k.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_00534c20
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00534c20 Transform(const Hex_00534c20& k) const
    {
        int ai[3];
        for (int i = 0; i < 3; ++i)
            ai[i] = k.x * m[0][i] + k.y * m[1][i] + k.z * m[2][i] + m[3][i];
        return Hex_00534c20(ai[0], ai[1], ai[2]);
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_00534c20 : public HexMatrix_00534c20
{
    // src: GUESS (confidence: low)
    __forceinline Spot_00534c20 CellAt(Hex_00534c20 kHex) const
    {
        const Hex_00534c20 kCell = Transform(kHex);
        return Spot_00534c20(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Spot_00534c20 Wrap(Spot_00534c20 k) const
    {
        if (m_bWraps)
        {
            while (k.x < 0)
                k.x += m_kSize.x;
            k.x %= m_kSize.x;
        }
        return Spot_00534c20(k.x, k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline const int& Get(Hex_00534c20 kHex) const
    {
        const Spot_00534c20 kOn = Wrap(CellAt(kHex));
        return m_piKinds[m_kSize.y * kOn.x + kOn.y];
    }
    char m_ac40[0x54];  // src: GUESS (confidence: low)
    Spot_00534c20 m_kSize;          // src: GUESS (confidence: low), +0x94
    bool m_bWraps;                  // src: GUESS (confidence: low), +0x9c
    int* m_piKinds;                 // src: GUESS (confidence: low), +0xa0
};

// One block of the map.
// src: GUESS (confidence: low)
struct Area_00534c20
{
    int m_i00;  // src: GUESS (confidence: low)
    Hex_00534c20 m_akHex[16];       // src: GUESS (confidence: low), +0x004
    int m_iHexes;                   // src: GUESS (confidence: low), +0x0c4
    char m_ac0c8[0xf8];  // src: GUESS (confidence: low)
    int m_iMarks;                   // src: GUESS (confidence: low), +0x1c0
};

// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x00534c20]
    void MarkCells(const Spot_00534c20& kAt);

    char m_ac0000[0x1ac4];  // src: GUESS (confidence: low)
    Vec2_00534c20 m_kMapSize;       // src: GUESS (confidence: low), +0x1ac4
    char m_ac1acc[0x14];  // src: GUESS (confidence: low)
    Area_00534c20** m_ppCells;      // src: GUESS (confidence: low), +0x1ae0
    char m_ac1ae4[0x82c];  // src: GUESS (confidence: low)
    unsigned int m_uiColumns;       // src: GUESS (confidence: low), +0x2310
    unsigned int m_uiRows;          // src: GUESS (confidence: low), +0x2314
    char m_ac2318[0x40];  // src: GUESS (confidence: low)
    Grid_00534c20 m_kGrid;          // src: GUESS (confidence: low), +0x2358
};

void Terrain_005345f0::MarkCells(const Spot_00534c20& kAt)
{
    Vec4_00534c20 kPlace((float)kAt.x, (float)kAt.y, -(float)kAt.x - (float)kAt.y, 1.0f);
    D3DXMATRIX_00534c20 kInverse;
    D3DXMATRIX_00534c20 kFull;
    D3DXMatrixIdentity(&kInverse);
    D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixScaling(&kFull, 1.0f, 0.866f, 1.0f));
    D3DXMATRIX_00534c20 kMove;
    SetTranslation_00534c20(&kMove, &kPlace);
    kFull = ToScreen_00534c20(kMove, kInverse);
    const int iX = ToInt_00534c20(m_uiColumns / m_kMapSize.x * kFull._41);
    const int iY = ToInt_00534c20(m_uiRows / m_kMapSize.y * kFull._42) - 1;
    Spot_00534c20 kNear;
    for (kNear.x = iX - 1; kNear.x <= iX + 1; ++kNear.x)
    {
        for (kNear.y = iY - 1; kNear.y <= iY + 1; ++kNear.y)
        {
            const Spot_00534c20 kOn((kNear.x + m_uiColumns) % m_uiColumns, (kNear.y + m_uiRows) % m_uiRows);
            Area_00534c20* pkCell = m_ppCells[kOn.x * m_uiRows + kOn.y];
            pkCell->m_iMarks = 0;
            for (int i = 0; i < pkCell->m_iHexes; ++i)
            {
                const int iKind = m_kGrid.Get(pkCell->m_akHex[i]);
                if (iKind == 0)
                    pkCell->m_iMarks |= 1;
                else if (iKind == 1)
                    pkCell->m_iMarks |= 2;
            }
        }
    }
}
