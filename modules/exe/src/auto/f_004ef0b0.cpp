// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: noalias on Alloc: the original keeps values in registers over that call.
// Moves a text of the overlay that belongs to a plot: works out where the plot's centre is on the screen, takes the
// text that was there away and puts the new one into its layer.
#include <string.h>

// src: SDK
struct D3DXMATRIX_004ef0b0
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
extern "C" D3DXMATRIX_004ef0b0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004ef0b0* pOut,
                                                             const D3DXMATRIX_004ef0b0* pM1,
                                                                 const D3DXMATRIX_004ef0b0* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004ef0b0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004ef0b0* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004ef0b0* __stdcall D3DXMatrixScaling(D3DXMATRIX_004ef0b0* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_004ef0b0* D3DXMatrixIdentity(D3DXMATRIX_004ef0b0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: SDK
__forceinline D3DXMATRIX_004ef0b0 Multiply_004ef0b0(const D3DXMATRIX_004ef0b0& kA, const D3DXMATRIX_004ef0b0& kB)
{
    D3DXMATRIX_004ef0b0 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec2_004ef0b0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_004ef0b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ef0b0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004ef0b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004ef0b0(const Vec3_004ef0b0& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004ef0b0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_004ef0b0
{
    char m_pad00[0xb4];  // src: GUESS (confidence: low)
    Vec2_004ef0b0 m_kPosition;  // src: GUESS (confidence: low), +0xb4
};
// src: GUESS (confidence: low) [0x00c16574]
extern Source_004ef0b0* g_pkSource_004ef0b0;
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX_004ef0b0 g_kViewProjection_004ef0b0;

// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_004ef0b0(void* pOut, const Vec4_004ef0b0* pkPlace);

// src: GUESS (confidence: low)
struct Point_004eea30
{
    // src: GUESS (confidence: low)
    Point_004eea30(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Point_004eea30(const Point_004eea30& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct HexText_004ef0b0
{
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_szText; }
    char m_szText[0x40];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    int m_iColor;
    // src: GUESS (confidence: low)
    int m_iLayer;
};
// src: GUESS (confidence: low)
struct Node_004eeb70
{
    // src: GUESS (confidence: low)
    Node_004eeb70(const Point_004eea30& kPoint, const HexText_004ef0b0& kText)
        : m_uiFirst(0x1fffffff), m_uiPrevious(0xfffffff), m_kPoint(kPoint)
    {
        strcpy(m_szText, kText.GetText());
    }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    Point_004eea30 m_kPoint;
    // src: GUESS (confidence: low)
    char m_szText[0x40];
    // src: GUESS (confidence: low)
    int m_iColor;
};
// src: GUESS (confidence: low)
class Pool_004eeb70
{
public:
    // src: GUESS (confidence: low) [0x004eeb70]
    __declspec(noalias) unsigned int Alloc(const Node_004eeb70& kNode);
};
// src: GUESS (confidence: low)
class Tree_004ee910
{
public:
    // src: GUESS (confidence: low) [0x004ee910]
    void Insert(unsigned int uiNode);
    // src: GUESS (confidence: low)
    int m_ai00[9];
    // src: GUESS (confidence: low)
    Pool_004eeb70* m_pkNodes;
};
// src: GUESS (confidence: low)
class Overlay_004eea30
{
public:
    // src: GUESS (confidence: low) [0x004eea30]
    void RemoveAt(int iLayer, const Point_004eea30& kPoint);
    // src: GUESS (confidence: low) [0x004ef0b0]
    void SetHexText_004ef0b0(const HexText_004ef0b0& kText);
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    Tree_004ee910 m_akLayers[1];
};

// src: GUESS (confidence: low)
void Overlay_004eea30::SetHexText_004ef0b0(const HexText_004ef0b0& kText)
{
    D3DXMATRIX_004ef0b0 kInverse;
    D3DXMATRIX_004ef0b0 kStep;
    {
        const Vec2_004ef0b0& kSource = g_pkSource_004ef0b0->m_kPosition;
        Vec4_004ef0b0 kPosition(kSource.x, kSource.y, 0.0f, 1.0f);
        D3DXMatrixIdentity(&kInverse);
        D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
        D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixTranslation(&kStep, -kPosition.x, -kPosition.y, 0.0f));
    }
    const float fX = (float)kText.m_sX;
    const float fY = (float)kText.m_sY;
    D3DXMATRIX_004ef0b0 kMove;
    {
        Vec4_004ef0b0 kAt(fX, fY, -fX - fY, 1.0f);
        SetTranslation_004ef0b0(&kMove, &kAt);
    }
    const D3DXMATRIX_004ef0b0 kFull = Multiply_004ef0b0(Multiply_004ef0b0(kMove, g_kViewProjection_004ef0b0), kInverse);
    kStep = kFull;
    {
        const Point_004eea30 kPoint(kFull._41, kFull._42);
        RemoveAt(kText.m_iLayer, kPoint);
        Node_004eeb70 kNode(Point_004eea30(kFull._41, kFull._42), kText);
        kNode.m_iColor = kText.m_iColor;
        Tree_004ee910& kLayer = m_akLayers[kText.m_iLayer];
        kLayer.Insert(kLayer.m_pkNodes->Alloc(kNode));
    }
}
