// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place of a corner of a hex on the ground, midway between the three hexes that meet there, and its cell in the shared table.

// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    // src: GUESS (confidence: low)
    HexVector_0060a330() {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(const HexVector_0060a330& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// The six directions from a hex.
extern HexVector_0060a330 g_akHexDirections_0060a330[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// src: GUESS (confidence: low)
struct CornerPair_005fe110
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
extern const CornerPair_005fe110 g_akCornerPairs_005fe110[2];  // src: GUESS (confidence: low) [0x0096721c]
// src: GUESS (confidence: low)
struct Vec2_005fc360
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc360() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc360(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006122e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006122e0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006122e0(const Vec2_006122e0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_006122e0
{
    // src: GUESS (confidence: low)
    __forceinline Cell_006122e0() {}
    // src: GUESS (confidence: low)
    __forceinline Cell_006122e0& operator=(const Cell_006122e0& k) { m_fX = k.m_fX; m_fY = k.m_fY; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Cell_006122e0(const Cell_006122e0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006122e0
{
public:
    // src: GUESS (confidence: low) [0x005fa7d0]
    Cell_006122e0 GetCell(Vec2_006122e0 kPos);
};
// src: GUESS (confidence: low)
struct SharedTable_004c9ef0;
extern SharedTable_004c9ef0 g_kTable_00a2ed60;  // src: GUESS (confidence: low) [0x00a2ed60]
// src: GUESS (confidence: low)
struct Matrix_005fc360
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc360 Transform(float fX, float fY, float fZ) const
    {
        return Vec2_005fc360(m[0][0] * fX + m[1][0] * fY + m[2][0] * fZ + m[3][0],
                             m[0][1] * fX + m[1][1] * fY + m[2][1] * fZ + m[3][1]);
    }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2f_005fc360
{
    // src: GUESS (confidence: low)
    __forceinline Vec2f_005fc360() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2f_005fc360(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2f_005fc360(const HexVector_0060a330& k) : x((float)k.x), y((float)k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2f_005fc360(const Vec2f_005fc360& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2f_005fc360 Over_005fc360(const Vec2f_005fc360& a, float f) { return Vec2f_005fc360(a.x / f,
        a.y / f); }
// src: GUESS (confidence: low)
__forceinline HexVector_0060a330 Add_005fc360(const HexVector_0060a330& a,
                                              const HexVector_0060a330& b) { HexVector_0060a330 r; r.y = a.y + b.y; r.x = a.x + b.x; r.z = a.z + b.z; return r; }
// src: GUESS (confidence: low)
__forceinline Vec2f_005fc360 Add_005fc360(const Vec2f_005fc360& a,
                                          const Vec2f_005fc360& b) { Vec2f_005fc360 r(a); r.x += b.x; r.y += b.y; return r; }
// src: GUESS (confidence: low)
struct Map_005fc360
{
    char m_ac00[0xb4];  // src: GUESS (confidence: low)
    Vec2_005fc360 m_kOrigin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexCorner_005fc360
{
    HexVector_0060a330 m_kHex;  // src: GUESS (confidence: low)
    unsigned char m_ucCorner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CornerPlace_005fc360
{
    // src: GUESS (confidence: low)
    __forceinline CornerPlace_005fc360() {}
    Vec2_005fc360 m_kPlace;  // src: GUESS (confidence: low)
    Cell_006122e0 m_kCell;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low)
    CornerPlace_005fc360 GetCornerPlace(const HexCorner_005fc360& kCorner) const;
    char m_ac00[0x28];  // src: GUESS (confidence: low)
    const Map_005fc360* m_pkMap;  // src: GUESS (confidence: low)
    char m_ac2c[0xc0];  // src: GUESS (confidence: low)
    Matrix_005fc360 m_kToGround;  // src: GUESS (confidence: low)
};
CornerPlace_005fc360 Grids_005fc010::GetCornerPlace(const HexCorner_005fc360& kCorner) const
{
    const HexVector_0060a330& kHex = kCorner.m_kHex;
    const int i1 = ((const int (*)[2])g_akCornerPairs_005fe110)[kCorner.m_ucCorner][0];
    const int i2 = ((const int (*)[2])g_akCornerPairs_005fe110)[kCorner.m_ucCorner][1];
    const Vec2f_005fc360 kA(kHex);
    const Vec2f_005fc360 kB(Add_005fc360(kHex, g_akHexDirections_0060a330[i1]));
    const Vec2f_005fc360 kC(Add_005fc360(kHex, g_akHexDirections_0060a330[i2]));
    const Vec2f_005fc360 kMid = Over_005fc360(Add_005fc360(Add_005fc360(kA, kB), kC), 3.0f);
    Vec2_005fc360 kAt = m_kToGround.Transform(kMid.x, kMid.y, -kMid.x - kMid.y);
    kAt.y *= 0.866f;
    const Vec2_005fc360 kO(m_pkMap->m_kOrigin.x, m_pkMap->m_kOrigin.y);
    const Vec2_005fc360 kPlace(kAt.x - kO.x, kAt.y - kO.y);
    CornerPlace_005fc360 kResult;
    kResult.m_kPlace = kPlace;
    kResult.m_kCell = ((Map_006122e0&)g_kTable_00a2ed60).GetCell((const Vec2_006122e0&)kPlace);
    return kResult;
}
