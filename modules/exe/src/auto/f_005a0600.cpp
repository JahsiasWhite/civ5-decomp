// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Which hex a place on the map's surface lies in.
#include <xmmintrin.h>

// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK (D3DX)
struct D3DXVECTOR4;
// src: SDK (D3DX)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low)
__forceinline int ToInt_005a0600(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
struct Vec2_005a0600
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600 operator+(const Vec2_005a0600& k) const { return Vec2_005a0600(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600 operator*(const float& f) const { return Vec2_005a0600(x * f, y * f); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    __forceinline HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    // src: GUESS (confidence: low)
    __forceinline HexPoint_004c0200(const Vec2_005a0600& k) { x = k.x; y = k.y; z = 0.0f; w = 1.0f; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a0600]
    void GetHex_005a0600(const Vec2_005a0600& kAt, Hex_004f3560* pkHex) const;

private:
    // The place counted from the map's corner, in hex sizes.
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600 ToGrid(const Vec2_005a0600& kAt) const
    {
        const Vec2_005a0600 kPlace = Vec2_005a0600(m_fWidth, m_fHeight) * 0.5f + kAt;
        Vec2_005a0600 kScaled = kPlace;
        kScaled.x /= m_fScaleX;
        kScaled.y /= m_fScaleY;
        return kScaled;
    }
    // src: GUESS (confidence: low)
    __forceinline HexPoint_004c0200 Transform(const Vec2_005a0600& kGrid) const
    {
        const HexPoint_004c0200 kIn(kGrid);
        HexPoint_004c0200 kOut;
        D3DXVec4Transform((D3DXVECTOR4*)&kOut, (const D3DXVECTOR4*)&kIn, &m_kToHex);
        return kOut;
    }
    // src: GUESS (confidence: low)
    __forceinline static HexPoint_004c0200 Round(const HexPoint_004c0200& kAt)
    {
        HexPoint_004c0200 kPoint;
        RoundHexes_004c0200(&kPoint, &kAt, 1);
        return kPoint;
    }
    // src: GUESS (confidence: low)
    __forceinline static Hex_004f3560 ToHex(const HexPoint_004c0200& kPoint)
    {
        return Hex_004f3560(ToInt_005a0600(kPoint.x), ToInt_005a0600(kPoint.y), ToInt_005a0600(kPoint.z));
    }

    char m_ac00[0x10];         // src: GUESS (confidence: low)
    D3DXMATRIX m_kToHex;       // +0x10, src: GUESS (confidence: low)
    char m_ac50[0xa8 - 0x50];  // src: GUESS (confidence: low)
    float m_fWidth;            // +0xa8, src: GUESS (confidence: low)
    float m_fHeight;           // +0xac, src: GUESS (confidence: low)
    int m_ib0;                 // src: GUESS (confidence: low)
    float m_fScaleX;           // +0xb4, src: GUESS (confidence: low)
    float m_fScaleY;           // +0xb8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void Host_0059f5e0::GetHex_005a0600(const Vec2_005a0600& kAt, Hex_004f3560* pkHex) const
{
    const HexPoint_004c0200 kOut = Transform(ToGrid(kAt));
    *pkHex = ToHex(Round(kOut));
}
