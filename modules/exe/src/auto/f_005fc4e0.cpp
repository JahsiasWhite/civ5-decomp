// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place of one of the four models of a hex on the ground, moved by the offset of that model, and the slope of the
// ground there, read from the grid.
// src: GUESS (confidence: low)
struct Vec2_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005fc4e0(const Vec2_005fc4e0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Point_005fc4e0(const Point_005fc4e0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slope_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Slope_005fc4e0() {}
    // src: GUESS (confidence: low)
    __forceinline Slope_005fc4e0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Slope_005fc4e0& operator=(const Slope_005fc4e0& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CornerPlace_005fc360
{
    Vec2_005fc4e0 m_kPlace;  // src: GUESS (confidence: low)
    Slope_005fc4e0 m_kSlope;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_005fd500
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Char2_005f92b0
{
    signed char x;  // src: GUESS (confidence: low)
    signed char y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Slope_005fc4e0 ToSlope_005fc4e0(const Char2_005f92b0& k)
{
    const float fX = (float)k.x;
    const float fY = (float)k.y;
    return Slope_005fc4e0(fX * 0.0078125f, fY * 0.0078125f);
}
// src: GUESS (confidence: low)
struct Grid_005f9460
{
    // src: GUESS (confidence: low) [0x005f9460]
    Char2_005f92b0 Sample(Point_005fc4e0 kAt) const;
};
// src: GUESS (confidence: low)
struct Matrix_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0 Transform(float fX, float fY, float fZ) const
    {
        return Vec2_005fc4e0(m[0][0] * fX + m[1][0] * fY + m[2][0] * fZ + m[3][0],
                             m[0][1] * fX + m[1][1] * fY + m[2][1] * fZ + m[3][1]);
    }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_005fc4e0
{
    char m_ac00[0xb4];  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_kOrigin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low) [0x005fc4e0]
    CornerPlace_005fc360 GetModelPlace(Hex_005fd500 kHex, int iModel, const Grid_005f9460* pkGrid) const;
    char m_ac000000[0x28];  // src: GUESS (confidence: low)
    const Map_005fc4e0* m_pkMap;  // src: GUESS (confidence: low)
    char m_ac00002c[0xc0];  // src: GUESS (confidence: low)
    Matrix_005fc4e0 m_kToGround;  // src: GUESS (confidence: low)
    char m_ac00012c[0x162368];  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_akOffsets[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005fc4e0]
CornerPlace_005fc360 Grids_005fc010::GetModelPlace(Hex_005fd500 kHex, int iModel, const Grid_005f9460* pkGrid) const
{
    Vec2_005fc4e0 kAt = m_kToGround.Transform((float)kHex.x, (float)kHex.y, (float)kHex.z);
    kAt.y *= 0.866f;
    const Vec2_005fc4e0 kOrigin(m_pkMap->m_kOrigin.x, m_pkMap->m_kOrigin.y);
    const Vec2_005fc4e0 kBase(kAt.x - kOrigin.x, kAt.y - kOrigin.y);
    const Vec2_005fc4e0 kPlace(m_akOffsets[iModel].x + kBase.x, m_akOffsets[iModel].y + kBase.y);
    CornerPlace_005fc360 kResult;
    kResult.m_kPlace = kPlace;
    kResult.m_kSlope = ToSlope_005fc4e0(pkGrid->Sample(kPlace));
    return kResult;
}
