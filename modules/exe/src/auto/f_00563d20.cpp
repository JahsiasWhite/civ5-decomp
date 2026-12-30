// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the map for a size and a way of wrapping around: its matrices, its hex grid and a wider one that also has the
// hexes beyond the edges, and the box it fills in the world.
#include <math.h>

// src: SDK
struct D3DXMATRIX_00563d20
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};
// src: SDK
__forceinline D3DXMATRIX_00563d20* D3DXMatrixIdentity(D3DXMATRIX_00563d20* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 =
        pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}
// src: SDK
struct D3DXVECTOR4_00563d20
{
    __forceinline D3DXVECTOR4_00563d20() {}
    __forceinline D3DXVECTOR4_00563d20(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;
    float y;
    float z;
    float w;
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_00563d20* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_00563d20* pOut, const D3DXMATRIX_00563d20* pM1, const D3DXMATRIX_00563d20* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_00563d20* __stdcall D3DXMatrixScaling(D3DXMATRIX_00563d20* pOut, float fX, float fY, float fZ);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_00563d20* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_00563d20* pOut, float fAngle);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX_00563d20* __stdcall D3DXMatrixInverse(
    D3DXMATRIX_00563d20* pOut, float* pfDeterminant, const D3DXMATRIX_00563d20* pM);
// src: GUESS (confidence: low) [0x006640f0]
D3DXMATRIX_00563d20* SetIdentity_00563d20(D3DXMATRIX_00563d20* pOut);
// src: GUESS (confidence: low) [0x00664080]
D3DXMATRIX_00563d20* SetTranslation_00563d20(D3DXMATRIX_00563d20* pOut, const D3DXVECTOR4_00563d20* pkBy);
// src: GUESS (confidence: low) [0x00664150]
D3DXMATRIX_00563d20* SetUpright_00563d20(D3DXMATRIX_00563d20* pOut);

// src: GUESS (confidence: low)
struct Vec3_00563d20
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00563d20(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    Size_004c18a0 operator+(Size_004c18a0 k) const
    {
        k.m_iWidth += m_iWidth;
        k.m_iHeight += m_iHeight;
        return k;
    }
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_00563d20
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_00563d20 ToHex(Size_004c18a0 kCell) const;
    // src: GUESS (confidence: low) [0x005264f0]
    void SetPos(const Hex_00563d20& kPos);

    int m_ai[39];  // src: GUESS (confidence: low)
};
// Adds the rows and columns beyond the edges to a map's size.
// src: GUESS (confidence: low) [0x00563830]
Size_004c18a0 GetFullSize_00563830(Size_004c18a0 kSize, int iWrapMode)
{
    switch (iWrapMode)
    {
    case 0:
        return kSize + Size_004c18a0(4, 4);
    case 1:
        return kSize + Size_004c18a0(0, 4);
    default:
        return kSize + Size_004c18a0(2, 2);
    }
}
// src: GUESS (confidence: low) [0x00563890]
void SetUpHexView_00563890();
// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;
// src: GUESS (confidence: low) [0x00c16570]
extern int g_iReady_00c16570;
// src: GUESS (confidence: low) [0x00c16574]
extern void* g_pkField_00c16574;
// src: GUESS (confidence: low) [0x00c16820]
extern int g_kField_00c16820;
// src: GUESS (confidence: low) [0x00c1657c]
extern Vec3_00563d20 g_kMapMin_00c1657c;
// src: GUESS (confidence: low) [0x00c16588]
extern Vec3_00563d20 g_kMapMax_00c16588;
// src: GUESS (confidence: low) [0x00c16594]
extern Vec3_00563d20 g_kMapSize_00c16594;
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX_00563d20 g_kToWorld_00c165a0;
// src: GUESS (confidence: low) [0x00c165e0]
extern D3DXMATRIX_00563d20 g_kFromWorld_00c165e0;
// src: GUESS (confidence: low) [0x00c166e0]
extern Placed_004c18a0 g_kMap_00c166e0;
// src: GUESS (confidence: low) [0x00c16780]
extern Placed_004c18a0 g_kFullMap_00c16780;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// src: GUESS (confidence: low) [0x00563d20]
void SetUpMap_00563d20(Size_004c18a0 kSize, int iWrapMode)
{
    g_wrapMode_00d90fbc = iWrapMode;
    D3DXMATRIX_00563d20 kStep;
    SetIdentity_00563d20(&g_kToWorld_00c165a0);
    D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
    D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, D3DXMatrixRotationZ(&kStep, 0.523598776f));
    D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, D3DXMatrixScaling(&kStep, 0.0180427246f, 0.015625f,
            1.0f));
    D3DXMatrixIdentity(&kStep);
    kStep._12 = (float)-cos(1.0471975511965976);
    D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, &kStep);
    Size_004c18a0 kFull = GetFullSize_00563830(kSize, iWrapMode);
    const int iFullHeight = kFull.m_iHeight;
    g_kMap_00c166e0 = Placed_004c18a0(kSize, g_kStartPlacement_02c573a8);
    switch (iWrapMode)
    {
    case 2:
    {
        g_kFullMap_00c16780 = Placed_004c18a0(Size_004c18a0(kFull.m_iWidth, iFullHeight), g_kStartPlacement_02c573a8);
        g_kFullMap_00c16780.SetPos(g_kMap_00c166e0.ToHex(Size_004c18a0(-1, -1)));
        g_kMapSize_00c16594.x = (float)((kFull.m_iWidth - 1) * 64 - 1);
        D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, SetTranslation_00563d20(&kStep,
                &D3DXVECTOR4_00563d20(0.5f, 0.0f, -0.5f, 1.0f)));
        break;
    }
    case 1:
    {
        g_kFullMap_00c16780 = Placed_004c18a0(Size_004c18a0(kFull.m_iWidth, iFullHeight), g_kStartPlacement_02c573a8);
        g_kFullMap_00c16780.SetPos(g_kMap_00c166e0.ToHex(Size_004c18a0(0, -2)));
        g_kMapSize_00c16594.x = (float)(kFull.m_iWidth * 64 - 1);
        D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, SetTranslation_00563d20(&kStep,
                &D3DXVECTOR4_00563d20(0.5f, -2.0f, 1.5f, 1.0f)));
        break;
    }
    case 0:
    {
        g_kFullMap_00c16780 = Placed_004c18a0(Size_004c18a0(kFull.m_iWidth, iFullHeight), g_kStartPlacement_02c573a8);
        g_kFullMap_00c16780.SetPos(g_kMap_00c166e0.ToHex(Size_004c18a0(-2, -2)));
        g_kMapSize_00c16594.x = (float)(kFull.m_iWidth * 64 - 1);
        D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, SetTranslation_00563d20(&kStep,
                &D3DXVECTOR4_00563d20(-1.0f, -2.0f, 3.0f, 1.0f)));
        break;
    }
    }
    g_kMapSize_00c16594.y = (float)(iFullHeight * 64 - 1) * 0.866f;
    g_kMapSize_00c16594.z = 0.0f;
    g_kMapMin_00c1657c = Vec3_00563d20(g_kMapSize_00c16594.x * -0.5f, g_kMapSize_00c16594.y * -0.5f, 0.0f);
    g_kMapMax_00c16588 = Vec3_00563d20(g_kMapSize_00c16594.x * 0.5f, g_kMapSize_00c16594.y * 0.5f, 255.0f);
    float fDeterminant;
    D3DXMatrixInverse(&g_kFromWorld_00c165e0, &fDeterminant, &g_kToWorld_00c165a0);
    D3DXMatrixMultiply(&g_kToWorld_00c165a0, &g_kToWorld_00c165a0, SetUpright_00563d20(&kStep));
    SetIdentity_00563d20(&kStep);
    kStep.m[0][2] = 0.0f;
    kStep.m[1][2] = 0.0f;
    kStep.m[2][2] = 0.0f;
    D3DXMatrixMultiply(&g_kFromWorld_00c165e0, &g_kFromWorld_00c165e0, &kStep);
    SetUpHexView_00563890();
    g_pkField_00c16574 = &g_kField_00c16820;
    g_iReady_00c16570 = 1;
}
