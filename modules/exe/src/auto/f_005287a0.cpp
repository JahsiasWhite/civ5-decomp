// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Gets the six points of the curve that a river follows past a corner of a plot.
#include <algorithm>

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern HexVector_004c0190 g_akHexDirections_0060a330[6];

// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 GetNeighbour_005287a0(const HexVector_004c0190& kHex, unsigned int uiDirection)
{
    const HexVector_004c0190& kStep = g_akHexDirections_0060a330[uiDirection];
    return HexVector_004c0190(kStep.x + kHex.x, kStep.y + kHex.y, kStep.z + kHex.z);
}

// src: GUESS (confidence: low)
struct Edge_005284e0
{
    // src: GUESS (confidence: low)
    __forceinline Edge_005284e0(HexVector_004c0190 kHex, int iSide) : m_kHex(kHex), m_iSide(iSide) {}

    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0(int iX, int iY) : m_x(iX), m_y(iY) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    Coord_004b68e0 WrapCoord(int x, int y) const;

    int m_ai40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005287a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0(const Vec2_005287a0& o) : x(o.x), y(o.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0 operator-() const
    {
        Vec2_005287a0 kResult;
        kResult.x = -x;
        kResult.y = -y;
        return kResult;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0 operator+(const Vec2_005287a0& o) const { return Vec2_005287a0(x + o.x, y + o.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0 operator-(Vec2_005287a0 o) const
    {
        o = -o;
        return *this + o;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0 operator*(float f) const
    {
        Vec2_005287a0 kResult(*this);
        kResult.x *= f;
        kResult.y *= f;
        return kResult;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0& operator+=(Vec2_005287a0 o)
    {
        x += o.x;
        y += o.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005287a0& operator-=(const Vec2_005287a0& o)
    {
        x -= o.x;
        y -= o.y;
        return *this;
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Piece_005287a0
{
    Vec2_005287a0 m_kFirst;  // src: GUESS (confidence: low)
    Vec2_005287a0 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00526770
{
    int m_ai00[18];  // src: GUESS (confidence: low)
    Piece_005287a0 m_akPieces[3];  // src: GUESS (confidence: low)
    int m_ai78[2];  // src: GUESS (confidence: low)
    unsigned char m_ucSides;  // src: GUESS (confidence: low)
    unsigned char m_aucSides[3];  // src: GUESS (confidence: low)
    unsigned char m_ucCorners;  // src: GUESS (confidence: low)
    unsigned char m_aucCorners[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_00526770 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low)
    Cell_00526770& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    Edge_005284e0 GetNextEdge_005284e0(Edge_005284e0 kEdge, bool bForward);

    Cell_00526770 m_akCells[255 * 255];  // src: GUESS (confidence: low)
    Cell_00526770 m_kOutside;  // src: GUESS (confidence: low)
    float m_fMapWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_005287a0 : public CellGrid_00526770
{
public:
    // src: GUESS (confidence: low)
    Cell_00526770& AtHex(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low)
    void GetPoints_005287a0(const Cell_00526770* pkCell, HexVector_004c0190 kHex, int iCorner,
                            Vec2_005287a0* pkPoints, bool bOwn);

private:
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 GetCoord(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // How far to move the points of a plot that lies on the next copy of a map that wraps.
    // src: GUESS (confidence: low)
    __forceinline float GetShift(const Coord_004b68e0& kPos) const
    {
        const Coord_004b68e0 kWrapped = WrapCoord(kPos.m_x, kPos.m_y);
        const int iMaps = (kPos.m_x - kWrapped.m_x) / m_iWidth;
        return iMaps * m_fMapWidth;
    }
};

Cell_00526770& CellGrid_005287a0::AtHex(const HexVector_004c0190& kHex)
{
    HexVector_004c0190 kCopy(kHex);
    HexVector_004c0190 kCell = Transform(kCopy);
    Coord_004b68e0 kPos(kCell.x + (kCell.y >> 1), kCell.y);
    return At(kPos);
}

#define OPPOSITE_SIDE(i) ((i) % 6 < 3 ? (i) + 3 : (i) - 3)
#define OPPOSITE_WAY(i) ((i) % 12 < 6 ? (i) + 6 : (i) - 6)

void CellGrid_005287a0::GetPoints_005287a0(const Cell_00526770* pkCell, HexVector_004c0190 kHex, int iCorner,
                                           Vec2_005287a0* pkPoints, bool bOwn)
{
    if (!bOwn)
    {
        const unsigned int uiSide = pkCell->m_aucSides[iCorner];
        const HexVector_004c0190 kNeighbour = GetNeighbour_005287a0(kHex, uiSide % 6);
        const Cell_00526770* const pkOther = &AtHex(kNeighbour);
        int iFound = -1;
        for (unsigned int i = 0, uiCorners = pkOther->m_ucCorners; i < uiCorners; ++i)
        {
            if (pkOther->m_aucCorners[i] == OPPOSITE_WAY(OPPOSITE_SIDE(uiSide)))
            {
                iFound = i;
                break;
            }
        }
        GetPoints_005287a0(pkOther, kNeighbour, iFound, pkPoints, true);
        return;
    }

    const unsigned int uiKind = pkCell->m_aucCorners[iCorner];
    pkPoints[0] = pkPoints[1] = pkPoints[2] = pkCell->m_akPieces[iCorner].m_kFirst;
    pkPoints[3] = pkPoints[4] = pkPoints[5] = pkCell->m_akPieces[iCorner].m_kSecond;
    const Vec2_005287a0 kStep = pkPoints[2] - pkPoints[3];
    pkPoints[0] += kStep;
    const Vec2_005287a0 kHalf = kStep * 0.5f;
    pkPoints[1] += kHalf;
    pkPoints[4] -= kStep * 0.5f;
    pkPoints[5] -= kStep;

    const Edge_005284e0 kEdge(kHex, iCorner);
    const Edge_005284e0 kNext = GetNextEdge_005284e0(kEdge, true);
    const Edge_005284e0 kPrevious = GetNextEdge_005284e0(kEdge, false);
    const Coord_004b68e0 kNextAt = GetCoord(kNext.m_kHex);
    const Coord_004b68e0 kPreviousAt = GetCoord(kPrevious.m_kHex);
    const Cell_00526770* pkAt;
    if (kNext.m_iSide != -1)
    {
        pkAt = &At(kNextAt);
        const float fShift = GetShift(kNextAt);
        pkPoints[4] = pkAt->m_akPieces[kNext.m_iSide].m_kSecond;
        pkPoints[5] = pkAt->m_akPieces[kNext.m_iSide].m_kFirst;
        pkPoints[4].x += fShift;
        pkPoints[5].x += fShift;
    }
    if (kPrevious.m_iSide != -1)
    {
        pkAt = &At(kPreviousAt);
        const float fShift = GetShift(kPreviousAt);
        pkPoints[0] = pkAt->m_akPieces[kPrevious.m_iSide].m_kSecond;
        pkPoints[1] = pkAt->m_akPieces[kPrevious.m_iSide].m_kFirst;
        pkPoints[0].x += fShift;
        pkPoints[1].x += fShift;
    }
    if (uiKind % 12 >= 6)
    {
        std::swap(pkPoints[0], pkPoints[5]);
        std::swap(pkPoints[1], pkPoints[4]);
        std::swap(pkPoints[2], pkPoints[3]);
    }
}
