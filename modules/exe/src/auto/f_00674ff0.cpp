// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Where places of the world and hexes of the map are on the screen, for the Lua scripts of the user interface.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_float_009f72f4;
// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Vec4_004c65e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c65e0() {}
    // src: GUESS (confidence: low)
    explicit __forceinline Vec4_004c65e0(const HexVector_004c0190& kHex)
        : x((float)kHex.x), y((float)kHex.y), z((float)kHex.z), w(1.0f)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c65e0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c65e0
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec4_004c65e0 Project(const Vec4_004c65e0& kPoint);
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: medium) [0x004c03f0]
    HexVector_004c0190 ToHex(int x, int y) const;

    HexMatrix_004c0190 m_kToGrid;    // src: GUESS (confidence: medium)
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    int m_ai80[7];  // src: GUESS (confidence: low)
};
// The corners of a hex around its middle.
// src: GUESS (confidence: low) [0x00b21868]
extern const Vec4_004c65e0 g_akCorners_00b21868[];

// src: GUESS (confidence: low) [0x00674ff0]
Vec4_004c65e0 __cdecl WorldToScreen_00674ff0(Vec4_004c65e0 kPoint)
{
    if (g_iUnk_004c5090)
        return ((Projector_004c65e0*)g_iUnk_004c5090)->Project(kPoint);
    return Vec4_004c65e0(0.0f, 0.0f, 0.0f, 0.0f);
}
// src: GUESS (confidence: low) [0x00675030]
Vec4_004c65e0 __cdecl CornerToScreen_00675030(Vec4_004c65e0 kPoint, int iCorner)
{
    if (g_iUnk_004c5090)
    {
        const Vec4_004c65e0& kCorner = g_akCorners_00b21868[iCorner];
        float fX = kCorner.x + kPoint.x;
        float fY = kCorner.y + kPoint.y;
        return ((Projector_004c65e0*)g_iUnk_004c5090)->Project(Vec4_004c65e0(fX, fY, -fX - fY, 1.0f));
    }
    return Vec4_004c65e0(0.0f, 0.0f, 0.0f, 0.0f);
}
// src: GUESS (confidence: low)
struct Coord_00675d90
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00675d90() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_00675d90(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Coord_00675d90 ToCoord_00675d90(const HexMatrix_004c0190& m, HexVector_004c0190 kHex)
{
    HexVector_004c0190 kCell = m.Transform(kHex);
    return Coord_00675d90(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low) [0x00675d90]
int __cdecl ToGridFromHex_00675d90(lua_State* L)
{
    Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
    Coord_00675d90 k = ToCoord_00675d90(kGrid.m_kToGrid, HexVector_004c0190(lua_tointeger(L, 1), lua_tointeger(L, 2)));
    lua_pushinteger(L, k.x);
    lua_pushinteger(L, k.y);
    return 2;
}
// src: GUESS (confidence: low)
struct FGXInt2
{
    // src: GUESS (confidence: low)
    __forceinline FGXInt2(int iX, int iY) : x(iX), y(iY) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline FGXInt2 GetHex_00675e70(const HexMatrix_004c0190& m, FGXInt2 kPos)
{
    kPos.x -= kPos.y >> 1;
    HexVector_004c0190 kHex = m.Transform(HexVector_004c0190(kPos.x, kPos.y));
    return FGXInt2(kHex.x, kHex.y);
}
// src: GUESS (confidence: low) [0x00675e70]
FGXInt2 __cdecl ToHexFromGrid_00675e70(FGXInt2 kPosition)
{
    Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
    return GetHex_00675e70(kGrid.m_kFromGrid, kPosition);
}
