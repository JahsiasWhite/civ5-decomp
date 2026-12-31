// c5d-cflags: -/EHsc -/GL +/GS-
// The hex that a window's position on the screen lies on.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
inline int ToInt_007a5aa0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: SDK (D3DX)
struct D3DXVECTOR4
{
    // src: SDK
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x, y, z, w;  // src: SDK
};
// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: SDK (D3DX)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kToWorld_007a5aa0;
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    HexPoint_004c0200(const HexPoint_004c0200& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    // src: GUESS (confidence: low)
    HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
__forceinline HexPoint_004c0200 Round_007a5aa0(const HexPoint_004c0200& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, &kAt, 1);
    return kPoint;
}
// src: GUESS (confidence: low)
struct Hex_007a5aa0
{
    // src: GUESS (confidence: low)
    Hex_007a5aa0() {}
    // src: GUESS (confidence: low)
    Hex_007a5aa0(const Hex_007a5aa0& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    // src: GUESS (confidence: low)
    Hex_007a5aa0(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_007a5aa0
{
    // src: GUESS (confidence: low)
    Point_007a5aa0(const Point_007a5aa0& k) : m_iX(k.m_iX), m_iY(k.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Window_007a5aa0
{
public:
    // src: GUESS (confidence: low) [0x007a5aa0]
    Hex_007a5aa0 GetHex() const;
    char m_ac00000[0x13940];  // src: GUESS (confidence: low)
    Point_007a5aa0 m_kAt;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Hex_007a5aa0 ToHex_007a5aa0(const HexPoint_004c0200& k)
{
    return Hex_007a5aa0(ToInt_007a5aa0(k.x), ToInt_007a5aa0(k.y), ToInt_007a5aa0(k.z));
}

Hex_007a5aa0 Window_007a5aa0::GetHex() const
{
    const Point_007a5aa0 kScreen = m_kAt;
    D3DXVECTOR4 kAt((float)kScreen.m_iX, (float)kScreen.m_iY, 0.0f, 1.0f);
    HexPoint_004c0200 kWorld;
    D3DXVec4Transform((D3DXVECTOR4*)&kWorld, &kAt, &g_kToWorld_007a5aa0);
    HexPoint_004c0200 kPoint = Round_007a5aa0(kWorld);
    return Hex_007a5aa0(ToHex_007a5aa0(kPoint));
}
