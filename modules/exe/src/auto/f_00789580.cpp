// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Works out what the camera looks at: the place on the ground, its hex, and where the ears of the sound are, and writes
// a trace of it.
#include <math.h>
#include <xmmintrin.h>
// src: GUESS (confidence: low)
__forceinline int ToInt_00789580(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: LIB
struct D3DXVECTOR4
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: LIB
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" {
// src: LIB [0x0080e742]
D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
}
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low)
struct Vector4_00789580 : public D3DXVECTOR4
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_00789580() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; }
    // src: GUESS (confidence: low)
    __forceinline Vector4_00789580(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
};
// src: GUESS (confidence: low)
struct Vector2_00789580
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00789580 operator+(const Vector2_00789580& k) const { return Vector2_00789580(x + k.x,
            y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00789580 operator/(const Vector2_00789580& k) const { return Vector2_00789580(x / k.x,
            y / k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00789580() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_00789580(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_00789580(const Vector2_00789580& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    __forceinline HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
class ScreenMapper_00789580
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector4_00789580 Map(const Vector2_00789580& kPos) const
    {
        Vector2_00789580 kScale(m_fScaleX, m_fScaleY);
        Vector2_00789580 kOffset(m_fOffsetX, m_fOffsetY);
        const Vector2_00789580 kPlace = (kPos + kOffset) / kScale;
        Vector4_00789580 kIn(kPlace.x, kPlace.y, 0.0f, 1.0f);
        Vector4_00789580 kOut;
        D3DXVec4Transform(&kOut, &kIn, &g_kScreenMatrix_0050d010);
        return kOut;
    }
    char m_ac00[0xa8];  // src: GUESS (confidence: low)
    float m_fScaleX;  // src: GUESS (confidence: low)
    float m_fScaleY;  // src: GUESS (confidence: low)
    int m_ib0;  // src: GUESS (confidence: low)
    float m_fOffsetX;  // src: GUESS (confidence: low)
    float m_fOffsetY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern ScreenMapper_00789580* g_pkMapper_00c16574;
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline void operator=(const HexVector_004c0190& o) { x = o.x; y = o.y; z = o.z; }
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: GUESS (confidence: low)
struct Coord_00789580
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// The hex nearest to a point between hexes.
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Round_00789580(const Vector4_00789580& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, (const HexPoint_004c0200*)&kAt, 1);
    const int iX = ToInt_00789580(kPoint.x);
    const int iY = ToInt_00789580(kPoint.y);
    const int iZ = ToInt_00789580(kPoint.z);
    return HexVector_004c0190(iX, iY, iZ);
}
// The hex that a place in the world lies on.
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 GetHex_00789580(const Vector2_00789580& kPos)
{
    return Round_00789580(g_pkMapper_00c16574->Map(kPos));
}
// Its column and row on the map.
// src: GUESS (confidence: low)
__forceinline Coord_00789580 ToCoord_00789580(HexVector_004c0190 kHex)
{
    const HexVector_004c0190 kCell = g_kHexMatrix_00c166e0.Transform(kHex);
    Coord_00789580 kPlot;
    kPlot.x = kCell.x + (kCell.y >> 1);
    kPlot.y = kCell.y;
    return kPlot;
}
// src: GUESS (confidence: low)
struct Vector3_00789580
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00789580() {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00789580(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00789580(const Vector3_00789580& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00789580 operator*(float f) const { return Vector3_00789580(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline Vector3_00789580& operator+=(const Vector3_00789580& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    static __forceinline float Dot(const Vector3_00789580& a,
                                   const Vector3_00789580& b) { const Vector3_00789580 k(a.x * b.x, a.y * b.y,
                                           a.z * b.z); return k.x + k.y + k.z; }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { return sqrtf(Dot(*this, *this)); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006416a0;
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkAt);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac000[0x128];  // src: GUESS (confidence: low)
    float m_fHeightShare;  // src: GUESS (confidence: low)
    float m_fLowest;  // src: GUESS (confidence: low)
    float m_fHighest;  // src: GUESS (confidence: low)
    char m_ac134[0x94c];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Payload_00788060
{
    Vector3_00789580 m_kAt;  // src: GUESS (confidence: low)
    Vector3_00789580 m_kFront;  // src: GUESS (confidence: low)
    Vector3_00789580 m_kUp;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00788060
{
    // src: GUESS (confidence: low) [0x00788060]
    Payload_00788060* NewRecord19();
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Vec3_00786b60
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b30fe8]
extern const Vec3_00786b60 g_kUp_00b30fe8;
// src: GUESS (confidence: low)
__forceinline float Clamp_00789580(float f, float fLow, float fHigh) { if (fLow > f) return fLow; if (f > fHigh) return fHigh; return f; }
// src: GUESS (confidence: low)
class View_0078dac0
{
public:
    // src: GUESS (confidence: low) [0x00789580]
    void UpdateEars_00789580();
private:
    char m_ac000[0x8b0];  // src: GUESS (confidence: low)
    Vector3_00789580 m_kEye;  // src: GUESS (confidence: low)
    Vector3_00789580 m_kLook;  // src: GUESS (confidence: low)
    Coord_00789580 m_kPlot;  // src: GUESS (confidence: low)
    Vector3_00789580 m_kEars;  // src: GUESS (confidence: low)
};

void View_0078dac0::UpdateEars_00789580()
{
    Vector3_00789580 kAt = m_kEye;
    Vector3_00789580 kFront = m_kLook;
    if (kFront.z != 0.0f)
        kAt += kFront * fabsf(kAt.z / kFront.z);
    m_kEars = kAt;
    {
        const Vector2_00789580 kPlace(m_kEars.x, m_kEars.y);
        m_kEars.z = ((Ground_00637530*)g_pkMapper_00c16574)->GetHeight((const Vec2_006416a0*)&kPlace);
    }
    {
        HexVector_004c0190 kHex(0, 0, 0);
        {
            const Vector4_00789580 kMapped = g_pkMapper_00c16574->Map(Vector2_00789580(kAt.x, kAt.y));
            kHex = Round_00789580(kMapped);
        }
        m_kPlot = ToCoord_00789580(kHex);
    }
    kFront.z = 0.0f;
    {
        const float fLength = kFront.GetLength();
        const float fInverse = 1.0f / fLength;
        kFront.x *= fInverse;
        float& fAcross = kFront.y;
        fAcross *= fInverse;
        kFront.z *= (1.0f / fLength);
    }
    float fHeight = Clamp_00789580(m_kEye.z * g_pkEngine_00665d50->m_fHeightShare,
        g_pkEngine_00665d50->m_fLowest * g_pkEngine_00665d50->m_fScale,
            g_pkEngine_00665d50->m_fHighest * g_pkEngine_00665d50->m_fScale);
    m_kEars.z += fHeight;
    Payload_00788060* pkTrace = ((TraceRing_00788060*)g_traceRings_00668db0)[g_kMessageHandlers_01893980.m_iActive].NewRecord19();
    pkTrace->m_kAt = m_kEars;
    pkTrace->m_kFront = kFront;
    pkTrace->m_kUp = (const Vector3_00789580&)g_kUp_00b30fe8;
}
